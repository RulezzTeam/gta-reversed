# Function: `TowTruckControl`

> **Qualified Name:** `CAutomobile::TowTruckControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x776d28` |
| **Signature** | `void TowTruckControl(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x776d28` .. `0x776f7f` |

## Function Metadata

**Comment:**

Automobile.cpp:10590
DWARF DIE: 10d29e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TowTruckControl(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x776d28
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void TowTruckControl(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetCarGunUpDown @ 0x32be20 | CPad
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: short[2] | short[2
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPed * | CPed
 * TYPE: CPad * | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10590
   DWARF DIE: 10d29e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TowTruckControl(CAutomobile * this) */

void __thiscall CAutomobile::TowTruckControl(CAutomobile *this)

{
  bool bVar1;
  int16 iVar2;
  CPed *this_00;
  CPad *this_01;
  CVehicle *pCVar3;
  uint uVar4;
  CAutomobile *pCVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  CEntity *apCStackY_400f0 [32764];
  short local_f4 [2];
  CEntity *apCStack_f0 [16];
  ulonglong local_70;
  float local_68;
  RwV3d local_60;
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float fHydraulics@[???] */
  if (((((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) &&
       (this_00 = (this->super_CVehicle).pDriver, this_00 != (CPed *)0x0)) &&
      (bVar1 = CPed::IsPlayer(this_00), bVar1)) &&
     (this_01 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)(this->super_CVehicle).pDriver),
     this_01 != (CPad *)0x0)) {
    iVar2 = CPad::GetCarGunUpDown(this_01,true,this,(float)TOWTRUCK_HOIST_DOWN_LIMIT,false);
    fVar7 = (float)(int)iVar2;
    if (10.0 < ABS(fVar7)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fMoveRate@[???] */
                    /* Begin: inline float GetTimeStep(void) */
      fVar8 = 6.0;
      if (iVar2 < 1) {
        fVar8 = 2.0;
      }
                    /* Begin: inline float Max(float v1, float v2) */
      fVar7 = (float)(int)((int)(fVar8 * fVar7 * CTimer::ms_fTimeStep) +
                          (uint)this->m_nSuspensionHydraulics);
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      uVar9 = NEON_ucvtf((uint)TOWTRUCK_HOIST_DOWN_LIMIT);
      fVar7 = (float)NEON_fminnm(fVar7,uVar9);
      this->m_nSuspensionHydraulics = (UInt16)(int)fVar7;
    }
    pCVar3 = (this->super_CVehicle).m_pVehicleBeingTowed;
    uVar4 = (uint)this->m_nSuspensionHydraulics;
    if (pCVar3 != (CVehicle *)0x0) {
      NEON_ucvtf((uint)TOWTRUCK_HOIST_UP_LIMIT);
      uVar4 = (uint)(float)this->m_nSuspensionHydraulics;
      this->m_nSuspensionHydraulics = (UInt16)uVar4;
    }
    if ((uVar4 == TOWTRUCK_HOIST_DOWN_LIMIT) && (pCVar3 == (CVehicle *)0x0)) {
      local_60.x = 0.0;
      local_60.y = 0.0;
                    /* Begin: lexical_block_4
                       Unresolved local var: CEntity *[16] ppResults@[DW_OP_breg31(sp): +32]
                       Unresolved local var: CVector vecTowBarPos@[???]
                       Unresolved local var: int16 nNum@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector vecTowHitchPos@[???]
                       Unresolved local var: CEntity * pFoundEntity@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_60.z = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_70 = 0;
      local_68 = 0.0;
      uVar4 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[0x3d])(this,&local_60,0,this);
      if (((uVar4 & 1) != 0) &&
         (CWorld::FindObjectsInRange
                    ((CVector *)&local_60,10.0,true,local_f4,0x10,apCStack_f0,false,true,false,false
                     ,false), 0 < local_f4[0])) {
        sVar6 = 0;
        do {
          pCVar5 = (CAutomobile *)apCStack_f0[sVar6];
                    /* Begin: lexical_block_4_2 - Disjoint
                       Unresolved local var: CVector vecDiff@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Abs(float f) */
          if (((pCVar5 != this) &&
              (uVar4 = (*(pCVar5->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         _vptr_CPlaceable[0x3c])(pCVar5,&local_70,1,this), (uVar4 & 1) != 0)) &&
             (((*(byte *)&(pCVar5->super_CVehicle).m_nVehicleFlags >> 3 & 1) == 0 &&
              ((fVar7 = (float)local_70 - local_60.x,
               fVar8 = (float)((ulong)local_70 >> 0x20) - local_60.y,
               SQRT(fVar7 * fVar7 + fVar8 * fVar8) < 0.5 && (ABS(local_68 - local_60.z) < 1.0))))))
          {
            (*(pCVar5->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
              _vptr_CPlaceable[0x3e])(pCVar5,this,0);
            this->m_nSuspensionHydraulics = this->m_nSuspensionHydraulics - 100;
            return;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < local_f4[0]);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x776d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x776d48` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x776d48` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x776d48` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x776d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x776d50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002bf, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 6 | `0x776d50` | **CBRANCH** | `` | `(ram, 0x776f38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x776d50` | **CAST** | `(unique, 0x100002bf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x776d54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x776d54` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x776d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x776d58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x776d58` | **CBRANCH** | `` | `(ram, 0x776f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x776d5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x776d5c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x776d5c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x776d5c` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x776d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x776d60` | **CBRANCH** | `` | `(ram, 0x776f38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x776d64` | **LOAD** | `(unique, 0x100002c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x776d64` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x776d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x776d64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c0, 8)` | Type cast without changing bit representation |
| 23 | `0x776d68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x776d68` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x776d68` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x776d68` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x776d68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x776d6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x776d6c` | **CBRANCH** | `` | `(ram, 0x776f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x776d88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000f8, 4)` | P-code operation |
| 31 | `0x776d88` | **INT_ZEXT** | `(unique, 0x100000f8, 4)` | `(ram, 0x98cf08, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x776d8c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 33 | `0x776d8c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x776d8c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x776d8c` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x776d8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x776d90` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x776d94` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 39 | `0x776d98` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 40 | `0x776da4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41200000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 41 | `0x776da4` | **CBRANCH** | `` | `(ram, 0x776df8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x776dbc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 43 | `0x776dbc` | **CBRANCH** | `` | `(ram, 0x776dc0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x776dbc` | **COPY** | `(unique, 0x10000058, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 45 | `0x776dbc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 46 | `0x776dc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000058, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x776dc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x776dc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x776dc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x776dd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 51 | `0x776dd8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 52 | `0x776ddc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 53 | `0x776ddc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x776de0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100002c8, 4)` | P-code operation |
| 55 | `0x776de0` | **CAST** | `(unique, 0x100002c8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 56 | `0x776de4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 57 | `0x776de4` | **CBRANCH** | `` | `(ram, 0x776de8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x776de4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x776de8` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0x10a, 4), (unique, 0x10000060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x776de8` | **INT_ZEXT** | `(unique, 0x10000060, 4)` | `(ram, 0x98cf08, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x776de8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x776dec` | **CALLOTHER** | `(unique, 0x100002cc, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x776dec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| 64 | `0x776df0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 65 | `0x776df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 66 | `0x776df4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x776df4` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x776df4` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x776df4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x776df4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x776df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x776df8` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x776df8` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x776df8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x776df8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x776df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x776dfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x776dfc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x776dfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x776e00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x776e00` | **CBRANCH** | `` | `(ram, 0x776e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x776e0c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000010b, 4)` | P-code operation |
| 83 | `0x776e0c` | **INT_ZEXT** | `(unique, 0x1000010b, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 84 | `0x776e14` | **CALLOTHER** | `` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x776e14` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0x98cf0a, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x776e1c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 87 | `0x776e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 88 | `0x776e20` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x776e20` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x776e20` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x776e20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x776e20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x776e24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x776e24` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x776e24` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x776e24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x776e28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 98 | `0x776e28` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x98cf08, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x776e2c` | **CBRANCH** | `` | `(ram, 0x776f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x776e30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x776e30` | **CBRANCH** | `` | `(ram, 0x776f38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x776e38` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 103 | `0x776e38` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x776e38` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x776e3c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x776e40` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x776e44` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x776e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 109 | `0x776e48` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x776e48` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x776e48` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x776e48` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x776e48` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x776e4c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x776e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x776e58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x776e60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 118 | `0x776e60` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x776e60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x776e60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x776e60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x776e60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x776e60` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x776e60` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x776e60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x776e64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 127 | `0x776e64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x776e64` | **CBRANCH** | `` | `(ram, 0x776f38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x776e6c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x776e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x776e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x776e98` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x100002d0, 8), (const, 0x41200000, 4), ...` | Direct function call |
| 133 | `0x776e98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x776e98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x776e98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x776e98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x776e98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x776e98` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x776e98` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x776e98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x776e98` | **CAST** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x776ea4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff0c, 2)` | Signed integer less-than (<) |
| 143 | `0x776ea4` | **CBRANCH** | `` | `(ram, 0x776f38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x776ea8` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 145 | `0x776eb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x776eb4` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x776eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x776eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x776eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x776eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x776eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x776eb4` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x776eb4` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x776eb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x776eb8` | **LOAD** | `(unique, 0x100002d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 156 | `0x776eb8` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x776eb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x776eb8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 159 | `0x776ebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 160 | `0x776ec0` | **CBRANCH** | `` | `(ram, 0x776f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x776ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 162 | `0x776ec4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x776ec4` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x776ec4` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x776ec4` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x776ec4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x776ec8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x776ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x776ed4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x776edc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 171 | `0x776edc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x776edc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x776edc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x776edc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x776edc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x776edc` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x776edc` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x776edc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x776ee0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 180 | `0x776ee0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x776ee0` | **CBRANCH** | `` | `(ram, 0x776f24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x776ee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 183 | `0x776ee4` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x776ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000207, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x776ee4` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 186 | `0x776ee8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000df, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 187 | `0x776ee8` | **CBRANCH** | `` | `(ram, 0x776f24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x776ee8` | **INT_RIGHT** | `(unique, 0x100000de, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x776ee8` | **INT_AND** | `(unique, 0x100000df, 1)` | `(unique, 0x100000de, 1), (const, 0x1, 1)` | Bitwise AND |
| 190 | `0x776ef4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 191 | `0x776ef4` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 192 | `0x776ef4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x776ef4` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100002b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x776ef4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x776ef4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x776ef4` | **INT_RIGHT** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002e8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x776ef4` | **CAST** | `(unique, 0x100002e8, 8)` | `(stack, 0xffffffffffffff90, 8)` | Type cast without changing bit representation |
| 198 | `0x776ef8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 199 | `0x776ef8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 200 | `0x776efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 201 | `0x776f00` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 202 | `0x776f04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 203 | `0x776f08` | **CBRANCH** | `` | `(ram, 0x776f24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 204 | `0x776f14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| 205 | `0x776f18` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 206 | `0x776f1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 207 | `0x776f20` | **CBRANCH** | `` | `(ram, 0x776f54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x776f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x776f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x776f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x776f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x776f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x776f24` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x776f24` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x776f24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x776f28` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x40b8, 2), (const, 0x1, 2)` | Integer addition |
| 217 | `0x776f34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (stack, 0xffffffffffffff0c, 2)` | Signed integer less-than (<) |
| 218 | `0x776f34` | **CBRANCH** | `` | `(ram, 0x776eb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 219 | `0x776f38` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x776f38` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x776f38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x776f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 223 | `0x776f50` | **COPY** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2)` | Direct copy/assignment of a value |
| 224 | `0x776f50` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 225 | `0x776f50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 226 | `0x776f50` | **COPY** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2)` | Direct copy/assignment of a value |
| 227 | `0x776f50` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 228 | `0x776f50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 229 | `0x776f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 230 | `0x776f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 231 | `0x776f54` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x776f54` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x776f54` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x776f54` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x776f54` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x776f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x776f64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x776f68` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 239 | `0x776f68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x776f68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x776f68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x776f68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x776f68` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x776f68` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x776f68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x776f6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 247 | `0x776f6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x776f74` | **INT_SUB** | `(unique, 0x23d00, 2)` | `(unique, 0x4a500, 2), (const, 0x64, 2)` | Integer subtraction |
| 249 | `0x776f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x23d00, 2)` | Store value to memory address |
| 250 | `0x776f78` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x776f78` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x776f78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x776f78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 87 | 1889 | 1802 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 289 | 1631 | 1342 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1631 | 1632 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1632 | 1638 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1633 | 1638 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1065 | 1924 | 859 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1637 | 1638 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1634 | 1634 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 293 | 1642 | 1349 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1642 | 1643 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1643 | 1649 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1644 | 1649 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 479 | 1648 | 1169 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1648 | 1649 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1645 | 1645 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 1617 | 1617 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 1617 | 1618 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 1618 | 1619 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 1619 | 1620 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 1620 | 1621 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 368 | 1627 | 1259 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 1622 | 1627 | 5 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 1622 | 1626 | 4 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 525 | 1627 | 1102 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1653 | 1913 | 260 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1653 | 1654 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1654 | 1660 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1655 | 1660 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1229 | 1659 | 430 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1659 | 1660 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1656 | 1656 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 63 | 5 |
| iVar2 | (register, 0x4000, 2) | ? | — | 87 | 89 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 54 | 58 | 4 |
| this_01 | (register, 0x4000, 8) | ? | — | 67 | 87 | 20 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 224 | 277 | 53 |
| uVar4 | (register, 0x4000, 4) | ? | — | 305 | 307 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 409 | 411 | 2 |
| uVar4 | (register, 0x4048, 4) | ? | — | 270 | 1526 | 1256 |
| uVar4 | (register, 0x4048, 4) | ? | — | 1524 | 1526 | 2 |
| uVar4 | (register, 0x4048, 4) | ? | — | 258 | 1526 | 1268 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 393 | 1922 | 1529 |
| sVar6 | (unique, 0x7c800, 2) | ? | — | 509 | 1592 | 1083 |
| sVar6 | (register, 0x40b8, 2) | ? | — | 383 | 1592 | 1209 |
| sVar6 | (register, 0x40b8, 2) | ? | — | 1592 | 1594 | 2 |
| fVar7 | (register, 0x5000, 4) | ? | — | 91 | 168 | 77 |
| fVar7 | (register, 0x5000, 4) | ? | — | 217 | 1515 | 1298 |
| fVar7 | (register, 0x5000, 4) | ? | — | 199 | 1515 | 1316 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1140 | 1515 | 375 |
| fVar7 | (register, 0x5000, 4) | ? | — | 218 | 1920 | 1702 |
| fVar7 | (register, 0x5000, 4) | ? | — | 433 | 438 | 5 |
| fVar8 | (unique, 0x10000058, 4) | ? | — | 1318 | 1501 | 183 |
| fVar8 | (register, 0x5004, 4) | ? | — | 434 | 439 | 5 |
| fVar8 | (register, 0x5020, 4) | ? | — | 168 | 1501 | 1333 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1501 | 1502 | 1 |
| uVar9 | (register, 0x5020, 4) | ? | — | 216 | 217 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x776eb4 | INDIRECT@0x776edc, MULTIEQUAL@0x776f24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x776f24 | MULTIEQUAL@0x776eb4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x776eb4 | INDIRECT@0x776edc, MULTIEQUAL@0x776f24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x776f24 | MULTIEQUAL@0x776eb4 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x776eb4 | INDIRECT@0x776edc, MULTIEQUAL@0x776f24 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x776f24 | MULTIEQUAL@0x776eb4, INT_SLESS@0x776f34 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x776eb4 | INDIRECT@0x776edc, MULTIEQUAL@0x776f24 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x776f24 | MULTIEQUAL@0x776eb4 |
| uVar4 | (register, 0x4048, 4) | 0x776e24 | INT_EQUAL@0x776e28 |
| sVar6 | (register, 0x40b8, 2) | 0x776eb4 | INT_SEXT@0x776eb4, INT_ADD@0x776f28 |
| fVar7 | (register, 0x5000, 4) | 0x776de8 | CALLOTHER@0x776dec |
| fVar8 | (register, 0x5020, 4) | 0x776dc0 | FLOAT_MULT@0x776dc8 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 164

## Decompiler AST

Nodes: 534 | Edges: 533

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x776d28 | — |
| block_1 | BlockNode | B1 | 0x776d54 | — |
| block_2 | BlockNode | B2 | 0x776d5c | — |
| block_3 | BlockNode | B3 | 0x776d64 | — |
| block_4 | BlockNode | B4 | 0x776d70 | — |
| block_5 | BlockNode | B5 | 0x776da8 | — |
| block_6 | BlockNode | B6 | 0x776dbc | — |
| block_7 | BlockNode | B7 | 0x776dc0 | — |
| block_8 | BlockNode | B8 | 0x776de4 | — |
| block_9 | BlockNode | B9 | 0x776de8 | — |
| block_10 | BlockNode | B10 | 0x776df8 | — |
| block_11 | BlockNode | B11 | 0x776e04 | — |
| block_12 | BlockNode | B12 | 0x776e24 | — |
| block_13 | BlockNode | B13 | 0x776e30 | — |
| block_14 | BlockNode | B14 | 0x776e34 | — |
| block_15 | BlockNode | B15 | 0x776e68 | — |
| block_16 | BlockNode | B16 | 0x776ea8 | — |
| block_17 | BlockNode | B17 | 0x776eb4 | — |
| block_18 | BlockNode | B18 | 0x776ec4 | — |
| block_19 | BlockNode | B19 | 0x776ee4 | — |
| block_20 | BlockNode | B20 | 0x776eec | — |
| block_21 | BlockNode | B21 | 0x776f0c | — |
| block_22 | BlockNode | B22 | 0x776f38 | — |
| block_23 | BlockNode | B23 | 0x776f24 | — |
| block_24 | BlockNode | B24 | 0x776f38 | — |
| stmt_0 | StmtNode | load | 0x776d48 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x776d48 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x776d48 | 2 |
| expr_5 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x776d48 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x776d48 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012f, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x776d50 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100002bf, 1), (const, 0x8, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x776d50 | 6 |
| expr_13 | ExprNode | None (ram, 0x776f38, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x776d50 | 7 |
| expr_15 | ExprNode | (unique, 0x100002bf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x776d54 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x776d54 | 9 |
| expr_19 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x776d54 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0x5a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x776d58 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x776d58 | 12 |
| expr_25 | ExprNode | None (ram, 0x776f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x776d5c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x776d5c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x776d5c | 15 |
| expr_31 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x776d5c | 16 |
| expr_33 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x776d5c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x776d60 | 18 |
| expr_37 | ExprNode | None (ram, 0x776f38, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x776d64 | 19 |
| expr_39 | ExprNode | (unique, 0x100002c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x776d64 | 20 |
| expr_41 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x776d64 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8), (const, 0x5a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x776d64 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x776d68 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x776d68 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x776d68 | 25 |
| expr_51 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x776d68 | 26 |
| expr_53 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x776d68 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x776d6c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x776d6c | 29 |
| expr_59 | ExprNode | None (ram, 0x776f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x776d88 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x776d88 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f8, 4) (ram, 0x98cf08, 2) | — | — |
| stmt_64 | StmtNode | call | 0x776d8c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 2) (ram, 0x32be20, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_66 | StmtNode | assignment | 0x776d8c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x776d8c | 34 |
| expr_69 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x776d8c | 35 |
| expr_71 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x57, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x776d8c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x776d90 | 37 |
| expr_75 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x776d94 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x776d98 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x776da4 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (const, 0x41200000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x776da4 | 41 |
| expr_83 | ExprNode | None (ram, 0x776df8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x776dbc | 42 |
| expr_85 | ExprNode | (unique, 0x4100, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x776dbc | 43 |
| expr_87 | ExprNode | None (ram, 0x776dc0, 1), (unique, 0x4100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x776dbc | 44 |
| expr_89 | ExprNode | (unique, 0x10000058, 4) (const, 0x40c00000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x776dbc | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x40000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x776dc0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (unique, 0x10000058, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | load | 0x776dc4 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x776dc4 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x776dc8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x776dd0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x776dd8 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x776ddc | 52 |
| expr_105 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x776ddc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x776de0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x100002c8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x776de0 | 55 |
| expr_111 | ExprNode | (unique, 0x100002c8, 4) (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x776de4 | 56 |
| expr_113 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x776de4 | 57 |
| expr_115 | ExprNode | None (ram, 0x776de8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x776de4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x776de8 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x10a, 4), (unique, 0x10000060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x776de8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000060, 4) (ram, 0x98cf08, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x776de8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | call | 0x776dec | 62 |
| expr_125 | ExprNode | (unique, 0x100002cc, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x776dec | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (unique, 0x100002cc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x776df0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x776df4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x776df4 | 66 |
| expr_133 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x776df4 | 67 |
| expr_135 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0xde, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x776df4 | 68 |
| expr_137 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0xde, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x776df4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xde, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x776df4 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_142 | StmtNode | load | 0x776df8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x776df8 | 72 |
| expr_145 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x776df8 | 73 |
| expr_147 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x776df8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x776df8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x776df8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x640, 8) | — | — |
| stmt_154 | StmtNode | load | 0x776dfc | 77 |
| expr_155 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x776dfc | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x776dfc | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x776e00 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x776e00 | 81 |
| expr_163 | ExprNode | None (ram, 0x776e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x776e0c | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (unique, 0x1000010b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x776e0c | 83 |
| expr_167 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | call | 0x776e14 | 84 |
| expr_169 | ExprNode | None (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x776e14 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (ram, 0x98cf0a, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x776e1c | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | store | 0x776e20 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x776e20 | 88 |
| expr_177 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x776e20 | 89 |
| expr_179 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x106, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x776e20 | 90 |
| expr_181 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x106, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x776e20 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x106, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x776e20 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x776e24 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x776e24 | 94 |
| expr_189 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x776e24 | 95 |
| expr_191 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x776e24 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x776e28 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x776e28 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 4) (ram, 0x98cf08, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x776e2c | 99 |
| expr_199 | ExprNode | None (ram, 0x776f38, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x776e30 | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x776e30 | 101 |
| expr_203 | ExprNode | None (ram, 0x776f38, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x776e38 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x776e38 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x776e38 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x776e3c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x776e40 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x776e44 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | load | 0x776e48 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x776e48 | 109 |
| expr_219 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x776e48 | 110 |
| expr_221 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x776e48 | 111 |
| expr_223 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x776e48 | 112 |
| expr_225 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x776e48 | 113 |
| expr_227 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x776e4c | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x776e58 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x776e58 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x776e60 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x776e60 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0x131, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x776e60 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x131, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x776e60 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x131, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x776e60 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x131, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x776e60 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x131, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x776e60 | 123 |
| expr_247 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x131, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x776e60 | 124 |
| expr_249 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x131, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x776e60 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x131, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x776e64 | 126 |
| expr_253 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x776e64 | 127 |
| expr_255 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x776e64 | 128 |
| expr_257 | ExprNode | None (ram, 0x776f38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x776e6c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x776e74 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x776e7c | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_264 | StmtNode | call | 0x776e98 | 132 |
| expr_265 | ExprNode | None (ram, 0x32d380, 8), (unique, 0x100002d0, 8), (const, 0x41200000, 4), (co... | — | — |
| stmt_266 | StmtNode | assignment | 0x776e98 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0x162, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x776e98 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x162, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x776e98 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x162, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x776e98 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x162, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x776e98 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x162, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x776e98 | 138 |
| expr_277 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x162, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x776e98 | 139 |
| expr_279 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x162, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x776e98 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x162, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x776e98 | 141 |
| expr_283 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x776ea4 | 142 |
| expr_285 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xffffffffffffff0c, 2) | — | — |
| stmt_286 | StmtNode | branch | 0x776ea4 | 143 |
| expr_287 | ExprNode | None (ram, 0x776f38, 1), (unique, 0x2400, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x776ea8 | 144 |
| expr_289 | ExprNode | (register, 0x40b8, 2) (const, 0x0, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x776eb4 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x776eb4 | 146 |
| expr_293 | ExprNode | (register, 0x40b8, 2) (register, 0x40b8, 2), (unique, 0x7c800, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x776eb4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x776eb4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x776eb4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x776eb4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x776eb4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x776eb4 | 152 |
| expr_305 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x776eb4 | 153 |
| expr_307 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x776eb4 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_310 | StmtNode | load | 0x776eb8 | 155 |
| expr_311 | ExprNode | (unique, 0x100002d8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x776eb8 | 156 |
| expr_313 | ExprNode | (unique, 0x100001e7, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x776eb8 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x776eb8 | 158 |
| expr_317 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x776ebc | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x776ec0 | 160 |
| expr_321 | ExprNode | None (ram, 0x776f24, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | load | 0x776ec4 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x776ec4 | 162 |
| expr_325 | ExprNode | (unique, 0x100001f7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x776ec4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x776ec4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x776ec4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x776ec4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x776ec8 | 167 |
| expr_335 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_336 | StmtNode | load | 0x776ed4 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x776ed4 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | call | 0x776edc | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x776edc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (const, 0x199, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x776edc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x199, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x776edc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x199, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x776edc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x199, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x776edc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x199, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x776edc | 176 |
| expr_353 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x199, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x776edc | 177 |
| expr_355 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x199, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x776edc | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x199, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x776ee0 | 179 |
| expr_359 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x776ee0 | 180 |
| expr_361 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x776ee0 | 181 |
| expr_363 | ExprNode | None (ram, 0x776f24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_364 | StmtNode | load | 0x776ee4 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x776ee4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000207, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x776ee4 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000207, 8), (const, 0x568, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x776ee4 | 185 |
| expr_371 | ExprNode | (unique, 0x100002e0, 8) (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x776ee8 | 186 |
| expr_373 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000df, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x776ee8 | 187 |
| expr_375 | ExprNode | None (ram, 0x776f24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x776ee8 | 188 |
| expr_377 | ExprNode | (unique, 0x100000de, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x776ee8 | 189 |
| expr_379 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100000de, 1), (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x776ef4 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x776ef4 | 191 |
| expr_383 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5024, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x776ef4 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x776ef4 | 193 |
| expr_387 | ExprNode | (register, 0x5004, 4) (unique, 0x100002b7, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x776ef4 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x776ef4 | 195 |
| expr_391 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x776ef4 | 196 |
| expr_393 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002e8, 8), (const, 0x20, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x776ef4 | 197 |
| expr_395 | ExprNode | (unique, 0x100002e8, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x776ef8 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x776ef8 | 199 |
| expr_399 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x776efc | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x776f00 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x776f04 | 202 |
| expr_405 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x776f08 | 203 |
| expr_407 | ExprNode | None (ram, 0x776f24, 1), (register, 0x100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x776f14 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x776f18 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x776f1c | 206 |
| expr_413 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x776f20 | 207 |
| expr_415 | ExprNode | None (ram, 0x776f54, 1), (register, 0x100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x776f24 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x776f24 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x776f24 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x776f24 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x776f24 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x776f24 | 213 |
| expr_427 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2)... | — | — |
| stmt_428 | StmtNode | assignment | 0x776f24 | 214 |
| expr_429 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)... | — | — |
| stmt_430 | StmtNode | assignment | 0x776f24 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_432 | StmtNode | assignment | 0x776f28 | 216 |
| expr_433 | ExprNode | (unique, 0x7c800, 2) (register, 0x40b8, 2), (const, 0x1, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x776f34 | 217 |
| expr_435 | ExprNode | (unique, 0x2400, 1) (unique, 0x7c800, 2), (stack, 0xffffffffffffff0c, 2) | — | — |
| stmt_436 | StmtNode | branch | 0x776f34 | 218 |
| expr_437 | ExprNode | None (ram, 0x776eb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x776f38 | 219 |
| expr_439 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2)... | — | — |
| stmt_440 | StmtNode | assignment | 0x776f38 | 220 |
| expr_441 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)... | — | — |
| stmt_442 | StmtNode | assignment | 0x776f38 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_444 | StmtNode | return | 0x776f50 | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x776f50 | 223 |
| expr_447 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x776f50 | 224 |
| expr_449 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x776f50 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x776f50 | 226 |
| expr_453 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x776f50 | 227 |
| expr_455 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x776f50 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_458 | StmtNode | return | 0x776f50 | 229 |
| expr_459 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | load | 0x776f54 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x776f54 | 231 |
| expr_463 | ExprNode | (unique, 0x1000021f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x776f54 | 232 |
| expr_465 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x776f54 | 233 |
| expr_467 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x776f54 | 234 |
| expr_469 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x776f54 | 235 |
| expr_471 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | load | 0x776f64 | 236 |
| expr_473 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x776d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x776d48 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x776d48 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x776d48 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x776d48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012f, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x776d50 | (unique, 0x1d00, 1) = int_less((unique, 0x100002bf, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x100002bf, 1), (const, 0x8, 1) | inferred |
| 6 | 0x776d50 | if ((unique, 0x1d00, 1)) goto (ram, 0x776f38, 1) |  | (ram, 0x776f38, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x776d50 | (unique, 0x100002bf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002bf, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x776d54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x776d54 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x776d54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0x5a0, 8) | inferred |
| 11 | 0x776d58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x776d58 | if ((unique, 0x31600, 1)) goto (ram, 0x776f38, 1) |  | (ram, 0x776f38, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x776d5c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x776d5c | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0x3a, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0x3a, 4) | inferred |
| 15 | 0x776d5c | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x3a, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x3a, 4) | inferred |
| 16 | 0x776d5c | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x3a, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x3a, 4) | inferred |
| 17 | 0x776d5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x776d60 | if ((register, 0x4000, 1)) goto (ram, 0x776f38, 1) |  | (ram, 0x776f38, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x776d64 | (unique, 0x100002c0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x776d64 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x776d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (const, 0x5a0, 8) | inferred |
| 22 | 0x776d64 | (register, 0x4000, 8) = cast((unique, 0x100002c0, 8)) | (register, 0x4000, 8) | (unique, 0x100002c0, 8) | inferred |
| 23 | 0x776d68 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x776d68 | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0x43, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0x43, 4) | inferred |
| 25 | 0x776d68 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x43, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x43, 4) | inferred |
| 26 | 0x776d68 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x43, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x43, 4) | inferred |
| 27 | 0x776d68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43, 4) | inferred |
| 28 | 0x776d6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x776d6c | if ((unique, 0x31600, 1)) goto (ram, 0x776f38, 1) |  | (ram, 0x776f38, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x776d88 | (register, 0x5000, 4) = int2float((unique, 0x100000f8, 4)) | (register, 0x5000, 4) | (unique, 0x100000f8, 4) | inferred |
| 31 | 0x776d88 | (unique, 0x100000f8, 4) = int_zext((ram, 0x98cf08, 2)) | (unique, 0x100000f8, 4) | (ram, 0x98cf08, 2) | inferred |
| 32 | 0x776d8c | (register, 0x4000, 2) = (ram, 0x32be20, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x32be20, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 33 | 0x776d8c | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0x57, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0x57, 4) | inferred |
| 34 | 0x776d8c | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x57, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x57, 4) | inferred |
| 35 | 0x776d8c | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x57, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x57, 4) | inferred |
| 36 | 0x776d8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x57, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x57, 4) | inferred |
| 37 | 0x776d90 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 38 | 0x776d94 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 39 | 0x776d98 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x776da4 | (unique, 0x2b00, 1) = float_less((const, 0x41200000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x776da4 | if ((unique, 0x2b00, 1)) goto (ram, 0x776df8, 1) |  | (ram, 0x776df8, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x776dbc | (unique, 0x4100, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 43 | 0x776dbc | if ((unique, 0x4100, 1)) goto (ram, 0x776dc0, 1) |  | (ram, 0x776dc0, 1), (unique, 0x4100, 1) | inferred |
| 44 | 0x776dbc | (unique, 0x10000058, 4) = copy((const, 0x40c00000, 4)) | (unique, 0x10000058, 4) | (const, 0x40c00000, 4) | inferred |
| 45 | 0x776dbc | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 46 | 0x776dc0 | (register, 0x5020, 4) = phi((unique, 0x10000058, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000058, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x776dc4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x776dc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 49 | 0x776dc8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x776dd0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 51 | 0x776dd8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x776ddc | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 53 | 0x776ddc | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 54 | 0x776de0 | (register, 0x5000, 4) = int2float((unique, 0x100002c8, 4)) | (register, 0x5000, 4) | (unique, 0x100002c8, 4) | inferred |
| 55 | 0x776de0 | (unique, 0x100002c8, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002c8, 4) | (unique, 0x23d00, 4) | inferred |
| 56 | 0x776de4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 57 | 0x776de4 | if ((unique, 0x177b00, 1)) goto (ram, 0x776de8, 1) |  | (ram, 0x776de8, 1), (unique, 0x177b00, 1) | inferred |
| 58 | 0x776de4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x776de8 | (register, 0x5020, 4) = (const, 0x10a, 4)((unique, 0x10000060, 4)) | (register, 0x5020, 4) | (const, 0x10a, 4), (unique, 0x10000060, 4) | inferred |
| 60 | 0x776de8 | (unique, 0x10000060, 4) = int_zext((ram, 0x98cf08, 2)) | (unique, 0x10000060, 4) | (ram, 0x98cf08, 2) | inferred |
| 61 | 0x776de8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x776dec | (unique, 0x100002cc, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100002cc, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x776dec | (register, 0x5000, 4) = cast((unique, 0x100002cc, 4)) | (register, 0x5000, 4) | (unique, 0x100002cc, 4) | inferred |
| 64 | 0x776df0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x776df4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 66 | 0x776df4 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 67 | 0x776df4 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0xde, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0xde, 4) | inferred |
| 68 | 0x776df4 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0xde, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0xde, 4) | inferred |
| 69 | 0x776df4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xde, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xde, 4) | inferred |
| 70 | 0x776df4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 71 | 0x776df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x776df8 | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | inferred |
| 73 | 0x776df8 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | inferred |
| 74 | 0x776df8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 75 | 0x776df8 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x776df8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x640, 8) | inferred |
| 77 | 0x776dfc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x776dfc | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 79 | 0x776dfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 80 | 0x776e00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x776e00 | if ((unique, 0x31600, 1)) goto (ram, 0x776e24, 1) |  | (ram, 0x776e24, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x776e0c | (register, 0x5020, 4) = int2float((unique, 0x1000010b, 4)) | (register, 0x5020, 4) | (unique, 0x1000010b, 4) | inferred |
| 83 | 0x776e0c | (unique, 0x1000010b, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x1000010b, 4) | (unique, 0x4a500, 2) | inferred |
| 84 | 0x776e14 | (const, 0x10a, 4)((register, 0x5000, 4)) |  | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x776e14 | (register, 0x5000, 4) = int_zext((ram, 0x98cf0a, 2)) | (register, 0x5000, 4) | (ram, 0x98cf0a, 2) | inferred |
| 86 | 0x776e1c | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x776e20 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 88 | 0x776e20 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 89 | 0x776e20 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x106, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x106, 4) | inferred |
| 90 | 0x776e20 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x106, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x106, 4) | inferred |
| 91 | 0x776e20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 92 | 0x776e20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 93 | 0x776e24 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 94 | 0x776e24 | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | inferred |
| 95 | 0x776e24 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | inferred |
| 96 | 0x776e24 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 97 | 0x776e28 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 98 | 0x776e28 | (register, 0x4050, 4) = int_zext((ram, 0x98cf08, 2)) | (register, 0x4050, 4) | (ram, 0x98cf08, 2) | inferred |
| 99 | 0x776e2c | if ((register, 0x108, 1)) goto (ram, 0x776f38, 1) |  | (ram, 0x776f38, 1), (register, 0x108, 1) | inferred |
| 100 | 0x776e30 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x776e30 | if ((unique, 0x31400, 1)) goto (ram, 0x776f38, 1) |  | (ram, 0x776f38, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x776e38 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 103 | 0x776e38 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x776e38 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x776e3c | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x776e40 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x776e44 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x776e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 109 | 0x776e48 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x776e48 | (unique, 0x10000237, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 111 | 0x776e48 | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 112 | 0x776e48 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 113 | 0x776e48 | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 114 | 0x776e4c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 115 | 0x776e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x776e58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | inferred |
| 117 | 0x776e60 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 118 | 0x776e60 | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0x131, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0x131, 4) | inferred |
| 119 | 0x776e60 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x131, 4) | inferred |
| 120 | 0x776e60 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x131, 4) | inferred |
| 121 | 0x776e60 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x131, 4) | inferred |
| 122 | 0x776e60 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x131, 4) | inferred |
| 123 | 0x776e60 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x131, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x131, 4) | inferred |
| 124 | 0x776e60 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x131, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x131, 4) | inferred |
| 125 | 0x776e60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x131, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x131, 4) | inferred |
| 126 | 0x776e64 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 127 | 0x776e64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x776e64 | if ((unique, 0x30c00, 1)) goto (ram, 0x776f38, 1) |  | (ram, 0x776f38, 1), (unique, 0x30c00, 1) | inferred |
| 129 | 0x776e6c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 130 | 0x776e74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 131 | 0x776e7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 132 | 0x776e98 | (ram, 0x32d380, 8)((unique, 0x100002d0, 8), (const, 0x41200000, 4), (const, 0x1, 1), (unique, 0x23700, 8), (const, 0x10, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (unique, 0x100002d0, 8), (const, 0x41200000, 4)... | inferred |
| 133 | 0x776e98 | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0x162, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0x162, 4) | inferred |
| 134 | 0x776e98 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x162, 4) | inferred |
| 135 | 0x776e98 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x162, 4) | inferred |
| 136 | 0x776e98 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x162, 4) | inferred |
| 137 | 0x776e98 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x162, 4) | inferred |
| 138 | 0x776e98 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x162, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x162, 4) | inferred |
| 139 | 0x776e98 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x162, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x162, 4) | inferred |
| 140 | 0x776e98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x162, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x162, 4) | inferred |
| 141 | 0x776e98 | (unique, 0x100002d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x776ea4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xffffffffffffff0c, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xffffffffffffff0c, 2) | inferred |
| 143 | 0x776ea4 | if ((unique, 0x2400, 1)) goto (ram, 0x776f38, 1) |  | (ram, 0x776f38, 1), (unique, 0x2400, 1) | inferred |
| 144 | 0x776ea8 | (register, 0x40b8, 2) = copy((const, 0x0, 2)) | (register, 0x40b8, 2) | (const, 0x0, 2) | inferred |
| 145 | 0x776eb4 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 2)) | (register, 0x4040, 8) | (register, 0x40b8, 2) | inferred |
| 146 | 0x776eb4 | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (unique, 0x7c800, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (unique, 0x7c800, 2) | inferred |
| 147 | 0x776eb4 | (stack, 0xffffffffffffff0c, 2) = phi((stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2) | inferred |
| 148 | 0x776eb4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 149 | 0x776eb4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 150 | 0x776eb4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 151 | 0x776eb4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 152 | 0x776eb4 | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | inferred |
| 153 | 0x776eb4 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | inferred |
| 154 | 0x776eb4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 155 | 0x776eb8 | (unique, 0x100002d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 156 | 0x776eb8 | (unique, 0x100001e7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x100001e7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 157 | 0x776eb8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 158 | 0x776eb8 | (register, 0x40a0, 8) = cast((unique, 0x100002d8, 8)) | (register, 0x40a0, 8) | (unique, 0x100002d8, 8) | inferred |
| 159 | 0x776ebc | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x776ec0 | if ((register, 0x108, 1)) goto (ram, 0x776f24, 1) |  | (ram, 0x776f24, 1), (register, 0x108, 1) | inferred |
| 161 | 0x776ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 162 | 0x776ec4 | (unique, 0x100001f7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 163 | 0x776ec4 | (unique, 0x10000247, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 164 | 0x776ec4 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 165 | 0x776ec4 | (unique, 0x10000287, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 166 | 0x776ec4 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 167 | 0x776ec8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 168 | 0x776ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x776ed4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | inferred |
| 170 | 0x776edc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8)... | inferred |
| 171 | 0x776edc | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0x199, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0x199, 4) | inferred |
| 172 | 0x776edc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x199, 4) | inferred |
| 173 | 0x776edc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x199, 4) | inferred |
| 174 | 0x776edc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x199, 4) | inferred |
| 175 | 0x776edc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x199, 4) | inferred |
| 176 | 0x776edc | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x199, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x199, 4) | inferred |
| 177 | 0x776edc | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x199, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x199, 4) | inferred |
| 178 | 0x776edc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x199, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x199, 4) | inferred |
| 179 | 0x776ee0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 180 | 0x776ee0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 181 | 0x776ee0 | if ((unique, 0x30c00, 1)) goto (ram, 0x776f24, 1) |  | (ram, 0x776f24, 1), (unique, 0x30c00, 1) | inferred |
| 182 | 0x776ee4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 183 | 0x776ee4 | (unique, 0x10000207, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 184 | 0x776ee4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000207, 8), (const, 0x568, 8) | inferred |
| 185 | 0x776ee4 | (unique, 0x100002e0, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002e0, 8) | (unique, 0xbc00, 8) | inferred |
| 186 | 0x776ee8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000df, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000df, 1), (const, 0x0, 1) | inferred |
| 187 | 0x776ee8 | if ((unique, 0x30c00, 1)) goto (ram, 0x776f24, 1) |  | (ram, 0x776f24, 1), (unique, 0x30c00, 1) | inferred |
| 188 | 0x776ee8 | (unique, 0x100000de, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000de, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 189 | 0x776ee8 | (unique, 0x100000df, 1) = int_and((unique, 0x100000de, 1), (const, 0x1, 1)) | (unique, 0x100000df, 1) | (unique, 0x100000de, 1), (const, 0x1, 1) | inferred |
| 190 | 0x776ef4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x776ef4 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 192 | 0x776ef4 | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 193 | 0x776ef4 | (register, 0x5004, 4) = subpiece((unique, 0x100002b7, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100002b7, 8), (const, 0x0, 4) | inferred |
| 194 | 0x776ef4 | (register, 0x5020, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 195 | 0x776ef4 | (register, 0x5024, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 196 | 0x776ef4 | (unique, 0x100002b7, 8) = int_right((unique, 0x100002e8, 8), (const, 0x20, 4)) | (unique, 0x100002b7, 8) | (unique, 0x100002e8, 8), (const, 0x20, 4) | inferred |
| 197 | 0x776ef4 | (unique, 0x100002e8, 8) = cast((stack, 0xffffffffffffff90, 8)) | (unique, 0x100002e8, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 198 | 0x776ef8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x776ef8 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 200 | 0x776efc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 201 | 0x776f00 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x776f04 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 203 | 0x776f08 | if ((register, 0x100, 1)) goto (ram, 0x776f24, 1) |  | (ram, 0x776f24, 1), (register, 0x100, 1) | inferred |
| 204 | 0x776f14 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 205 | 0x776f18 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 206 | 0x776f1c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 207 | 0x776f20 | if ((register, 0x100, 1)) goto (ram, 0x776f54, 1) |  | (ram, 0x776f54, 1), (register, 0x100, 1) | inferred |
| 208 | 0x776f24 | (stack, 0xffffffffffffff0c, 2) = phi((stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (st... | inferred |
| 209 | 0x776f24 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 210 | 0x776f24 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 211 | 0x776f24 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 212 | 0x776f24 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 213 | 0x776f24 | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0... | inferred |
| 214 | 0x776f24 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0... | inferred |
| 215 | 0x776f24 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 216 | 0x776f28 | (unique, 0x7c800, 2) = (register, 0x40b8, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x40b8, 2), (const, 0x1, 2) | exact |
| 217 | 0x776f34 | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (stack, 0xffffffffffffff0c, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (stack, 0xffffffffffffff0c, 2) | inferred |
| 218 | 0x776f34 | if ((unique, 0x2400, 1)) goto (ram, 0x776eb4, 1) |  | (ram, 0x776eb4, 1), (unique, 0x2400, 1) | inferred |
| 219 | 0x776f38 | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0... | inferred |
| 220 | 0x776f38 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2), (ram, 0... | inferred |
| 221 | 0x776f38 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 222 | 0x776f50 | return  |  | (const, 0x0, 8) | inferred |
| 223 | 0x776f50 | (ram, 0x98cf08, 2) = copy((ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2) | inferred |
| 224 | 0x776f50 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 225 | 0x776f50 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 226 | 0x776f50 | (ram, 0x98cf08, 2) = copy((ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2) | inferred |
| 227 | 0x776f50 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 228 | 0x776f50 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 229 | 0x776f50 | return  |  | (const, 0x0, 8) | inferred |
| 230 | 0x776f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 231 | 0x776f54 | (unique, 0x1000021f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 232 | 0x776f54 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 233 | 0x776f54 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 234 | 0x776f54 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 235 | 0x776f54 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 236 | 0x776f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x776f64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8) | inferred |
| 238 | 0x776f68 | (register, 0x4040, 8)((register, 0x40a0, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 239 | 0x776f68 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x244, 4) | inferred |
| 240 | 0x776f68 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x244, 4) | inferred |
| 241 | 0x776f68 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x244, 4) | inferred |
| 242 | 0x776f68 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x244, 4) | inferred |
| 243 | 0x776f68 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x244, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x244, 4) | inferred |
| 244 | 0x776f68 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x244, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x244, 4) | inferred |
| 245 | 0x776f68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x244, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x244, 4) | inferred |
| 246 | 0x776f6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 247 | 0x776f6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 248 | 0x776f74 | (unique, 0x23d00, 2) = (unique, 0x4a500, 2) - (const, 0x64, 2) | (unique, 0x23d00, 2) | (unique, 0x4a500, 2), (const, 0x64, 2) | exact |
| 249 | 0x776f78 | *((unique, 0xbe00, 8)) = (unique, 0x23d00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x23d00, 2) | exact |
| 250 | 0x776f78 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x252, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x252, 4) | inferred |
| 251 | 0x776f78 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x252, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x252, 4) | inferred |
| 252 | 0x776f78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x252, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x252, 4) | inferred |
| 253 | 0x776f78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x776d28\n0x776d50"]
    BB1["Block 1\n0x776d54\n0x776d58"]
    BB2["Block 2\n0x776d5c\n0x776d60"]
    BB3["Block 3\n0x776d64\n0x776d6c"]
    BB4["Block 4\n0x776d70\n0x776da4"]
    BB5["Block 5\n0x776da8\n0x776dbc"]
    BB6["Block 6\n0x776dbc\n0x776dbc"]
    BB7["Block 7\n0x776dc0\n0x776de4"]
    BB8["Block 8\n0x776de4\n0x776de4"]
    BB9["Block 9\n0x776de8\n0x776df4"]
    BB10["Block 10\n0x776df8\n0x776e00"]
    BB11["Block 11\n0x776e04\n0x776e20"]
    BB12["Block 12\n0x776e24\n0x776e2c"]
    BB13["Block 13\n0x776e30\n0x776e30"]
    BB14["Block 14\n0x776e34\n0x776e64"]
    BB15["Block 15\n0x776e68\n0x776ea4"]
    BB16["Block 16\n0x776ea8\n0x776eb0"]
    BB17["Block 17\n0x776eb4\n0x776ec0"]
    BB18["Block 18\n0x776ec4\n0x776ee0"]
    BB19["Block 19\n0x776ee4\n0x776ee8"]
    BB20["Block 20\n0x776eec\n0x776f08"]
    BB21["Block 21\n0x776f0c\n0x776f20"]
    BB22["Block 22\n0x776f38\n0x776f7c"]
    BB23["Block 23\n0x776f24\n0x776f34"]
    BB24["Block 24\n0x776f38\n0x776f50"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x776d28 | 0x776d50 | 0 | 2 |
| 1 | 0x776d54 | 0x776d58 | 1 | 2 |
| 2 | 0x776d5c | 0x776d60 | 1 | 2 |
| 3 | 0x776d64 | 0x776d6c | 1 | 2 |
| 4 | 0x776d70 | 0x776da4 | 1 | 2 |
| 5 | 0x776da8 | 0x776dbc | 1 | 2 |
| 6 | 0x776dbc | 0x776dbc | 1 | 1 |
| 7 | 0x776dc0 | 0x776de4 | 2 | 2 |
| 8 | 0x776de4 | 0x776de4 | 1 | 1 |
| 9 | 0x776de8 | 0x776df4 | 2 | 1 |
| 10 | 0x776df8 | 0x776e00 | 2 | 2 |
| 11 | 0x776e04 | 0x776e20 | 1 | 1 |
| 12 | 0x776e24 | 0x776e2c | 2 | 2 |
| 13 | 0x776e30 | 0x776e30 | 1 | 2 |
| 14 | 0x776e34 | 0x776e64 | 1 | 2 |
| 15 | 0x776e68 | 0x776ea4 | 1 | 2 |
| 16 | 0x776ea8 | 0x776eb0 | 1 | 1 |
| 17 | 0x776eb4 | 0x776ec0 | 2 | 2 |
| 18 | 0x776ec4 | 0x776ee0 | 1 | 2 |
| 19 | 0x776ee4 | 0x776ee8 | 1 | 2 |
| 20 | 0x776eec | 0x776f08 | 1 | 2 |
| 21 | 0x776f0c | 0x776f20 | 1 | 2 |
| 22 | 0x776f38 | 0x776f7c | 1 | 0 |
| 23 | 0x776f24 | 0x776f34 | 5 | 2 |
| 24 | 0x776f38 | 0x776f50 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x776d28\n0x776d53"]
    BB1["Block 1\n0x776d54\n0x776d5b"]
    BB2["Block 2\n0x776d5c\n0x776d63"]
    BB3["Block 3\n0x776d64\n0x776d6f"]
    BB4["Block 4\n0x776d70\n0x776da7"]
    BB5["Block 5\n0x776da8\n0x776df7"]
    BB6["Block 6\n0x776df8\n0x776e03"]
    BB7["Block 7\n0x776e04\n0x776e23"]
    BB8["Block 8\n0x776e24\n0x776e2f"]
    BB9["Block 9\n0x776e30\n0x776e33"]
    BB10["Block 10\n0x776e34\n0x776e67"]
    BB11["Block 11\n0x776e68\n0x776ea7"]
    BB12["Block 12\n0x776ea8\n0x776eb3"]
    BB13["Block 13\n0x776eb4\n0x776ec3"]
    BB14["Block 14\n0x776ec4\n0x776ee3"]
    BB15["Block 15\n0x776ee4\n0x776eeb"]
    BB16["Block 16\n0x776eec\n0x776f0b"]
    BB17["Block 17\n0x776f0c\n0x776f23"]
    BB18["Block 18\n0x776f24\n0x776f37"]
    BB19["Block 19\n0x776f38\n0x776f53"]
    BB20["Block 20\n0x776f54\n0x776f7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x776d28 | 0x776d53 | 11 |
| 1 | 0x776d54 | 0x776d5b | 2 |
| 2 | 0x776d5c | 0x776d63 | 2 |
| 3 | 0x776d64 | 0x776d6f | 3 |
| 4 | 0x776d70 | 0x776da7 | 14 |
| 5 | 0x776da8 | 0x776df7 | 20 |
| 6 | 0x776df8 | 0x776e03 | 3 |
| 7 | 0x776e04 | 0x776e23 | 8 |
| 8 | 0x776e24 | 0x776e2f | 3 |
| 9 | 0x776e30 | 0x776e33 | 1 |
| 10 | 0x776e34 | 0x776e67 | 13 |
| 11 | 0x776e68 | 0x776ea7 | 16 |
| 12 | 0x776ea8 | 0x776eb3 | 3 |
| 13 | 0x776eb4 | 0x776ec3 | 4 |
| 14 | 0x776ec4 | 0x776ee3 | 8 |
| 15 | 0x776ee4 | 0x776eeb | 2 |
| 16 | 0x776eec | 0x776f0b | 8 |
| 17 | 0x776f0c | 0x776f23 | 6 |
| 18 | 0x776f24 | 0x776f37 | 5 |
| 19 | 0x776f38 | 0x776f53 | 7 |
| 20 | 0x776f54 | 0x776f7f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 17 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    TowTruckControl["TowTruckControl"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> TowTruckControl
    IsPlayer_callee["IsPlayer"]
    TowTruckControl -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    TowTruckControl -->|"call"| GetPadFromPlayer_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    TowTruckControl -->|"call"| GetCarGunUpDown_callee
    None_callee[""]
    TowTruckControl -->|"call"| None_callee
    None_callee[""]
    TowTruckControl -->|"call"| None_callee
    None_callee[""]
    TowTruckControl -->|"call"| None_callee
    None_callee[""]
    TowTruckControl --->|"indirect"| None_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    TowTruckControl -->|"call"| FindObjectsInRange_callee
    None_callee[""]
    TowTruckControl --->|"indirect"| None_callee
    None_callee[""]
    TowTruckControl --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x776d5c` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x776d68` | No | Yes | GetPadFromPlayer |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x776d8c` | No | Yes | GetCarGunUpDown |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x776de8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x776dec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x776e14` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x776e60` | Yes | No |  |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x776e98` | No | Yes | FindObjectsInRange |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x776edc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x776f68` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8849d0` | — | — | INDIRECTION | No | Yes |
| `0x902c38` | — | — | DATA | No | Yes |
| `0x774c80` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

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
