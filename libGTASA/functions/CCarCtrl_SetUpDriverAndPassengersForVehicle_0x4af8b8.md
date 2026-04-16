# Function: `SetUpDriverAndPassengersForVehicle`

> **Qualified Name:** `CCarCtrl::SetUpDriverAndPassengersForVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af8b8` |
| **Signature** | `void SetUpDriverAndPassengersForVehicle(CVehicle * pNewVehicle, Int32 CarRating, Int32 MinPassengers, bool bMustBeMale, bool bCriminal, Int32 MaxPassengers)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x4af8b8` .. `0x4afa6f` |

## Function Metadata

**Comment:**

carctrl.cpp:1906
DWARF DIE: 4f0492
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4af8b8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SetUpDriverAndPassengersForVehicle(CVehicle * pNewVehicle, Int32 CarRating, Int32 MinPassengers, bool bMustBeMale, bool bCriminal, Int32 MaxPassengers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUpDriver @ 0x3228a0 | CVehicle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GiveObjectToPedToHold @ 0x31ffb0 | CPed
 * CALLEE: IsCarModel @ 0x32cae0 | CModelInfo
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: SetupPassenger @ 0x32dc50 | CVehicle
 * CALLEE: UpdateStatEnteringVehicle @ 0x327ad0 | CPed
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:1906
   DWARF DIE: 4f0492
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SetUpDriverAndPassengersForVehicle
               (CVehicle *pNewVehicle,Int32 CarRating,Int32 MinPassengers,bool bMustBeMale,
               bool bCriminal,Int32 MaxPassengers)

{
  Bool8 BVar1;
  uint uVar2;
  int iVar3;
  int32 iVar4;
  uint uVar5;
  CPed *this;
  uint uVar6;
  
                    /* Unresolved local var: int nPassengers@[???]
                       Unresolved local var: int nMaxPassengers@[???]
                       Unresolved local var: int iRandom@[???]
                       Unresolved local var: int iModelID@[???]
                       Unresolved local var: int k@[???] */
  CVehicle::SetUpDriver(pNewVehicle,CarRating,bMustBeMale,bCriminal);
  if ((CarRating - 0xeU < 10) && (uVar2 = rand(), (uVar2 & 1) != 0)) {
    CPed::GiveObjectToPedToHold(pNewVehicle->pDriver,(uint)MI_GANG_SMOKE,'\x01');
  }
  uVar6 = MinPassengers;
  uVar2 = (uint)pNewVehicle->m_nMaxPassengers;
  if (MaxPassengers <= (int)(uint)pNewVehicle->m_nMaxPassengers) {
    uVar2 = MaxPassengers;
  }
  for (; MinPassengers < (int)uVar2; MinPassengers = MinPassengers + 1) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float f@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max) */
    iVar3 = rand();
    uVar6 = uVar6 + ((float)iVar3 * 4.656613e-10 + 0.0 < 0.125);
  }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  iVar3 = (int)(pNewVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  BVar1 = CModelInfo::IsCarModel(iVar3);
  uVar2 = uVar6;
  if (BVar1 != '\0') {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int iVanAnimBlockIndex@[???]
                       Unresolved local var: u_native iAnimBlockIndex@[???]
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???] */
    iVar4 = CAnimManager::GetAnimationBlockIndex("van");
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    uVar5 = (*CModelInfo::ms_modelInfoPtrs[iVar3]->_vptr_CBaseModelInfo[0xf])
                      (CModelInfo::ms_modelInfoPtrs[iVar3]);
    if (0 < (int)uVar6) {
      uVar2 = 1;
    }
    if ((ulong)uVar5 != (long)iVar4) {
      uVar2 = uVar6;
    }
  }
  if (0 < (int)uVar2) {
    uVar6 = 0;
    do {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPed * pNewPassenger@[???] */
      this = CVehicle::SetupPassenger(pNewVehicle,uVar6,CarRating,bMustBeMale,bCriminal);
      if (((this != (CPed *)0x0) && (CPed::UpdateStatEnteringVehicle(this), CarRating - 0xeU < 10))
         && (uVar5 = rand(), (uVar5 & 1) != 0)) {
        CPed::GiveObjectToPedToHold(this,(uint)MI_GANG_SMOKE,'\x01');
      }
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4af8fc` | **CALL** | `` | `(ram, 0x3228a0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x4af8fc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4af900` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xe, 4)` | Integer subtraction |
| 3 | `0x4af908` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 4 | `0x4af908` | **CBRANCH** | `` | `(ram, 0x4af92c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4af90c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6 | `0x4af90c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4af910` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x4af910` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x4af910` | **CBRANCH** | `` | `(ram, 0x4af92c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4af918` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4af918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4af928` | **CALL** | `` | `(ram, 0x31ffb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 13 | `0x4af928` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0x9862ee, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4af928` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4af92c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x4af92c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4af92c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4af930` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4af934` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4028, 4), (unique, 0x1000014a, 4)` | Signed integer less-than-or-equal (<=) |
| 20 | `0x4af934` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4af934` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4af934` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 23 | `0x4af934` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 24 | `0x4af934` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 25 | `0x4af934` | **CAST** | `(unique, 0x1000014a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 26 | `0x4af93c` | **INT_SLESS** | `(unique, 0x100000ff, 1)` | `(unique, 0x10000100, 4), (unique, 0x1000014e, 4)` | Signed integer less-than (<) |
| 27 | `0x4af93c` | **CBRANCH** | `` | `(ram, 0x4af97c, 1), (unique, 0x100000ff, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4af93c` | **MULTIEQUAL** | `(unique, 0x10000100, 4)` | `(unique, 0x22f00, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4af93c` | **MULTIEQUAL** | `(unique, 0x10000104, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x10000136...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4af93c` | **MULTIEQUAL** | `(unique, 0x10000108, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4af93c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x10000146...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4af93c` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 33 | `0x4af954` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x4af954` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(unique, 0x10000108, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4af958` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 36 | `0x4af95c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 37 | `0x4af95c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 38 | `0x4af960` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point less-than |
| 39 | `0x4af964` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000100, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x4af970` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000104, 4), (register, 0x4040, 4)` | Integer addition |
| 41 | `0x4af970` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4af974` | **COPY** | `(unique, 0x10000132, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 43 | `0x4af974` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 44 | `0x4af980` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x4af980` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4af980` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4af980` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4af980` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4af988` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000152, 4), (unique, 0x10000156, 4)` | Signed integer less-than-or-equal (<=) |
| 50 | `0x4af988` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4af988` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4af988` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000104, 4)` | Direct copy/assignment of a value |
| 53 | `0x4af988` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 54 | `0x4af988` | **CAST** | `(unique, 0x10000152, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 55 | `0x4af988` | **CAST** | `(unique, 0x10000156, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| 56 | `0x4af990` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cae0, 8), (register, 0x40b8, 4)` | Direct function call |
| 57 | `0x4af990` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(unique, 0x10000108, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4af998` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x4af998` | **CBRANCH** | `` | `(ram, 0x4af9dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4af998` | **COPY** | `(unique, 0x10000126, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 61 | `0x4af9a4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x4af9a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100000ae, 8)` | Direct function call |
| 63 | `0x4af9a8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4af9a8` | **COPY** | `(unique, 0x100000ae, 8)` | `(const, 0x85893b, 8)` | Direct copy/assignment of a value |
| 65 | `0x4af9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x4af9b4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4af9b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b6, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4af9bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 69 | `0x4af9bc` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4af9c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x4af9c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4af9c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x4af9c8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4af9c8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4af9d0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 4), (unique, 0x1000015a, 4)` | Signed integer less-than (<) |
| 76 | `0x4af9d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4af9d0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 78 | `0x4af9d0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000126, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4af9d0` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 80 | `0x4af9d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x4af9d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0xb700, 8)` | Integer inequality comparison (!=) |
| 82 | `0x4af9d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4af9d8` | **COPY** | `(unique, 0x1000012a, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 84 | `0x4af9d8` | **COPY** | `(unique, 0x1000012e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 85 | `0x4af9dc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4), (unique, 0x1000012e...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4af9dc` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4af9e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000015e, 4)` | Signed integer less-than (<) |
| 88 | `0x4af9e0` | **CBRANCH** | `` | `(ram, 0x4afa4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4af9e0` | **CAST** | `(unique, 0x1000015e, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 90 | `0x4af9ec` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x4af9f8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4af9f8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4afa0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dc50, 8), (register, 0x4000, 8), (register, 0x40b8, 4), (re...` | Direct function call |
| 94 | `0x4afa0c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4afa14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x4afa14` | **CBRANCH** | `` | `(ram, 0x4afa40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4afa1c` | **CALL** | `` | `(ram, 0x327ad0, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x4afa1c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4afa24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 100 | `0x4afa24` | **CBRANCH** | `` | `(ram, 0x4afa40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4afa28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 102 | `0x4afa28` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4afa2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 104 | `0x4afa2c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x4afa2c` | **CBRANCH** | `` | `(ram, 0x4afa40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4afa3c` | **CALL** | `` | `(ram, 0x31ffb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 107 | `0x4afa3c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0x9862ee, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x4afa3c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4afa40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 110 | `0x4afa40` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4afa44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 112 | `0x4afa48` | **CBRANCH** | `` | `(ram, 0x4af9f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4afa4c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4afa6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x4afa6c` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 139 | 140 | 1 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 189 | 219 | 30 |
| iVar4 | (register, 0x4000, 4) | ? | — | 221 | 255 | 34 |
| BVar1 | (register, 0x4000, 1) | ? | — | 206 | 209 | 3 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1623 | 1638 | 15 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 516 | 1628 | 1112 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 253 | 516 | 263 |
| uVar2 | (unique, 0x10000126, 4) | ? | — | 516 | 1627 | 1111 |
| uVar2 | (unique, 0x1000012a, 4) | ? | — | 1300 | 1628 | 328 |
| uVar2 | (unique, 0x1000012e, 4) | ? | — | 1300 | 1629 | 329 |
| uVar2 | (unique, 0x1000013e, 4) | ? | — | 1623 | 1633 | 10 |
| uVar2 | (unique, 0x10000142, 4) | ? | — | 1623 | 1634 | 11 |
| uVar2 | (unique, 0x10000146, 4) | ? | — | 1623 | 1635 | 12 |
| uVar2 | (register, 0x4000, 4) | ? | — | 73 | 75 | 2 |
| uVar2 | (register, 0x40d0, 4) | ? | — | 343 | 1641 | 1298 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 335 | 1311 | 976 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 514 | 1640 | 1126 |
| uVar6 | (unique, 0x10000104, 4) | ? | — | 180 | 1639 | 1459 |
| uVar6 | (unique, 0x1000011a, 4) | ? | — | 514 | 1624 | 1110 |
| uVar6 | (unique, 0x1000011e, 4) | ? | — | 514 | 1625 | 1111 |
| uVar6 | (unique, 0x10000132, 4) | ? | — | 1619 | 1630 | 11 |
| uVar6 | (unique, 0x10000136, 4) | ? | — | 1619 | 1631 | 12 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 298 | 1311 | 1013 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 1310 | 1311 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 238 | 715 | 477 |
| uVar5 | (register, 0x4000, 4) | ? | — | 319 | 321 | 2 |
| this | (register, 0x4000, 8) | ? | — | 298 | 331 | 33 |
| pNewVehicle | (register, 0x4000, 8) | ? | — | 56 | 1610 | 1554 |
| MinPassengers | (unique, 0x22f00, 4) | ? | — | 162 | 1618 | 1456 |
| MinPassengers | (unique, 0x10000100, 4) | ? | — | 117 | 1618 | 1501 |
| MinPassengers | (register, 0x4010, 4) | ? | — | 1618 | 1631 | 13 |
| CarRating | (register, 0x4008, 4) | ? | — | 56 | 298 | 242 |
| bCriminal | (register, 0x4020, 1) | ? | — | 56 | 298 | 242 |
| bMustBeMale | (register, 0x4018, 1) | ? | — | 56 | 298 | 242 |
| MaxPassengers | (register, 0x4028, 4) | ? | — | 102 | 1635 | 1533 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNewVehicle | CVehicle * | 1 |
| MinPassengers | typedef Int32 sdword | 3 |
| CarRating | typedef Int32 sdword | 1 |
| bCriminal | bool | 1 |
| bMustBeMale | bool | 1 |
| MaxPassengers | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x4af93c | CAST@0x4af93c, COPY@0x4af974, CAST@0x4af988, COPY@0x4af988 |
| uVar2 | (unique, 0x3c500, 4) | 0x4af9d0 | COPY@0x4af9d8 |
| uVar2 | (register, 0x40d0, 4) | 0x4af9dc | CAST@0x4af9e0, INT_NOTEQUAL@0x4afa44 |
| uVar6 | (unique, 0x3b200, 4) | 0x4af988 | COPY@0x4af998, CAST@0x4af9d0, COPY@0x4af9d8 |
| uVar6 | (unique, 0x10000104, 4) | 0x4af93c | INT_ADD@0x4af970, CAST@0x4af988, COPY@0x4af988 |
| uVar6 | (register, 0x40b8, 4) | 0x4af9f8 | CALL@0x4afa0c, INT_ADD@0x4afa40 |
| MinPassengers | (unique, 0x10000100, 4) | 0x4af93c | INT_SLESS@0x4af93c, INT_ADD@0x4af964 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 91

## Decompiler AST

Nodes: 255 | Edges: 254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4af8b8 | — |
| block_1 | BlockNode | B1 | 0x4af90c | — |
| block_2 | BlockNode | B2 | 0x4af914 | — |
| block_3 | BlockNode | B3 | 0x4af92c | — |
| block_4 | BlockNode | B4 | 0x4af934 | — |
| block_5 | BlockNode | B5 | 0x4af93c | — |
| block_6 | BlockNode | B6 | 0x4af954 | — |
| block_7 | BlockNode | B7 | 0x4af980 | — |
| block_8 | BlockNode | B8 | 0x4af988 | — |
| block_9 | BlockNode | B9 | 0x4af988 | — |
| block_10 | BlockNode | B10 | 0x4af99c | — |
| block_11 | BlockNode | B11 | 0x4af9d0 | — |
| block_12 | BlockNode | B12 | 0x4af9d0 | — |
| block_13 | BlockNode | B13 | 0x4af9d8 | — |
| block_14 | BlockNode | B14 | 0x4af9dc | — |
| block_15 | BlockNode | B15 | 0x4af9e4 | — |
| block_16 | BlockNode | B16 | 0x4af9f8 | — |
| block_17 | BlockNode | B17 | 0x4afa18 | — |
| block_18 | BlockNode | B18 | 0x4afa28 | — |
| block_19 | BlockNode | B19 | 0x4afa30 | — |
| block_20 | BlockNode | B20 | 0x4afa40 | — |
| block_21 | BlockNode | B21 | 0x4afa4c | — |
| stmt_0 | StmtNode | call | 0x4af8fc | 0 |
| expr_1 | ExprNode | None (ram, 0x3228a0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | assignment | 0x4af8fc | 1 |
| expr_3 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x38, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4af900 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4af908 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4af908 | 4 |
| expr_9 | ExprNode | None (ram, 0x4af92c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4af90c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4af90c | 6 |
| expr_13 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x49, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4af910 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4af910 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4af910 | 9 |
| expr_19 | ExprNode | None (ram, 0x4af92c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4af918 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4af918 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4af928 | 12 |
| expr_25 | ExprNode | None (ram, 0x31ffb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_26 | StmtNode | assignment | 0x4af928 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 4) (ram, 0x9862ee, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4af928 | 14 |
| expr_29 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x59, 4) | — | — |
| stmt_30 | StmtNode | load | 0x4af92c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4af92c | 16 |
| expr_33 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4af92c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4af930 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4af934 | 19 |
| expr_39 | ExprNode | (unique, 0x3d00, 1) (register, 0x4028, 4), (unique, 0x1000014a, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4af934 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4af934 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4af934 | 22 |
| expr_45 | ExprNode | (unique, 0x10000136, 4) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4af934 | 23 |
| expr_47 | ExprNode | (unique, 0x10000142, 4) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4af934 | 24 |
| expr_49 | ExprNode | (unique, 0x10000146, 4) (register, 0x4028, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4af934 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014a, 4) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4af93c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x10000100, 4), (unique, 0x1000014e, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4af93c | 27 |
| expr_55 | ExprNode | None (ram, 0x4af97c, 1), (unique, 0x100000ff, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4af93c | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 4) (unique, 0x22f00, 4), (register, 0x4010, 4), (registe... | — | — |
| stmt_58 | StmtNode | assignment | 0x4af93c | 29 |
| expr_59 | ExprNode | (unique, 0x10000104, 4) (unique, 0x10000132, 4), (unique, 0x10000136, 4), (un... | — | — |
| stmt_60 | StmtNode | assignment | 0x4af93c | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862e... | — | — |
| stmt_62 | StmtNode | assignment | 0x4af93c | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4), (uniqu... | — | — |
| stmt_64 | StmtNode | assignment | 0x4af93c | 32 |
| expr_65 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | call | 0x4af954 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4af954 | 34 |
| expr_69 | ExprNode | (ram, 0x9862ee, 2) (unique, 0x10000108, 2), (const, 0x8b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4af958 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4af95c | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4af95c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4af960 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4af964 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000100, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4af970 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000104, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4af970 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4af974 | 42 |
| expr_85 | ExprNode | (unique, 0x10000132, 4) (unique, 0x23d00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4af974 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | load | 0x4af980 | 44 |
| expr_89 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4af980 | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4af980 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4af980 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4af980 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e7, 8), (const, 0x32, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4af988 | 49 |
| expr_99 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000152, 4), (unique, 0x10000156, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4af988 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4af988 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4af988 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011a, 4) (unique, 0x10000104, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4af988 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4af988 | 54 |
| expr_109 | ExprNode | (unique, 0x10000152, 4) (unique, 0x3b200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4af988 | 55 |
| expr_111 | ExprNode | (unique, 0x10000156, 4) (unique, 0x10000104, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4af990 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x32cae0, 8), (register, 0x40b8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4af990 | 57 |
| expr_115 | ExprNode | (ram, 0x9862ee, 2) (unique, 0x10000108, 2), (const, 0xce, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4af998 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x4af998 | 59 |
| expr_119 | ExprNode | None (ram, 0x4af9dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4af998 | 60 |
| expr_121 | ExprNode | (unique, 0x10000126, 4) (unique, 0x3b200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4af9a4 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4af9a8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4af9a8 | 63 |
| expr_127 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xdd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4af9a8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000ae, 8) (const, 0x85893b, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4af9b4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4af9b4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4af9b4 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b6, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | load | 0x4af9bc | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4af9bc | 69 |
| expr_139 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4af9c4 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4af9c4 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x4af9c8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4af9c8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4af9c8 | 74 |
| expr_149 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xee, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4af9d0 | 75 |
| expr_151 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 4), (unique, 0x1000015a, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4af9d0 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4af9d0 | 77 |
| expr_155 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4af9d0 | 78 |
| expr_157 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000126, 4), (unique, 0x3c500, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4af9d0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4af9d4 | 80 |
| expr_161 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4af9d4 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0xb700, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4af9d8 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4af9d8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x3c500, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4af9d8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4af9dc | 85 |
| expr_171 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000126, 4), (unique, 0x1000012a, 4), (uniq... | — | — |
| stmt_172 | StmtNode | assignment | 0x4af9dc | 86 |
| expr_173 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x4af9e0 | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000015e, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4af9e0 | 88 |
| expr_177 | ExprNode | None (ram, 0x4afa4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4af9e0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015e, 4) (register, 0x40d0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4af9ec | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4af9f8 | 91 |
| expr_183 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4af9f8 | 92 |
| expr_185 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_186 | StmtNode | call | 0x4afa0c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32dc50, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x4afa0c | 94 |
| expr_189 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x12a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4afa14 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x4afa14 | 96 |
| expr_193 | ExprNode | None (ram, 0x4afa40, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | call | 0x4afa1c | 97 |
| expr_195 | ExprNode | None (ram, 0x327ad0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4afa1c | 98 |
| expr_197 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x130, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4afa24 | 99 |
| expr_199 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4afa24 | 100 |
| expr_201 | ExprNode | None (ram, 0x4afa40, 1), (unique, 0x1d00, 1) | — | — |
| stmt_202 | StmtNode | call | 0x4afa28 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4afa28 | 102 |
| expr_205 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x13f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4afa2c | 103 |
| expr_207 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4afa2c | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4afa2c | 105 |
| expr_211 | ExprNode | None (ram, 0x4afa40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | call | 0x4afa3c | 106 |
| expr_213 | ExprNode | None (ram, 0x31ffb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_214 | StmtNode | assignment | 0x4afa3c | 107 |
| expr_215 | ExprNode | (register, 0x4008, 4) (ram, 0x9862ee, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x4afa3c | 108 |
| expr_217 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x14b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4afa40 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4afa40 | 110 |
| expr_221 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)... | — | — |
| stmt_222 | StmtNode | assignment | 0x4afa44 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x4afa48 | 112 |
| expr_225 | ExprNode | None (ram, 0x4af9f8, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4afa4c | 113 |
| expr_227 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_228 | StmtNode | return | 0x4afa6c | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4afa6c | 115 |
| expr_231 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4af8fc | (ram, 0x3228a0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x3228a0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x4af8fc | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x38, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x38, 4) | inferred |
| 2 | 0x4af900 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0xe, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xe, 4) | exact |
| 3 | 0x4af908 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 4 | 0x4af908 | if ((unique, 0x1d00, 1)) goto (ram, 0x4af92c, 1) |  | (ram, 0x4af92c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x4af90c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 6 | 0x4af90c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x49, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x49, 4) | inferred |
| 7 | 0x4af910 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x4af910 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4af910 | if ((unique, 0x30c00, 1)) goto (ram, 0x4af92c, 1) |  | (ram, 0x4af92c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x4af918 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4af918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 12 | 0x4af928 | (ram, 0x31ffb0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x31ffb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 13 | 0x4af928 | (register, 0x4008, 4) = int_zext((ram, 0x9862ee, 2)) | (register, 0x4008, 4) | (ram, 0x9862ee, 2) | inferred |
| 14 | 0x4af928 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x59, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x59, 4) | inferred |
| 15 | 0x4af92c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x4af92c | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 17 | 0x4af92c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 18 | 0x4af930 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x4af934 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4028, 4), (unique, 0x1000014a, 4)) | (unique, 0x3d00, 1) | (register, 0x4028, 4), (unique, 0x1000014a, 4) | inferred |
| 20 | 0x4af934 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 21 | 0x4af934 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x4af934 | (unique, 0x10000136, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000136, 4) | (register, 0x4010, 4) | inferred |
| 23 | 0x4af934 | (unique, 0x10000142, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000142, 4) | (register, 0x4040, 4) | inferred |
| 24 | 0x4af934 | (unique, 0x10000146, 4) = copy((register, 0x4028, 4)) | (unique, 0x10000146, 4) | (register, 0x4028, 4) | inferred |
| 25 | 0x4af934 | (unique, 0x1000014a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000014a, 4) | (register, 0x4040, 4) | inferred |
| 26 | 0x4af93c | (unique, 0x100000ff, 1) = int_sless((unique, 0x10000100, 4), (unique, 0x1000014e, 4)) | (unique, 0x100000ff, 1) | (unique, 0x10000100, 4), (unique, 0x1000014e, 4) | inferred |
| 27 | 0x4af93c | if ((unique, 0x100000ff, 1)) goto (ram, 0x4af97c, 1) |  | (ram, 0x4af97c, 1), (unique, 0x100000ff, 1) | inferred |
| 28 | 0x4af93c | (unique, 0x10000100, 4) = phi((unique, 0x22f00, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (unique, 0x10000100, 4) | (unique, 0x22f00, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 29 | 0x4af93c | (unique, 0x10000104, 4) = phi((unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x10000136, 4)) | (unique, 0x10000104, 4) | (unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x100001... | inferred |
| 30 | 0x4af93c | (unique, 0x10000108, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (unique, 0x10000108, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 31 | 0x4af93c | (unique, 0x3b200, 4) = phi((unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x10000146, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x100001... | inferred |
| 32 | 0x4af93c | (unique, 0x1000014e, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000014e, 4) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x4af954 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x4af954 | (ram, 0x9862ee, 2) = indirect((unique, 0x10000108, 2), (const, 0x8b, 4)) | (ram, 0x9862ee, 2) | (unique, 0x10000108, 2), (const, 0x8b, 4) | inferred |
| 35 | 0x4af958 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x4af95c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 37 | 0x4af95c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 38 | 0x4af960 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 39 | 0x4af964 | (unique, 0x22f00, 4) = (unique, 0x10000100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000100, 4), (const, 0x1, 4) | exact |
| 40 | 0x4af970 | (unique, 0x23d00, 4) = (unique, 0x10000104, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x10000104, 4), (register, 0x4040, 4) | exact |
| 41 | 0x4af970 | (register, 0x4040, 4) = int_zext((register, 0x100, 1)) | (register, 0x4040, 4) | (register, 0x100, 1) | inferred |
| 42 | 0x4af974 | (unique, 0x10000132, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000132, 4) | (unique, 0x23d00, 4) | inferred |
| 43 | 0x4af974 | (unique, 0x1000013e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000013e, 4) | (unique, 0x3b200, 4) | inferred |
| 44 | 0x4af980 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x4af980 | (register, 0x40b8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b8, 4) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x4af980 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4af980 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4af980 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e7, 8), (const, 0x32, 8) | inferred |
| 49 | 0x4af988 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000152, 4), (unique, 0x10000156, 4)) | (unique, 0x3d00, 1) | (unique, 0x10000152, 4), (unique, 0x10000156, 4) | inferred |
| 50 | 0x4af988 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 51 | 0x4af988 | (unique, 0x3b200, 4) = phi((unique, 0x1000011a, 4), (unique, 0x1000011e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | inferred |
| 52 | 0x4af988 | (unique, 0x1000011a, 4) = copy((unique, 0x10000104, 4)) | (unique, 0x1000011a, 4) | (unique, 0x10000104, 4) | inferred |
| 53 | 0x4af988 | (unique, 0x1000011e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000011e, 4) | (unique, 0x3b200, 4) | inferred |
| 54 | 0x4af988 | (unique, 0x10000152, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000152, 4) | (unique, 0x3b200, 4) | inferred |
| 55 | 0x4af988 | (unique, 0x10000156, 4) = cast((unique, 0x10000104, 4)) | (unique, 0x10000156, 4) | (unique, 0x10000104, 4) | inferred |
| 56 | 0x4af990 | (register, 0x4000, 1) = (ram, 0x32cae0, 8)((register, 0x40b8, 4)) | (register, 0x4000, 1) | (ram, 0x32cae0, 8), (register, 0x40b8, 4) | inferred |
| 57 | 0x4af990 | (ram, 0x9862ee, 2) = indirect((unique, 0x10000108, 2), (const, 0xce, 4)) | (ram, 0x9862ee, 2) | (unique, 0x10000108, 2), (const, 0xce, 4) | inferred |
| 58 | 0x4af998 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 59 | 0x4af998 | if ((unique, 0x31500, 1)) goto (ram, 0x4af9dc, 1) |  | (ram, 0x4af9dc, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x4af998 | (unique, 0x10000126, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000126, 4) | (unique, 0x3b200, 4) | inferred |
| 61 | 0x4af9a4 | (register, 0x40b8, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x40b8, 8) | (register, 0x40b8, 4) | inferred |
| 62 | 0x4af9a8 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100000ae, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100000ae, 8) | inferred |
| 63 | 0x4af9a8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xdd, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xdd, 4) | inferred |
| 64 | 0x4af9a8 | (unique, 0x100000ae, 8) = copy((const, 0x85893b, 8)) | (unique, 0x100000ae, 8) | (const, 0x85893b, 8) | inferred |
| 65 | 0x4af9b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x4af9b4 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 67 | 0x4af9b4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b6, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4af9bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 69 | 0x4af9bc | (unique, 0x100000f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4af9c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x4af9c4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4af9c8 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 73 | 0x4af9c8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 74 | 0x4af9c8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xee, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xee, 4) | inferred |
| 75 | 0x4af9d0 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 4), (unique, 0x1000015a, 4)) | (unique, 0x3d00, 1) | (const, 0x0, 4), (unique, 0x1000015a, 4) | inferred |
| 76 | 0x4af9d0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 77 | 0x4af9d0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 78 | 0x4af9d0 | (unique, 0x3c500, 4) = phi((unique, 0x10000126, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000126, 4), (unique, 0x3c500, 4) | inferred |
| 79 | 0x4af9d0 | (unique, 0x1000015a, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000015a, 4) | (unique, 0x3b200, 4) | inferred |
| 80 | 0x4af9d4 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 81 | 0x4af9d4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0xb700, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0xb700, 8) | inferred |
| 82 | 0x4af9d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4af9d8 | (unique, 0x1000012a, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000012a, 4) | (unique, 0x3c500, 4) | inferred |
| 84 | 0x4af9d8 | (unique, 0x1000012e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000012e, 4) | (unique, 0x3b200, 4) | inferred |
| 85 | 0x4af9dc | (register, 0x40d0, 4) = phi((unique, 0x10000126, 4), (unique, 0x1000012a, 4), (unique, 0x1000012e, 4)) | (register, 0x40d0, 4) | (unique, 0x10000126, 4), (unique, 0x1000012a, 4), (unique, 0x100001... | inferred |
| 86 | 0x4af9dc | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 87 | 0x4af9e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000015e, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000015e, 4) | inferred |
| 88 | 0x4af9e0 | if ((unique, 0x2400, 1)) goto (ram, 0x4afa4c, 1) |  | (ram, 0x4afa4c, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x4af9e0 | (unique, 0x1000015e, 4) = cast((register, 0x40d0, 4)) | (unique, 0x1000015e, 4) | (register, 0x40d0, 4) | inferred |
| 90 | 0x4af9ec | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x4af9f8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 92 | 0x4af9f8 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 93 | 0x4afa0c | (register, 0x4000, 8) = (ram, 0x32dc50, 8)((register, 0x4000, 8), (register, 0x40b8, 4), (register, 0x4008, 4), (register, 0x4018, 1), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x32dc50, 8), (register, 0x4000, 8), (register, 0x40b8, 4), (... | inferred |
| 94 | 0x4afa0c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x12a, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x12a, 4) | inferred |
| 95 | 0x4afa14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4afa14 | if ((unique, 0x31600, 1)) goto (ram, 0x4afa40, 1) |  | (ram, 0x4afa40, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x4afa1c | (ram, 0x327ad0, 8)((register, 0x4000, 8)) |  | (ram, 0x327ad0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x4afa1c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x130, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x130, 4) | inferred |
| 99 | 0x4afa24 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 100 | 0x4afa24 | if ((unique, 0x1d00, 1)) goto (ram, 0x4afa40, 1) |  | (ram, 0x4afa40, 1), (unique, 0x1d00, 1) | inferred |
| 101 | 0x4afa28 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 102 | 0x4afa28 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x13f, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x13f, 4) | inferred |
| 103 | 0x4afa2c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 104 | 0x4afa2c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x4afa2c | if ((unique, 0x30c00, 1)) goto (ram, 0x4afa40, 1) |  | (ram, 0x4afa40, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x4afa3c | (ram, 0x31ffb0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x31ffb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 107 | 0x4afa3c | (register, 0x4008, 4) = int_zext((ram, 0x9862ee, 2)) | (register, 0x4008, 4) | (ram, 0x9862ee, 2) | inferred |
| 108 | 0x4afa3c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x14b, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x14b, 4) | inferred |
| 109 | 0x4afa40 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 110 | 0x4afa40 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0... | inferred |
| 111 | 0x4afa44 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 112 | 0x4afa48 | if ((register, 0x108, 1)) goto (ram, 0x4af9f8, 1) |  | (ram, 0x4af9f8, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4afa4c | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 114 | 0x4afa6c | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x4afa6c | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4af8b8\n0x4af908"]
    BB1["Block 1\n0x4af90c\n0x4af910"]
    BB2["Block 2\n0x4af914\n0x4af928"]
    BB3["Block 3\n0x4af92c\n0x4af934"]
    BB4["Block 4\n0x4af934\n0x4af934"]
    BB5["Block 5\n0x4af93c\n0x4af93c"]
    BB6["Block 6\n0x4af954\n0x4af974"]
    BB7["Block 7\n0x4af980\n0x4af988"]
    BB8["Block 8\n0x4af988\n0x4af988"]
    BB9["Block 9\n0x4af988\n0x4af998"]
    BB10["Block 10\n0x4af99c\n0x4af9d0"]
    BB11["Block 11\n0x4af9d0\n0x4af9d0"]
    BB12["Block 12\n0x4af9d0\n0x4af9d8"]
    BB13["Block 13\n0x4af9d8\n0x4af9d8"]
    BB14["Block 14\n0x4af9dc\n0x4af9e0"]
    BB15["Block 15\n0x4af9e4\n0x4af9f4"]
    BB16["Block 16\n0x4af9f8\n0x4afa14"]
    BB17["Block 17\n0x4afa18\n0x4afa24"]
    BB18["Block 18\n0x4afa28\n0x4afa2c"]
    BB19["Block 19\n0x4afa30\n0x4afa3c"]
    BB20["Block 20\n0x4afa40\n0x4afa48"]
    BB21["Block 21\n0x4afa4c\n0x4afa6c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af8b8 | 0x4af908 | 0 | 2 |
| 1 | 0x4af90c | 0x4af910 | 1 | 2 |
| 2 | 0x4af914 | 0x4af928 | 1 | 1 |
| 3 | 0x4af92c | 0x4af934 | 3 | 2 |
| 4 | 0x4af934 | 0x4af934 | 1 | 1 |
| 5 | 0x4af93c | 0x4af93c | 3 | 2 |
| 6 | 0x4af954 | 0x4af974 | 1 | 1 |
| 7 | 0x4af980 | 0x4af988 | 1 | 2 |
| 8 | 0x4af988 | 0x4af988 | 1 | 1 |
| 9 | 0x4af988 | 0x4af998 | 2 | 2 |
| 10 | 0x4af99c | 0x4af9d0 | 1 | 2 |
| 11 | 0x4af9d0 | 0x4af9d0 | 1 | 1 |
| 12 | 0x4af9d0 | 0x4af9d8 | 2 | 2 |
| 13 | 0x4af9d8 | 0x4af9d8 | 1 | 1 |
| 14 | 0x4af9dc | 0x4af9e0 | 3 | 2 |
| 15 | 0x4af9e4 | 0x4af9f4 | 1 | 1 |
| 16 | 0x4af9f8 | 0x4afa14 | 2 | 2 |
| 17 | 0x4afa18 | 0x4afa24 | 1 | 2 |
| 18 | 0x4afa28 | 0x4afa2c | 1 | 2 |
| 19 | 0x4afa30 | 0x4afa3c | 1 | 1 |
| 20 | 0x4afa40 | 0x4afa48 | 4 | 2 |
| 21 | 0x4afa4c | 0x4afa6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4af8b8\n0x4af90b"]
    BB1["Block 1\n0x4af90c\n0x4af913"]
    BB2["Block 2\n0x4af914\n0x4af92b"]
    BB3["Block 3\n0x4af92c\n0x4af93f"]
    BB4["Block 4\n0x4af940\n0x4af953"]
    BB5["Block 5\n0x4af954\n0x4af977"]
    BB6["Block 6\n0x4af978\n0x4af97b"]
    BB7["Block 7\n0x4af97c\n0x4af97f"]
    BB8["Block 8\n0x4af980\n0x4af99b"]
    BB9["Block 9\n0x4af99c\n0x4af9db"]
    BB10["Block 10\n0x4af9dc\n0x4af9e3"]
    BB11["Block 11\n0x4af9e4\n0x4af9f7"]
    BB12["Block 12\n0x4af9f8\n0x4afa17"]
    BB13["Block 13\n0x4afa18\n0x4afa27"]
    BB14["Block 14\n0x4afa28\n0x4afa2f"]
    BB15["Block 15\n0x4afa30\n0x4afa3f"]
    BB16["Block 16\n0x4afa40\n0x4afa4b"]
    BB17["Block 17\n0x4afa4c\n0x4afa6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4af8b8 | 0x4af90b | 21 |
| 1 | 0x4af90c | 0x4af913 | 2 |
| 2 | 0x4af914 | 0x4af92b | 6 |
| 3 | 0x4af92c | 0x4af93f | 5 |
| 4 | 0x4af940 | 0x4af953 | 5 |
| 5 | 0x4af954 | 0x4af977 | 9 |
| 6 | 0x4af978 | 0x4af97b | 1 |
| 7 | 0x4af97c | 0x4af97f | 1 |
| 8 | 0x4af980 | 0x4af99b | 7 |
| 9 | 0x4af99c | 0x4af9db | 16 |
| 10 | 0x4af9dc | 0x4af9e3 | 2 |
| 11 | 0x4af9e4 | 0x4af9f7 | 5 |
| 12 | 0x4af9f8 | 0x4afa17 | 8 |
| 13 | 0x4afa18 | 0x4afa27 | 4 |
| 14 | 0x4afa28 | 0x4afa2f | 2 |
| 15 | 0x4afa30 | 0x4afa3f | 4 |
| 16 | 0x4afa40 | 0x4afa4b | 3 |
| 17 | 0x4afa4c | 0x4afa6f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 9 | 10 |
| 12 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 14 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNewVehicle | CVehicle * |
| parameter | MinPassengers | typedef Int32 sdword |
| parameter | CarRating | typedef Int32 sdword |
| parameter | bCriminal | bool |
| parameter | bMustBeMale | bool |
| parameter | MaxPassengers | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3228a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ffb0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32cae0, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32dc50, 8) |
| call_arg | callee: (ram, 0x327ad0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ffb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpDriverAndPassengersForVehicle["SetUpDriverAndPassengersForVehicle"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> SetUpDriverAndPassengersForVehicle
    SetUpDriverAndPassengersForVehicle_caller["SetUpDriverAndPassengersForVehicle"]
    SetUpDriverAndPassengersForVehicle_caller --> SetUpDriverAndPassengersForVehicle
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> SetUpDriverAndPassengersForVehicle
    CreateConvoy_caller["CreateConvoy"]
    CreateConvoy_caller --> SetUpDriverAndPassengersForVehicle
    SetUpDriver_callee["SetUpDriver"]
    SetUpDriverAndPassengersForVehicle -->|"call"| SetUpDriver_callee
    rand_callee["rand"]
    SetUpDriverAndPassengersForVehicle -->|"call"| rand_callee
    GiveObjectToPedToHold_callee["GiveObjectToPedToHold"]
    SetUpDriverAndPassengersForVehicle -->|"call"| GiveObjectToPedToHold_callee
    rand_callee["rand"]
    SetUpDriverAndPassengersForVehicle -->|"call"| rand_callee
    IsCarModel_callee["IsCarModel"]
    SetUpDriverAndPassengersForVehicle -->|"call"| IsCarModel_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    SetUpDriverAndPassengersForVehicle -->|"call"| GetAnimationBlockIndex_callee
    None_callee[""]
    SetUpDriverAndPassengersForVehicle --->|"indirect"| None_callee
    SetupPassenger_callee["SetupPassenger"]
    SetUpDriverAndPassengersForVehicle -->|"call"| SetupPassenger_callee
    UpdateStatEnteringVehicle_callee["UpdateStatEnteringVehicle"]
    SetUpDriverAndPassengersForVehicle -->|"call"| UpdateStatEnteringVehicle_callee
    rand_callee["rand"]
    SetUpDriverAndPassengersForVehicle -->|"call"| rand_callee
    GiveObjectToPedToHold_callee["GiveObjectToPedToHold"]
    SetUpDriverAndPassengersForVehicle -->|"call"| GiveObjectToPedToHold_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x329240` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUpDriver` | `CVehicle` | `0x3228a0` | `0x4af8fc` | No | Yes | SetUpDriver |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4af90c` | No | Yes | rand |
| `GiveObjectToPedToHold` | `CPed` | `0x31ffb0` | `0x4af928` | No | Yes | GiveObjectToPedToHold |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4af954` | No | Yes | rand |
| `IsCarModel` | `CModelInfo` | `0x32cae0` | `0x4af990` | No | Yes | IsCarModel |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x4af9a8` | No | Yes | GetAnimationBlockIndex |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4af9c8` | Yes | No |  |
| `SetupPassenger` | `CVehicle` | `0x32dc50` | `0x4afa0c` | No | Yes | SetupPassenger |
| `UpdateStatEnteringVehicle` | `CPed` | `0x327ad0` | `0x4afa1c` | No | Yes | UpdateStatEnteringVehicle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4afa28` | No | Yes | rand |
| `GiveObjectToPedToHold` | `CPed` | `0x31ffb0` | `0x4afa3c` | No | Yes | GiveObjectToPedToHold |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9459d0` | — | — | DATA | No | Yes |
| `0x32924c` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8712d0` | — | — | INDIRECTION | No | Yes |
| `0x8b2580` | — | — | DATA | No | Yes |
| `0x4ad848` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad89c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad9e8` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af2c0` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af7f0` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | WRITE | Yes | Yes |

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

