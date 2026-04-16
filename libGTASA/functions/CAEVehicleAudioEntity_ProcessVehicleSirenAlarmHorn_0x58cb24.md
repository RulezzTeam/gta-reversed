# Function: `ProcessVehicleSirenAlarmHorn`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessVehicleSirenAlarmHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58cb24` |
| **Signature** | `void ProcessVehicleSirenAlarmHorn(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x58cb24` .. `0x58ccef` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8505
DWARF DIE: 9176e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessVehicleSirenAlarmHorn(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58cb24
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessVehicleSirenAlarmHorn(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayHornOrSiren @ 0x5954cc | CAEVehicleAudioEntity
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:8505
   DWARF DIE: 9176e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessVehicleSirenAlarmHorn(CAEVehicleAudioEntity * this,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessVehicleSirenAlarmHorn
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  UInt16 UVar1;
  uint32 uVar2;
  bool bHornOn;
  Int32 IVar3;
  CVehicle *pCVar4;
  uint uVar5;
  Bool8 bFastSirenOn;
  Bool8 bSirenOn;
  
                    /* Unresolved local var: Bool8 bFastSirenOn@[???]
                       Unresolved local var: Bool8 bSirenOn@[???]
                       Unresolved local var: Bool8 bAlarmOn@[???]
                       Unresolved local var: Bool8 bHornOn@[???] */
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void GetSirenState(CAEVehicleAudioEntity * this, Bool8 *
                       pbSirenOn, Bool8 * pbFastSirenOn, cVehicleParams * VehicleParams) */
  if ((((this->m_bWreckedVehicle == '\0') && (this->m_bUsesSiren != '\0')) &&
      (pCVar4 = VehicleParams->pVehicle, (char)(pCVar4->m_nVehicleFlags).field_0x5 < '\0')) &&
     (((byte)(pCVar4->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x20)) {
    if ((pCVar4->m_cHorn == 0) || ((pCVar4->super_CPhysical).super_CEntity.m_nModelIndex == 0x1a7))
    {
      bFastSirenOn = '\0';
      bHornOn = false;
      bSirenOn = '\x01';
    }
    else {
      bHornOn = false;
      bFastSirenOn = '\x01';
      bSirenOn = '\x01';
    }
    goto LAB_0058cb80;
  }
  pCVar4 = VehicleParams->pVehicle;
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
  UVar1 = pCVar4->CarAlarmState;
  if (((UVar1 != 0) && (UVar1 != 0xffff)) &&
     (((byte)(pCVar4->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x28)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: UInt32 nTimer@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar5 = pCVar4->m_cHorn;
    if (uVar5 < CTimer::m_snTimeInMilliseconds) {
      pCVar4->m_cHorn = CTimer::m_snTimeInMilliseconds + 0x2ee;
      uVar5 = VehicleParams->pVehicle->m_cHorn;
    }
    bHornOn = uVar5 < uVar2 + 0x177;
    bFastSirenOn = '\0';
    bSirenOn = '\0';
    goto LAB_0058cb80;
  }
                    /* Begin: inline void GetHornState(CAEVehicleAudioEntity * this, Bool8 *
                       pbHornOn, cVehicleParams * VehicleParams) */
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
  if (((this->m_bWreckedVehicle == '\0') &&
      (((UVar1 == 0 || (UVar1 == 0xffff)) ||
       (((byte)(pCVar4->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x28)))) &&
     (uVar5 = pCVar4->m_cHorn, uVar5 != 0)) {
    if (7 < (byte)(pCVar4->super_CPhysical).super_CEntity.m_info) {
      if (0x2c < uVar5) {
        pCVar4->m_cHorn = 0x2c;
        pCVar4 = VehicleParams->pVehicle;
        uVar5 = pCVar4->m_cHorn;
      }
      if (uVar5 == 0x2c) {
        IVar3 = CAEAudioUtility::GetRandomNumberInRange(0,7);
        VehicleParams->pVehicle->m_nHornPattern = (UInt8)IVar3;
        pCVar4 = VehicleParams->pVehicle;
        uVar5 = pCVar4->m_cHorn;
      }
      if (HornPattern[pCVar4->m_nHornPattern][0x2c - uVar5] == '\0') goto LAB_0058cb74;
    }
    bFastSirenOn = '\0';
    bSirenOn = '\0';
    bHornOn = true;
  }
  else {
LAB_0058cb74:
    bFastSirenOn = '\0';
    bSirenOn = '\0';
    bHornOn = false;
  }
LAB_0058cb80:
  PlayHornOrSiren(this,bHornOn,bSirenOn,bFastSirenOn,VehicleParams);
  this->m_bHornOn = bHornOn;
  this->m_bSirenOn = bSirenOn;
  this->m_bFastSirenOn = bFastSirenOn;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58cb24` | **COPY** | `(unique, 0x100001fd, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x58cb3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x58cb3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58cb44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x58cb44` | **CBRANCH** | `` | `(ram, 0x58cbb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x58cb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x58cb48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x58cb4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x58cb4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x58cb50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x58cb50` | **CBRANCH** | `` | `(ram, 0x58cb70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x58cb58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 12 | `0x58cb5c` | **CBRANCH** | `` | `(ram, 0x58cb70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x58cb60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x58cb60` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x58cb60` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x58cb60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58cb64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000203, 1), (const, 0xf8, 1)` | Bitwise AND |
| 18 | `0x58cb64` | **CAST** | `(unique, 0x10000203, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x58cb68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 20 | `0x58cb6c` | **CBRANCH** | `` | `(ram, 0x58cca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x58cb70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x58cb70` | **CBRANCH** | `` | `(ram, 0x58cc00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x58cb74` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x58cb74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x58cb78` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x58cb7c` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x58cb80` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x105, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x58cb80` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (unique, 0x0, 1), (register, 0x40b0, 1), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x58cb80` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (unique, 0x0, 1), (register, 0x40a8, 1), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x58cb80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x58cb94` | **CALL** | `` | `(ram, 0x5954cc, 8), (register, 0x4000, 8), (register, 0x40b8, 1), (re...` | Direct function call |
| 32 | `0x58cb94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x58cb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 34 | `0x58cb98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x58cb98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58cb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b0, 1)` | Store value to memory address |
| 37 | `0x58cb9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x58cb9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd3, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58cba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a8, 1)` | Store value to memory address |
| 40 | `0x58cba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x58cba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x58cbb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x58cbb4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 44 | `0x58cbb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x58cbb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x58cbbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x58cbbc` | **CBRANCH** | `` | `(ram, 0x58cb48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x58cbc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x58cbc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58cbc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x58cbc4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58cbc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x58cbc8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000201, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 54 | `0x58cbc8` | **CBRANCH** | `` | `(ram, 0x58cb48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x58cbc8` | **CAST** | `(unique, 0x10000201, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 56 | `0x58cbcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x58cbcc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x58cbcc` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58cbcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x58cbd0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000202, 1), (const, 0xf8, 1)` | Bitwise AND |
| 61 | `0x58cbd0` | **CAST** | `(unique, 0x10000202, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x58cbd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 63 | `0x58cbd8` | **CBRANCH** | `` | `(ram, 0x58cb48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x58cbdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x58cbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x58cbe0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x58cbe0` | **CBRANCH** | `` | `(ram, 0x58cbf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x58cbe4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x58cbe4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x58cbe4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x58cbe4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x58cbe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a7, 2)` | Integer equality comparison (==) |
| 73 | `0x58cbec` | **CBRANCH** | `` | `(ram, 0x58cce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x58cbf0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x58cbf4` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x58cbf8` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x58cbfc` | **BRANCH** | `` | `(ram, 0x58cb80, 1)` | Unconditional jump to target address |
| 78 | `0x58cc00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 79 | `0x58cc00` | **CBRANCH** | `` | `(ram, 0x58cc20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x58cc08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 81 | `0x58cc0c` | **CBRANCH** | `` | `(ram, 0x58cc20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x58cc10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x58cc10` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x58cc10` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58cc10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x58cc14` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000204, 1), (const, 0xf8, 1)` | Bitwise AND |
| 87 | `0x58cc14` | **CAST** | `(unique, 0x10000204, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 88 | `0x58cc18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 89 | `0x58cc1c` | **CBRANCH** | `` | `(ram, 0x58cb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x58cc20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x58cc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x58cc24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x58cc24` | **CBRANCH** | `` | `(ram, 0x58cb74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x58cc28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x58cc28` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x58cc28` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x58cc28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x58cc2c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x10000205, 1)` | Unsigned integer less-than (<) |
| 99 | `0x58cc2c` | **CAST** | `(unique, 0x10000205, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 100 | `0x58cc30` | **CBRANCH** | `` | `(ram, 0x58cc90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 101 | `0x58cc34` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2c, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 102 | `0x58cc38` | **CBRANCH** | `` | `(ram, 0x58cc4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x58cc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4)` | Store value to memory address |
| 104 | `0x58cc40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x58cc40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x58cc44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x58cc44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x58cc48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x58cc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x58cc4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| 111 | `0x58cc4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x58cc4c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x58cc4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x58cc50` | **CBRANCH** | `` | `(ram, 0x58cc70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x58cc5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x7, 4)` | Direct function call |
| 116 | `0x58cc5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x58cc60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x58cc60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58cc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 120 | `0x58cc64` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x58cc64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x58cc64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x58cc68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x58cc68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x58cc6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x58cc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x58cc70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x58cc70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x58cc70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x58cc70` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x58cc70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x58cc70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x58cc80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x2c, 4), (register, 0x4048, 4)` | Integer subtraction |
| 134 | `0x58cc84` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x84ea0c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x58cc88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x58cc88` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 137 | `0x58cc88` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x58cc88` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x58cc88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014d, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x58cc8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x58cc8c` | **CBRANCH** | `` | `(ram, 0x58cb74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x58cc90` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x58cc90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x58cc94` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x58cc98` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 146 | `0x58cc9c` | **BRANCH** | `` | `(ram, 0x58cb80, 1)` | Unconditional jump to target address |
| 147 | `0x58cca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x58cca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x58ccb4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 150 | `0x58ccb4` | **CBRANCH** | `` | `(ram, 0x58ccc8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 151 | `0x58ccb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Integer addition |
| 152 | `0x58ccbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 153 | `0x58ccbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x58ccbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x58ccc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x58ccc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x58ccc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x58ccc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x58ccc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001fd, 4), (const, 0x177, 4)` | Integer addition |
| 160 | `0x58ccc8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x58ccc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x58cccc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 163 | `0x58ccd0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 164 | `0x58ccd4` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x58ccdc` | **BRANCH** | `` | `(ram, 0x58cb80, 1)` | Unconditional jump to target address |
| 166 | `0x58cce0` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x58cce4` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 168 | `0x58cce8` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 169 | `0x58ccec` | **BRANCH** | `` | `(ram, 0x58cb80, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| VehicleParams | (register, 0x4008, 8) | ? | — | 86 | 946 | 860 |
| this | (register, 0x4000, 8) | ? | — | 86 | 918 | 832 |
| bFastSirenOn | (unique, 0x0, 1) | ? | — | 868 | 872 | 4 |
| bFastSirenOn | (register, 0x40a8, 1) | ? | — | 86 | 872 | 786 |
| bFastSirenOn | (register, 0x40a8, 1) | ? | — | 867 | 872 | 5 |
| bFastSirenOn | (register, 0x40a8, 1) | ? | — | 869 | 872 | 3 |
| bFastSirenOn | (register, 0x40a8, 1) | ? | — | 870 | 872 | 2 |
| bFastSirenOn | (register, 0x40a8, 1) | ? | — | 871 | 872 | 1 |
| bSirenOn | (unique, 0x0, 1) | ? | — | 862 | 866 | 4 |
| bSirenOn | (register, 0x40b0, 1) | ? | — | 86 | 866 | 780 |
| bSirenOn | (register, 0x40b0, 1) | ? | — | 861 | 866 | 5 |
| bSirenOn | (register, 0x40b0, 1) | ? | — | 863 | 866 | 3 |
| bSirenOn | (register, 0x40b0, 1) | ? | — | 864 | 866 | 2 |
| bSirenOn | (register, 0x40b0, 1) | ? | — | 865 | 866 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 314 | 925 | 611 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 652 | 939 | 287 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 652 | 653 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 216 | 938 | 722 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 36 | 945 | 909 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 187 | 934 | 747 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 254 | 798 | 544 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 283 | 798 | 515 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 196 | 790 | 594 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 218 | 786 | 568 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 152 | 790 | 638 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 189 | 790 | 601 |
| uVar5 | (register, 0x4048, 4) | ? | — | 232 | 786 | 554 |
| uVar5 | (register, 0x4050, 4) | ? | — | 292 | 798 | 506 |
| bHornOn | (unique, 0x0, 1) | ? | — | 858 | 860 | 2 |
| bHornOn | (register, 0x105, 1) | ? | — | 292 | 860 | 568 |
| bHornOn | (register, 0x40b8, 1) | ? | — | 86 | 860 | 774 |
| bHornOn | (register, 0x40b8, 1) | ? | — | 855 | 860 | 5 |
| bHornOn | (register, 0x40b8, 1) | ? | — | 856 | 860 | 4 |
| bHornOn | (register, 0x40b8, 1) | ? | — | 859 | 860 | 1 |
| IVar3 | (register, 0x4000, 4) | ? | — | 209 | 501 | 292 |
| UVar1 | (unique, 0x4a500, 2) | ? | — | 38 | 128 | 90 |
| uVar2 | (unique, 0x100001fd, 4) | ? | — | 288 | 964 | 676 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleParams | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bFastSirenOn | (register, 0x40a8, 1) | 0x58cb80 | CALL@0x58cb94, STORE@0x58cba0 |
| bSirenOn | (register, 0x40b0, 1) | 0x58cb80 | CALL@0x58cb94, STORE@0x58cb9c |
| pCVar4 | (register, 0x4040, 8) | 0x58cc70 | PTRSUB@0x58cc70 |
| pCVar4 | (register, 0x4040, 8) | 0x58cc4c | MULTIEQUAL@0x58cc70 |
| uVar5 | (unique, 0x48f00, 4) | 0x58cc4c | INT_EQUAL@0x58cc4c, MULTIEQUAL@0x58cc70 |
| uVar5 | (register, 0x4048, 4) | 0x58cc70 | INT_SUB@0x58cc80 |
| uVar5 | (register, 0x4050, 4) | 0x58ccc8 | INT_LESS@0x58cccc |
| bHornOn | (register, 0x40b8, 1) | 0x58cb80 | CALL@0x58cb94, STORE@0x58cb98 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 106

## Decompiler AST

Nodes: 369 | Edges: 368

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58cb24 | — |
| block_1 | BlockNode | B1 | 0x58cbb8 | — |
| block_2 | BlockNode | B2 | 0x58cbc0 | — |
| block_3 | BlockNode | B3 | 0x58cbcc | — |
| block_4 | BlockNode | B4 | 0x58cbdc | — |
| block_5 | BlockNode | B5 | 0x58cbe4 | — |
| block_6 | BlockNode | B6 | 0x58cce0 | — |
| block_7 | BlockNode | B7 | 0x58cbf0 | — |
| block_8 | BlockNode | B8 | 0x58cb48 | — |
| block_9 | BlockNode | B9 | 0x58cb54 | — |
| block_10 | BlockNode | B10 | 0x58cb60 | — |
| block_11 | BlockNode | B11 | 0x58cca0 | — |
| block_12 | BlockNode | B12 | 0x58ccb8 | — |
| block_13 | BlockNode | B13 | 0x58ccc8 | — |
| block_14 | BlockNode | B14 | 0x58cb70 | — |
| block_15 | BlockNode | B15 | 0x58cc00 | — |
| block_16 | BlockNode | B16 | 0x58cc04 | — |
| block_17 | BlockNode | B17 | 0x58cc10 | — |
| block_18 | BlockNode | B18 | 0x58cc20 | — |
| block_19 | BlockNode | B19 | 0x58cc28 | — |
| block_20 | BlockNode | B20 | 0x58cc34 | — |
| block_21 | BlockNode | B21 | 0x58cc3c | — |
| block_22 | BlockNode | B22 | 0x58cc4c | — |
| block_23 | BlockNode | B23 | 0x58cc54 | — |
| block_24 | BlockNode | B24 | 0x58cc70 | — |
| block_25 | BlockNode | B25 | 0x58cc90 | — |
| block_26 | BlockNode | B26 | 0x58cb74 | — |
| block_27 | BlockNode | B27 | 0x58cb80 | — |
| stmt_0 | StmtNode | assignment | 0x58cb24 | 0 |
| expr_1 | ExprNode | (unique, 0x100001fd, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x58cb3c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58cb3c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58cb44 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x58cb44 | 4 |
| expr_9 | ExprNode | None (ram, 0x58cbb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x58cb48 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58cb48 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x58cb4c | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58cb4c | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x59c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58cb50 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x58cb50 | 10 |
| expr_21 | ExprNode | None (ram, 0x58cb70, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x58cb58 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x58cb5c | 12 |
| expr_25 | ExprNode | None (ram, 0x58cb70, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x58cb60 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58cb60 | 14 |
| expr_29 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x58cb60 | 15 |
| expr_31 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58cb60 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017d, 8), (const, 0x5a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58cb64 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000203, 1), (const, 0xf8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x58cb64 | 18 |
| expr_37 | ExprNode | (unique, 0x10000203, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x58cb68 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x58cb6c | 20 |
| expr_41 | ExprNode | None (ram, 0x58cca0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x58cb70 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x58cb70 | 22 |
| expr_45 | ExprNode | None (ram, 0x58cc00, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x58cb74 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x58cb74 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_50 | StmtNode | assignment | 0x58cb78 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x58cb7c | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x58cb80 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (register, 0x40b8, 1), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x58cb80 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (unique, 0x0, 1), (register, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x58cb80 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (unique, 0x0, 1), (register, 0x4... | — | — |
| stmt_60 | StmtNode | assignment | 0x58cb80 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_62 | StmtNode | call | 0x58cb94 | 31 |
| expr_63 | ExprNode | None (ram, 0x5954cc, 8), (register, 0x4000, 8), (register, 0x40b8, 1), (regis... | — | — |
| stmt_64 | StmtNode | assignment | 0x58cb94 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | store | 0x58cb98 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x58cb98 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x58cb98 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_72 | StmtNode | store | 0x58cb9c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x58cb9c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x58cb9c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd3, 8) | — | — |
| stmt_78 | StmtNode | store | 0x58cba0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x58cba0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x58cba0 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_84 | StmtNode | return | 0x58cbb4 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x58cbb4 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | load | 0x58cbb8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58cbb8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58cbbc | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x58cbbc | 47 |
| expr_95 | ExprNode | None (ram, 0x58cb48, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x58cbc0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58cbc0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | load | 0x58cbc4 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58cbc4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58cbc4 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0x5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58cbc8 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000201, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x58cbc8 | 54 |
| expr_109 | ExprNode | None (ram, 0x58cb48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x58cbc8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000201, 1) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | load | 0x58cbcc | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x58cbcc | 57 |
| expr_115 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58cbcc | 58 |
| expr_117 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58cbcc | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58cbd0 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000202, 1), (const, 0xf8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x58cbd0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000202, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x58cbd4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x58cbd8 | 63 |
| expr_127 | ExprNode | None (ram, 0x58cb48, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x58cbdc | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58cbdc | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58cbe0 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x58cbe0 | 67 |
| expr_135 | ExprNode | None (ram, 0x58cbf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | load | 0x58cbe4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58cbe4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x58cbe4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58cbe4 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a5, 8), (const, 0x32, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58cbe8 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1a7, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x58cbec | 73 |
| expr_147 | ExprNode | None (ram, 0x58cce0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x58cbf0 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x58cbf4 | 75 |
| expr_151 | ExprNode | (unique, 0x0, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x58cbf8 | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x58cbfc | 77 |
| expr_155 | ExprNode | None (ram, 0x58cb80, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x58cc00 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x58cc00 | 79 |
| expr_159 | ExprNode | None (ram, 0x58cc20, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x58cc08 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x58cc0c | 81 |
| expr_163 | ExprNode | None (ram, 0x58cc20, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x58cc10 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58cc10 | 83 |
| expr_167 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58cc10 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58cc10 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (const, 0x5a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x58cc14 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000204, 1), (const, 0xf8, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x58cc14 | 87 |
| expr_175 | ExprNode | (unique, 0x10000204, 1) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x58cc18 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x58cc1c | 89 |
| expr_179 | ExprNode | None (ram, 0x58cb74, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x58cc20 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x58cc20 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x58cc24 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x58cc24 | 93 |
| expr_187 | ExprNode | None (ram, 0x58cb74, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | load | 0x58cc28 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x58cc28 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x58cc28 | 96 |
| expr_193 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x58cc28 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c5, 8), (const, 0x5a, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x58cc2c | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x10000205, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x58cc2c | 99 |
| expr_199 | ExprNode | (unique, 0x10000205, 1) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x58cc30 | 100 |
| expr_201 | ExprNode | None (ram, 0x58cc90, 1), (register, 0x105, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x58cc34 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (const, 0x2c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x58cc38 | 102 |
| expr_205 | ExprNode | None (ram, 0x58cc4c, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | store | 0x58cc40 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x58cc40 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x58cc40 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x58cc44 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x58cc44 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | load | 0x58cc48 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58cc48 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x58cc4c | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x58cc4c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x58cc4c | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x58cc4c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x58cc50 | 114 |
| expr_229 | ExprNode | None (ram, 0x58cc70, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | call | 0x58cc5c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x58cc5c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_234 | StmtNode | load | 0x58cc60 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x58cc60 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | store | 0x58cc64 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x58cc64 | 120 |
| expr_241 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x58cc64 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x58cc64 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6a8, 8) | — | — |
| stmt_246 | StmtNode | load | 0x58cc68 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x58cc68 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | load | 0x58cc6c | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x58cc6c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_254 | StmtNode | load | 0x58cc70 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x58cc70 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x58cc70 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x58cc70 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x58cc70 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x58cc70 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6a8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x58cc80 | 133 |
| expr_267 | ExprNode | (unique, 0x79a00, 4) (const, 0x2c, 4), (register, 0x4048, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x58cc84 | 134 |
| expr_269 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x84ea0c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x58cc88 | 135 |
| expr_271 | ExprNode | (unique, 0xab00, 8) (unique, 0x79a00, 4) | — | — |
| stmt_272 | StmtNode | load | 0x58cc88 | 136 |
| expr_273 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x58cc88 | 137 |
| expr_275 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000045, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_276 | StmtNode | assignment | 0x58cc88 | 138 |
| expr_277 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x58cc88 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014d, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_280 | StmtNode | assignment | 0x58cc8c | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x58cc8c | 141 |
| expr_283 | ExprNode | None (ram, 0x58cb74, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x58cc90 | 142 |
| expr_285 | ExprNode | (unique, 0x0, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x58cc90 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x58cc94 | 144 |
| expr_289 | ExprNode | (unique, 0x0, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x58cc98 | 145 |
| expr_291 | ExprNode | (register, 0x40b8, 1) (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x58cc9c | 146 |
| expr_293 | ExprNode | None (ram, 0x58cb80, 1) | — | — |
| stmt_294 | StmtNode | load | 0x58cca8 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x58cca8 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x58ccb4 | 149 |
| expr_299 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x58ccb4 | 150 |
| expr_301 | ExprNode | None (ram, 0x58ccc8, 1), (unique, 0x2000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x58ccb8 | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x2ee, 4) | — | — |
| stmt_304 | StmtNode | store | 0x58ccbc | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x58ccbc | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x58ccbc | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_310 | StmtNode | load | 0x58ccc0 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x58ccc0 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | load | 0x58ccc4 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x58ccc4 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x58ccc8 | 159 |
| expr_319 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100001fd, 4), (const, 0x177, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x58ccc8 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x58ccc8 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x58cccc | 162 |
| expr_325 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x58ccd0 | 163 |
| expr_327 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x58ccd4 | 164 |
| expr_329 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x58ccdc | 165 |
| expr_331 | ExprNode | None (ram, 0x58cb80, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x58cce0 | 166 |
| expr_333 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x58cce4 | 167 |
| expr_335 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x58cce8 | 168 |
| expr_337 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x58ccec | 169 |
| expr_339 | ExprNode | None (ram, 0x58cb80, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58cb24 | (unique, 0x100001fd, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001fd, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x58cb3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x58cb3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 3 | 0x58cb44 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x58cb44 | if ((unique, 0x31500, 1)) goto (ram, 0x58cbb8, 1) |  | (ram, 0x58cbb8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x58cb48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x58cb48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 7 | 0x58cb4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x58cb4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x59c, 8) | inferred |
| 9 | 0x58cb50 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 10 | 0x58cb50 | if ((unique, 0x31500, 1)) goto (ram, 0x58cb70, 1) |  | (ram, 0x58cb70, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x58cb58 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 12 | 0x58cb5c | if ((register, 0x108, 1)) goto (ram, 0x58cb70, 1) |  | (ram, 0x58cb70, 1), (register, 0x108, 1) | inferred |
| 13 | 0x58cb60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x58cb60 | (unique, 0x10000065, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x58cb60 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 16 | 0x58cb60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017d, 8), (const, 0x5a, 8) | inferred |
| 17 | 0x58cb64 | (unique, 0x24300, 1) = int_and((unique, 0x10000203, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000203, 1), (const, 0xf8, 1) | inferred |
| 18 | 0x58cb64 | (unique, 0x10000203, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000203, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x58cb68 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 20 | 0x58cb6c | if ((register, 0x108, 1)) goto (ram, 0x58cca0, 1) |  | (ram, 0x58cca0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x58cb70 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x58cb70 | if ((unique, 0x31500, 1)) goto (ram, 0x58cc00, 1) |  | (ram, 0x58cc00, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x58cb74 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x58cb74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 25 | 0x58cb78 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x58cb7c | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x58cb80 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x105, 1), (unique, 0x0, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x105, 1),... | inferred |
| 28 | 0x58cb80 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (unique, 0x0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (unique, 0x0, 1), (register, 0x40b0, 1), (re... | inferred |
| 29 | 0x58cb80 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (unique, 0x0, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (unique, 0x0, 1), (register, 0x40a8, 1), (re... | inferred |
| 30 | 0x58cb80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 31 | 0x58cb94 | (ram, 0x5954cc, 8)((register, 0x4000, 8), (register, 0x40b8, 1), (register, 0x40b0, 1), (register, 0x40a8, 1), (register, 0x4008, 8)) |  | (ram, 0x5954cc, 8), (register, 0x4000, 8), (register, 0x40b8, 1), (... | inferred |
| 32 | 0x58cb94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 33 | 0x58cb98 | *((unique, 0xbc00, 8)) = (register, 0x40b8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b8, 1) | exact |
| 34 | 0x58cb98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 35 | 0x58cb98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 36 | 0x58cb9c | *((unique, 0xbc00, 8)) = (register, 0x40b0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b0, 1) | exact |
| 37 | 0x58cb9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 38 | 0x58cb9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd3, 8) | inferred |
| 39 | 0x58cba0 | *((unique, 0xbc00, 8)) = (register, 0x40a8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a8, 1) | exact |
| 40 | 0x58cba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 41 | 0x58cba0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 42 | 0x58cbb4 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x58cbb4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 44 | 0x58cbb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x58cbb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 46 | 0x58cbbc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x58cbbc | if ((unique, 0x31500, 1)) goto (ram, 0x58cb48, 1) |  | (ram, 0x58cb48, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x58cbc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x58cbc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 50 | 0x58cbc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x58cbc4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 52 | 0x58cbc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0x5, 8) | inferred |
| 53 | 0x58cbc8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000201, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000201, 1), (const, 0x0, 1) | inferred |
| 54 | 0x58cbc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x58cb48, 1) |  | (ram, 0x58cb48, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x58cbc8 | (unique, 0x10000201, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000201, 1) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x58cbcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x58cbcc | (unique, 0x100000ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x58cbcc | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 59 | 0x58cbcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x58cbd0 | (unique, 0x24300, 1) = int_and((unique, 0x10000202, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000202, 1), (const, 0xf8, 1) | inferred |
| 61 | 0x58cbd0 | (unique, 0x10000202, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000202, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x58cbd4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 63 | 0x58cbd8 | if ((register, 0x108, 1)) goto (ram, 0x58cb48, 1) |  | (ram, 0x58cb48, 1), (register, 0x108, 1) | inferred |
| 64 | 0x58cbdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x58cbdc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 66 | 0x58cbe0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x58cbe0 | if ((unique, 0x31500, 1)) goto (ram, 0x58cbf0, 1) |  | (ram, 0x58cbf0, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x58cbe4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x58cbe4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x58cbe4 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 71 | 0x58cbe4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a5, 8), (const, 0x32, 8) | inferred |
| 72 | 0x58cbe8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1a7, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1a7, 2) | inferred |
| 73 | 0x58cbec | if ((register, 0x108, 1)) goto (ram, 0x58cce0, 1) |  | (ram, 0x58cce0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x58cbf0 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x58cbf4 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x58cbf8 | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x58cbfc | branch((ram, 0x58cb80, 1)) |  | (ram, 0x58cb80, 1) | inferred |
| 78 | 0x58cc00 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 79 | 0x58cc00 | if ((unique, 0x31500, 1)) goto (ram, 0x58cc20, 1) |  | (ram, 0x58cc20, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x58cc08 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 81 | 0x58cc0c | if ((register, 0x108, 1)) goto (ram, 0x58cc20, 1) |  | (ram, 0x58cc20, 1), (register, 0x108, 1) | inferred |
| 82 | 0x58cc10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x58cc10 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x58cc10 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 85 | 0x58cc10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (const, 0x5a, 8) | inferred |
| 86 | 0x58cc14 | (unique, 0x24300, 1) = int_and((unique, 0x10000204, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000204, 1), (const, 0xf8, 1) | inferred |
| 87 | 0x58cc14 | (unique, 0x10000204, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000204, 1) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x58cc18 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 89 | 0x58cc1c | if ((register, 0x108, 1)) goto (ram, 0x58cb74, 1) |  | (ram, 0x58cb74, 1), (register, 0x108, 1) | inferred |
| 90 | 0x58cc20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x58cc20 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 92 | 0x58cc24 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x58cc24 | if ((unique, 0x31500, 1)) goto (ram, 0x58cb74, 1) |  | (ram, 0x58cb74, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x58cc28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x58cc28 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x58cc28 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 97 | 0x58cc28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0x5a, 8) | inferred |
| 98 | 0x58cc2c | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x10000205, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x10000205, 1) | inferred |
| 99 | 0x58cc2c | (unique, 0x10000205, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000205, 1) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x58cc30 | if ((register, 0x105, 1)) goto (ram, 0x58cc90, 1) |  | (ram, 0x58cc90, 1), (register, 0x105, 1) | inferred |
| 101 | 0x58cc34 | (register, 0x105, 1) = int_less((const, 0x2c, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x2c, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x58cc38 | if ((register, 0x105, 1)) goto (ram, 0x58cc4c, 1) |  | (ram, 0x58cc4c, 1), (register, 0x105, 1) | inferred |
| 103 | 0x58cc40 | *((unique, 0xc000, 8)) = (const, 0x2c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4) | exact |
| 104 | 0x58cc40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 105 | 0x58cc40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 106 | 0x58cc44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x58cc44 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 108 | 0x58cc48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x58cc48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 110 | 0x58cc4c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2c, 4) | inferred |
| 111 | 0x58cc4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 112 | 0x58cc4c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 113 | 0x58cc4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 114 | 0x58cc50 | if ((register, 0x108, 1)) goto (ram, 0x58cc70, 1) |  | (ram, 0x58cc70, 1), (register, 0x108, 1) | inferred |
| 115 | 0x58cc5c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x7, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x7, 4) | inferred |
| 116 | 0x58cc5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 117 | 0x58cc60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x58cc60 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 119 | 0x58cc64 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 120 | 0x58cc64 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x58cc64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 122 | 0x58cc64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6a8, 8) | inferred |
| 123 | 0x58cc68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x58cc68 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 125 | 0x58cc6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x58cc6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 127 | 0x58cc70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x58cc70 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 129 | 0x58cc70 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 130 | 0x58cc70 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 131 | 0x58cc70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 132 | 0x58cc70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6a8, 8) | inferred |
| 133 | 0x58cc80 | (unique, 0x79a00, 4) = (const, 0x2c, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0x2c, 4), (register, 0x4048, 4) | exact |
| 134 | 0x58cc84 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x84ea0c, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x84ea0c, 8) | inferred |
| 135 | 0x58cc88 | (unique, 0xab00, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0xab00, 8) | (unique, 0x79a00, 4) | inferred |
| 136 | 0x58cc88 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 137 | 0x58cc88 | (unique, 0x10000145, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x58cc88 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 139 | 0x58cc88 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014d, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014d, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 140 | 0x58cc8c | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 141 | 0x58cc8c | if ((unique, 0x31500, 1)) goto (ram, 0x58cb74, 1) |  | (ram, 0x58cb74, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x58cc90 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x58cc90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 144 | 0x58cc94 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x58cc98 | (register, 0x40b8, 1) = copy((const, 0x1, 1)) | (register, 0x40b8, 1) | (const, 0x1, 1) | inferred |
| 146 | 0x58cc9c | branch((ram, 0x58cb80, 1)) |  | (ram, 0x58cb80, 1) | inferred |
| 147 | 0x58cca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x58cca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 149 | 0x58ccb4 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 150 | 0x58ccb4 | if ((unique, 0x2000, 1)) goto (ram, 0x58ccc8, 1) |  | (ram, 0x58ccc8, 1), (unique, 0x2000, 1) | inferred |
| 151 | 0x58ccb8 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x2ee, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x2ee, 4) | exact |
| 152 | 0x58ccbc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 153 | 0x58ccbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 154 | 0x58ccbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 155 | 0x58ccc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x58ccc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 157 | 0x58ccc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x58ccc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 159 | 0x58ccc8 | (unique, 0x22f00, 4) = (unique, 0x100001fd, 4) + (const, 0x177, 4) | (unique, 0x22f00, 4) | (unique, 0x100001fd, 4), (const, 0x177, 4) | exact |
| 160 | 0x58ccc8 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 161 | 0x58ccc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 162 | 0x58cccc | (register, 0x105, 1) = int_less((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 163 | 0x58ccd0 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 164 | 0x58ccd4 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x58ccdc | branch((ram, 0x58cb80, 1)) |  | (ram, 0x58cb80, 1) | inferred |
| 166 | 0x58cce0 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x58cce4 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 168 | 0x58cce8 | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 169 | 0x58ccec | branch((ram, 0x58cb80, 1)) |  | (ram, 0x58cb80, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x58cb24\n0x58cb44"]
    BB1["Block 1\n0x58cbb8\n0x58cbbc"]
    BB2["Block 2\n0x58cbc0\n0x58cbc8"]
    BB3["Block 3\n0x58cbcc\n0x58cbd8"]
    BB4["Block 4\n0x58cbdc\n0x58cbe0"]
    BB5["Block 5\n0x58cbe4\n0x58cbec"]
    BB6["Block 6\n0x58cce0\n0x58ccec"]
    BB7["Block 7\n0x58cbf0\n0x58cbfc"]
    BB8["Block 8\n0x58cb48\n0x58cb50"]
    BB9["Block 9\n0x58cb54\n0x58cb5c"]
    BB10["Block 10\n0x58cb60\n0x58cb6c"]
    BB11["Block 11\n0x58cca0\n0x58ccb4"]
    BB12["Block 12\n0x58ccb8\n0x58ccc4"]
    BB13["Block 13\n0x58ccc8\n0x58ccdc"]
    BB14["Block 14\n0x58cb70\n0x58cb70"]
    BB15["Block 15\n0x58cc00\n0x58cc00"]
    BB16["Block 16\n0x58cc04\n0x58cc0c"]
    BB17["Block 17\n0x58cc10\n0x58cc1c"]
    BB18["Block 18\n0x58cc20\n0x58cc24"]
    BB19["Block 19\n0x58cc28\n0x58cc30"]
    BB20["Block 20\n0x58cc34\n0x58cc38"]
    BB21["Block 21\n0x58cc3c\n0x58cc48"]
    BB22["Block 22\n0x58cc4c\n0x58cc50"]
    BB23["Block 23\n0x58cc54\n0x58cc6c"]
    BB24["Block 24\n0x58cc70\n0x58cc8c"]
    BB25["Block 25\n0x58cc90\n0x58cc9c"]
    BB26["Block 26\n0x58cb74\n0x58cb7c"]
    BB27["Block 27\n0x58cb80\n0x58cbb4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB27
    BB7 -->|"fallthrough"| BB27
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB27
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58cb24 | 0x58cb44 | 0 | 2 |
| 1 | 0x58cbb8 | 0x58cbbc | 1 | 2 |
| 2 | 0x58cbc0 | 0x58cbc8 | 1 | 2 |
| 3 | 0x58cbcc | 0x58cbd8 | 1 | 2 |
| 4 | 0x58cbdc | 0x58cbe0 | 1 | 2 |
| 5 | 0x58cbe4 | 0x58cbec | 1 | 2 |
| 6 | 0x58cce0 | 0x58ccec | 1 | 1 |
| 7 | 0x58cbf0 | 0x58cbfc | 2 | 1 |
| 8 | 0x58cb48 | 0x58cb50 | 4 | 2 |
| 9 | 0x58cb54 | 0x58cb5c | 1 | 2 |
| 10 | 0x58cb60 | 0x58cb6c | 1 | 2 |
| 11 | 0x58cca0 | 0x58ccb4 | 1 | 2 |
| 12 | 0x58ccb8 | 0x58ccc4 | 1 | 1 |
| 13 | 0x58ccc8 | 0x58ccdc | 2 | 1 |
| 14 | 0x58cb70 | 0x58cb70 | 3 | 2 |
| 15 | 0x58cc00 | 0x58cc00 | 1 | 2 |
| 16 | 0x58cc04 | 0x58cc0c | 1 | 2 |
| 17 | 0x58cc10 | 0x58cc1c | 1 | 2 |
| 18 | 0x58cc20 | 0x58cc24 | 3 | 2 |
| 19 | 0x58cc28 | 0x58cc30 | 1 | 2 |
| 20 | 0x58cc34 | 0x58cc38 | 1 | 2 |
| 21 | 0x58cc3c | 0x58cc48 | 1 | 1 |
| 22 | 0x58cc4c | 0x58cc50 | 2 | 2 |
| 23 | 0x58cc54 | 0x58cc6c | 1 | 1 |
| 24 | 0x58cc70 | 0x58cc8c | 2 | 2 |
| 25 | 0x58cc90 | 0x58cc9c | 2 | 1 |
| 26 | 0x58cb74 | 0x58cb7c | 4 | 1 |
| 27 | 0x58cb80 | 0x58cbb4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x58cb24\n0x58cb47"]
    BB1["Block 1\n0x58cb48\n0x58cb53"]
    BB2["Block 2\n0x58cb54\n0x58cb5f"]
    BB3["Block 3\n0x58cb60\n0x58cb6f"]
    BB4["Block 4\n0x58cb70\n0x58cb73"]
    BB5["Block 5\n0x58cb74\n0x58cb7f"]
    BB6["Block 6\n0x58cb80\n0x58cbb7"]
    BB7["Block 7\n0x58cbb8\n0x58cbbf"]
    BB8["Block 8\n0x58cbc0\n0x58cbcb"]
    BB9["Block 9\n0x58cbcc\n0x58cbdb"]
    BB10["Block 10\n0x58cbdc\n0x58cbe3"]
    BB11["Block 11\n0x58cbe4\n0x58cbef"]
    BB12["Block 12\n0x58cbf0\n0x58cbff"]
    BB13["Block 13\n0x58cc00\n0x58cc03"]
    BB14["Block 14\n0x58cc04\n0x58cc0f"]
    BB15["Block 15\n0x58cc10\n0x58cc1f"]
    BB16["Block 16\n0x58cc20\n0x58cc27"]
    BB17["Block 17\n0x58cc28\n0x58cc33"]
    BB18["Block 18\n0x58cc34\n0x58cc3b"]
    BB19["Block 19\n0x58cc3c\n0x58cc4b"]
    BB20["Block 20\n0x58cc4c\n0x58cc53"]
    BB21["Block 21\n0x58cc54\n0x58cc6f"]
    BB22["Block 22\n0x58cc70\n0x58cc8f"]
    BB23["Block 23\n0x58cc90\n0x58cc9f"]
    BB24["Block 24\n0x58cca0\n0x58ccb7"]
    BB25["Block 25\n0x58ccb8\n0x58ccc7"]
    BB26["Block 26\n0x58ccc8\n0x58ccdf"]
    BB27["Block 27\n0x58cce0\n0x58ccef"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB6
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB5
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB6
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB6
    BB27 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58cb24 | 0x58cb47 | 9 |
| 1 | 0x58cb48 | 0x58cb53 | 3 |
| 2 | 0x58cb54 | 0x58cb5f | 3 |
| 3 | 0x58cb60 | 0x58cb6f | 4 |
| 4 | 0x58cb70 | 0x58cb73 | 1 |
| 5 | 0x58cb74 | 0x58cb7f | 3 |
| 6 | 0x58cb80 | 0x58cbb7 | 14 |
| 7 | 0x58cbb8 | 0x58cbbf | 2 |
| 8 | 0x58cbc0 | 0x58cbcb | 3 |
| 9 | 0x58cbcc | 0x58cbdb | 4 |
| 10 | 0x58cbdc | 0x58cbe3 | 2 |
| 11 | 0x58cbe4 | 0x58cbef | 3 |
| 12 | 0x58cbf0 | 0x58cbff | 4 |
| 13 | 0x58cc00 | 0x58cc03 | 1 |
| 14 | 0x58cc04 | 0x58cc0f | 3 |
| 15 | 0x58cc10 | 0x58cc1f | 4 |
| 16 | 0x58cc20 | 0x58cc27 | 2 |
| 17 | 0x58cc28 | 0x58cc33 | 3 |
| 18 | 0x58cc34 | 0x58cc3b | 2 |
| 19 | 0x58cc3c | 0x58cc4b | 4 |
| 20 | 0x58cc4c | 0x58cc53 | 2 |
| 21 | 0x58cc54 | 0x58cc6f | 7 |
| 22 | 0x58cc70 | 0x58cc8f | 8 |
| 23 | 0x58cc90 | 0x58cc9f | 4 |
| 24 | 0x58cca0 | 0x58ccb7 | 6 |
| 25 | 0x58ccb8 | 0x58ccc7 | 4 |
| 26 | 0x58ccc8 | 0x58ccdf | 6 |
| 27 | 0x58cce0 | 0x58ccef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 19 | 25 |
| 14 | 26 |
| 0 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleParams | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5954cc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessVehicleSirenAlarmHorn["ProcessVehicleSirenAlarmHorn"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessVehicleSirenAlarmHorn
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessVehicleSirenAlarmHorn
    PlayHornOrSiren_callee["PlayHornOrSiren"]
    ProcessVehicleSirenAlarmHorn -->|"call"| PlayHornOrSiren_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ProcessVehicleSirenAlarmHorn -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayHornOrSiren` | `CAEVehicleAudioEntity` | `0x5954cc` | `0x58cb94` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x58cc5c` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877150` | — | — | INDIRECTION | No | Yes |
| `0x8ca1e0` | — | — | DATA | No | Yes |
| `0x58b8fc` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b700` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b568` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b604` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b8a0` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEVehicleAudioEntity::ProcessVehicleSirenAlarmHorn | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
