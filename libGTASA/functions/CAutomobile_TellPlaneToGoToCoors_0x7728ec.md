# Function: `TellPlaneToGoToCoors`

> **Qualified Name:** `CAutomobile::TellPlaneToGoToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7728ec` |
| **Signature** | `void TellPlaneToGoToCoors(CAutomobile * this, float TargetX, float TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7728ec` .. `0x772963` |

## Function Metadata

**Comment:**

Automobile.cpp:3410
DWARF DIE: 10cf394
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TellPlaneToGoToCoors(CAutomobile * this, float TargetX, float TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7728ec
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void TellPlaneToGoToCoors(CAutomobile * this, float TargetX, float TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: float | float
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3410
   DWARF DIE: 10cf394
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TellPlaneToGoToCoors(CAutomobile * this, float TargetX, float
   TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight) */

void __thiscall
CAutomobile::TellPlaneToGoToCoors
          (CAutomobile *this,float TargetX,float TargetY,float TargetZ,float MinHeightAboveTerrain,
          float LowestFlightHeight)

{
  CEntityInfo CVar1;
  CMatrix *pCVar2;
  float fVar3;
  
  (this->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = TargetY;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  fVar3 = this->ZRot;
  (this->super_CVehicle).AutoPilot.Mission = '\x16';
  (this->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = TargetX;
  if (LowestFlightHeight <= TargetZ) {
    LowestFlightHeight = TargetZ;
  }
  (this->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = TargetZ;
  (this->super_CVehicle).AutoPilot.CruiseSpeed = '\0';
  *(float *)&this[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags = MinHeightAboveTerrain;
  *(float *)&this[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject = LowestFlightHeight;
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)((byte)CVar1 & 7 | 0x18);
  if (fVar3 == 0.0) {
    pCVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar3 = CGeneral::GetATanOfXY(pCVar2->xy,pCVar2->yy);
    this->ZRot = fVar3;
  }
  (this->super_CVehicle).m_nVehicleFlags =
       (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x10);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7728fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1 | `0x7728fc` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7728fc` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000001e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7728fc` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000116, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7728fc` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7728fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000256, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x772900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x772900` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x772900` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x772900` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x772900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001de, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x772904` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x772904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x77290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1)` | Store value to memory address |
| 14 | `0x77290c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x77290c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000046, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77290c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000136, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x772914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x772914` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x772914` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x772914` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x772914` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000056, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x772914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x772918` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 24 | `0x772918` | **CBRANCH** | `` | `(ram, 0x77291c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x772918` | **COPY** | `(unique, 0x100002be, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 26 | `0x77291c` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x100002c2, 1), (const, 0x7, 1)` | Bitwise AND |
| 27 | `0x77291c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000015, 1), (const, 0x18, 1)` | Bitwise OR |
| 28 | `0x77291c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x100002be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x77291c` | **CAST** | `(unique, 0x100002c2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x772920` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 31 | `0x772924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 32 | `0x772924` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x772924` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000006e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x772924` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000015e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x772924` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x772924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x772928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x772928` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x772928` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000007e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x772928` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x77292c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8), (register, 0x5060, 4)` | Store value to memory address |
| 42 | `0x77292c` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x77292c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77292c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77292c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77292c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77292c` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 48 | `0x772930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x772930` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x772930` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x772930` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x772930` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x772930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000226, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x772930` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x772934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002d3, 1)` | Store value to memory address |
| 56 | `0x772934` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x772934` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x772934` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x772934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000236, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x772934` | **CAST** | `(unique, 0x100002d3, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 61 | `0x772938` | **CBRANCH** | `` | `(ram, 0x77294c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 62 | `0x77293c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x77293c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77293c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x77293c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x77293c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x77293c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x772940` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 69 | `0x772940` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x772940` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x772940` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x772944` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 73 | `0x772948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x772948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x77294c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x77294c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x77294c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x772950` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100002d4, 8), (const, 0x10, 8)` | Bitwise OR |
| 79 | `0x772950` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 80 | `0x772954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002dc, 8)` | Store value to memory address |
| 81 | `0x772954` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x772954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x772954` | **CAST** | `(unique, 0x100002dc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 84 | `0x772960` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TargetX | (register, 0x5000, 4) | ? | — | 36 | 36 | 0 |
| TargetZ | (register, 0x5040, 4) | ? | — | 42 | 305 | 263 |
| fVar3 | (register, 0x5000, 4) | ? | — | 100 | 102 | 2 |
| fVar3 | (register, 0x5020, 4) | ? | — | 23 | 198 | 175 |
| TargetY | (register, 0x5020, 4) | ? | — | 18 | 18 | 0 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 20 | 306 | 286 |
| LowestFlightHeight | (unique, 0x100002be, 4) | ? | — | 162 | 305 | 143 |
| LowestFlightHeight | (register, 0x5000, 4) | ? | — | 79 | 162 | 83 |
| LowestFlightHeight | (register, 0x5080, 4) | ? | — | 42 | 162 | 120 |
| MinHeightAboveTerrain | (register, 0x5060, 4) | ? | — | 77 | 77 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 86 | 246 | 160 |
| this | (register, 0x4000, 8) | ? | — | 221 | 250 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetX | float | 1 |
| TargetZ | float | 1 |
| TargetY | float | 1 |
| LowestFlightHeight | float | 3 |
| MinHeightAboveTerrain | float | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| LowestFlightHeight | (register, 0x5000, 4) | 0x77291c | STORE@0x772930 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7728ec | — |
| block_1 | BlockNode | B1 | 0x772918 | — |
| block_2 | BlockNode | B2 | 0x77291c | — |
| block_3 | BlockNode | B3 | 0x77293c | — |
| block_4 | BlockNode | B4 | 0x77294c | — |
| stmt_0 | StmtNode | store | 0x7728fc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7728fc | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7728fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000001e, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7728fc | 3 |
| expr_7 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000116, 8), (const, 0x5c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7728fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7728fc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000256, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x772900 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x772900 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x772900 | 8 |
| expr_17 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x772900 | 9 |
| expr_19 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x772900 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001de, 8), (const, 0x5a, 8) | — | — |
| stmt_22 | StmtNode | load | 0x772904 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x772904 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x77290c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x77290c | 14 |
| expr_29 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77290c | 15 |
| expr_31 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000046, 8), (const, 0x4c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77290c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000136, 8), (const, 0x2a, 8) | — | — |
| stmt_34 | StmtNode | store | 0x772914 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x772914 | 18 |
| expr_37 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x772914 | 19 |
| expr_39 | ExprNode | (unique, 0x10000066, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x772914 | 20 |
| expr_41 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x772914 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000056, 8), (const, 0x4c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x772914 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8), (const, 0x5c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x772918 | 23 |
| expr_47 | ExprNode | (unique, 0x177b00, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x772918 | 24 |
| expr_49 | ExprNode | None (ram, 0x77291c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x772918 | 25 |
| expr_51 | ExprNode | (unique, 0x100002be, 4) (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x77291c | 26 |
| expr_53 | ExprNode | (unique, 0x10000015, 1) (unique, 0x100002c2, 1), (const, 0x7, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x77291c | 27 |
| expr_55 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000015, 1), (const, 0x18, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x77291c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x100002be, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x77291c | 29 |
| expr_59 | ExprNode | (unique, 0x100002c2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x772920 | 30 |
| expr_61 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x772924 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x772924 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x772924 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000006e, 8), (const, 0x4c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x772924 | 34 |
| expr_69 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000015e, 8), (const, 0x5c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x772924 | 35 |
| expr_71 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x772924 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x772928 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x772928 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x772928 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000007e, 8), (const, 0x4c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x772928 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | store | 0x77292c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c3, 8), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x77292c | 42 |
| expr_85 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_86 | StmtNode | assignment | 0x77292c | 43 |
| expr_87 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77292c | 44 |
| expr_89 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77292c | 45 |
| expr_91 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77292c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77292c | 47 |
| expr_95 | ExprNode | (unique, 0x100002c3, 8) (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | store | 0x772930 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x772930 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_100 | StmtNode | assignment | 0x772930 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x772930 | 51 |
| expr_103 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x772930 | 52 |
| expr_105 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x772930 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000226, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x772930 | 54 |
| expr_109 | ExprNode | (unique, 0x100002cb, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | store | 0x772934 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002d3, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x772934 | 56 |
| expr_113 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x772934 | 57 |
| expr_115 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x772934 | 58 |
| expr_117 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x772934 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000236, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x772934 | 60 |
| expr_121 | ExprNode | (unique, 0x100002d3, 1) (unique, 0x74700, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x772938 | 61 |
| expr_123 | ExprNode | None (ram, 0x77294c, 1), (register, 0x101, 1) | — | — |
| stmt_124 | StmtNode | load | 0x77293c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77293c | 63 |
| expr_127 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77293c | 64 |
| expr_129 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77293c | 65 |
| expr_131 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77293c | 66 |
| expr_133 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77293c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | load | 0x772940 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_138 | StmtNode | load | 0x772940 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x772940 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x772940 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_144 | StmtNode | call | 0x772944 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_146 | StmtNode | store | 0x772948 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x772948 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x77294c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x77294c | 76 |
| expr_153 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x77294c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x568, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x772950 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x100002d4, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x772950 | 79 |
| expr_159 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | store | 0x772954 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002dc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x772954 | 81 |
| expr_163 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x772954 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x568, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x772954 | 83 |
| expr_167 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | return | 0x772960 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7728fc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 1 | 0x7728fc | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7728fc | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x4c0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000001e, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x7728fc | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x5c, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000116, 8), (const, 0x5c, 8) | inferred |
| 4 | 0x7728fc | (unique, 0x10000256, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7728fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000256, 8), (const, 0x4, 8) | inferred |
| 6 | 0x772900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x772900 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x772900 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 9 | 0x772900 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 10 | 0x772900 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001de, 8), (const, 0x5a, 8) | inferred |
| 11 | 0x772904 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x772904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac4, 8) | inferred |
| 13 | 0x77290c | *((unique, 0xbc00, 8)) = (const, 0x16, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1) | exact |
| 14 | 0x77290c | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x77290c | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x4c0, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000046, 8), (const, 0x4c0, 8) | inferred |
| 16 | 0x77290c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000136, 8), (const, 0x2a, 8) | inferred |
| 17 | 0x772914 | *((unique, 0x10000146, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (register, 0x5000, 4) | exact |
| 18 | 0x772914 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x772914 | (unique, 0x10000066, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x772914 | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 21 | 0x772914 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x4c0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000056, 8), (const, 0x4c0, 8) | inferred |
| 22 | 0x772914 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8), (const, 0x5c, 8) | inferred |
| 23 | 0x772918 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x772918 | if ((unique, 0x177b00, 1)) goto (ram, 0x77291c, 1) |  | (ram, 0x77291c, 1), (unique, 0x177b00, 1) | inferred |
| 25 | 0x772918 | (unique, 0x100002be, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002be, 4) | (register, 0x5040, 4) | inferred |
| 26 | 0x77291c | (unique, 0x10000015, 1) = int_and((unique, 0x100002c2, 1), (const, 0x7, 1)) | (unique, 0x10000015, 1) | (unique, 0x100002c2, 1), (const, 0x7, 1) | inferred |
| 27 | 0x77291c | (unique, 0x74700, 1) = int_or((unique, 0x10000015, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000015, 1), (const, 0x18, 1) | inferred |
| 28 | 0x77291c | (register, 0x5000, 4) = phi((register, 0x5080, 4), (unique, 0x100002be, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x100002be, 4) | inferred |
| 29 | 0x77291c | (unique, 0x100002c2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002c2, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x772920 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 31 | 0x772924 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 32 | 0x772924 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x772924 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x4c0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000006e, 8), (const, 0x4c0, 8) | inferred |
| 34 | 0x772924 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x5c, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000015e, 8), (const, 0x5c, 8) | inferred |
| 35 | 0x772924 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 36 | 0x772924 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x772928 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x772928 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x772928 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x4c0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000007e, 8), (const, 0x4c0, 8) | inferred |
| 40 | 0x772928 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8), (const, 0x40, 8) | inferred |
| 41 | 0x77292c | *((unique, 0x100002c3, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c3, 8), (register, 0x5060, 4) | exact |
| 42 | 0x77292c | (unique, 0x1000008e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 43 | 0x77292c | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 44 | 0x77292c | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 45 | 0x77292c | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x77292c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8), (const, 0x28, 8) | inferred |
| 47 | 0x77292c | (unique, 0x100002c3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002c3, 8) | (unique, 0xc000, 8) | inferred |
| 48 | 0x772930 | *((unique, 0x100002cb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x5000, 4) | exact |
| 49 | 0x772930 | (unique, 0x100000a6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 50 | 0x772930 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x772930 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 52 | 0x772930 | (unique, 0x10000226, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x772930 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000226, 8), (const, 0x20, 8) | inferred |
| 54 | 0x772930 | (unique, 0x100002cb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002cb, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x772934 | *((unique, 0xbc00, 8)) = (unique, 0x100002d3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002d3, 1) | exact |
| 56 | 0x772934 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x772934 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 58 | 0x772934 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 59 | 0x772934 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000236, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x772934 | (unique, 0x100002d3, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002d3, 1) | (unique, 0x74700, 1) | inferred |
| 61 | 0x772938 | if ((register, 0x101, 1)) goto (ram, 0x77294c, 1) |  | (ram, 0x77294c, 1), (register, 0x101, 1) | inferred |
| 62 | 0x77293c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x77293c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x77293c | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 65 | 0x77293c | (unique, 0x10000246, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 66 | 0x77293c | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 67 | 0x77293c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x18, 8) | inferred |
| 68 | 0x772940 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 69 | 0x772940 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x772940 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 71 | 0x772940 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 72 | 0x772944 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x772948 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x772948 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac4, 8) | inferred |
| 75 | 0x77294c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x77294c | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x77294c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x568, 8) | inferred |
| 78 | 0x772950 | (register, 0x4040, 8) = int_or((unique, 0x100002d4, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100002d4, 8), (const, 0x10, 8) | inferred |
| 79 | 0x772950 | (unique, 0x100002d4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002d4, 8) | (register, 0x4040, 8) | inferred |
| 80 | 0x772954 | *((unique, 0xc200, 8)) = (unique, 0x100002dc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002dc, 8) | exact |
| 81 | 0x772954 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x772954 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x568, 8) | inferred |
| 83 | 0x772954 | (unique, 0x100002dc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002dc, 8) | (register, 0x4040, 8) | inferred |
| 84 | 0x772960 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7728ec\n0x772918"]
    BB1["Block 1\n0x772918\n0x772918"]
    BB2["Block 2\n0x77291c\n0x772938"]
    BB3["Block 3\n0x77293c\n0x772948"]
    BB4["Block 4\n0x77294c\n0x772960"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7728ec | 0x772918 | 0 | 2 |
| 1 | 0x772918 | 0x772918 | 1 | 1 |
| 2 | 0x77291c | 0x772938 | 2 | 2 |
| 3 | 0x77293c | 0x772948 | 1 | 1 |
| 4 | 0x77294c | 0x772960 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7728ec\n0x77293b"]
    BB1["Block 1\n0x77293c\n0x77294b"]
    BB2["Block 2\n0x77294c\n0x772963"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7728ec | 0x77293b | 20 |
| 1 | 0x77293c | 0x77294b | 4 |
| 2 | 0x77294c | 0x772963 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetX | float |
| parameter | TargetZ | float |
| parameter | TargetY | float |
| parameter | LowestFlightHeight | float |
| parameter | MinHeightAboveTerrain | float |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002c3, 8) |
| global_write | addr: (unique, 0x100002cb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellPlaneToGoToCoors["TellPlaneToGoToCoors"]
    TellPlaneToGoToCoors_caller["TellPlaneToGoToCoors"]
    TellPlaneToGoToCoors_caller --> TellPlaneToGoToCoors
    GetATanOfXY_callee["GetATanOfXY"]
    TellPlaneToGoToCoors -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TellPlaneToGoToCoors` | `CAutomobile` | `0x31b5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x772944` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eba0` | — | — | DATA | No | Yes |
| `0x31b5ec` | CAutomobile::TellPlaneToGoToCoors | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884958` | — | — | INDIRECTION | No | Yes |
| `0x9029d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::TellPlaneToGoToCoors | CAutomobile | WRITE | Yes | Yes |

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
