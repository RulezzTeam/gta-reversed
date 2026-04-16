# Function: `FillVehicleWithPeds`

> **Qualified Name:** `CVehicle::FillVehicleWithPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b57c4` |
| **Signature** | `void FillVehicleWithPeds(CVehicle * this, bool bBigPeds)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x7b57c4` .. `0x7b5937` |

## Function Metadata

**Comment:**

Vehicle.cpp:11088
DWARF DIE: 11d0a6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FillVehicleWithPeds(CVehicle * this, bool bBigPeds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b57c4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void FillVehicleWithPeds(CVehicle * this, bool bBigPeds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 * CALLEE: SetModel @ 0x3237a0 | CPedClothesDesc
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * CALLEE: AddPed @ 0x329540 | CPopulation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: ComputeTargetDoorToEnterAsPassenger @ 0x32fc30 | CCarEnterExit
 * CALLEE: SetPedInCarDirect @ 0x31b1c0 | CCarEnterExit
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: _func_int * * | _func_int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:11088
   DWARF DIE: 11d0a6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FillVehicleWithPeds(CVehicle * this, bool bBigPeds) */

void __thiscall CVehicle::FillVehicleWithPeds(CVehicle *this,bool bBigPeds)

{
  CSimpleTransform *vecPosition;
  CPlayerPed *pPlayer;
  int iVar1;
  CPed *pPed;
  _func_int **pp_Var2;
  bool bDriver;
  CMatrix *pCVar3;
  long lVar4;
  uint PedOcc;
  long lVar5;
  
                    /* Unresolved local var: CPlayerPed * pPlayer@[???]
                       Unresolved local var: int32 MI@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: bool bAddOne@[???]
                       Unresolved local var: CPed * pNewPed@[???] */
  pPlayer = CWorld::Players[0].pPed;
  if (bBigPeds) {
    CStats::SetStatValue(0x15,1000.0);
    CPedClothesDesc::SetModel(((pPlayer->super_CPed).m_pPlayerData)->m_pClothes,"afro",1);
    CClothes::RebuildPlayer(pPlayer,false);
    PedOcc = 0;
  }
  else {
    PedOcc = 0x5f;
  }
  lVar5 = 0xb4;
  do {
    iVar1 = (int)lVar5;
    if (((iVar1 != 0xb4) || ((CPlayerPed *)this->pDriver == (CPlayerPed *)0x0)) ||
       ((CPlayerPed *)this->pDriver != pPlayer)) {
      if (CStreaming::ms_aInfoForModel[PedOcc].m_status == '\x01') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar3 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        vecPosition = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar3 != (CMatrix *)0x0) {
          vecPosition = (CSimpleTransform *)&pCVar3->tx;
        }
        pPed = CPopulation::AddPed(PEDTYPE_CIVFEMALE,PedOcc,&vecPosition->m_translate,false);
        if (iVar1 == 0xb4) {
          if (this->pDriver != (CPed *)0x0) {
            (*(this->pDriver->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])()
            ;
          }
          bDriver = true;
          iVar1 = 0;
        }
        else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int door@[???] */
          pp_Var2 = (&(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)
                    [lVar5];
          if (pp_Var2 != (_func_int **)0x0) {
            (**(code **)(*pp_Var2 + 8))();
          }
          iVar1 = CCarEnterExit::ComputeTargetDoorToEnterAsPassenger(this,iVar1 + -0xb5);
          bDriver = false;
        }
        CCarEnterExit::SetPedInCarDirect(pPed,this,iVar1,bDriver);
      }
      else {
        CStreaming::RequestModel(PedOcc,8);
      }
    }
    lVar4 = lVar5 + -0xb4;
    lVar5 = lVar5 + 1;
  } while (lVar4 < (long)(ulong)this->m_nMaxPassengers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b57c4` | **COPY** | `(unique, 0x100001f2, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 1 | `0x7b57ec` | **CBRANCH** | `` | `(ram, 0x7b582c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7b57fc` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x15, 2), (const, 0x447a0000, 4)` | Direct function call |
| 3 | `0x7b57fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7b5800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7b5800` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b5800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b5810` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7b5810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b5814` | **CALL** | `` | `(ram, 0x3237a0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8), (...` | Direct function call |
| 10 | `0x7b5814` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7b5814` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x855648, 8)` | Direct copy/assignment of a value |
| 12 | `0x7b5820` | **CALL** | `` | `(ram, 0x32da60, 8), (unique, 0x100001f2, 8), (const, 0x0, 1)` | Direct function call |
| 13 | `0x7b5820` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7b5824` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7b5828` | **BRANCH** | `` | `(ram, 0x7b5830, 1)` | Unconditional jump to target address |
| 16 | `0x7b582c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x5f, 4)` | Direct copy/assignment of a value |
| 17 | `0x7b5830` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7b5830` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7b583c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7b583c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b583c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b583c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b5840` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0xb4, 8)` | Direct copy/assignment of a value |
| 24 | `0x7b5844` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x7b5848` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b5848` | **PTRADD** | `(unique, 0x10000132, 8)` | `(unique, 0x100000aa, 8), (unique, 0x83300, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7b5848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b584c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xb4, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7b584c` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x7b584c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7b584c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7b5850` | **CBRANCH** | `` | `(ram, 0x7b5864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7b5854` | **LOAD** | `(unique, 0x1000020a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7b5854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b5854` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 36 | `0x7b5858` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x7b5858` | **CBRANCH** | `` | `(ram, 0x7b5864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7b585c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100001f2, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7b5860` | **CBRANCH** | `` | `(ram, 0x7b590c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7b5864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x7b5868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 42 | `0x7b586c` | **CBRANCH** | `` | `(ram, 0x7b58c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7b5870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7b5870` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b5870` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b5870` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7b5870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b5880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7b5884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x7b5888` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7b5888` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001fa, 8), (unique, 0x10000202, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7b5888` | **COPY** | `(unique, 0x100001fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x7b5888` | **COPY** | `(unique, 0x10000202, 8)` | `(unique, 0x10000212, 8)` | Direct copy/assignment of a value |
| 54 | `0x7b5888` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x7b588c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (const, 0x5, 4), (register, 0x40a8, 4), (unique, ...` | Direct function call |
| 56 | `0x7b588c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7b588c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b5890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xb4, 4)` | Integer equality comparison (==) |
| 59 | `0x7b5898` | **CBRANCH** | `` | `(ram, 0x7b58d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7b589c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7b589c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b58a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x7b58a0` | **CBRANCH** | `` | `(ram, 0x7b58b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7b58a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 65 | `0x7b58a4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b58a4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7b58a4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b58a4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7b58a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x7b58a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7b58ac` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x7b58ac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7b58b0` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x7b58b0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7b58bc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x7b58c0` | **BRANCH** | `` | `(ram, 0x7b5908, 1)` | Unconditional jump to target address |
| 77 | `0x7b58cc` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x40a8, 4), (const, 0x8, 4)` | Direct function call |
| 78 | `0x7b58cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7b58d0` | **BRANCH** | `` | `(ram, 0x7b590c, 1)` | Unconditional jump to target address |
| 80 | `0x7b58d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x7b58d4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7b58d4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b58d4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b58d4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b58d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d2, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7b58d8` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x40d0, 4), (const, 0xffffff4b, 4)` | Integer addition |
| 87 | `0x7b58dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x7b58dc` | **CBRANCH** | `` | `(ram, 0x7b58ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7b58e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 90 | `0x7b58e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7b58e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 92 | `0x7b58e4` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 93 | `0x7b58e8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x7b58e8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7b58ec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7b58f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fc30, 8), (register, 0x4000, 8), (unique, 0x1000007d, 4)` | Direct function call |
| 97 | `0x7b58f4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7b5904` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x7b5908` | **CALL** | `` | `(ram, 0x31b1c0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 100 | `0x7b5908` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7b5908` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7b5908` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7b5908` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7b590c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x7b590c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x7b590c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7b590c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b5910` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffff4c, 8)` | Integer addition |
| 109 | `0x7b5914` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 110 | `0x7b591c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (unique, 0x1000022a, 8)` | Signed integer less-than (<) |
| 111 | `0x7b591c` | **CBRANCH** | `` | `(ram, 0x7b584c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7b591c` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 113 | `0x7b5934` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x7b5934` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bBigPeds | (register, 0x4008, 1) | ? | — | 47 | 47 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 173 | 205 | 32 |
| pp_Var2 | (register, 0x4000, 8) | ? | — | 265 | 270 | 5 |
| pPlayer | (unique, 0x100001f2, 8) | ? | — | 77 | 971 | 894 |
| this | (register, 0x4000, 8) | ? | — | 205 | 946 | 741 |
| iVar1 | (register, 0x4000, 4) | ? | — | 279 | 741 | 462 |
| iVar1 | (register, 0x4010, 4) | ? | — | 205 | 741 | 536 |
| iVar1 | (register, 0x4010, 4) | ? | — | 740 | 741 | 1 |
| iVar1 | (register, 0x40d0, 4) | ? | — | 109 | 643 | 534 |
| lVar4 | (register, 0x4048, 8) | ? | — | 209 | 226 | 17 |
| PedOcc | (register, 0x40a8, 4) | ? | — | 93 | 732 | 639 |
| PedOcc | (register, 0x40a8, 4) | ? | — | 731 | 732 | 1 |
| PedOcc | (register, 0x40a8, 4) | ? | — | 732 | 733 | 1 |
| bDriver | (register, 0x4018, 1) | ? | — | 205 | 912 | 707 |
| bDriver | (register, 0x4018, 1) | ? | — | 910 | 912 | 2 |
| bDriver | (register, 0x4018, 1) | ? | — | 911 | 912 | 1 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 146 | 941 | 795 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 213 | 647 | 434 |
| lVar5 | (register, 0x40d0, 8) | ? | — | 209 | 970 | 761 |
| lVar5 | (register, 0x40d0, 8) | ? | — | 92 | 647 | 555 |
| vecPosition | (unique, 0x3b500, 8) | ? | — | 366 | 976 | 610 |
| vecPosition | (unique, 0x100001fa, 8) | ? | — | 366 | 972 | 606 |
| vecPosition | (unique, 0x10000202, 8) | ? | — | 366 | 973 | 607 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBigPeds | bool | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4010, 4) | 0x7b5908 | CALL@0x7b5908 |
| PedOcc | (register, 0x40a8, 4) | 0x7b5830 | INT_ZEXT@0x7b5844, CALL@0x7b58cc, CALL@0x7b588c |
| bDriver | (register, 0x4018, 1) | 0x7b5908 | CALL@0x7b5908 |
| lVar5 | (register, 0x40d0, 8) | 0x7b584c | SUBPIECE@0x7b584c, PTRADD@0x7b58d4, INT_ADD@0x7b5910, INT_ADD@0x7b5914 |
| vecPosition | (unique, 0x3b500, 8) | 0x7b5888 | PTRSUB@0x7b588c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 62

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b57c4 | — |
| block_1 | BlockNode | B1 | 0x7b582c | — |
| block_2 | BlockNode | B2 | 0x7b57f0 | — |
| block_3 | BlockNode | B3 | 0x7b5830 | — |
| block_4 | BlockNode | B4 | 0x7b584c | — |
| block_5 | BlockNode | B5 | 0x7b5854 | — |
| block_6 | BlockNode | B6 | 0x7b585c | — |
| block_7 | BlockNode | B7 | 0x7b5864 | — |
| block_8 | BlockNode | B8 | 0x7b58c4 | — |
| block_9 | BlockNode | B9 | 0x7b5870 | — |
| block_10 | BlockNode | B10 | 0x7b5888 | — |
| block_11 | BlockNode | B11 | 0x7b5888 | — |
| block_12 | BlockNode | B12 | 0x7b58d4 | — |
| block_13 | BlockNode | B13 | 0x7b58e0 | — |
| block_14 | BlockNode | B14 | 0x7b58ec | — |
| block_15 | BlockNode | B15 | 0x7b589c | — |
| block_16 | BlockNode | B16 | 0x7b58a4 | — |
| block_17 | BlockNode | B17 | 0x7b58b0 | — |
| block_18 | BlockNode | B18 | 0x7b5908 | — |
| block_19 | BlockNode | B19 | 0x7b590c | — |
| block_20 | BlockNode | B20 | 0x7b5920 | — |
| stmt_0 | StmtNode | assignment | 0x7b57c4 | 0 |
| expr_1 | ExprNode | (unique, 0x100001f2, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7b57ec | 1 |
| expr_3 | ExprNode | None (ram, 0x7b582c, 1), (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7b57fc | 2 |
| expr_5 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x15, 2), (const, 0x447a0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b57fc | 3 |
| expr_7 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x39, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7b5800 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b5800 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b5800 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (const, 0x540, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7b5810 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b5810 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7b5814 | 9 |
| expr_19 | ExprNode | None (ram, 0x3237a0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x7b5814 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b5814 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a2, 8) (const, 0x855648, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7b5820 | 12 |
| expr_25 | ExprNode | None (ram, 0x32da60, 8), (unique, 0x100001f2, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b5820 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b5824 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7b5828 | 15 |
| expr_31 | ExprNode | None (ram, 0x7b5830, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b582c | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 4) (const, 0x5f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b5830 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b5830 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b583c | 19 |
| expr_39 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b583c | 20 |
| expr_41 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b583c | 21 |
| expr_43 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b583c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b5840 | 23 |
| expr_47 | ExprNode | (register, 0x40d0, 8) (const, 0xb4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b5844 | 24 |
| expr_49 | ExprNode | (unique, 0x83300, 8) (register, 0x40a8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b5848 | 25 |
| expr_51 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b5848 | 26 |
| expr_53 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000aa, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_54 | StmtNode | assignment | 0x7b5848 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b584c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0xb4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b584c | 29 |
| expr_59 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b584c | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b584c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7b5850 | 32 |
| expr_65 | ExprNode | None (ram, 0x7b5864, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7b5854 | 33 |
| expr_67 | ExprNode | (unique, 0x1000020a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b5854 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b5854 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b5858 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7b5858 | 37 |
| expr_75 | ExprNode | None (ram, 0x7b5864, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b585c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7b5860 | 39 |
| expr_79 | ExprNode | None (ram, 0x7b590c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7b5864 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b5868 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x7b586c | 42 |
| expr_85 | ExprNode | None (ram, 0x7b58c4, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7b5870 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b5870 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b5870 | 45 |
| expr_91 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b5870 | 46 |
| expr_93 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b5870 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b5880 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b5884 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7b5888 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b5888 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001fa, 8), (unique, 0x10000202, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b5888 | 52 |
| expr_105 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b5888 | 53 |
| expr_107 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000212, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b5888 | 54 |
| expr_109 | ExprNode | (unique, 0x10000212, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | call | 0x7b588c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x329540, 8), (const, 0x5, 4), (register, 0x40a8,... | — | — |
| stmt_112 | StmtNode | assignment | 0x7b588c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xad, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b588c | 57 |
| expr_115 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b5890 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0xb4, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7b5898 | 59 |
| expr_119 | ExprNode | None (ram, 0x7b58d4, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7b589c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b589c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b58a0 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7b58a0 | 63 |
| expr_127 | ExprNode | None (ram, 0x7b58b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7b58a4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b58a4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b58a4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b58a4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b58a4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7b58a8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b58a8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x7b58ac | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b58ac | 72 |
| expr_145 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xc5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b58b0 | 73 |
| expr_147 | ExprNode | (register, 0x4018, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b58b0 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b58bc | 75 |
| expr_151 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7b58c0 | 76 |
| expr_153 | ExprNode | None (ram, 0x7b5908, 1) | — | — |
| stmt_154 | StmtNode | call | 0x7b58cc | 77 |
| expr_155 | ExprNode | None (ram, 0x322000, 8), (register, 0x40a8, 4), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b58cc | 78 |
| expr_157 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x120, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7b58d0 | 79 |
| expr_159 | ExprNode | None (ram, 0x7b590c, 1) | — | — |
| stmt_160 | StmtNode | load | 0x7b58d4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b58d4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b58d4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b58d4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b58d4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b58d4 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d2, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x7b58d8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000007d, 4) (register, 0x40d0, 4), (const, 0xffffff4b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b58dc | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x7b58dc | 88 |
| expr_177 | ExprNode | None (ram, 0x7b58ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x7b58e0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b58e4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7b58e4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b58e4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000222, 8) (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | call | 0x7b58e8 | 93 |
| expr_187 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b58e8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x113, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b58ec | 95 |
| expr_191 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_192 | StmtNode | call | 0x7b58f4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x32fc30, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x7b58f4 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x117, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b5904 | 98 |
| expr_197 | ExprNode | (register, 0x4018, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | call | 0x7b5908 | 99 |
| expr_199 | ExprNode | None (ram, 0x31b1c0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_200 | StmtNode | assignment | 0x7b5908 | 100 |
| expr_201 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b5908 | 101 |
| expr_203 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b5908 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xcd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b5908 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7b590c | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b590c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b590c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b590c | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b5910 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (register, 0x40d0, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b5914 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b591c | 110 |
| expr_221 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (unique, 0x1000022a, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7b591c | 111 |
| expr_223 | ExprNode | None (ram, 0x7b584c, 1), (unique, 0x2400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b591c | 112 |
| expr_225 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | return | 0x7b5934 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b5934 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b57c4 | (unique, 0x100001f2, 8) = copy((ram, 0xcdc738, 8)) | (unique, 0x100001f2, 8) | (ram, 0xcdc738, 8) | inferred |
| 1 | 0x7b57ec | if ((register, 0x4008, 1)) goto (ram, 0x7b582c, 1) |  | (ram, 0x7b582c, 1), (register, 0x4008, 1) | inferred |
| 2 | 0x7b57fc | (ram, 0x3257a0, 8)((const, 0x15, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x15, 2), (const, 0x447a0000, 4) | inferred |
| 3 | 0x7b57fc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x39, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x39, 4) | inferred |
| 4 | 0x7b5800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7b5800 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b5800 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (const, 0x540, 8) | inferred |
| 7 | 0x7b5810 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7b5810 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7b5814 | (ram, 0x3237a0, 8)((register, 0x4000, 8), (unique, 0x100000a2, 8), (const, 0x1, 4)) |  | (ram, 0x3237a0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8),... | inferred |
| 10 | 0x7b5814 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x48, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x48, 4) | inferred |
| 11 | 0x7b5814 | (unique, 0x100000a2, 8) = copy((const, 0x855648, 8)) | (unique, 0x100000a2, 8) | (const, 0x855648, 8) | inferred |
| 12 | 0x7b5820 | (ram, 0x32da60, 8)((unique, 0x100001f2, 8), (const, 0x0, 1)) |  | (ram, 0x32da60, 8), (unique, 0x100001f2, 8), (const, 0x0, 1) | inferred |
| 13 | 0x7b5820 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4d, 4) | inferred |
| 14 | 0x7b5824 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x7b5828 | branch((ram, 0x7b5830, 1)) |  | (ram, 0x7b5830, 1) | inferred |
| 16 | 0x7b582c | (register, 0x40a8, 4) = copy((const, 0x5f, 4)) | (register, 0x40a8, 4) | (const, 0x5f, 4) | inferred |
| 17 | 0x7b5830 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 18 | 0x7b5830 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 19 | 0x7b583c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7b583c | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7b583c | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b583c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7b5840 | (register, 0x40d0, 8) = copy((const, 0xb4, 8)) | (register, 0x40d0, 8) | (const, 0xb4, 8) | inferred |
| 24 | 0x7b5844 | (unique, 0x83300, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0x83300, 8) | (register, 0x40a8, 4) | inferred |
| 25 | 0x7b5848 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 26 | 0x7b5848 | (unique, 0x10000132, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0x83300, 8), (const, 0x14, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000aa, 8), (unique, 0x83300, 8), (const, 0x14, 8) | inferred |
| 27 | 0x7b5848 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x10, 8) | inferred |
| 28 | 0x7b584c | (register, 0x108, 1) = int_notequal((register, 0x40d0, 4), (const, 0xb4, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0xb4, 4) | inferred |
| 29 | 0x7b584c | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 30 | 0x7b584c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x7b584c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 32 | 0x7b5850 | if ((register, 0x108, 1)) goto (ram, 0x7b5864, 1) |  | (ram, 0x7b5864, 1), (register, 0x108, 1) | inferred |
| 33 | 0x7b5854 | (unique, 0x1000020a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000020a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7b5854 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 35 | 0x7b5854 | (register, 0x4040, 8) = cast((unique, 0x1000020a, 8)) | (register, 0x4040, 8) | (unique, 0x1000020a, 8) | inferred |
| 36 | 0x7b5858 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7b5858 | if ((unique, 0x31600, 1)) goto (ram, 0x7b5864, 1) |  | (ram, 0x7b5864, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x7b585c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x100001f2, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100001f2, 8) | inferred |
| 39 | 0x7b5860 | if ((register, 0x108, 1)) goto (ram, 0x7b590c, 1) |  | (ram, 0x7b590c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7b5864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x7b5868 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x7b586c | if ((register, 0x108, 1)) goto (ram, 0x7b58c4, 1) |  | (ram, 0x7b58c4, 1), (register, 0x108, 1) | inferred |
| 43 | 0x7b5870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7b5870 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7b5870 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7b5870 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7b5870 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x18, 8) | inferred |
| 48 | 0x7b5880 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 49 | 0x7b5884 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7b5888 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7b5888 | (unique, 0x3b500, 8) = phi((unique, 0x100001fa, 8), (unique, 0x10000202, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001fa, 8), (unique, 0x10000202, 8) | inferred |
| 52 | 0x7b5888 | (unique, 0x100001fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001fa, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x7b5888 | (unique, 0x10000202, 8) = copy((unique, 0x10000212, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000212, 8) | inferred |
| 54 | 0x7b5888 | (unique, 0x10000212, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000212, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x7b588c | (register, 0x4000, 8) = (ram, 0x329540, 8)((const, 0x5, 4), (register, 0x40a8, 4), (unique, 0x1000021a, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x329540, 8), (const, 0x5, 4), (register, 0x40a8, 4), (unique... | inferred |
| 56 | 0x7b588c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xad, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xad, 4) | inferred |
| 57 | 0x7b588c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000021a, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 58 | 0x7b5890 | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0xb4, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0xb4, 4) | inferred |
| 59 | 0x7b5898 | if ((register, 0x108, 1)) goto (ram, 0x7b58d4, 1) |  | (ram, 0x7b58d4, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7b589c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7b589c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 62 | 0x7b58a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7b58a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7b58b0, 1) |  | (ram, 0x7b58b0, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x7b58a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 65 | 0x7b58a4 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7b58a4 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7b58a4 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7b58a4 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7b58a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x7b58a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7b58ac | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 72 | 0x7b58ac | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc5, 4) | inferred |
| 73 | 0x7b58b0 | (register, 0x4018, 1) = copy((const, 0x1, 1)) | (register, 0x4018, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x7b58b0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 75 | 0x7b58bc | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x7b58c0 | branch((ram, 0x7b5908, 1)) |  | (ram, 0x7b5908, 1) | inferred |
| 77 | 0x7b58cc | (ram, 0x322000, 8)((register, 0x40a8, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (register, 0x40a8, 4), (const, 0x8, 4) | inferred |
| 78 | 0x7b58cc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x120, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x120, 4) | inferred |
| 79 | 0x7b58d0 | branch((ram, 0x7b590c, 1)) |  | (ram, 0x7b590c, 1) | inferred |
| 80 | 0x7b58d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x7b58d4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7b58d4 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7b58d4 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7b58d4 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7b58d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d2, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d2, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7b58d8 | (unique, 0x1000007d, 4) = (register, 0x40d0, 4) + (const, 0xffffff4b, 4) | (unique, 0x1000007d, 4) | (register, 0x40d0, 4), (const, 0xffffff4b, 4) | exact |
| 87 | 0x7b58dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7b58dc | if ((unique, 0x31600, 1)) goto (ram, 0x7b58ec, 1) |  | (ram, 0x7b58ec, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x7b58e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 90 | 0x7b58e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 91 | 0x7b58e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 92 | 0x7b58e4 | (unique, 0x10000222, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000222, 8) | (unique, 0xc200, 8) | inferred |
| 93 | 0x7b58e8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 94 | 0x7b58e8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x113, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x113, 4) | inferred |
| 95 | 0x7b58ec | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 96 | 0x7b58f4 | (register, 0x4000, 4) = (ram, 0x32fc30, 8)((register, 0x4000, 8), (unique, 0x1000007d, 4)) | (register, 0x4000, 4) | (ram, 0x32fc30, 8), (register, 0x4000, 8), (unique, 0x1000007d, 4) | inferred |
| 97 | 0x7b58f4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x117, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x117, 4) | inferred |
| 98 | 0x7b5904 | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x7b5908 | (ram, 0x31b1c0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x31b1c0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 100 | 0x7b5908 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4000, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4000, 4) | inferred |
| 101 | 0x7b5908 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 102 | 0x7b5908 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xcd, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xcd, 4) | inferred |
| 103 | 0x7b5908 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 104 | 0x7b590c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x7b590c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x7b590c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 107 | 0x7b590c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 108 | 0x7b5910 | (register, 0x4048, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffff4c, 8) | (register, 0x4048, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffff4c, 8) | exact |
| 109 | 0x7b5914 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 110 | 0x7b591c | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (unique, 0x1000022a, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (unique, 0x1000022a, 8) | inferred |
| 111 | 0x7b591c | if ((unique, 0x2400, 1)) goto (ram, 0x7b584c, 1) |  | (ram, 0x7b584c, 1), (unique, 0x2400, 1) | inferred |
| 112 | 0x7b591c | (unique, 0x1000022a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000022a, 8) | (register, 0x4040, 8) | inferred |
| 113 | 0x7b5934 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x7b5934 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7b57c4\n0x7b57ec"]
    BB1["Block 1\n0x7b582c\n0x7b582c"]
    BB2["Block 2\n0x7b57f0\n0x7b5828"]
    BB3["Block 3\n0x7b5830\n0x7b5848"]
    BB4["Block 4\n0x7b584c\n0x7b5850"]
    BB5["Block 5\n0x7b5854\n0x7b5858"]
    BB6["Block 6\n0x7b585c\n0x7b5860"]
    BB7["Block 7\n0x7b5864\n0x7b586c"]
    BB8["Block 8\n0x7b58c4\n0x7b58d0"]
    BB9["Block 9\n0x7b5870\n0x7b5888"]
    BB10["Block 10\n0x7b5888\n0x7b5888"]
    BB11["Block 11\n0x7b5888\n0x7b5898"]
    BB12["Block 12\n0x7b58d4\n0x7b58dc"]
    BB13["Block 13\n0x7b58e0\n0x7b58e8"]
    BB14["Block 14\n0x7b58ec\n0x7b5904"]
    BB15["Block 15\n0x7b589c\n0x7b58a0"]
    BB16["Block 16\n0x7b58a4\n0x7b58ac"]
    BB17["Block 17\n0x7b58b0\n0x7b58c0"]
    BB18["Block 18\n0x7b5908\n0x7b5908"]
    BB19["Block 19\n0x7b590c\n0x7b591c"]
    BB20["Block 20\n0x7b5920\n0x7b5934"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b57c4 | 0x7b57ec | 0 | 2 |
| 1 | 0x7b582c | 0x7b582c | 1 | 1 |
| 2 | 0x7b57f0 | 0x7b5828 | 1 | 1 |
| 3 | 0x7b5830 | 0x7b5848 | 2 | 1 |
| 4 | 0x7b584c | 0x7b5850 | 2 | 2 |
| 5 | 0x7b5854 | 0x7b5858 | 1 | 2 |
| 6 | 0x7b585c | 0x7b5860 | 1 | 2 |
| 7 | 0x7b5864 | 0x7b586c | 3 | 2 |
| 8 | 0x7b58c4 | 0x7b58d0 | 1 | 1 |
| 9 | 0x7b5870 | 0x7b5888 | 1 | 2 |
| 10 | 0x7b5888 | 0x7b5888 | 1 | 1 |
| 11 | 0x7b5888 | 0x7b5898 | 2 | 2 |
| 12 | 0x7b58d4 | 0x7b58dc | 1 | 2 |
| 13 | 0x7b58e0 | 0x7b58e8 | 1 | 1 |
| 14 | 0x7b58ec | 0x7b5904 | 2 | 1 |
| 15 | 0x7b589c | 0x7b58a0 | 1 | 2 |
| 16 | 0x7b58a4 | 0x7b58ac | 1 | 1 |
| 17 | 0x7b58b0 | 0x7b58c0 | 2 | 1 |
| 18 | 0x7b5908 | 0x7b5908 | 2 | 1 |
| 19 | 0x7b590c | 0x7b591c | 3 | 2 |
| 20 | 0x7b5920 | 0x7b5934 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7b57c4\n0x7b57ef"]
    BB1["Block 1\n0x7b57f0\n0x7b582b"]
    BB2["Block 2\n0x7b582c\n0x7b582f"]
    BB3["Block 3\n0x7b5830\n0x7b584b"]
    BB4["Block 4\n0x7b584c\n0x7b5853"]
    BB5["Block 5\n0x7b5854\n0x7b585b"]
    BB6["Block 6\n0x7b585c\n0x7b5863"]
    BB7["Block 7\n0x7b5864\n0x7b586f"]
    BB8["Block 8\n0x7b5870\n0x7b589b"]
    BB9["Block 9\n0x7b589c\n0x7b58a3"]
    BB10["Block 10\n0x7b58a4\n0x7b58af"]
    BB11["Block 11\n0x7b58b0\n0x7b58c3"]
    BB12["Block 12\n0x7b58c4\n0x7b58d3"]
    BB13["Block 13\n0x7b58d4\n0x7b58df"]
    BB14["Block 14\n0x7b58e0\n0x7b58eb"]
    BB15["Block 15\n0x7b58ec\n0x7b5907"]
    BB16["Block 16\n0x7b5908\n0x7b590b"]
    BB17["Block 17\n0x7b590c\n0x7b591f"]
    BB18["Block 18\n0x7b5920\n0x7b5937"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB4
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b57c4 | 0x7b57ef | 11 |
| 1 | 0x7b57f0 | 0x7b582b | 15 |
| 2 | 0x7b582c | 0x7b582f | 1 |
| 3 | 0x7b5830 | 0x7b584b | 7 |
| 4 | 0x7b584c | 0x7b5853 | 2 |
| 5 | 0x7b5854 | 0x7b585b | 2 |
| 6 | 0x7b585c | 0x7b5863 | 2 |
| 7 | 0x7b5864 | 0x7b586f | 3 |
| 8 | 0x7b5870 | 0x7b589b | 11 |
| 9 | 0x7b589c | 0x7b58a3 | 2 |
| 10 | 0x7b58a4 | 0x7b58af | 3 |
| 11 | 0x7b58b0 | 0x7b58c3 | 5 |
| 12 | 0x7b58c4 | 0x7b58d3 | 4 |
| 13 | 0x7b58d4 | 0x7b58df | 3 |
| 14 | 0x7b58e0 | 0x7b58eb | 3 |
| 15 | 0x7b58ec | 0x7b5907 | 7 |
| 16 | 0x7b5908 | 0x7b590b | 1 |
| 17 | 0x7b590c | 0x7b591f | 5 |
| 18 | 0x7b5920 | 0x7b5937 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 11 | 18 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBigPeds | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3237a0, 8) |
| call_arg | callee: (ram, 0x32da60, 8) |
| call_arg | callee: (ram, 0x329540, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fc30, 8) |
| call_arg | callee: (ram, 0x31b1c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillVehicleWithPeds["FillVehicleWithPeds"]
    SetStatValue_callee["SetStatValue"]
    FillVehicleWithPeds -->|"call"| SetStatValue_callee
    SetModel_callee["SetModel"]
    FillVehicleWithPeds -->|"call"| SetModel_callee
    RebuildPlayer_callee["RebuildPlayer"]
    FillVehicleWithPeds -->|"call"| RebuildPlayer_callee
    AddPed_callee["AddPed"]
    FillVehicleWithPeds -->|"call"| AddPed_callee
    None_callee[""]
    FillVehicleWithPeds --->|"indirect"| None_callee
    RequestModel_callee["RequestModel"]
    FillVehicleWithPeds -->|"call"| RequestModel_callee
    None_callee[""]
    FillVehicleWithPeds --->|"indirect"| None_callee
    ComputeTargetDoorToEnterAsPassenger_callee["ComputeTargetDoorToEnterAsPassenger"]
    FillVehicleWithPeds -->|"call"| ComputeTargetDoorToEnterAsPassenger_callee
    SetPedInCarDirect_callee["SetPedInCarDirect"]
    FillVehicleWithPeds -->|"call"| SetPedInCarDirect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x7b57fc` | No | Yes | SetStatValue |
| `SetModel` | `CPedClothesDesc` | `0x3237a0` | `0x7b5814` | No | Yes | SetModel |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x7b5820` | No | Yes | RebuildPlayer |
| `AddPed` | `CPopulation` | `0x329540` | `0x7b588c` | No | Yes | AddPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b58ac` | Yes | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7b58cc` | No | Yes | RequestModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b58e8` | Yes | No |  |
| `ComputeTargetDoorToEnterAsPassenger` | `CCarEnterExit` | `0x32fc30` | `0x7b58f4` | No | Yes | ComputeTargetDoorToEnterAsPassenger |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x31b1c0` | `0x7b5908` | No | Yes | SetPedInCarDirect |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ca0` | — | — | INDIRECTION | No | Yes |
| `0x907c98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CVehicle::FillVehicleWithPeds | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
