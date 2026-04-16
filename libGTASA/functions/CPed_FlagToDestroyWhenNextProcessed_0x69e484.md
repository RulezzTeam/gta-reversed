# Function: `FlagToDestroyWhenNextProcessed`

> **Qualified Name:** `CPed::FlagToDestroyWhenNextProcessed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e484` |
| **Signature** | `void FlagToDestroyWhenNextProcessed(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x69e484` .. `0x69e5c3` |

## Function Metadata

**Comment:**

Ped.cpp:8687
DWARF DIE: d59b85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FlagToDestroyWhenNextProcessed(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69e484
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void FlagToDestroyWhenNextProcessed(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: IsVehiclePointerValid @ 0x3253e0 | (global)
 * CALLEE: ReleaseCoverPointForPed @ 0x321930 | CCoverPoint
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CVehicle * * | CVehicle
 * TYPE: int | int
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
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8687
   DWARF DIE: d59b85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FlagToDestroyWhenNextProcessed(CPed * this) */

void __thiscall CPed::FlagToDestroyWhenNextProcessed(CPed *this)

{
  CVehicle **ppAddress;
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  bool bVar4;
  CVehicle *this_00;
  
  bVar1 = (this->m_nPedFlags).field_0x1;
  (this->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags | 0x800);
  if (((bVar1 & 1) != 0) && (this_00 = this->m_pMyVehicle, this_00 != (CVehicle *)0x0)) {
    ppAddress = &this->m_pMyVehicle;
    if (this_00->pDriver == this) {
      CEntity::CleanUpOldReference((CEntity *)this,(CEntity **)&this_00->pDriver);
      this->m_pMyVehicle->pDriver = (CPed *)0x0;
                    /* Begin: inline bool IsPlayer(CPed * this) */
      if ((uint)this->m_nPedType < 2) {
        CVar2 = ((*ppAddress)->super_CPhysical).super_CEntity.m_info;
        if (((byte)CVar2 & 0xf8) != 0x28) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          ((*ppAddress)->super_CPhysical).super_CEntity.m_info =
               (CEntityInfo)((byte)CVar2 & 7 | 0x20);
        }
      }
    }
    else {
      CVehicle::RemovePassenger(this_00,this);
    }
    *(ulong *)&this->m_nPedFlags = *(ulong *)&this->m_nPedFlags & 0xfffffffffffffeff;
    bVar4 = IsVehiclePointerValid(*ppAddress);
    if ((bVar4) && (*ppAddress != (CVehicle *)0x0)) {
      CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    }
    this->m_pMyVehicle = (CVehicle *)0x0;
    if (this->CharCreatedBy == '\x02') {
                    /* Begin: inline void SetPedState(CPed * this, ePedState pedState)
                       Begin: inline void ReleaseCoverPoint(CPed * this) */
      if (this->m_pCoverPoint != (CCoverPoint *)0x0) {
        CCoverPoint::ReleaseCoverPointForPed(this->m_pCoverPoint,this);
        this->m_pCoverPoint = (CCoverPoint *)0x0;
      }
      if (((byte)(this->m_nPedFlags).field_0x9 >> 5 & 1) != 0) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
        iVar3 = (int)((long)this - (long)CPools::ms_pPedPool->m_aStorage >> 3);
        CRadar::ClearBlipForEntity
                  (BLIPTYPE_CHAR,
                   (uint)CPools::ms_pPedPool->m_aFlags[iVar3 * 0x39409d09] | iVar3 * 0x409d0900);
      }
      this->m_nPedState = PED_DEAD;
    }
    else {
      this->m_nPedState = PED_NONE;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69e498` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69e498` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69e498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69e49c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x69e49c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69e49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69e4a0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001dc, 8), (const, 0x800, 8)` | Bitwise OR |
| 8 | `0x69e4a0` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x69e4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e4, 8)` | Store value to memory address |
| 10 | `0x69e4a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x69e4a4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69e4a4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69e4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69e4a4` | **CAST** | `(unique, 0x100001e4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 15 | `0x69e4a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x69e4a8` | **CBRANCH** | `` | `(ram, 0x69e5b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69e4a8` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x69e4ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x69e4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69e4b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x69e4b0` | **CBRANCH** | `` | `(ram, 0x69e5b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x69e4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x69e4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69e4b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69e4bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69e4c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 27 | `0x69e4c4` | **CBRANCH** | `` | `(ram, 0x69e4d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x69e4cc` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x69e4cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x69e4d0` | **BRANCH** | `` | `(ram, 0x69e514, 1)` | Unconditional jump to target address |
| 31 | `0x69e4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69e4dc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8)` | Direct function call |
| 33 | `0x69e4dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x69e4dc` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x69e4dc` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x69e4e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x69e4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69e4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x69e4e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x69e4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69e4e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x69e4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69e4f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001fc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 44 | `0x69e4f0` | **CBRANCH** | `` | `(ram, 0x69e514, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x69e4f0` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 46 | `0x69e4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 47 | `0x69e4f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x69e4f8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69e4f8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69e4f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000194, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69e4fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000200, 1), (const, 0xf8, 1)` | Bitwise AND |
| 52 | `0x69e4fc` | **CAST** | `(unique, 0x10000200, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 53 | `0x69e500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 54 | `0x69e504` | **CBRANCH** | `` | `(ram, 0x69e514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x69e50c` | **INT_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x10000201, 1), (const, 0x7, 1)` | Bitwise AND |
| 56 | `0x69e50c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000076, 1), (const, 0x20, 1)` | Bitwise OR |
| 57 | `0x69e50c` | **CAST** | `(unique, 0x10000201, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 58 | `0x69e510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000202, 1)` | Store value to memory address |
| 59 | `0x69e510` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x69e510` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69e510` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x69e510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69e510` | **CAST** | `(unique, 0x10000202, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 64 | `0x69e514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000203, 8)` | Load value from memory address |
| 65 | `0x69e514` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x69e514` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x69e518` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 68 | `0x69e51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 69 | `0x69e51c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x69e51c` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x69e520` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x69e524` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3253e0, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x69e524` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x69e528` | **CBRANCH** | `` | `(ram, 0x69e53c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 75 | `0x69e52c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 76 | `0x69e530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x69e530` | **CBRANCH** | `` | `(ram, 0x69e53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x69e538` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000213, 8), (unique, 0x1000021b, 8)` | Direct function call |
| 79 | `0x69e538` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x69e538` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x69e538` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x69e53c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x69e53c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x69e53c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x69e540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x69e540` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x69e540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x69e544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 89 | `0x69e548` | **CBRANCH** | `` | `(ram, 0x69e5b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x69e54c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x69e54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x69e550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x69e550` | **CBRANCH** | `` | `(ram, 0x69e560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x69e558` | **CALL** | `` | `(ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x69e558` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x69e55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x69e55c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x69e55c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x69e560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x69e560` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x69e560` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x69e560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x69e564` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000074, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x69e564` | **CBRANCH** | `` | `(ram, 0x69e5a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x69e564` | **INT_RIGHT** | `(unique, 0x10000073, 1)` | `(unique, 0x10000223, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x69e564` | **INT_AND** | `(unique, 0x10000074, 1)` | `(unique, 0x10000073, 1), (const, 0x1, 1)` | Bitwise AND |
| 107 | `0x69e564` | **CAST** | `(unique, 0x10000223, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 108 | `0x69e588` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 109 | `0x69e588` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 110 | `0x69e588` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x69e588` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x69e58c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000224, 8), (unique, 0x1000022c, 8)` | Integer subtraction |
| 113 | `0x69e58c` | **CAST** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x69e58c` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 115 | `0x69e590` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 116 | `0x69e594` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000005e, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 117 | `0x69e598` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x69e598` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x69e598` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x69e598` | **SUBPIECE** | `(unique, 0x1000005e, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x69e59c` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000006e, 4)` | Bitwise OR |
| 122 | `0x69e59c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x69e59c` | **INT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000005e, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 124 | `0x69e5a0` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4)` | Direct function call |
| 125 | `0x69e5a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x69e5a4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x69e5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4)` | Store value to memory address |
| 128 | `0x69e5a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x69e5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x69e5ac` | **BRANCH** | `` | `(ram, 0x69e5b4, 1)` | Unconditional jump to target address |
| 131 | `0x69e5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x69e5b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x69e5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x69e5b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x69e5c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x69e5c0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 738 | 678 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 26 | 586 | 560 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 76 | 736 | 660 |
| iVar3 | (unique, 0x1000005e, 4) | ? | — | 148 | 584 | 436 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 232 | 731 | 499 |
| this_00 | (register, 0x4000, 8) | ? | — | 37 | 693 | 656 |
| bVar4 | (register, 0x4000, 1) | ? | — | 78 | 83 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 40

## Decompiler AST

Nodes: 293 | Edges: 292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69e484 | — |
| block_1 | BlockNode | B1 | 0x69e4ac | — |
| block_2 | BlockNode | B2 | 0x69e4b4 | — |
| block_3 | BlockNode | B3 | 0x69e4d4 | — |
| block_4 | BlockNode | B4 | 0x69e4f4 | — |
| block_5 | BlockNode | B5 | 0x69e508 | — |
| block_6 | BlockNode | B6 | 0x69e4c8 | — |
| block_7 | BlockNode | B7 | 0x69e514 | — |
| block_8 | BlockNode | B8 | 0x69e52c | — |
| block_9 | BlockNode | B9 | 0x69e534 | — |
| block_10 | BlockNode | B10 | 0x69e53c | — |
| block_11 | BlockNode | B11 | 0x69e5b0 | — |
| block_12 | BlockNode | B12 | 0x69e54c | — |
| block_13 | BlockNode | B13 | 0x69e554 | — |
| block_14 | BlockNode | B14 | 0x69e560 | — |
| block_15 | BlockNode | B15 | 0x69e568 | — |
| block_16 | BlockNode | B16 | 0x69e5a4 | — |
| block_17 | BlockNode | B17 | 0x69e5b4 | — |
| stmt_0 | StmtNode | load | 0x69e498 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69e498 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69e498 | 2 |
| expr_5 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69e498 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x69e49c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69e49c | 5 |
| expr_11 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69e49c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009c, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69e4a0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x100001dc, 8), (const, 0x800, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69e4a0 | 8 |
| expr_17 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | store | 0x69e4a4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69e4a4 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x69e4a4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69e4a4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69e4a4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69e4a4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69e4a8 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x69e4a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x69e5b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x69e4a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000072, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | load | 0x69e4ac | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69e4ac | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69e4b0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x69e4b0 | 21 |
| expr_43 | ExprNode | None (ram, 0x69e5b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x69e4b4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69e4b4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69e4b8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69e4bc | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69e4c0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x69e4c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x69e4d4, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x69e4cc | 28 |
| expr_57 | ExprNode | None (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69e4cc | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x69e4d0 | 30 |
| expr_61 | ExprNode | None (ram, 0x69e514, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x69e4d4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x69e4dc | 32 |
| expr_65 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69e4dc | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69e4dc | 34 |
| expr_69 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69e4dc | 35 |
| expr_71 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x69e4e0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69e4e0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_76 | StmtNode | store | 0x69e4e4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69e4e4 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69e4e4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x69e4e8 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69e4e8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69e4f0 | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001fc, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x69e4f0 | 44 |
| expr_89 | ExprNode | None (ram, 0x69e514, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x69e4f0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001fc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | load | 0x69e4f4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x69e4f8 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69e4f8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69e4f8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69e4f8 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000194, 8), (const, 0x5a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69e4fc | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000200, 1), (const, 0xf8, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x69e4fc | 52 |
| expr_105 | ExprNode | (unique, 0x10000200, 1) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x69e500 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x69e504 | 54 |
| expr_109 | ExprNode | None (ram, 0x69e514, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x69e50c | 55 |
| expr_111 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000201, 1), (const, 0x7, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x69e50c | 56 |
| expr_113 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000076, 1), (const, 0x20, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x69e50c | 57 |
| expr_115 | ExprNode | (unique, 0x10000201, 1) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | store | 0x69e510 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000202, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x69e510 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x102, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x69e510 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69e510 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69e510 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a4, 8), (const, 0x5a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69e510 | 63 |
| expr_127 | ExprNode | (unique, 0x10000202, 1) (unique, 0x74700, 1) | — | — |
| stmt_128 | StmtNode | load | 0x69e514 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000203, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69e514 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x69e514 | 66 |
| expr_133 | ExprNode | (unique, 0x10000203, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69e518 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffeff, 8) | — | — |
| stmt_136 | StmtNode | store | 0x69e51c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69e51c | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x69e51c | 70 |
| expr_141 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | load | 0x69e520 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | call | 0x69e524 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x3253e0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69e524 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4e, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x69e528 | 74 |
| expr_149 | ExprNode | None (ram, 0x69e53c, 1), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | load | 0x69e52c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69e530 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x69e530 | 77 |
| expr_155 | ExprNode | None (ram, 0x69e53c, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x69e538 | 78 |
| expr_157 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69e538 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x5a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x69e538 | 80 |
| expr_161 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69e538 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x69e53c | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x69e53c | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69e53c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_170 | StmtNode | store | 0x69e540 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69e540 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x60, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x69e540 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x69e544 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x69e548 | 89 |
| expr_179 | ExprNode | None (ram, 0x69e5b0, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x69e54c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69e54c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x69e550 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x69e550 | 93 |
| expr_187 | ExprNode | None (ram, 0x69e560, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x69e558 | 94 |
| expr_189 | ExprNode | None (ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69e558 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x73, 4) | — | — |
| stmt_192 | StmtNode | store | 0x69e55c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69e55c | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x76, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x69e55c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_198 | StmtNode | load | 0x69e560 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69e560 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x69e560 | 101 |
| expr_203 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69e560 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (const, 0x9, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69e564 | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000074, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x69e564 | 104 |
| expr_209 | ExprNode | None (ram, 0x69e5a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x69e564 | 105 |
| expr_211 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000223, 1), (const, 0x5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x69e564 | 106 |
| expr_213 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000073, 1), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x69e564 | 107 |
| expr_215 | ExprNode | (unique, 0x10000223, 1) (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | load | 0x69e588 | 108 |
| expr_217 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_218 | StmtNode | load | 0x69e588 | 109 |
| expr_219 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x69e588 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014c, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69e588 | 111 |
| expr_223 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x69e58c | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (unique, 0x10000224, 8), (unique, 0x1000022c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x69e58c | 113 |
| expr_227 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x69e58c | 114 |
| expr_229 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x48400, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x69e590 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x69e594 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (unique, 0x1000005e, 4), (const, 0x39409d09, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x69e598 | 117 |
| expr_235 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x69e598 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | load | 0x69e598 | 119 |
| expr_239 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x69e598 | 120 |
| expr_241 | ExprNode | (unique, 0x1000005e, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x69e59c | 121 |
| expr_243 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x1000006e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x69e59c | 122 |
| expr_245 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x69e59c | 123 |
| expr_247 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x1000005e, 4), (const, 0x409d0900, 4) | — | — |
| stmt_248 | StmtNode | call | 0x69e5a0 | 124 |
| expr_249 | ExprNode | None (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x69e5a0 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xad, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x69e5a4 | 126 |
| expr_253 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_254 | StmtNode | store | 0x69e5a8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x69e5a8 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x69e5a8 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x69e5ac | 130 |
| expr_261 | ExprNode | None (ram, 0x69e5b4, 1) | — | — |
| stmt_262 | StmtNode | store | 0x69e5b0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x69e5b0 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x69e5b0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x69e5b4 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_270 | StmtNode | return | 0x69e5c0 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x69e5c0 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69e498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69e498 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69e498 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69e498 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8), (const, 0x28, 8) | inferred |
| 4 | 0x69e49c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x69e49c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 6 | 0x69e49c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009c, 8), (const, 0x1, 8) | inferred |
| 7 | 0x69e4a0 | (register, 0x4040, 8) = int_or((unique, 0x100001dc, 8), (const, 0x800, 8)) | (register, 0x4040, 8) | (unique, 0x100001dc, 8), (const, 0x800, 8) | inferred |
| 8 | 0x69e4a0 | (unique, 0x100001dc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001dc, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x69e4a4 | *((unique, 0xc200, 8)) = (unique, 0x100001e4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e4, 8) | exact |
| 10 | 0x69e4a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e, 4) | inferred |
| 11 | 0x69e4a4 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x69e4a4 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 13 | 0x69e4a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8), (const, 0x28, 8) | inferred |
| 14 | 0x69e4a4 | (unique, 0x100001e4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001e4, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x69e4a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000072, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 1), (const, 0x0, 1) | inferred |
| 16 | 0x69e4a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x69e5b4, 1) |  | (ram, 0x69e5b4, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x69e4a8 | (unique, 0x10000072, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000072, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x69e4ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x69e4ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 20 | 0x69e4b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x69e4b0 | if ((unique, 0x31600, 1)) goto (ram, 0x69e5b4, 1) |  | (ram, 0x69e5b4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x69e4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x69e4b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 24 | 0x69e4b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 25 | 0x69e4bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 26 | 0x69e4c0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x69e4c4 | if ((register, 0x108, 1)) goto (ram, 0x69e4d4, 1) |  | (ram, 0x69e4d4, 1), (register, 0x108, 1) | inferred |
| 28 | 0x69e4cc | (ram, 0x318ee0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x69e4cc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x44, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x44, 4) | inferred |
| 30 | 0x69e4d0 | branch((ram, 0x69e514, 1)) |  | (ram, 0x69e514, 1) | inferred |
| 31 | 0x69e4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 32 | 0x69e4dc | (ram, 0x32e120, 8)((unique, 0x100001ec, 8), (unique, 0x100001f4, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001ec, 8), (unique, 0x100001f4, 8) | inferred |
| 33 | 0x69e4dc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xcf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | inferred |
| 34 | 0x69e4dc | (unique, 0x100001ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x69e4dc | (unique, 0x100001f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f4, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x69e4e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x69e4e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 38 | 0x69e4e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x69e4e4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd4, 4) | inferred |
| 40 | 0x69e4e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 41 | 0x69e4e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x69e4e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 43 | 0x69e4f0 | (unique, 0x1d00, 1) = int_less((unique, 0x100001fc, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x100001fc, 4), (const, 0x2, 4) | inferred |
| 44 | 0x69e4f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x69e514, 1) |  | (ram, 0x69e514, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x69e4f0 | (unique, 0x100001fc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001fc, 4) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x69e4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 47 | 0x69e4f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x69e4f8 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x69e4f8 | (unique, 0x10000194, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x69e4f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000194, 8), (const, 0x5a, 8) | inferred |
| 51 | 0x69e4fc | (unique, 0x24300, 1) = int_and((unique, 0x10000200, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000200, 1), (const, 0xf8, 1) | inferred |
| 52 | 0x69e4fc | (unique, 0x10000200, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000200, 1) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x69e500 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 54 | 0x69e504 | if ((register, 0x108, 1)) goto (ram, 0x69e514, 1) |  | (ram, 0x69e514, 1), (register, 0x108, 1) | inferred |
| 55 | 0x69e50c | (unique, 0x10000076, 1) = int_and((unique, 0x10000201, 1), (const, 0x7, 1)) | (unique, 0x10000076, 1) | (unique, 0x10000201, 1), (const, 0x7, 1) | inferred |
| 56 | 0x69e50c | (unique, 0x74700, 1) = int_or((unique, 0x10000076, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x10000076, 1), (const, 0x20, 1) | inferred |
| 57 | 0x69e50c | (unique, 0x10000201, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000201, 1) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x69e510 | *((unique, 0xbc00, 8)) = (unique, 0x10000202, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000202, 1) | exact |
| 59 | 0x69e510 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x102, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x102, 4) | inferred |
| 60 | 0x69e510 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x69e510 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 62 | 0x69e510 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a4, 8), (const, 0x5a, 8) | inferred |
| 63 | 0x69e510 | (unique, 0x10000202, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000202, 1) | (unique, 0x74700, 1) | inferred |
| 64 | 0x69e514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000203, 8) | exact |
| 65 | 0x69e514 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 66 | 0x69e514 | (unique, 0x10000203, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000203, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x69e518 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffeff, 8) | inferred |
| 68 | 0x69e51c | *((unique, 0x1000020b, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (register, 0x4040, 8) | exact |
| 69 | 0x69e51c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4a, 4) | inferred |
| 70 | 0x69e51c | (unique, 0x1000020b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020b, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x69e520 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x69e524 | (register, 0x4000, 1) = (ram, 0x3253e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3253e0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x69e524 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4e, 4) | inferred |
| 74 | 0x69e528 | if ((register, 0x4000, 1)) goto (ram, 0x69e53c, 1) |  | (ram, 0x69e53c, 1), (register, 0x4000, 1) | inferred |
| 75 | 0x69e52c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 76 | 0x69e530 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x69e530 | if ((unique, 0x31600, 1)) goto (ram, 0x69e53c, 1) |  | (ram, 0x69e53c, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x69e538 | (ram, 0x32e120, 8)((unique, 0x10000213, 8), (unique, 0x1000021b, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | inferred |
| 79 | 0x69e538 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5a, 4) | inferred |
| 80 | 0x69e538 | (unique, 0x10000213, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x69e538 | (unique, 0x1000021b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021b, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x69e53c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x69e53c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 84 | 0x69e53c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 85 | 0x69e540 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 86 | 0x69e540 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x60, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x60, 4) | inferred |
| 87 | 0x69e540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 88 | 0x69e544 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 89 | 0x69e548 | if ((register, 0x108, 1)) goto (ram, 0x69e5b0, 1) |  | (ram, 0x69e5b0, 1), (register, 0x108, 1) | inferred |
| 90 | 0x69e54c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x69e54c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 92 | 0x69e550 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x69e550 | if ((unique, 0x31600, 1)) goto (ram, 0x69e560, 1) |  | (ram, 0x69e560, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x69e558 | (ram, 0x321930, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x69e558 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x73, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x73, 4) | inferred |
| 96 | 0x69e55c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 97 | 0x69e55c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x76, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x76, 4) | inferred |
| 98 | 0x69e55c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 99 | 0x69e560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x69e560 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 101 | 0x69e560 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 102 | 0x69e560 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (const, 0x9, 8) | inferred |
| 103 | 0x69e564 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000074, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000074, 1), (const, 0x0, 1) | inferred |
| 104 | 0x69e564 | if ((unique, 0x30c00, 1)) goto (ram, 0x69e5a4, 1) |  | (ram, 0x69e5a4, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x69e564 | (unique, 0x10000073, 1) = int_right((unique, 0x10000223, 1), (const, 0x5, 4)) | (unique, 0x10000073, 1) | (unique, 0x10000223, 1), (const, 0x5, 4) | inferred |
| 106 | 0x69e564 | (unique, 0x10000074, 1) = int_and((unique, 0x10000073, 1), (const, 0x1, 1)) | (unique, 0x10000074, 1) | (unique, 0x10000073, 1), (const, 0x1, 1) | inferred |
| 107 | 0x69e564 | (unique, 0x10000223, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000223, 1) | (unique, 0x4a100, 1) | inferred |
| 108 | 0x69e588 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 109 | 0x69e588 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 110 | 0x69e588 | (unique, 0x1000014c, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 111 | 0x69e588 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 112 | 0x69e58c | (register, 0x4048, 8) = (unique, 0x10000224, 8) - (unique, 0x1000022c, 8) | (register, 0x4048, 8) | (unique, 0x10000224, 8), (unique, 0x1000022c, 8) | exact |
| 113 | 0x69e58c | (unique, 0x10000224, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x69e58c | (unique, 0x1000022c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000022c, 8) | (unique, 0x48400, 8) | inferred |
| 115 | 0x69e590 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 116 | 0x69e594 | (register, 0x4048, 4) = int_mult((unique, 0x1000005e, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x1000005e, 4), (const, 0x39409d09, 4) | inferred |
| 117 | 0x69e598 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 118 | 0x69e598 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 119 | 0x69e598 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x69e598 | (unique, 0x1000005e, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000005e, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 121 | 0x69e59c | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x1000006e, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x1000006e, 4) | inferred |
| 122 | 0x69e59c | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 123 | 0x69e59c | (unique, 0x1000006e, 4) = int_mult((unique, 0x1000005e, 4), (const, 0x409d0900, 4)) | (unique, 0x1000006e, 4) | (unique, 0x1000005e, 4), (const, 0x409d0900, 4) | inferred |
| 124 | 0x69e5a0 | (ram, 0x326990, 8)((const, 0x2, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | inferred |
| 125 | 0x69e5a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xad, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xad, 4) | inferred |
| 126 | 0x69e5a4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 127 | 0x69e5a8 | *((unique, 0xc000, 8)) = (const, 0x37, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | exact |
| 128 | 0x69e5a8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | inferred |
| 129 | 0x69e5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 130 | 0x69e5ac | branch((ram, 0x69e5b4, 1)) |  | (ram, 0x69e5b4, 1) | inferred |
| 131 | 0x69e5b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 132 | 0x69e5b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | inferred |
| 133 | 0x69e5b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 134 | 0x69e5b4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 135 | 0x69e5c0 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x69e5c0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x69e484\n0x69e4a8"]
    BB1["Block 1\n0x69e4ac\n0x69e4b0"]
    BB2["Block 2\n0x69e4b4\n0x69e4c4"]
    BB3["Block 3\n0x69e4d4\n0x69e4f0"]
    BB4["Block 4\n0x69e4f4\n0x69e504"]
    BB5["Block 5\n0x69e508\n0x69e510"]
    BB6["Block 6\n0x69e4c8\n0x69e4d0"]
    BB7["Block 7\n0x69e514\n0x69e528"]
    BB8["Block 8\n0x69e52c\n0x69e530"]
    BB9["Block 9\n0x69e534\n0x69e538"]
    BB10["Block 10\n0x69e53c\n0x69e548"]
    BB11["Block 11\n0x69e5b0\n0x69e5b0"]
    BB12["Block 12\n0x69e54c\n0x69e550"]
    BB13["Block 13\n0x69e554\n0x69e55c"]
    BB14["Block 14\n0x69e560\n0x69e564"]
    BB15["Block 15\n0x69e568\n0x69e5a0"]
    BB16["Block 16\n0x69e5a4\n0x69e5ac"]
    BB17["Block 17\n0x69e5b4\n0x69e5c0"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e484 | 0x69e4a8 | 0 | 2 |
| 1 | 0x69e4ac | 0x69e4b0 | 1 | 2 |
| 2 | 0x69e4b4 | 0x69e4c4 | 1 | 2 |
| 3 | 0x69e4d4 | 0x69e4f0 | 1 | 2 |
| 4 | 0x69e4f4 | 0x69e504 | 1 | 2 |
| 5 | 0x69e508 | 0x69e510 | 1 | 1 |
| 6 | 0x69e4c8 | 0x69e4d0 | 1 | 1 |
| 7 | 0x69e514 | 0x69e528 | 4 | 2 |
| 8 | 0x69e52c | 0x69e530 | 1 | 2 |
| 9 | 0x69e534 | 0x69e538 | 1 | 1 |
| 10 | 0x69e53c | 0x69e548 | 3 | 2 |
| 11 | 0x69e5b0 | 0x69e5b0 | 1 | 1 |
| 12 | 0x69e54c | 0x69e550 | 1 | 2 |
| 13 | 0x69e554 | 0x69e55c | 1 | 1 |
| 14 | 0x69e560 | 0x69e564 | 2 | 2 |
| 15 | 0x69e568 | 0x69e5a0 | 1 | 1 |
| 16 | 0x69e5a4 | 0x69e5ac | 2 | 1 |
| 17 | 0x69e5b4 | 0x69e5c0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x69e484\n0x69e4ab"]
    BB1["Block 1\n0x69e4ac\n0x69e4b3"]
    BB2["Block 2\n0x69e4b4\n0x69e4c7"]
    BB3["Block 3\n0x69e4c8\n0x69e4d3"]
    BB4["Block 4\n0x69e4d4\n0x69e4f3"]
    BB5["Block 5\n0x69e4f4\n0x69e507"]
    BB6["Block 6\n0x69e508\n0x69e513"]
    BB7["Block 7\n0x69e514\n0x69e52b"]
    BB8["Block 8\n0x69e52c\n0x69e533"]
    BB9["Block 9\n0x69e534\n0x69e53b"]
    BB10["Block 10\n0x69e53c\n0x69e54b"]
    BB11["Block 11\n0x69e54c\n0x69e553"]
    BB12["Block 12\n0x69e554\n0x69e55f"]
    BB13["Block 13\n0x69e560\n0x69e567"]
    BB14["Block 14\n0x69e568\n0x69e5a3"]
    BB15["Block 15\n0x69e5a4\n0x69e5af"]
    BB16["Block 16\n0x69e5b0\n0x69e5b3"]
    BB17["Block 17\n0x69e5b4\n0x69e5c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69e484 | 0x69e4ab | 10 |
| 1 | 0x69e4ac | 0x69e4b3 | 2 |
| 2 | 0x69e4b4 | 0x69e4c7 | 5 |
| 3 | 0x69e4c8 | 0x69e4d3 | 3 |
| 4 | 0x69e4d4 | 0x69e4f3 | 8 |
| 5 | 0x69e4f4 | 0x69e507 | 5 |
| 6 | 0x69e508 | 0x69e513 | 3 |
| 7 | 0x69e514 | 0x69e52b | 6 |
| 8 | 0x69e52c | 0x69e533 | 2 |
| 9 | 0x69e534 | 0x69e53b | 2 |
| 10 | 0x69e53c | 0x69e54b | 4 |
| 11 | 0x69e54c | 0x69e553 | 2 |
| 12 | 0x69e554 | 0x69e55f | 3 |
| 13 | 0x69e560 | 0x69e567 | 2 |
| 14 | 0x69e568 | 0x69e5a3 | 15 |
| 15 | 0x69e5a4 | 0x69e5af | 3 |
| 16 | 0x69e5b0 | 0x69e5b3 | 1 |
| 17 | 0x69e5b4 | 0x69e5c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| call_arg | callee: (ram, 0x3253e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321930, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlagToDestroyWhenNextProcessed["FlagToDestroyWhenNextProcessed"]
    RemovePassenger_callee["RemovePassenger"]
    FlagToDestroyWhenNextProcessed -->|"call"| RemovePassenger_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    FlagToDestroyWhenNextProcessed -->|"call"| CleanUpOldReference_callee
    IsVehiclePointerValid_callee["IsVehiclePointerValid"]
    FlagToDestroyWhenNextProcessed -->|"call"| IsVehiclePointerValid_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    FlagToDestroyWhenNextProcessed -->|"call"| CleanUpOldReference_callee
    ReleaseCoverPointForPed_callee["ReleaseCoverPointForPed"]
    FlagToDestroyWhenNextProcessed -->|"call"| ReleaseCoverPointForPed_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    FlagToDestroyWhenNextProcessed -->|"call"| ClearBlipForEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x69e4cc` | No | Yes | RemovePassenger |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69e4dc` | No | Yes | CleanUpOldReference |
| `IsVehiclePointerValid` | `—` | `0x3253e0` | `0x69e524` | No | Yes | IsVehiclePointerValid |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69e538` | No | Yes | CleanUpOldReference |
| `ReleaseCoverPointForPed` | `CCoverPoint` | `0x321930` | `0x69e558` | No | Yes | ReleaseCoverPointForPed |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x69e5a0` | No | Yes | ClearBlipForEntity |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cdf0` | — | — | INDIRECTION | No | Yes |
| `0x8e2d48` | — | — | DATA | No | Yes |
| `0x931c58` | — | — | DATA | No | Yes |
| `0x931d40` | — | — | DATA | No | Yes |
| `0x931ef0` | — | — | DATA | No | Yes |
| `0x931fe0` | — | — | DATA | No | Yes |
| `0x9331a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::FlagToDestroyWhenNextProcessed | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
