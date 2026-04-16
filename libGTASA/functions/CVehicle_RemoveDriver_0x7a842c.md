# Function: `RemoveDriver`

> **Qualified Name:** `CVehicle::RemoveDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a842c` |
| **Signature** | `void RemoveDriver(CVehicle * this, bool bDontTurnOffEngine)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x7a842c` .. `0x7a8577` |

## Function Metadata

**Comment:**

Vehicle.cpp:2567
DWARF DIE: 11c1944
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveDriver(CVehicle * this, bool bDontTurnOffEngine)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a842c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RemoveDriver(CVehicle * this, bool bDontTurnOffEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: DoesPlayerWantNewWeapon @ 0x31ccf0 | CPlayerPed
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: GrantAmmo @ 0x321fc0 | CPed
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2567
   DWARF DIE: 11c1944
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveDriver(CVehicle * this, bool bDontTurnOffEngine) */

void __thiscall CVehicle::RemoveDriver(CVehicle *this,bool bDontTurnOffEngine)

{
  CPed **ppAddress;
  bool bVar1;
  int32 index;
  CPlayerPed *pCVar2;
  int iVar3;
  CPlayerPed *pCVar4;
  
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  ppAddress = &this->pDriver;
  (this->super_CPhysical).super_CEntity.m_info =
       (CEntityInfo)((byte)(this->super_CPhysical).super_CEntity.m_info & 7 | 0x20);
  if ((!bDontTurnOffEngine) &&
     ((*ppAddress == (CPed *)0x0 || (bVar1 = CPed::IsPlayer(*ppAddress), !bVar1)))) {
    this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xffffffffffffffef);
  }
  pCVar4 = (CPlayerPed *)*ppAddress;
  pCVar2 = FindPlayerPed(-1);
  if (pCVar4 == pCVar2) {
    iVar3 = (int)(this->super_CPhysical).super_CEntity.m_nModelIndex;
    if (iVar3 - 0x254U < 4) {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (CStreaming::ms_aInfoForModel[0x15d].m_status != '\x01') goto LAB_007a8554;
      if (*(char *)&this->m_nVehicleFlags < '\0') {
        bVar1 = CPlayerPed::DoesPlayerWantNewWeapon
                          ((CPlayerPed *)*ppAddress,WEAPONTYPE_SHOTGUN,true);
        if (bVar1) {
          CPed::GiveWeapon(*ppAddress,WEAPONTYPE_SHOTGUN,5,true);
        }
        else {
          CPed::GrantAmmo(*ppAddress,WEAPONTYPE_SHOTGUN,5);
        }
        this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xffffffffffffff7f);
      }
      index = 0x15d;
    }
    else {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if ((iVar3 != 0x1c9) || (CStreaming::ms_aInfoForModel[0x14d].m_status != '\x01'))
      goto LAB_007a8554;
      bVar1 = CPlayerPed::DoesPlayerWantNewWeapon((CPlayerPed *)*ppAddress,WEAPONTYPE_GOLFCLUB,true)
      ;
      if (bVar1) {
        CPed::GiveWeapon(*ppAddress,WEAPONTYPE_GOLFCLUB,1,true);
      }
      index = 0x14d;
    }
    CStreaming::SetModelIsDeletable(index);
  }
LAB_007a8554:
  if (*ppAddress != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  *ppAddress = (CPed *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a8440` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8440` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a8440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a844c` | **INT_AND** | `(unique, 0x10000079, 1)` | `(unique, 0x1000012d, 1), (const, 0x7, 1)` | Bitwise AND |
| 6 | `0x7a844c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000079, 1), (const, 0x20, 1)` | Bitwise OR |
| 7 | `0x7a844c` | **CAST** | `(unique, 0x1000012d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x7a8450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000012e, 1)` | Store value to memory address |
| 9 | `0x7a8450` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7a8450` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7a8450` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a8450` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a8450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a8450` | **CAST** | `(unique, 0x1000012e, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 15 | `0x7a8454` | **CBRANCH** | `` | `(ram, 0x7a8474, 1), (unique, 0x1000007f, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a8454` | **BOOL_NEGATE** | `(unique, 0x1000007f, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 17 | `0x7a8458` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x7a845c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x7a845c` | **CBRANCH** | `` | `(ram, 0x7a8468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7a8460` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x7a8460` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7a8460` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7a8464` | **CBRANCH** | `` | `(ram, 0x7a8474, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7a8464` | **BOOL_NEGATE** | `(unique, 0x10000080, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x7a8468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7a8468` | **MULTIEQUAL** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7a8468` | **MULTIEQUAL** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7a8468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a846c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000012f, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 30 | `0x7a846c` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 31 | `0x7a8470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000137, 8)` | Store value to memory address |
| 32 | `0x7a8470` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7a8470` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7a8470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a8470` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 36 | `0x7a8474` | **LOAD** | `(unique, 0x1000013f, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 37 | `0x7a8474` | **MULTIEQUAL** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7a8474` | **MULTIEQUAL** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7a8474` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 40 | `0x7a847c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 41 | `0x7a847c` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7a847c` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7a8480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 44 | `0x7a8484` | **CBRANCH** | `` | `(ram, 0x7a8554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7a8488` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x7a8488` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a8488` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a8488` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000105, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a848c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Integer subtraction |
| 50 | `0x7a848c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x7a8490` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 52 | `0x7a8494` | **CBRANCH** | `` | `(ram, 0x7a84e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a84a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3cd8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 54 | `0x7a84ac` | **CBRANCH** | `` | `(ram, 0x7a8554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7a84b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 56 | `0x7a84b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a84b0` | **CAST** | `(unique, 0x1000014f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 58 | `0x7a84b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 59 | `0x7a84b4` | **CBRANCH** | `` | `(ram, 0x7a854c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7a84b8` | **LOAD** | `(unique, 0x10000157, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 61 | `0x7a84b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 62 | `0x7a84c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ccf0, 8), (register, 0x4000, 8), (const, 0x19, 4), (const, ...` | Direct function call |
| 63 | `0x7a84c4` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7a84c4` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7a84c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 66 | `0x7a84d4` | **CBRANCH** | `` | `(ram, 0x7a8538, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7a84e0` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4040, 8), (const, 0x19, 4), (const, ...` | Direct function call |
| 68 | `0x7a84e0` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7a84e0` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7a84e4` | **BRANCH** | `` | `(ram, 0x7a8540, 1)` | Unconditional jump to target address |
| 71 | `0x7a84e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1c9, 4)` | Integer inequality comparison (!=) |
| 72 | `0x7a84ec` | **CBRANCH** | `` | `(ram, 0x7a8554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7a8500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3b98, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 74 | `0x7a8504` | **CBRANCH** | `` | `(ram, 0x7a8554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7a8508` | **LOAD** | `(unique, 0x10000147, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 76 | `0x7a8508` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 77 | `0x7a8514` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ccf0, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 78 | `0x7a8514` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7a8514` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7a8518` | **CBRANCH** | `` | `(ram, 0x7a8530, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7a851c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 82 | `0x7a852c` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 83 | `0x7a852c` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7a852c` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7a8530` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x14d, 4)` | Direct copy/assignment of a value |
| 86 | `0x7a8530` | **MULTIEQUAL** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7a8530` | **MULTIEQUAL** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7a8534` | **BRANCH** | `` | `(ram, 0x7a8550, 1)` | Unconditional jump to target address |
| 89 | `0x7a853c` | **CALL** | `` | `(ram, 0x321fc0, 8), (register, 0x4040, 8), (const, 0x19, 4), (const, ...` | Direct function call |
| 90 | `0x7a853c` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7a853c` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7a8540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7a8540` | **MULTIEQUAL** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7a8540` | **MULTIEQUAL** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7a8540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7a8544` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000015f, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 97 | `0x7a8544` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 98 | `0x7a8548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000167, 8)` | Store value to memory address |
| 99 | `0x7a8548` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7a8548` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7a8548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7a8548` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 103 | `0x7a854c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x15d, 4)` | Direct copy/assignment of a value |
| 104 | `0x7a854c` | **MULTIEQUAL** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7a854c` | **MULTIEQUAL** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7a8550` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 107 | `0x7a8550` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7a8550` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7a8550` | **MULTIEQUAL** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7a8550` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7a8550` | **MULTIEQUAL** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7a8554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 113 | `0x7a8554` | **MULTIEQUAL** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7a8554` | **MULTIEQUAL** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7a8558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x7a8558` | **CBRANCH** | `` | `(ram, 0x7a8564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7a8560` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000016f, 8), (unique, 0x10000177, 8)` | Direct function call |
| 118 | `0x7a8560` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7a8560` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7a8560` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 121 | `0x7a8560` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x7a8564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x7a8564` | **INDIRECT** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7a8564` | **MULTIEQUAL** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7a8564` | **INDIRECT** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7a8564` | **MULTIEQUAL** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7a8574` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x7a8574` | **COPY** | `(ram, 0x9f3b98, 1)` | `(ram, 0x9f3b98, 1)` | Direct copy/assignment of a value |
| 129 | `0x7a8574` | **COPY** | `(ram, 0x9f3cd8, 1)` | `(ram, 0x9f3cd8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDontTurnOffEngine | (register, 0x4008, 1) | ? | — | 738 | 738 | 0 |
| this | (register, 0x4000, 8) | ? | — | 788 | 799 | 11 |
| bVar1 | (register, 0x4000, 1) | ? | — | 55 | 739 | 684 |
| bVar1 | (register, 0x4000, 1) | ? | — | 225 | 230 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 133 | 142 | 9 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 51 | 820 | 769 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 75 | 813 | 738 |
| iVar3 | (register, 0x4040, 4) | ? | — | 85 | 571 | 486 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 70 | 75 | 5 |
| index | (register, 0x4000, 4) | ? | — | 155 | 642 | 487 |
| index | (register, 0x4000, 4) | ? | — | 640 | 642 | 2 |
| index | (register, 0x4000, 4) | ? | — | 641 | 642 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontTurnOffEngine | bool | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x4000, 4) | 0x7a8550 | CALL@0x7a8550 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 39

## Decompiler AST

Nodes: 283 | Edges: 282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a842c | — |
| block_1 | BlockNode | B1 | 0x7a8458 | — |
| block_2 | BlockNode | B2 | 0x7a8460 | — |
| block_3 | BlockNode | B3 | 0x7a8468 | — |
| block_4 | BlockNode | B4 | 0x7a8474 | — |
| block_5 | BlockNode | B5 | 0x7a8488 | — |
| block_6 | BlockNode | B6 | 0x7a84e8 | — |
| block_7 | BlockNode | B7 | 0x7a84f0 | — |
| block_8 | BlockNode | B8 | 0x7a8508 | — |
| block_9 | BlockNode | B9 | 0x7a851c | — |
| block_10 | BlockNode | B10 | 0x7a8530 | — |
| block_11 | BlockNode | B11 | 0x7a8498 | — |
| block_12 | BlockNode | B12 | 0x7a84b0 | — |
| block_13 | BlockNode | B13 | 0x7a84b8 | — |
| block_14 | BlockNode | B14 | 0x7a8538 | — |
| block_15 | BlockNode | B15 | 0x7a84d8 | — |
| block_16 | BlockNode | B16 | 0x7a8540 | — |
| block_17 | BlockNode | B17 | 0x7a854c | — |
| block_18 | BlockNode | B18 | 0x7a8550 | — |
| block_19 | BlockNode | B19 | 0x7a8554 | — |
| block_20 | BlockNode | B20 | 0x7a855c | — |
| block_21 | BlockNode | B21 | 0x7a8564 | — |
| stmt_0 | StmtNode | load | 0x7a8440 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8440 | 1 |
| expr_3 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8440 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8440 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e5, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8448 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a844c | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 1) (unique, 0x1000012d, 1), (const, 0x7, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a844c | 6 |
| expr_13 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000079, 1), (const, 0x20, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a844c | 7 |
| expr_15 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | store | 0x7a8450 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000012e, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8450 | 9 |
| expr_19 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a8450 | 10 |
| expr_21 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a8450 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a8450 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a8450 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f5, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a8450 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x74700, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7a8454 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a8474, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a8454 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 1) (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7a8458 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a845c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7a845c | 19 |
| expr_39 | ExprNode | None (ram, 0x7a8468, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x7a8460 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a8460 | 21 |
| expr_43 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8460 | 22 |
| expr_45 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7a8464 | 23 |
| expr_47 | ExprNode | None (ram, 0x7a8474, 1), (unique, 0x10000080, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a8464 | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7a8468 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a8468 | 26 |
| expr_53 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a8468 | 27 |
| expr_55 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a8468 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a846c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012f, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a846c | 30 |
| expr_61 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7a8470 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000137, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a8470 | 32 |
| expr_65 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a8470 | 33 |
| expr_67 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a8470 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a8470 | 35 |
| expr_71 | ExprNode | (unique, 0x10000137, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7a8474 | 36 |
| expr_73 | ExprNode | (unique, 0x1000013f, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a8474 | 37 |
| expr_75 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a8474 | 38 |
| expr_77 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a8474 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7a847c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a847c | 41 |
| expr_83 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a847c | 42 |
| expr_85 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a8480 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7a8484 | 44 |
| expr_89 | ExprNode | None (ram, 0x7a8554, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7a8488 | 45 |
| expr_91 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a8488 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a8488 | 47 |
| expr_95 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a8488 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000105, 8), (const, 0x32, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a848c | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x254, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a848c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a8490 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7a8494 | 52 |
| expr_105 | ExprNode | None (ram, 0x7a84e8, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a84a8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (ram, 0x9f3cd8, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x7a84ac | 54 |
| expr_109 | ExprNode | None (ram, 0x7a8554, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x7a84b0 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a84b0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a84b0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a84b4 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x7a84b4 | 59 |
| expr_119 | ExprNode | None (ram, 0x7a854c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7a84b8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000157, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a84b8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (unique, 0x10000157, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7a84c4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x31ccf0, 8), (register, 0x4000, 8), (const, 0x19... | — | — |
| stmt_126 | StmtNode | assignment | 0x7a84c4 | 63 |
| expr_127 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0x85, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a84c4 | 64 |
| expr_129 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0x85, 4) | — | — |
| stmt_130 | StmtNode | load | 0x7a84c8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7a84d4 | 66 |
| expr_133 | ExprNode | None (ram, 0x7a8538, 1), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | call | 0x7a84e0 | 67 |
| expr_135 | ExprNode | None (ram, 0x324800, 8), (register, 0x4040, 8), (const, 0x19, 4), (const, 0x5... | — | — |
| stmt_136 | StmtNode | assignment | 0x7a84e0 | 68 |
| expr_137 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0x92, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a84e0 | 69 |
| expr_139 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0x92, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7a84e4 | 70 |
| expr_141 | ExprNode | None (ram, 0x7a8540, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a84e8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1c9, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7a84ec | 72 |
| expr_145 | ExprNode | None (ram, 0x7a8554, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a8500 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (ram, 0x9f3b98, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x7a8504 | 74 |
| expr_149 | ExprNode | None (ram, 0x7a8554, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x7a8508 | 75 |
| expr_151 | ExprNode | (unique, 0x10000147, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a8508 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (unique, 0x10000147, 8) | — | — |
| stmt_154 | StmtNode | call | 0x7a8514 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x31ccf0, 8), (register, 0x4000, 8), (const, 0x2,... | — | — |
| stmt_156 | StmtNode | assignment | 0x7a8514 | 78 |
| expr_157 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0xe1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a8514 | 79 |
| expr_159 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0xe1, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x7a8518 | 80 |
| expr_161 | ExprNode | None (ram, 0x7a8530, 1), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | load | 0x7a851c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | call | 0x7a852c | 82 |
| expr_165 | ExprNode | None (ram, 0x324800, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x1,... | — | — |
| stmt_166 | StmtNode | assignment | 0x7a852c | 83 |
| expr_167 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0xed, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a852c | 84 |
| expr_169 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0xed, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a8530 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (const, 0x14d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a8530 | 86 |
| expr_173 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a8530 | 87 |
| expr_175 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x7a8534 | 88 |
| expr_177 | ExprNode | None (ram, 0x7a8550, 1) | — | — |
| stmt_178 | StmtNode | call | 0x7a853c | 89 |
| expr_179 | ExprNode | None (ram, 0x321fc0, 8), (register, 0x4040, 8), (const, 0x19, 4), (const, 0x5... | — | — |
| stmt_180 | StmtNode | assignment | 0x7a853c | 90 |
| expr_181 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0xb9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a853c | 91 |
| expr_183 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0xb9, 4) | — | — |
| stmt_184 | StmtNode | load | 0x7a8540 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a8540 | 93 |
| expr_187 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a8540 | 94 |
| expr_189 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a8540 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a8544 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x1000015f, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a8544 | 97 |
| expr_195 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | store | 0x7a8548 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000167, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a8548 | 99 |
| expr_199 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a8548 | 100 |
| expr_201 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a8548 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a8548 | 102 |
| expr_205 | ExprNode | (unique, 0x10000167, 8) (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a854c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (const, 0x15d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a854c | 104 |
| expr_209 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a854c | 105 |
| expr_211 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | — | — |
| stmt_212 | StmtNode | call | 0x7a8550 | 106 |
| expr_213 | ExprNode | None (ram, 0x32bac0, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a8550 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a8550 | 108 |
| expr_217 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0x9b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a8550 | 109 |
| expr_219 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a8550 | 110 |
| expr_221 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0x9b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a8550 | 111 |
| expr_223 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | — | — |
| stmt_224 | StmtNode | load | 0x7a8554 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a8554 | 113 |
| expr_227 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)... | — | — |
| stmt_228 | StmtNode | assignment | 0x7a8554 | 114 |
| expr_229 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)... | — | — |
| stmt_230 | StmtNode | assignment | 0x7a8558 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x7a8558 | 116 |
| expr_233 | ExprNode | None (ram, 0x7a8564, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | call | 0x7a8560 | 117 |
| expr_235 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000016f, 8), (unique, 0x10000177, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a8560 | 118 |
| expr_237 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0xa2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a8560 | 119 |
| expr_239 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0xa2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a8560 | 120 |
| expr_241 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a8560 | 121 |
| expr_243 | ExprNode | (unique, 0x10000177, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | store | 0x7a8564 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a8564 | 123 |
| expr_247 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (const, 0xa5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a8564 | 124 |
| expr_249 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a8564 | 125 |
| expr_251 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (const, 0xa5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a8564 | 126 |
| expr_253 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | — | — |
| stmt_254 | StmtNode | return | 0x7a8574 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a8574 | 128 |
| expr_257 | ExprNode | (ram, 0x9f3b98, 1) (ram, 0x9f3b98, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a8574 | 129 |
| expr_259 | ExprNode | (ram, 0x9f3cd8, 1) (ram, 0x9f3cd8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a8440 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a8440 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a8440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e5, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x7a8448 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 5 | 0x7a844c | (unique, 0x10000079, 1) = int_and((unique, 0x1000012d, 1), (const, 0x7, 1)) | (unique, 0x10000079, 1) | (unique, 0x1000012d, 1), (const, 0x7, 1) | inferred |
| 6 | 0x7a844c | (unique, 0x74700, 1) = int_or((unique, 0x10000079, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x10000079, 1), (const, 0x20, 1) | inferred |
| 7 | 0x7a844c | (unique, 0x1000012d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000012d, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x7a8450 | *((unique, 0xbc00, 8)) = (unique, 0x1000012e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000012e, 1) | exact |
| 9 | 0x7a8450 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0x2c, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0x2c, 4) | inferred |
| 10 | 0x7a8450 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0x2c, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0x2c, 4) | inferred |
| 11 | 0x7a8450 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a8450 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a8450 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f5, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x7a8450 | (unique, 0x1000012e, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000012e, 1) | (unique, 0x74700, 1) | inferred |
| 15 | 0x7a8454 | if ((unique, 0x1000007f, 1)) goto (ram, 0x7a8474, 1) |  | (ram, 0x7a8474, 1), (unique, 0x1000007f, 1) | inferred |
| 16 | 0x7a8454 | (unique, 0x1000007f, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000007f, 1) | (register, 0x4008, 1) | inferred |
| 17 | 0x7a8458 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x7a845c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a845c | if ((unique, 0x31600, 1)) goto (ram, 0x7a8468, 1) |  | (ram, 0x7a8468, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x7a8460 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x7a8460 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0x37, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0x37, 4) | inferred |
| 22 | 0x7a8460 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0x37, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0x37, 4) | inferred |
| 23 | 0x7a8464 | if ((unique, 0x10000080, 1)) goto (ram, 0x7a8474, 1) |  | (ram, 0x7a8474, 1), (unique, 0x10000080, 1) | inferred |
| 24 | 0x7a8464 | (unique, 0x10000080, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000080, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x7a8468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7a8468 | (ram, 0x9f3b98, 1) = phi((ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | inferred |
| 27 | 0x7a8468 | (ram, 0x9f3cd8, 1) = phi((ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | inferred |
| 28 | 0x7a8468 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 29 | 0x7a846c | (register, 0x4040, 8) = int_and((unique, 0x1000012f, 8), (const, 0xffffffffffffffef, 8)) | (register, 0x4040, 8) | (unique, 0x1000012f, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 30 | 0x7a846c | (unique, 0x1000012f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8) | inferred |
| 31 | 0x7a8470 | *((unique, 0xc200, 8)) = (unique, 0x10000137, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000137, 8) | exact |
| 32 | 0x7a8470 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0x41, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0x41, 4) | inferred |
| 33 | 0x7a8470 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0x41, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0x41, 4) | inferred |
| 34 | 0x7a8470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 35 | 0x7a8470 | (unique, 0x10000137, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000137, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x7a8474 | (unique, 0x1000013f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013f, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 37 | 0x7a8474 | (ram, 0x9f3b98, 1) = phi((ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | inferred |
| 38 | 0x7a8474 | (ram, 0x9f3cd8, 1) = phi((ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | inferred |
| 39 | 0x7a8474 | (register, 0x40a8, 8) = cast((unique, 0x1000013f, 8)) | (register, 0x40a8, 8) | (unique, 0x1000013f, 8) | inferred |
| 40 | 0x7a847c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 41 | 0x7a847c | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0x46, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0x46, 4) | inferred |
| 42 | 0x7a847c | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0x46, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0x46, 4) | inferred |
| 43 | 0x7a8480 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x7a8484 | if ((register, 0x108, 1)) goto (ram, 0x7a8554, 1) |  | (ram, 0x7a8554, 1), (register, 0x108, 1) | inferred |
| 45 | 0x7a8488 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x7a8488 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a8488 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7a8488 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000105, 8), (const, 0x32, 8) | inferred |
| 49 | 0x7a848c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x254, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x254, 4) | exact |
| 50 | 0x7a848c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 51 | 0x7a8490 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 52 | 0x7a8494 | if ((register, 0x105, 1)) goto (ram, 0x7a84e8, 1) |  | (ram, 0x7a84e8, 1), (register, 0x105, 1) | inferred |
| 53 | 0x7a84a8 | (register, 0x108, 1) = int_notequal((ram, 0x9f3cd8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3cd8, 1), (const, 0x1, 1) | inferred |
| 54 | 0x7a84ac | if ((register, 0x108, 1)) goto (ram, 0x7a8554, 1) |  | (ram, 0x7a8554, 1), (register, 0x108, 1) | inferred |
| 55 | 0x7a84b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 56 | 0x7a84b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 57 | 0x7a84b0 | (unique, 0x1000014f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000014f, 8) | (unique, 0xbc00, 8) | inferred |
| 58 | 0x7a84b4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x7a84b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a854c, 1) |  | (ram, 0x7a854c, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x7a84b8 | (unique, 0x10000157, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000157, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 61 | 0x7a84b8 | (register, 0x4000, 8) = cast((unique, 0x10000157, 8)) | (register, 0x4000, 8) | (unique, 0x10000157, 8) | inferred |
| 62 | 0x7a84c4 | (register, 0x4000, 1) = (ram, 0x31ccf0, 8)((register, 0x4000, 8), (const, 0x19, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x31ccf0, 8), (register, 0x4000, 8), (const, 0x19, 4), (const... | inferred |
| 63 | 0x7a84c4 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0x85, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0x85, 4) | inferred |
| 64 | 0x7a84c4 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0x85, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0x85, 4) | inferred |
| 65 | 0x7a84c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 66 | 0x7a84d4 | if ((register, 0x4000, 1)) goto (ram, 0x7a8538, 1) |  | (ram, 0x7a8538, 1), (register, 0x4000, 1) | inferred |
| 67 | 0x7a84e0 | (ram, 0x324800, 8)((register, 0x4040, 8), (const, 0x19, 4), (const, 0x5, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (register, 0x4040, 8), (const, 0x19, 4), (const... | inferred |
| 68 | 0x7a84e0 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0x92, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0x92, 4) | inferred |
| 69 | 0x7a84e0 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0x92, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0x92, 4) | inferred |
| 70 | 0x7a84e4 | branch((ram, 0x7a8540, 1)) |  | (ram, 0x7a8540, 1) | inferred |
| 71 | 0x7a84e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1c9, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1c9, 4) | inferred |
| 72 | 0x7a84ec | if ((register, 0x108, 1)) goto (ram, 0x7a8554, 1) |  | (ram, 0x7a8554, 1), (register, 0x108, 1) | inferred |
| 73 | 0x7a8500 | (register, 0x108, 1) = int_notequal((ram, 0x9f3b98, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3b98, 1), (const, 0x1, 1) | inferred |
| 74 | 0x7a8504 | if ((register, 0x108, 1)) goto (ram, 0x7a8554, 1) |  | (ram, 0x7a8554, 1), (register, 0x108, 1) | inferred |
| 75 | 0x7a8508 | (unique, 0x10000147, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000147, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 76 | 0x7a8508 | (register, 0x4000, 8) = cast((unique, 0x10000147, 8)) | (register, 0x4000, 8) | (unique, 0x10000147, 8) | inferred |
| 77 | 0x7a8514 | (register, 0x4000, 1) = (ram, 0x31ccf0, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x31ccf0, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 78 | 0x7a8514 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0xe1, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0xe1, 4) | inferred |
| 79 | 0x7a8514 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0xe1, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0xe1, 4) | inferred |
| 80 | 0x7a8518 | if ((register, 0x4000, 1)) goto (ram, 0x7a8530, 1) |  | (ram, 0x7a8530, 1), (register, 0x4000, 1) | inferred |
| 81 | 0x7a851c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 82 | 0x7a852c | (ram, 0x324800, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x1, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 83 | 0x7a852c | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0xed, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0xed, 4) | inferred |
| 84 | 0x7a852c | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0xed, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0xed, 4) | inferred |
| 85 | 0x7a8530 | (register, 0x4000, 4) = copy((const, 0x14d, 4)) | (register, 0x4000, 4) | (const, 0x14d, 4) | inferred |
| 86 | 0x7a8530 | (ram, 0x9f3b98, 1) = phi((ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | inferred |
| 87 | 0x7a8530 | (ram, 0x9f3cd8, 1) = phi((ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | inferred |
| 88 | 0x7a8534 | branch((ram, 0x7a8550, 1)) |  | (ram, 0x7a8550, 1) | inferred |
| 89 | 0x7a853c | (ram, 0x321fc0, 8)((register, 0x4040, 8), (const, 0x19, 4), (const, 0x5, 4)) |  | (ram, 0x321fc0, 8), (register, 0x4040, 8), (const, 0x19, 4), (const... | inferred |
| 90 | 0x7a853c | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0xb9, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0xb9, 4) | inferred |
| 91 | 0x7a853c | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0xb9, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0xb9, 4) | inferred |
| 92 | 0x7a8540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7a8540 | (ram, 0x9f3b98, 1) = phi((ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | inferred |
| 94 | 0x7a8540 | (ram, 0x9f3cd8, 1) = phi((ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | inferred |
| 95 | 0x7a8540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 96 | 0x7a8544 | (register, 0x4040, 8) = int_and((unique, 0x1000015f, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x1000015f, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 97 | 0x7a8544 | (unique, 0x1000015f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000015f, 8) | (register, 0x4040, 8) | inferred |
| 98 | 0x7a8548 | *((unique, 0xc200, 8)) = (unique, 0x10000167, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000167, 8) | exact |
| 99 | 0x7a8548 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0x98, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0x98, 4) | inferred |
| 100 | 0x7a8548 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0x98, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0x98, 4) | inferred |
| 101 | 0x7a8548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 102 | 0x7a8548 | (unique, 0x10000167, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000167, 8) | (register, 0x4040, 8) | inferred |
| 103 | 0x7a854c | (register, 0x4000, 4) = copy((const, 0x15d, 4)) | (register, 0x4000, 4) | (const, 0x15d, 4) | inferred |
| 104 | 0x7a854c | (ram, 0x9f3b98, 1) = phi((ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | inferred |
| 105 | 0x7a854c | (ram, 0x9f3cd8, 1) = phi((ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | inferred |
| 106 | 0x7a8550 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 107 | 0x7a8550 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 108 | 0x7a8550 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0x9b, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0x9b, 4) | inferred |
| 109 | 0x7a8550 | (ram, 0x9f3b98, 1) = phi((ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | inferred |
| 110 | 0x7a8550 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0x9b, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0x9b, 4) | inferred |
| 111 | 0x7a8550 | (ram, 0x9f3cd8, 1) = phi((ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | inferred |
| 112 | 0x7a8554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 113 | 0x7a8554 | (ram, 0x9f3b98, 1) = phi((ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1), (ram, 0... | inferred |
| 114 | 0x7a8554 | (ram, 0x9f3cd8, 1) = phi((ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1), (ram, 0... | inferred |
| 115 | 0x7a8558 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7a8558 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8564, 1) |  | (ram, 0x7a8564, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x7a8560 | (ram, 0x32e120, 8)((unique, 0x1000016f, 8), (unique, 0x10000177, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000016f, 8), (unique, 0x10000177, 8) | inferred |
| 118 | 0x7a8560 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0xa2, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0xa2, 4) | inferred |
| 119 | 0x7a8560 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0xa2, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0xa2, 4) | inferred |
| 120 | 0x7a8560 | (unique, 0x1000016f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x7a8560 | (unique, 0x10000177, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000177, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x7a8564 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 123 | 0x7a8564 | (ram, 0x9f3b98, 1) = indirect((ram, 0x9f3b98, 1), (const, 0xa5, 4)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (const, 0xa5, 4) | inferred |
| 124 | 0x7a8564 | (ram, 0x9f3b98, 1) = phi((ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1), (ram, 0x9f3b98, 1) | inferred |
| 125 | 0x7a8564 | (ram, 0x9f3cd8, 1) = indirect((ram, 0x9f3cd8, 1), (const, 0xa5, 4)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (const, 0xa5, 4) | inferred |
| 126 | 0x7a8564 | (ram, 0x9f3cd8, 1) = phi((ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1), (ram, 0x9f3cd8, 1) | inferred |
| 127 | 0x7a8574 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x7a8574 | (ram, 0x9f3b98, 1) = copy((ram, 0x9f3b98, 1)) | (ram, 0x9f3b98, 1) | (ram, 0x9f3b98, 1) | inferred |
| 129 | 0x7a8574 | (ram, 0x9f3cd8, 1) = copy((ram, 0x9f3cd8, 1)) | (ram, 0x9f3cd8, 1) | (ram, 0x9f3cd8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7a842c\n0x7a8454"]
    BB1["Block 1\n0x7a8458\n0x7a845c"]
    BB2["Block 2\n0x7a8460\n0x7a8464"]
    BB3["Block 3\n0x7a8468\n0x7a8470"]
    BB4["Block 4\n0x7a8474\n0x7a8484"]
    BB5["Block 5\n0x7a8488\n0x7a8494"]
    BB6["Block 6\n0x7a84e8\n0x7a84ec"]
    BB7["Block 7\n0x7a84f0\n0x7a8504"]
    BB8["Block 8\n0x7a8508\n0x7a8518"]
    BB9["Block 9\n0x7a851c\n0x7a852c"]
    BB10["Block 10\n0x7a8530\n0x7a8534"]
    BB11["Block 11\n0x7a8498\n0x7a84ac"]
    BB12["Block 12\n0x7a84b0\n0x7a84b4"]
    BB13["Block 13\n0x7a84b8\n0x7a84d4"]
    BB14["Block 14\n0x7a8538\n0x7a853c"]
    BB15["Block 15\n0x7a84d8\n0x7a84e4"]
    BB16["Block 16\n0x7a8540\n0x7a8548"]
    BB17["Block 17\n0x7a854c\n0x7a854c"]
    BB18["Block 18\n0x7a8550\n0x7a8550"]
    BB19["Block 19\n0x7a8554\n0x7a8558"]
    BB20["Block 20\n0x7a855c\n0x7a8560"]
    BB21["Block 21\n0x7a8564\n0x7a8574"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a842c | 0x7a8454 | 0 | 2 |
| 1 | 0x7a8458 | 0x7a845c | 1 | 2 |
| 2 | 0x7a8460 | 0x7a8464 | 1 | 2 |
| 3 | 0x7a8468 | 0x7a8470 | 2 | 1 |
| 4 | 0x7a8474 | 0x7a8484 | 3 | 2 |
| 5 | 0x7a8488 | 0x7a8494 | 1 | 2 |
| 6 | 0x7a84e8 | 0x7a84ec | 1 | 2 |
| 7 | 0x7a84f0 | 0x7a8504 | 1 | 2 |
| 8 | 0x7a8508 | 0x7a8518 | 1 | 2 |
| 9 | 0x7a851c | 0x7a852c | 1 | 1 |
| 10 | 0x7a8530 | 0x7a8534 | 2 | 1 |
| 11 | 0x7a8498 | 0x7a84ac | 1 | 2 |
| 12 | 0x7a84b0 | 0x7a84b4 | 1 | 2 |
| 13 | 0x7a84b8 | 0x7a84d4 | 1 | 2 |
| 14 | 0x7a8538 | 0x7a853c | 1 | 1 |
| 15 | 0x7a84d8 | 0x7a84e4 | 1 | 1 |
| 16 | 0x7a8540 | 0x7a8548 | 2 | 1 |
| 17 | 0x7a854c | 0x7a854c | 2 | 1 |
| 18 | 0x7a8550 | 0x7a8550 | 2 | 1 |
| 19 | 0x7a8554 | 0x7a8558 | 5 | 2 |
| 20 | 0x7a855c | 0x7a8560 | 1 | 1 |
| 21 | 0x7a8564 | 0x7a8574 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7a842c\n0x7a8457"]
    BB1["Block 1\n0x7a8458\n0x7a845f"]
    BB2["Block 2\n0x7a8460\n0x7a8467"]
    BB3["Block 3\n0x7a8468\n0x7a8473"]
    BB4["Block 4\n0x7a8474\n0x7a8487"]
    BB5["Block 5\n0x7a8488\n0x7a8497"]
    BB6["Block 6\n0x7a8498\n0x7a84af"]
    BB7["Block 7\n0x7a84b0\n0x7a84b7"]
    BB8["Block 8\n0x7a84b8\n0x7a84d7"]
    BB9["Block 9\n0x7a84d8\n0x7a84e7"]
    BB10["Block 10\n0x7a84e8\n0x7a84ef"]
    BB11["Block 11\n0x7a84f0\n0x7a8507"]
    BB12["Block 12\n0x7a8508\n0x7a851b"]
    BB13["Block 13\n0x7a851c\n0x7a852f"]
    BB14["Block 14\n0x7a8530\n0x7a8537"]
    BB15["Block 15\n0x7a8538\n0x7a853f"]
    BB16["Block 16\n0x7a8540\n0x7a854b"]
    BB17["Block 17\n0x7a854c\n0x7a854f"]
    BB18["Block 18\n0x7a8550\n0x7a8553"]
    BB19["Block 19\n0x7a8554\n0x7a855b"]
    BB20["Block 20\n0x7a855c\n0x7a8563"]
    BB21["Block 21\n0x7a8564\n0x7a8577"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a842c | 0x7a8457 | 11 |
| 1 | 0x7a8458 | 0x7a845f | 2 |
| 2 | 0x7a8460 | 0x7a8467 | 2 |
| 3 | 0x7a8468 | 0x7a8473 | 3 |
| 4 | 0x7a8474 | 0x7a8487 | 5 |
| 5 | 0x7a8488 | 0x7a8497 | 4 |
| 6 | 0x7a8498 | 0x7a84af | 6 |
| 7 | 0x7a84b0 | 0x7a84b7 | 2 |
| 8 | 0x7a84b8 | 0x7a84d7 | 8 |
| 9 | 0x7a84d8 | 0x7a84e7 | 4 |
| 10 | 0x7a84e8 | 0x7a84ef | 2 |
| 11 | 0x7a84f0 | 0x7a8507 | 6 |
| 12 | 0x7a8508 | 0x7a851b | 5 |
| 13 | 0x7a851c | 0x7a852f | 5 |
| 14 | 0x7a8530 | 0x7a8537 | 2 |
| 15 | 0x7a8538 | 0x7a853f | 2 |
| 16 | 0x7a8540 | 0x7a854b | 3 |
| 17 | 0x7a854c | 0x7a854f | 1 |
| 18 | 0x7a8550 | 0x7a8553 | 1 |
| 19 | 0x7a8554 | 0x7a855b | 2 |
| 20 | 0x7a855c | 0x7a8563 | 2 |
| 21 | 0x7a8564 | 0x7a8577 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 12 | 17 |
| 5 | 18 |
| 4 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontTurnOffEngine | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ccf0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x31ccf0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x321fc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveDriver["RemoveDriver"]
    RemoveDriver_caller["RemoveDriver"]
    RemoveDriver_caller --> RemoveDriver
    IsPlayer_callee["IsPlayer"]
    RemoveDriver -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveDriver -->|"call"| FindPlayerPed_callee
    DoesPlayerWantNewWeapon_callee["DoesPlayerWantNewWeapon"]
    RemoveDriver -->|"call"| DoesPlayerWantNewWeapon_callee
    GiveWeapon_callee["GiveWeapon"]
    RemoveDriver -->|"call"| GiveWeapon_callee
    DoesPlayerWantNewWeapon_callee["DoesPlayerWantNewWeapon"]
    RemoveDriver -->|"call"| DoesPlayerWantNewWeapon_callee
    GiveWeapon_callee["GiveWeapon"]
    RemoveDriver -->|"call"| GiveWeapon_callee
    GrantAmmo_callee["GrantAmmo"]
    RemoveDriver -->|"call"| GrantAmmo_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveDriver -->|"call"| SetModelIsDeletable_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveDriver -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveDriver` | `CVehicle` | `0x326220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7a8460` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a847c` | No | Yes | FindPlayerPed |
| `DoesPlayerWantNewWeapon` | `CPlayerPed` | `0x31ccf0` | `0x7a84c4` | No | Yes | DoesPlayerWantNewWeapon |
| `GiveWeapon` | `CPed` | `0x324800` | `0x7a84e0` | No | Yes | GiveWeapon |
| `DoesPlayerWantNewWeapon` | `CPlayerPed` | `0x31ccf0` | `0x7a8514` | No | Yes | DoesPlayerWantNewWeapon |
| `GiveWeapon` | `CPed` | `0x324800` | `0x7a852c` | No | Yes | GiveWeapon |
| `GrantAmmo` | `CPed` | `0x321fc0` | `0x7a853c` | No | Yes | GrantAmmo |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x7a8550` | No | Yes | SetModelIsDeletable |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7a8560` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9441c0` | — | — | DATA | No | Yes |
| `0x32622c` | CVehicle::RemoveDriver | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858a0` | — | — | INDIRECTION | No | Yes |
| `0x906b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::RemoveDriver | CVehicle | WRITE | Yes | Yes |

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
