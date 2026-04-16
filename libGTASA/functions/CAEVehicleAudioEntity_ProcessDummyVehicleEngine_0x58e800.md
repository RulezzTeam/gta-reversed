# Function: `ProcessDummyVehicleEngine`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyVehicleEngine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58e800` |
| **Signature** | `void ProcessDummyVehicleEngine(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x58e800` .. `0x58e957` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:2246
DWARF DIE: 918a41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyVehicleEngine(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58e800
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyVehicleEngine(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ProcessDummyStateTransition @ 0x58fb00 | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: ulong | ulong
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: short | short
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: cVehicleParams * | cVehicleParams
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:2246
   DWARF DIE: 918a41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyVehicleEngine(CAEVehicleAudioEntity * this,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyVehicleEngine
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  ulong uVar1;
  Bool8 BVar2;
  short BankSlotID;
  Int16 IVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: Int16 NewState@[???]
                       Unresolved local var: float fDriveSpin@[???]
                       Unresolved local var: float fRatio@[???] */
  BankSlotID = this->m_DummySlot;
  if (BankSlotID == -1) {
    BankSlotID = RequestBankSlot(this->m_DummyEngineBank);
    this->m_DummySlot = BankSlotID;
    if (BankSlotID == -1) {
      return;
    }
  }
  BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_DummyEngineBank,BankSlotID);
  if (BVar2 == '\0') {
                    /* Begin: inline Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId,
                       Int16 DummyEngineBank) */
    uVar1 = (ulong)(ushort)this->m_DummySlot + 0xfff9;
    if ((0x90000 < (uint)((int)uVar1 << 0x10)) ||
       (*(short *)((long)&s_DummyEngineSlots[0].BankId +
                  (-(uVar1 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar1 & 0xffff) << 2)) !=
        this->m_DummyEngineBank)) {
      IVar3 = RequestBankSlot(this->m_DummyEngineBank);
      this->m_DummySlot = IVar3;
      this->m_State = '\0';
    }
    return;
  }
  if ((*(byte *)&VehicleParams->pVehicle->m_nVehicleFlags >> 4 & 1) == 0) {
    IVar3 = 0;
    fVar4 = 0.0;
  }
  else {
    fVar5 = 0.0;
    if (VehicleParams->pTransmission != (cTransmission *)0x0) {
                    /* Begin: inline float Abs(float f) */
      fVar4 = ABS(VehicleParams->fSpeed / VehicleParams->pTransmission->m_fMaxVelocity);
      fVar5 = 1.0;
      if (fVar4 <= 1.0) {
        fVar5 = fVar4;
      }
    }
    IVar3 = 0;
    fVar4 = 0.0;
    if (((byte)((this->super_CAEAudioEntity).m_pGameEntity)->m_info & 0xf8) != 0x20) {
      fVar4 = fVar5;
    }
    switch(this->m_State) {
    case '\0':
    case '\x01':
    case '\n':
      fVar5 = 0.2;
      break;
    case '\x02':
      fVar5 = 0.15;
      break;
    default:
      goto switchD_0058e920_caseD_3;
    }
    IVar3 = 2;
    if (fVar4 < fVar5) {
      IVar3 = 1;
    }
  }
switchD_0058e920_caseD_3:
  ProcessDummyStateTransition(this,IVar3,fVar4,VehicleParams);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58e810` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x58e810` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58e81c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x58e820` | **CBRANCH** | `` | `(ram, 0x58e840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58e824` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x58e824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58e828` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 7 | `0x58e838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 8 | `0x58e838` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x58e83c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 10 | `0x58e83c` | **CBRANCH** | `` | `(ram, 0x58e8b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x58e840` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x58e844` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x58e844` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58e84c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000007a, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 15 | `0x58e84c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x58e854` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x58e854` | **CBRANCH** | `` | `(ram, 0x58e870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58e858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x58e858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58e85c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 21 | `0x58e85c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58e85c` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 23 | `0x58e860` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x58e860` | **CBRANCH** | `` | `(ram, 0x58e8bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x58e860` | **INT_RIGHT** | `(unique, 0x1000005d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x58e860` | **INT_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000005d, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x58e864` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 28 | `0x58e868` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x58e86c` | **BRANCH** | `` | `(ram, 0x58e944, 1)` | Unconditional jump to target address |
| 30 | `0x58e870` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x58e870` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000013e, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x58e870` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58e870` | **CAST** | `(unique, 0x1000013e, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 34 | `0x58e878` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x58e878` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58e87c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 37 | `0x58e880` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 38 | `0x58e880` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x58e888` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x90000, 4), (unique, 0x10000140, 4)` | Unsigned integer less-than (<) |
| 40 | `0x58e888` | **CBRANCH** | `` | `(ram, 0x58e8a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x58e888` | **CAST** | `(unique, 0x10000140, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 42 | `0x58e894` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000067, 8), (const, 0x2, 8)` | Left bit shift |
| 43 | `0x58e894` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 44 | `0x58e894` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 45 | `0x58e894` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 46 | `0x58e894` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 47 | `0x58e894` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 48 | `0x58e894` | **INT_AND** | `(unique, 0x10000067, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 49 | `0x58e898` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x58e898` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x58e898` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58e898` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (register, 0x4040, 8)` | Integer addition |
| 53 | `0x58e898` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 54 | `0x58e898` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 55 | `0x58e89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 56 | `0x58e8a0` | **CBRANCH** | `` | `(ram, 0x58e8b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x58e8a4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 58 | `0x58e8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 59 | `0x58e8a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x58e8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x58e8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x58e8b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x58e8b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x58e8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x58e8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x58e8c4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x58e8c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x58e8c8` | **CBRANCH** | `` | `(ram, 0x58e8ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x58e8c8` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 70 | `0x58e8cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x58e8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x58e8d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x58e8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x58e8d4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 75 | `0x58e8d8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 76 | `0x58e8dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 77 | `0x58e8e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 78 | `0x58e8e4` | **CBRANCH** | `` | `(ram, 0x58e8ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 79 | `0x58e8e4` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 80 | `0x58e8e8` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 81 | `0x58e8ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x58e8ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x1000013a...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x58e8ec` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x58e8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58e8f0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 86 | `0x58e8f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x58e8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58e8f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x58e8f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x58e8fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000015c, 1), (const, 0xf8, 1)` | Bitwise AND |
| 91 | `0x58e8fc` | **CAST** | `(unique, 0x1000015c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 92 | `0x58e900` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 93 | `0x58e904` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x58e904` | **CBRANCH** | `` | `(ram, 0x58e908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x58e904` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 96 | `0x58e904` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 97 | `0x58e908` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x58e920` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 99 | `0x58e928` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 100 | `0x58e92c` | **BRANCH** | `` | `(ram, 0x58e938, 1)` | Unconditional jump to target address |
| 101 | `0x58e934` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 102 | `0x58e938` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x58e938` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 104 | `0x58e940` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x58e940` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 106 | `0x58e940` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 107 | `0x58e944` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x58e944` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x58e954` | **CALL** | `` | `(ram, 0x58fb00, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 110 | `0x58e954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 99 | 922 | 823 |
| uVar1 | (unique, 0x24100, 8) | ? | — | 243 | 849 | 606 |
| BVar2 | (register, 0x4000, 1) | ? | — | 60 | 63 | 3 |
| BankSlotID | (unique, 0x4a500, 2) | ? | — | 21 | 801 | 780 |
| BankSlotID | (register, 0x4000, 2) | ? | — | 42 | 801 | 759 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 60 | 801 | 741 |
| IVar3 | (unique, 0x3c500, 2) | ? | — | 895 | 900 | 5 |
| IVar3 | (register, 0x4000, 2) | ? | — | 298 | 301 | 3 |
| IVar3 | (register, 0x4008, 2) | ? | — | 99 | 895 | 796 |
| IVar3 | (register, 0x4008, 2) | ? | — | 892 | 895 | 3 |
| IVar3 | (register, 0x4008, 2) | ? | — | 893 | 895 | 2 |
| IVar3 | (register, 0x4040, 2) | ? | — | 895 | 901 | 6 |
| fVar4 | (unique, 0x1000012a, 4) | ? | — | 645 | 925 | 280 |
| fVar4 | (unique, 0x1000012e, 4) | ? | — | 645 | 926 | 281 |
| fVar4 | (register, 0x5000, 4) | ? | — | 99 | 646 | 547 |
| fVar4 | (register, 0x5000, 4) | ? | — | 78 | 646 | 568 |
| fVar4 | (register, 0x5000, 4) | ? | — | 645 | 842 | 197 |
| fVar4 | (register, 0x5040, 4) | ? | — | 134 | 929 | 795 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 99 | 917 | 818 |
| fVar5 | (unique, 0x10000132, 4) | ? | — | 817 | 927 | 110 |
| fVar5 | (unique, 0x10000136, 4) | ? | — | 817 | 928 | 111 |
| fVar5 | (unique, 0x1000013a, 4) | ? | — | 817 | 929 | 112 |
| fVar5 | (register, 0x5020, 4) | ? | — | 817 | 926 | 109 |
| fVar5 | (register, 0x5020, 4) | ? | — | 838 | 842 | 4 |
| fVar5 | (register, 0x5020, 4) | ? | — | 323 | 838 | 515 |
| fVar5 | (register, 0x5020, 4) | ? | — | 350 | 838 | 488 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| VehicleParams | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BankSlotID | (register, 0x4010, 2) | 0x58e840 | CALL@0x58e84c |
| IVar3 | (register, 0x4008, 2) | 0x58e944 | CALL@0x58e954 |
| fVar4 | (register, 0x5000, 4) | 0x58e944 | CALL@0x58e954 |
| fVar4 | (register, 0x5000, 4) | 0x58e908 | FLOAT_LESS@0x58e938, MULTIEQUAL@0x58e944, MULTIEQUAL@0x58e944, MULTIEQUAL@0x58e944 |
| fVar5 | (register, 0x5020, 4) | 0x58e8ec | COPY@0x58e904 |
| fVar5 | (register, 0x5020, 4) | 0x58e938 | FLOAT_LESS@0x58e938 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 72

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58e800 | — |
| block_1 | BlockNode | B1 | 0x58e824 | — |
| block_2 | BlockNode | B2 | 0x58e8b0 | — |
| block_3 | BlockNode | B3 | 0x58e840 | — |
| block_4 | BlockNode | B4 | 0x58e870 | — |
| block_5 | BlockNode | B5 | 0x58e88c | — |
| block_6 | BlockNode | B6 | 0x58e8a4 | — |
| block_7 | BlockNode | B7 | 0x58e8b0 | — |
| block_8 | BlockNode | B8 | 0x58e858 | — |
| block_9 | BlockNode | B9 | 0x58e8bc | — |
| block_10 | BlockNode | B10 | 0x58e8cc | — |
| block_11 | BlockNode | B11 | 0x58e8e8 | — |
| block_12 | BlockNode | B12 | 0x58e8ec | — |
| block_13 | BlockNode | B13 | 0x58e904 | — |
| block_14 | BlockNode | B14 | 0x58e908 | — |
| block_15 | BlockNode | B15 | 0x58e930 | — |
| block_16 | BlockNode | B16 | 0x58e924 | — |
| block_17 | BlockNode | B17 | 0x58e938 | — |
| block_18 | BlockNode | B18 | 0x58e940 | — |
| block_19 | BlockNode | B19 | 0x58e864 | — |
| block_20 | BlockNode | B20 | 0x58e944 | — |
| stmt_0 | StmtNode | load | 0x58e810 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58e810 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58e81c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x58e820 | 3 |
| expr_7 | ExprNode | None (ram, 0x58e840, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x58e824 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58e824 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x58e828 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | store | 0x58e838 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x58e838 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58e83c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x58e83c | 10 |
| expr_21 | ExprNode | None (ram, 0x58e8b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x58e840 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_24 | StmtNode | load | 0x58e844 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58e844 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x58e84c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000007a, 8), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x58e84c | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58e854 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x58e854 | 17 |
| expr_35 | ExprNode | None (ram, 0x58e870, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x58e858 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58e858 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x58e85c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58e85c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58e85c | 22 |
| expr_45 | ExprNode | (unique, 0x10000154, 8) (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58e860 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005e, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x58e860 | 24 |
| expr_49 | ExprNode | None (ram, 0x58e8bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x58e860 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x58e860 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000005d, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x58e864 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 2) (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x58e868 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x58e86c | 29 |
| expr_59 | ExprNode | None (ram, 0x58e944, 1) | — | — |
| stmt_60 | StmtNode | load | 0x58e870 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58e870 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x1000013e, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x58e870 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58e870 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013e, 2) (unique, 0x4a500, 2) | — | — |
| stmt_68 | StmtNode | load | 0x58e878 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x58e878 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58e87c | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58e880 | 37 |
| expr_75 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x58e880 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x58e888 | 39 |
| expr_79 | ExprNode | (unique, 0x1d00, 1) (const, 0x90000, 4), (unique, 0x10000140, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x58e888 | 40 |
| expr_81 | ExprNode | None (ram, 0x58e8a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x58e888 | 41 |
| expr_83 | ExprNode | (unique, 0x10000140, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58e894 | 42 |
| expr_85 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000067, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x58e894 | 43 |
| expr_87 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x58e894 | 44 |
| expr_89 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58e894 | 45 |
| expr_91 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58e894 | 46 |
| expr_93 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58e894 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58e894 | 48 |
| expr_97 | ExprNode | (unique, 0x10000067, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_98 | StmtNode | load | 0x58e898 | 49 |
| expr_99 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58e898 | 50 |
| expr_101 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58e898 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58e898 | 52 |
| expr_105 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58e898 | 53 |
| expr_107 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x58e898 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x58e89c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x58e8a0 | 56 |
| expr_113 | ExprNode | None (ram, 0x58e8b0, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | call | 0x58e8a4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_116 | StmtNode | store | 0x58e8a8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x58e8a8 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x58e8ac | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x58e8ac | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_124 | StmtNode | return | 0x58e8b8 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | return | 0x58e8b8 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x58e8bc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58e8bc | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58e8c4 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x58e8c8 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x58e8c8 | 68 |
| expr_137 | ExprNode | None (ram, 0x58e8ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x58e8c8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000132, 4) (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | load | 0x58e8cc | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58e8cc | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | load | 0x58e8d0 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58e8d0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x58e8d4 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x58e8d8 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x58e8dc | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x58e8e4 | 77 |
| expr_155 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x58e8e4 | 78 |
| expr_157 | ExprNode | None (ram, 0x58e8ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x58e8e4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000136, 4) (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x58e8e8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000013a, 4) (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | load | 0x58e8ec | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58e8ec | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (unique, 0x10000132, 4), (unique, 0x10000136, 4), (uniq... | — | — |
| stmt_166 | StmtNode | assignment | 0x58e8ec | 83 |
| expr_167 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58e8ec | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58e8f0 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 2) (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | load | 0x58e8f4 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x58e8f4 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_176 | StmtNode | load | 0x58e8f8 | 88 |
| expr_177 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x58e8f8 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x58e8fc | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000015c, 1), (const, 0xf8, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x58e8fc | 91 |
| expr_183 | ExprNode | (unique, 0x1000015c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x58e900 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x58e904 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x58e904 | 94 |
| expr_189 | ExprNode | None (ram, 0x58e908, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x58e904 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012a, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x58e904 | 96 |
| expr_193 | ExprNode | (unique, 0x1000012e, 4) (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x58e908 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (unique, 0x1000012a, 4), (unique, 0x1000012e, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x58e920 | 98 |
| expr_197 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x58e928 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x58e92c | 100 |
| expr_201 | ExprNode | None (ram, 0x58e938, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x58e934 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x3e19999a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x58e938 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x58e938 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x58e940 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x58e940 | 105 |
| expr_211 | ExprNode | (unique, 0x3c500, 2) (const, 0x1, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x58e940 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 2) (const, 0x2, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x58e944 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x58e944 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_218 | StmtNode | call | 0x58e954 | 109 |
| expr_219 | ExprNode | None (ram, 0x58fb00, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_220 | StmtNode | return | 0x58e954 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58e810 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x58e810 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 2 | 0x58e81c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x58e820 | if ((register, 0x108, 1)) goto (ram, 0x58e840, 1) |  | (ram, 0x58e840, 1), (register, 0x108, 1) | inferred |
| 4 | 0x58e824 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x58e824 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x58e828 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 7 | 0x58e838 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 8 | 0x58e838 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 9 | 0x58e83c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 10 | 0x58e83c | if ((unique, 0x31500, 1)) goto (ram, 0x58e8b0, 1) |  | (ram, 0x58e8b0, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x58e840 | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 12 | 0x58e844 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x58e844 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 14 | 0x58e84c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000007a, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000007a, 8), (unique, 0x4a500, 2), ... | inferred |
| 15 | 0x58e84c | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 16 | 0x58e854 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 17 | 0x58e854 | if ((unique, 0x31500, 1)) goto (ram, 0x58e870, 1) |  | (ram, 0x58e870, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x58e858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x58e858 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 20 | 0x58e85c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 21 | 0x58e85c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 22 | 0x58e85c | (unique, 0x10000154, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000154, 8) | (unique, 0xbc00, 8) | inferred |
| 23 | 0x58e860 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005e, 1), (const, 0x0, 1) | inferred |
| 24 | 0x58e860 | if ((unique, 0x30c00, 1)) goto (ram, 0x58e8bc, 1) |  | (ram, 0x58e8bc, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x58e860 | (unique, 0x1000005d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000005d, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 26 | 0x58e860 | (unique, 0x1000005e, 1) = int_and((unique, 0x1000005d, 1), (const, 0x1, 1)) | (unique, 0x1000005e, 1) | (unique, 0x1000005d, 1), (const, 0x1, 1) | inferred |
| 27 | 0x58e864 | (register, 0x4008, 2) = copy((const, 0x0, 2)) | (register, 0x4008, 2) | (const, 0x0, 2) | inferred |
| 28 | 0x58e868 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x58e86c | branch((ram, 0x58e944, 1)) |  | (ram, 0x58e944, 1) | inferred |
| 30 | 0x58e870 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x58e870 | (register, 0x4040, 8) = int_zext((unique, 0x1000013e, 2)) | (register, 0x4040, 8) | (unique, 0x1000013e, 2) | inferred |
| 32 | 0x58e870 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 33 | 0x58e870 | (unique, 0x1000013e, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000013e, 2) | (unique, 0x4a500, 2) | inferred |
| 34 | 0x58e878 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x58e878 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 36 | 0x58e87c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 37 | 0x58e880 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 38 | 0x58e880 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 39 | 0x58e888 | (unique, 0x1d00, 1) = int_less((const, 0x90000, 4), (unique, 0x10000140, 4)) | (unique, 0x1d00, 1) | (const, 0x90000, 4), (unique, 0x10000140, 4) | inferred |
| 40 | 0x58e888 | if ((unique, 0x1d00, 1)) goto (ram, 0x58e8a4, 1) |  | (ram, 0x58e8a4, 1), (unique, 0x1d00, 1) | inferred |
| 41 | 0x58e888 | (unique, 0x10000140, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000140, 4) | (unique, 0x4fd00, 4) | inferred |
| 42 | 0x58e894 | (unique, 0x67500, 8) = int_left((unique, 0x10000067, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x10000067, 8), (const, 0x2, 8) | inferred |
| 43 | 0x58e894 | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 44 | 0x58e894 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 45 | 0x58e894 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 46 | 0x58e894 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 47 | 0x58e894 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 48 | 0x58e894 | (unique, 0x10000067, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x10000067, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 49 | 0x58e898 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x58e898 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 51 | 0x58e898 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 52 | 0x58e898 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (register, 0x4040, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (register, 0x4040, 8) | exact |
| 53 | 0x58e898 | (unique, 0x10000144, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000ca, 8) | inferred |
| 54 | 0x58e898 | (unique, 0xe300, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014c, 8) | inferred |
| 55 | 0x58e89c | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 56 | 0x58e8a0 | if ((register, 0x108, 1)) goto (ram, 0x58e8b0, 1) |  | (ram, 0x58e8b0, 1), (register, 0x108, 1) | inferred |
| 57 | 0x58e8a4 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 58 | 0x58e8a8 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 59 | 0x58e8a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 60 | 0x58e8ac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 61 | 0x58e8ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 62 | 0x58e8b8 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x58e8b8 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x58e8bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x58e8bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 66 | 0x58e8c4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x58e8c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x58e8c8 | if ((unique, 0x31600, 1)) goto (ram, 0x58e8ec, 1) |  | (ram, 0x58e8ec, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x58e8c8 | (unique, 0x10000132, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000132, 4) | (register, 0x5020, 4) | inferred |
| 70 | 0x58e8cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x58e8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 72 | 0x58e8d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x58e8d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 74 | 0x58e8d4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x58e8d8 | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x58e8dc | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 77 | 0x58e8e4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 78 | 0x58e8e4 | if ((unique, 0x2800, 1)) goto (ram, 0x58e8ec, 1) |  | (ram, 0x58e8ec, 1), (unique, 0x2800, 1) | inferred |
| 79 | 0x58e8e4 | (unique, 0x10000136, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000136, 4) | (register, 0x5020, 4) | inferred |
| 80 | 0x58e8e8 | (unique, 0x1000013a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000013a, 4) | (register, 0x5040, 4) | inferred |
| 81 | 0x58e8ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x58e8ec | (register, 0x5020, 4) = phi((unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x1000013a, 4)) | (register, 0x5020, 4) | (unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x100001... | inferred |
| 83 | 0x58e8ec | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x58e8ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 85 | 0x58e8f0 | (register, 0x4008, 2) = copy((const, 0x0, 2)) | (register, 0x4008, 2) | (const, 0x0, 2) | inferred |
| 86 | 0x58e8f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x58e8f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 88 | 0x58e8f8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x58e8f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 90 | 0x58e8fc | (unique, 0x24300, 1) = int_and((unique, 0x1000015c, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000015c, 1), (const, 0xf8, 1) | inferred |
| 91 | 0x58e8fc | (unique, 0x1000015c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000015c, 1) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x58e900 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 93 | 0x58e904 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x58e904 | if ((register, 0x108, 1)) goto (ram, 0x58e908, 1) |  | (ram, 0x58e908, 1), (register, 0x108, 1) | inferred |
| 95 | 0x58e904 | (unique, 0x1000012a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000012a, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x58e904 | (unique, 0x1000012e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000012e, 4) | (register, 0x5020, 4) | inferred |
| 97 | 0x58e908 | (register, 0x5000, 4) = phi((unique, 0x1000012a, 4), (unique, 0x1000012e, 4)) | (register, 0x5000, 4) | (unique, 0x1000012a, 4), (unique, 0x1000012e, 4) | inferred |
| 98 | 0x58e920 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 99 | 0x58e928 | (register, 0x5020, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 100 | 0x58e92c | branch((ram, 0x58e938, 1)) |  | (ram, 0x58e938, 1) | inferred |
| 101 | 0x58e934 | (register, 0x5020, 4) = copy((const, 0x3e19999a, 4)) | (register, 0x5020, 4) | (const, 0x3e19999a, 4) | inferred |
| 102 | 0x58e938 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x58e938 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x58e940 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 105 | 0x58e940 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 106 | 0x58e940 | (register, 0x4040, 2) = copy((const, 0x2, 2)) | (register, 0x4040, 2) | (const, 0x2, 2) | inferred |
| 107 | 0x58e944 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 108 | 0x58e944 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), (unique, 0x3c500, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2)... | inferred |
| 109 | 0x58e954 | (ram, 0x58fb00, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x5000, 4), (register, 0x4008, 8)) |  | (ram, 0x58fb00, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 110 | 0x58e954 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x58e800\n0x58e820"]
    BB1["Block 1\n0x58e824\n0x58e83c"]
    BB2["Block 2\n0x58e8b0\n0x58e8b8"]
    BB3["Block 3\n0x58e840\n0x58e854"]
    BB4["Block 4\n0x58e870\n0x58e888"]
    BB5["Block 5\n0x58e88c\n0x58e8a0"]
    BB6["Block 6\n0x58e8a4\n0x58e8ac"]
    BB7["Block 7\n0x58e8b0\n0x58e8b8"]
    BB8["Block 8\n0x58e858\n0x58e860"]
    BB9["Block 9\n0x58e8bc\n0x58e8c8"]
    BB10["Block 10\n0x58e8cc\n0x58e8e4"]
    BB11["Block 11\n0x58e8e8\n0x58e8e8"]
    BB12["Block 12\n0x58e8ec\n0x58e904"]
    BB13["Block 13\n0x58e904\n0x58e904"]
    BB14["Block 14\n0x58e908\n0x58e920"]
    BB15["Block 15\n0x58e930\n0x58e934"]
    BB16["Block 16\n0x58e924\n0x58e92c"]
    BB17["Block 17\n0x58e938\n0x58e940"]
    BB18["Block 18\n0x58e940\n0x58e940"]
    BB19["Block 19\n0x58e864\n0x58e86c"]
    BB20["Block 20\n0x58e944\n0x58e954"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB15
    BB14 -->|"switch case"| BB20
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58e800 | 0x58e820 | 0 | 2 |
| 1 | 0x58e824 | 0x58e83c | 1 | 2 |
| 2 | 0x58e8b0 | 0x58e8b8 | 1 | 0 |
| 3 | 0x58e840 | 0x58e854 | 2 | 2 |
| 4 | 0x58e870 | 0x58e888 | 1 | 2 |
| 5 | 0x58e88c | 0x58e8a0 | 1 | 2 |
| 6 | 0x58e8a4 | 0x58e8ac | 2 | 1 |
| 7 | 0x58e8b0 | 0x58e8b8 | 2 | 0 |
| 8 | 0x58e858 | 0x58e860 | 1 | 2 |
| 9 | 0x58e8bc | 0x58e8c8 | 1 | 2 |
| 10 | 0x58e8cc | 0x58e8e4 | 1 | 2 |
| 11 | 0x58e8e8 | 0x58e8e8 | 1 | 1 |
| 12 | 0x58e8ec | 0x58e904 | 3 | 2 |
| 13 | 0x58e904 | 0x58e904 | 1 | 1 |
| 14 | 0x58e908 | 0x58e920 | 2 | 3 |
| 15 | 0x58e930 | 0x58e934 | 1 | 1 |
| 16 | 0x58e924 | 0x58e92c | 1 | 1 |
| 17 | 0x58e938 | 0x58e940 | 2 | 2 |
| 18 | 0x58e940 | 0x58e940 | 1 | 1 |
| 19 | 0x58e864 | 0x58e86c | 1 | 1 |
| 20 | 0x58e944 | 0x58e954 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x58e800\n0x58e823"]
    BB1["Block 1\n0x58e824\n0x58e83f"]
    BB2["Block 2\n0x58e840\n0x58e857"]
    BB3["Block 3\n0x58e858\n0x58e863"]
    BB4["Block 4\n0x58e864\n0x58e86f"]
    BB5["Block 5\n0x58e870\n0x58e88b"]
    BB6["Block 6\n0x58e88c\n0x58e8a3"]
    BB7["Block 7\n0x58e8a4\n0x58e8af"]
    BB8["Block 8\n0x58e8b0\n0x58e8bb"]
    BB9["Block 9\n0x58e8bc\n0x58e8cb"]
    BB10["Block 10\n0x58e8cc\n0x58e8e7"]
    BB11["Block 11\n0x58e8e8\n0x58e8eb"]
    BB12["Block 12\n0x58e8ec\n0x58e90f"]
    BB13["Block 13\n0x58e910\n0x58e91f"]
    BB14["Block 14\n0x58e920\n0x58e923"]
    BB15["Block 15\n0x58e924\n0x58e92f"]
    BB16["Block 16\n0x58e930\n0x58e937"]
    BB17["Block 17\n0x58e938\n0x58e943"]
    BB18["Block 18\n0x58e944\n0x58e957"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB16
    BB14 -->|"COMPUTED JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58e800 | 0x58e823 | 9 |
| 1 | 0x58e824 | 0x58e83f | 7 |
| 2 | 0x58e840 | 0x58e857 | 6 |
| 3 | 0x58e858 | 0x58e863 | 3 |
| 4 | 0x58e864 | 0x58e86f | 3 |
| 5 | 0x58e870 | 0x58e88b | 7 |
| 6 | 0x58e88c | 0x58e8a3 | 6 |
| 7 | 0x58e8a4 | 0x58e8af | 3 |
| 8 | 0x58e8b0 | 0x58e8bb | 3 |
| 9 | 0x58e8bc | 0x58e8cb | 4 |
| 10 | 0x58e8cc | 0x58e8e7 | 7 |
| 11 | 0x58e8e8 | 0x58e8eb | 1 |
| 12 | 0x58e8ec | 0x58e90f | 9 |
| 13 | 0x58e910 | 0x58e91f | 4 |
| 14 | 0x58e920 | 0x58e923 | 1 |
| 15 | 0x58e924 | 0x58e92f | 3 |
| 16 | 0x58e930 | 0x58e937 | 2 |
| 17 | 0x58e938 | 0x58e943 | 3 |
| 18 | 0x58e944 | 0x58e957 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 8 | 19 |
| 8 | 20 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 3 | 0..2 | 16, 15, 20 | out_edges=3 |
| jump_table_candidate | 14 | 0x58e920 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | VehicleParams | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x58fb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyVehicleEngine["ProcessDummyVehicleEngine"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessDummyVehicleEngine
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyVehicleEngine -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyVehicleEngine -->|"call"| IsSoundBankLoaded_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyVehicleEngine -->|"call"| RequestBankSlot_callee
    ProcessDummyStateTransition_callee["ProcessDummyStateTransition"]
    ProcessDummyVehicleEngine -->|"call"| ProcessDummyStateTransition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58e828` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58e84c` | No | Yes | IsSoundBankLoaded |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58e8a4` | No | No |  |
| `ProcessDummyStateTransition` | `CAEVehicleAudioEntity` | `0x58fb00` | `0x58e954` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877160` | — | — | INDIRECTION | No | Yes |
| `0x8ca240` | — | — | DATA | No | Yes |
| `0x58b724` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b58c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::ProcessDummyVehicleEngine | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
