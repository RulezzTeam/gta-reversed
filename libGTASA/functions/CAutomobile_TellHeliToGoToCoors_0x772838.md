# Function: `TellHeliToGoToCoors`

> **Qualified Name:** `CAutomobile::TellHeliToGoToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x772838` |
| **Signature** | `void TellHeliToGoToCoors(CAutomobile * this, float TargetX, float TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x772838` .. `0x7728d7` |

## Function Metadata

**Comment:**

Automobile.cpp:3361
DWARF DIE: 10cf286
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TellHeliToGoToCoors(CAutomobile * this, float TargetX, float TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x772838
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void TellHeliToGoToCoors(CAutomobile * this, float TargetX, float TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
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
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3361
   DWARF DIE: 10cf286
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TellHeliToGoToCoors(CAutomobile * this, float TargetX, float
   TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight) */

void __thiscall
CAutomobile::TellHeliToGoToCoors
          (CAutomobile *this,float TargetX,float TargetY,float TargetZ,float MinHeightAboveTerrain,
          float LowestFlightHeight)

{
  CEntityInfo CVar1;
  CMatrix *pCVar2;
  float fVar3;
  
  (this->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = TargetX;
  (this->super_CVehicle).AutoPilot.Mission = '\x14';
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  fVar3 = this->ZRot;
  (this->super_CVehicle).AutoPilot.CruiseSpeed = 'd';
  (this->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = TargetY;
  (this->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = TargetZ;
  *(float *)&this[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags = MinHeightAboveTerrain;
  *(float *)&this[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject = LowestFlightHeight;
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)((byte)CVar1 & 7 | 0x18);
  if (fVar3 == 0.0) {
    pCVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar3 = CGeneral::GetATanOfXY(pCVar2->xy,pCVar2->yy);
    fVar3 = fVar3 + 3.1415927;
    this->ZRot = fVar3;
    if (6.2831855 < fVar3) {
      do {
        fVar3 = fVar3 + -6.2831855;
      } while (6.2831855 < fVar3);
      this->ZRot = fVar3;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77284c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x77284c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77284c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77284c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77284c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000030, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77284c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x772850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 7 | `0x772850` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x772850` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x772850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000128, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x772854` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x772854` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x772854` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x772854` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x772854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x772858` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x772858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x772860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1)` | Store value to memory address |
| 18 | `0x772860` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x772860` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000070, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x772860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x772868` | **INT_AND** | `(unique, 0x10000021, 1)` | `(unique, 0x100002a8, 1), (const, 0x7, 1)` | Bitwise AND |
| 22 | `0x772868` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000021, 1), (const, 0x18, 1)` | Bitwise OR |
| 23 | `0x772868` | **CAST** | `(unique, 0x100002a8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x77286c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 25 | `0x772870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 26 | `0x772870` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x772870` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000080, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x772870` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000158, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x772870` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x772870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x772874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 32 | `0x772874` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x772874` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000090, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x772874` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000168, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x772874` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x772874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x772878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (register, 0x5060, 4)` | Store value to memory address |
| 38 | `0x772878` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x772878` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x772878` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x772878` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x772878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x772878` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 44 | `0x77287c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x5080, 4)` | Store value to memory address |
| 45 | `0x77287c` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x77287c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77287c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x77287c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x77287c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000210, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x77287c` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 51 | `0x772880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002b9, 1)` | Store value to memory address |
| 52 | `0x772880` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x772880` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x772880` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x772880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000220, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x772880` | **CAST** | `(unique, 0x100002b9, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 57 | `0x772884` | **CBRANCH** | `` | `(ram, 0x7728cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 58 | `0x772888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x772888` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x772888` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x772888` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x772888` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x772888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77288c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 65 | `0x77288c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x77288c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x77288c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x772890` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 69 | `0x7728a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 70 | `0x7728a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 71 | `0x7728a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7728b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 73 | `0x7728b0` | **CBRANCH** | `` | `(ram, 0x7728cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7728bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 75 | `0x7728bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7728c4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 77 | `0x7728c4` | **CBRANCH** | `` | `(ram, 0x7728bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7728c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x7728c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7728d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 407 | 383 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 74 | 353 | 279 |
| TargetX | (register, 0x5000, 4) | ? | — | 19 | 19 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 27 | 283 | 256 |
| fVar3 | (register, 0x5000, 4) | ? | — | 132 | 236 | 104 |
| fVar3 | (register, 0x5000, 4) | ? | — | 132 | 236 | 104 |
| fVar3 | (register, 0x5000, 4) | ? | — | 103 | 236 | 133 |
| fVar3 | (register, 0x5000, 4) | ? | — | 88 | 103 | 15 |
| TargetZ | (register, 0x5040, 4) | ? | — | 63 | 63 | 0 |
| this | (register, 0x4000, 8) | ? | — | 328 | 355 | 27 |
| TargetY | (register, 0x5020, 4) | ? | — | 61 | 61 | 0 |
| LowestFlightHeight | (register, 0x5080, 4) | ? | — | 67 | 67 | 0 |
| MinHeightAboveTerrain | (register, 0x5060, 4) | ? | — | 65 | 65 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetX | float | 1 |
| TargetZ | float | 1 |
| this | CAutomobile * | 1 |
| TargetY | float | 1 |
| LowestFlightHeight | float | 1 |
| MinHeightAboveTerrain | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x7728bc | FLOAT_ADD@0x7728bc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x772838 | — |
| block_1 | BlockNode | B1 | 0x772888 | — |
| block_2 | BlockNode | B2 | 0x7728bc | — |
| block_3 | BlockNode | B3 | 0x7728c8 | — |
| block_4 | BlockNode | B4 | 0x7728cc | — |
| stmt_0 | StmtNode | store | 0x77284c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x77284c | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77284c | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77284c | 3 |
| expr_7 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77284c | 4 |
| expr_9 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000030, 8), (const, 0x4c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77284c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x5c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x772850 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x772850 | 7 |
| expr_15 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x772850 | 8 |
| expr_17 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000048, 8), (const, 0x4c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x772850 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000128, 8), (const, 0x2a, 8) | — | — |
| stmt_20 | StmtNode | load | 0x772854 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x772854 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x772854 | 12 |
| expr_25 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x772854 | 13 |
| expr_27 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x772854 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c8, 8), (const, 0x5a, 8) | — | — |
| stmt_30 | StmtNode | load | 0x772858 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x772858 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x772860 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x772860 | 18 |
| expr_37 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x772860 | 19 |
| expr_39 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000070, 8), (const, 0x4c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x772860 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x772868 | 21 |
| expr_43 | ExprNode | (unique, 0x10000021, 1) (unique, 0x100002a8, 1), (const, 0x7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x772868 | 22 |
| expr_45 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000021, 1), (const, 0x18, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x772868 | 23 |
| expr_47 | ExprNode | (unique, 0x100002a8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x77286c | 24 |
| expr_49 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x772870 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x772870 | 26 |
| expr_53 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x772870 | 27 |
| expr_55 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000080, 8), (const, 0x4c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x772870 | 28 |
| expr_57 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000158, 8), (const, 0x5c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x772870 | 29 |
| expr_59 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x772870 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x772874 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x772874 | 32 |
| expr_65 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x772874 | 33 |
| expr_67 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000090, 8), (const, 0x4c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x772874 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000168, 8), (const, 0x5c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x772874 | 35 |
| expr_71 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x772874 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x772878 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a9, 8), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x772878 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_78 | StmtNode | assignment | 0x772878 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x772878 | 40 |
| expr_81 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x772878 | 41 |
| expr_83 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x772878 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x772878 | 43 |
| expr_87 | ExprNode | (unique, 0x100002a9, 8) (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x77287c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77287c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_92 | StmtNode | assignment | 0x77287c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77287c | 47 |
| expr_95 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x77287c | 48 |
| expr_97 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x77287c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000210, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x77287c | 50 |
| expr_101 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | store | 0x772880 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002b9, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x772880 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x772880 | 53 |
| expr_107 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x772880 | 54 |
| expr_109 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x772880 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000220, 8), (const, 0x5a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x772880 | 56 |
| expr_113 | ExprNode | (unique, 0x100002b9, 1) (unique, 0x74700, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x772884 | 57 |
| expr_115 | ExprNode | None (ram, 0x7728cc, 1), (register, 0x101, 1) | — | — |
| stmt_116 | StmtNode | load | 0x772888 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x772888 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x772888 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x772888 | 61 |
| expr_123 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x772888 | 62 |
| expr_125 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x772888 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | load | 0x77288c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x77288c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77288c | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77288c | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | call | 0x772890 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x7728a4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_140 | StmtNode | store | 0x7728a8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7728a8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7728b0 | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (const, 0x40c90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7728b0 | 73 |
| expr_147 | ExprNode | None (ram, 0x7728cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7728bc | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7728bc | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7728c4 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (const, 0x40c90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7728c4 | 77 |
| expr_155 | ExprNode | None (ram, 0x7728bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | store | 0x7728c8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7728c8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac4, 8) | — | — |
| stmt_160 | StmtNode | return | 0x7728d4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77284c | *((unique, 0x10000110, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (register, 0x5000, 4) | exact |
| 1 | 0x77284c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77284c | (unique, 0x10000040, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77284c | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77284c | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4c0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000030, 8), (const, 0x4c0, 8) | inferred |
| 5 | 0x77284c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x5c, 8) | inferred |
| 6 | 0x772850 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 7 | 0x772850 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x772850 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x4c0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000048, 8), (const, 0x4c0, 8) | inferred |
| 9 | 0x772850 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000128, 8), (const, 0x2a, 8) | inferred |
| 10 | 0x772854 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x772854 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x772854 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 13 | 0x772854 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 14 | 0x772854 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c8, 8), (const, 0x5a, 8) | inferred |
| 15 | 0x772858 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x772858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac4, 8) | inferred |
| 17 | 0x772860 | *((unique, 0xbc00, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1) | exact |
| 18 | 0x772860 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x772860 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4c0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000070, 8), (const, 0x4c0, 8) | inferred |
| 20 | 0x772860 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x40, 8) | inferred |
| 21 | 0x772868 | (unique, 0x10000021, 1) = int_and((unique, 0x100002a8, 1), (const, 0x7, 1)) | (unique, 0x10000021, 1) | (unique, 0x100002a8, 1), (const, 0x7, 1) | inferred |
| 22 | 0x772868 | (unique, 0x74700, 1) = int_or((unique, 0x10000021, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000021, 1), (const, 0x18, 1) | inferred |
| 23 | 0x772868 | (unique, 0x100002a8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a8, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x77286c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x772870 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 26 | 0x772870 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x772870 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4c0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000080, 8), (const, 0x4c0, 8) | inferred |
| 28 | 0x772870 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x5c, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000158, 8), (const, 0x5c, 8) | inferred |
| 29 | 0x772870 | (unique, 0x10000248, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x772870 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (const, 0x4, 8) | inferred |
| 31 | 0x772874 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 32 | 0x772874 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x772874 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4c0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000090, 8), (const, 0x4c0, 8) | inferred |
| 34 | 0x772874 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x5c, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000168, 8), (const, 0x5c, 8) | inferred |
| 35 | 0x772874 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x772874 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 37 | 0x772878 | *((unique, 0x100002a9, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (register, 0x5060, 4) | exact |
| 38 | 0x772878 | (unique, 0x100000a0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 39 | 0x772878 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x772878 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x772878 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 42 | 0x772878 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x28, 8) | inferred |
| 43 | 0x772878 | (unique, 0x100002a9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002a9, 8) | (unique, 0xc000, 8) | inferred |
| 44 | 0x77287c | *((unique, 0x100002b1, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x5080, 4) | exact |
| 45 | 0x77287c | (unique, 0x100000b8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 46 | 0x77287c | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x77287c | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x77287c | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 49 | 0x77287c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000210, 8), (const, 0x20, 8) | inferred |
| 50 | 0x77287c | (unique, 0x100002b1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b1, 8) | (unique, 0xc000, 8) | inferred |
| 51 | 0x772880 | *((unique, 0xbc00, 8)) = (unique, 0x100002b9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002b9, 1) | exact |
| 52 | 0x772880 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x772880 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x772880 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 55 | 0x772880 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000220, 8), (const, 0x5a, 8) | inferred |
| 56 | 0x772880 | (unique, 0x100002b9, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002b9, 1) | (unique, 0x74700, 1) | inferred |
| 57 | 0x772884 | if ((register, 0x101, 1)) goto (ram, 0x7728cc, 1) |  | (ram, 0x7728cc, 1), (register, 0x101, 1) | inferred |
| 58 | 0x772888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x772888 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x772888 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x772888 | (unique, 0x10000230, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x772888 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 63 | 0x772888 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x18, 8) | inferred |
| 64 | 0x77288c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 65 | 0x77288c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x77288c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 67 | 0x77288c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 68 | 0x772890 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x7728a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 70 | 0x7728a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 71 | 0x7728a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac4, 8) | inferred |
| 72 | 0x7728b0 | (unique, 0x2b00, 1) = float_less((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x7728b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7728cc, 1) |  | (ram, 0x7728cc, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x7728bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 75 | 0x7728bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7728c4 | (unique, 0x2800, 1) = float_less((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x7728c4 | if ((unique, 0x2800, 1)) goto (ram, 0x7728bc, 1) |  | (ram, 0x7728bc, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x7728c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 79 | 0x7728c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac4, 8) | inferred |
| 80 | 0x7728d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x772838\n0x772884"]
    BB1["Block 1\n0x772888\n0x7728b0"]
    BB2["Block 2\n0x7728bc\n0x7728c4"]
    BB3["Block 3\n0x7728c8\n0x7728c8"]
    BB4["Block 4\n0x7728cc\n0x7728d4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x772838 | 0x772884 | 0 | 2 |
| 1 | 0x772888 | 0x7728b0 | 1 | 2 |
| 2 | 0x7728bc | 0x7728c4 | 2 | 2 |
| 3 | 0x7728c8 | 0x7728c8 | 1 | 1 |
| 4 | 0x7728cc | 0x7728d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x772838\n0x772887"]
    BB1["Block 1\n0x772888\n0x7728b3"]
    BB2["Block 2\n0x7728b4\n0x7728bb"]
    BB3["Block 3\n0x7728bc\n0x7728c7"]
    BB4["Block 4\n0x7728c8\n0x7728cb"]
    BB5["Block 5\n0x7728cc\n0x7728d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x772838 | 0x772887 | 20 |
| 1 | 0x772888 | 0x7728b3 | 11 |
| 2 | 0x7728b4 | 0x7728bb | 2 |
| 3 | 0x7728bc | 0x7728c7 | 3 |
| 4 | 0x7728c8 | 0x7728cb | 1 |
| 5 | 0x7728cc | 0x7728d7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetX | float |
| parameter | TargetZ | float |
| parameter | this | CAutomobile * |
| parameter | TargetY | float |
| parameter | LowestFlightHeight | float |
| parameter | MinHeightAboveTerrain | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002a9, 8) |
| global_write | addr: (unique, 0x100002b1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellHeliToGoToCoors["TellHeliToGoToCoors"]
    TellHeliToGoToCoors_caller["TellHeliToGoToCoors"]
    TellHeliToGoToCoors_caller --> TellHeliToGoToCoors
    GetATanOfXY_callee["GetATanOfXY"]
    TellHeliToGoToCoors -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TellHeliToGoToCoors` | `CAutomobile` | `0x31b100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x772890` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e930` | — | — | DATA | No | Yes |
| `0x31b10c` | CAutomobile::TellHeliToGoToCoors | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884940` | — | — | INDIRECTION | No | Yes |
| `0x902980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::TellHeliToGoToCoors | CAutomobile | WRITE | Yes | Yes |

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
