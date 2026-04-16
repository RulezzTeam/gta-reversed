# Function: `SetVehicleUpgradeFlags`

> **Qualified Name:** `CVehicle::SetVehicleUpgradeFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b01e8` |
| **Signature** | `bool SetVehicleUpgradeFlags(CVehicle * this, int32 modelId, int32 upgrade, int32 * replacing)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x7b01e8` .. `0x7b0337` |

## Function Metadata

**Comment:**

Vehicle.cpp:7846
DWARF DIE: 11cc55c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetVehicleUpgradeFlags(CVehicle * this, int32 modelId, int32 upgrade, int32 * replacing)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b01e8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool SetVehicleUpgradeFlags(CVehicle * this, int32 modelId, int32 upgrade, int32 * replacing)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NitrousControl @ 0x329700 | CAutomobile
 * CALLEE: SetRadioBassSetting @ 0x3266d0 | CAudioEngine
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int32 * | int32
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:7846
   DWARF DIE: 11cc55c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetVehicleUpgradeFlags(CVehicle * this, int32 modelId, int32
   upgrade, int32 * replacing) */

bool __thiscall
CVehicle::SetVehicleUpgradeFlags(CVehicle *this,int32 modelId,int32 upgrade,int32 *replacing)

{
  byte bVar1;
  int8 nGiveBoosts;
  char Setting;
  uint uVar2;
  
  if (upgrade == 0xf) {
    if (this->m_baseVehicleType == 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int8 nBoosts@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: UpgradePosnDesc * pUpgradeDesc@[???] */
      if ((uint)MI_NITRO_BOTTLE_LARGE == modelId) {
        nGiveBoosts = '\x05';
        bVar1 = *(byte *)((long)&this->hFlagsLocal + 2);
      }
      else {
        nGiveBoosts = '\n';
        if ((uint)MI_NITRO_BOTTLE_DOUBLE != modelId) {
          nGiveBoosts = '\x02';
        }
        bVar1 = *(byte *)((long)&this->hFlagsLocal + 2);
      }
      if ((bVar1 >> 3 & 1) != 0) {
        *replacing = (uint)MI_NITRO_BOTTLE_SMALL;
      }
      CAutomobile::NitrousControl((CAutomobile *)this,nGiveBoosts);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      if (*(int *)(CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]
                   [2]._vptr_CBaseModelInfo + 0x56) < 0) {
        return true;
      }
    }
    return false;
  }
  if (upgrade != 0x11) {
    if (upgrade != 0x10) {
      return false;
    }
    uVar2 = this->hFlagsLocal;
    if ((uVar2 >> 0x11 & 1) != 0) {
      *replacing = modelId;
      uVar2 = this->hFlagsLocal;
    }
    (this->super_CPhysical).m_nNoOfStaticFrames = '\0';
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    this->hFlagsLocal = uVar2 | 0x20000;
    return true;
  }
  if (((this->m_VehicleAudioEntity).m_VehicleAudioSetting.RadioType != '\0') ||
     (((byte)(this->m_nVehicleFlags).field_0x6 >> 4 & 1) != 0)) {
    *replacing = modelId;
    return true;
  }
  Setting = (this->m_VehicleAudioEntity).m_VehicleAudioSetting.BassSetting;
  if (Setting == '\x02') {
    Setting = '\0';
  }
  else {
    if (Setting == '\x01') {
      return true;
    }
    if (Setting != '\0') goto LAB_007b0318;
    Setting = '\x01';
  }
  (this->m_VehicleAudioEntity).m_VehicleAudioSetting.BassSetting = Setting;
LAB_007b0318:
  CAudioEngine::SetRadioBassSetting(&AudioEngine,Setting);
  this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags | 0x10000000000000);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b01f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 1 | `0x7b01fc` | **CBRANCH** | `` | `(ram, 0x7b0238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7b0200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x11, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7b0204` | **CBRANCH** | `` | `(ram, 0x7b0264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b0208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7b020c` | **CBRANCH** | `` | `(ram, 0x7b02f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b0210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7b0210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b0214` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7b0214` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x7b0214` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7b0214` | **CBRANCH** | `` | `(ram, 0x7b0220, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b0218` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4008, 4)` | Store value to memory address |
| 13 | `0x7b0218` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7b0218` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7b0218` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7b021c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7b021c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b0220` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x20000, 4)` | Bitwise OR |
| 19 | `0x7b0220` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7b0220` | **MULTIEQUAL** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (ram, 0x986308, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7b0220` | **MULTIEQUAL** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (ram, 0x98630a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7b0220` | **MULTIEQUAL** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (ram, 0x98630c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7b0224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x7b0224` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7b0224` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7b0224` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7b0224` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b0224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005e, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b0228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7b0228` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7b0228` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7b0228` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7b0228` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b0228` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000006e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b0228` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b0228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b022c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 38 | `0x7b022c` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7b022c` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b022c` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7b022c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b0238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x7b0238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b023c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x7b023c` | **CBRANCH** | `` | `(ram, 0x7b02f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7b024c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 47 | `0x7b024c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98630a, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7b0250` | **CBRANCH** | `` | `(ram, 0x7b02a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7b0254` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 50 | `0x7b0258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x7b0258` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7b0258` | **INT_ADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x2, 8)` | Integer addition |
| 53 | `0x7b0258` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 54 | `0x7b0258` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 55 | `0x7b0264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x7b0264` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b0264` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000009e, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b0264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000133, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7b0268` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x7b0268` | **CBRANCH** | `` | `(ram, 0x7b0294, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7b026c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x7b026c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7b026c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ae, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b0270` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000031, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x7b0270` | **CBRANCH** | `` | `(ram, 0x7b0294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7b0270` | **INT_RIGHT** | `(unique, 0x10000030, 1)` | `(unique, 0x100001fe, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x7b0270` | **INT_AND** | `(unique, 0x10000031, 1)` | `(unique, 0x10000030, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x7b0270` | **CAST** | `(unique, 0x100001fe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 69 | `0x7b0274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x7b0274` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b0274` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000be, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7b0274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7b0278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 74 | `0x7b027c` | **CBRANCH** | `` | `(ram, 0x7b0310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7b0280` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 76 | `0x7b0284` | **CBRANCH** | `` | `(ram, 0x7b0308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7b0288` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x7b0288` | **CBRANCH** | `` | `(ram, 0x7b0318, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7b028c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x7b0290` | **BRANCH** | `` | `(ram, 0x7b0314, 1)` | Unconditional jump to target address |
| 81 | `0x7b0294` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4008, 4)` | Store value to memory address |
| 82 | `0x7b0294` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7b0294` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7b0294` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7b02b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 86 | `0x7b02b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98630c, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x7b02b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7b02b8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7b02b8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 90 | `0x7b02b8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 91 | `0x7b02bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x7b02bc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7b02bc` | **INT_ADD** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x2, 8)` | Integer addition |
| 94 | `0x7b02bc` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 95 | `0x7b02bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 96 | `0x7b02c0` | **INT_NOTEQUAL** | `(unique, 0x10000116, 1)` | `(unique, 0x10000119, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x7b02c0` | **CBRANCH** | `` | `(ram, 0x7b02d4, 1), (unique, 0x10000116, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7b02c0` | **INT_RIGHT** | `(unique, 0x1000011a, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x7b02c0` | **INT_AND** | `(unique, 0x10000119, 1)` | `(unique, 0x1000011a, 1), (const, 0x1, 1)` | Bitwise AND |
| 100 | `0x7b02c0` | **MULTIEQUAL** | `(unique, 0x10000117, 1)` | `(unique, 0x3b200, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7b02c0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7b02d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 103 | `0x7b02d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986308, 2)` | Zero-extend integer to a larger bit-width |
| 104 | `0x7b02d0` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7b02d0` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7b02d0` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7b02d4` | **MULTIEQUAL** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (ram, 0x986308, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7b02d4` | **MULTIEQUAL** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (ram, 0x98630a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7b02d4` | **MULTIEQUAL** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (ram, 0x98630c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7b02d8` | **CALL** | `` | `(ram, 0x329700, 8), (unique, 0x100001ee, 8), (unique, 0x10000117, 1)` | Direct function call |
| 111 | `0x7b02d8` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7b02d8` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7b02d8` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7b02d8` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x7b02e0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 116 | `0x7b02e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x7b02e0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7b02e0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7b02e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7b02e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x7b02e8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7b02e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7b02ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 124 | `0x7b02ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7b02ec` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7b02f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 127 | `0x7b02f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x56, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7b02f0` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 129 | `0x7b02f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 130 | `0x7b02f4` | **CBRANCH** | `` | `(ram, 0x7b0308, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7b02f8` | **MULTIEQUAL** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (ram, 0x986308, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7b02f8` | **MULTIEQUAL** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (ram, 0x98630a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7b02f8` | **MULTIEQUAL** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (ram, 0x98630c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7b02fc` | **COPY** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2)` | Direct copy/assignment of a value |
| 135 | `0x7b02fc` | **COPY** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2)` | Direct copy/assignment of a value |
| 136 | `0x7b02fc` | **COPY** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2)` | Direct copy/assignment of a value |
| 137 | `0x7b0304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 138 | `0x7b0304` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 139 | `0x7b0304` | **COPY** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2)` | Direct copy/assignment of a value |
| 140 | `0x7b0304` | **COPY** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2)` | Direct copy/assignment of a value |
| 141 | `0x7b0304` | **COPY** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2)` | Direct copy/assignment of a value |
| 142 | `0x7b0304` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x7b0304` | **COPY** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2)` | Direct copy/assignment of a value |
| 144 | `0x7b0304` | **COPY** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2)` | Direct copy/assignment of a value |
| 145 | `0x7b0304` | **COPY** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2)` | Direct copy/assignment of a value |
| 146 | `0x7b0304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 147 | `0x7b0304` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 148 | `0x7b0304` | **COPY** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2)` | Direct copy/assignment of a value |
| 149 | `0x7b0304` | **COPY** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2)` | Direct copy/assignment of a value |
| 150 | `0x7b0304` | **COPY** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2)` | Direct copy/assignment of a value |
| 151 | `0x7b0304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 152 | `0x7b0304` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 153 | `0x7b0304` | **COPY** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2)` | Direct copy/assignment of a value |
| 154 | `0x7b0304` | **COPY** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2)` | Direct copy/assignment of a value |
| 155 | `0x7b0304` | **COPY** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2)` | Direct copy/assignment of a value |
| 156 | `0x7b0304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 157 | `0x7b0304` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 158 | `0x7b0304` | **COPY** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2)` | Direct copy/assignment of a value |
| 159 | `0x7b0304` | **COPY** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2)` | Direct copy/assignment of a value |
| 160 | `0x7b0304` | **COPY** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2)` | Direct copy/assignment of a value |
| 161 | `0x7b0304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 162 | `0x7b0304` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 163 | `0x7b0304` | **COPY** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2)` | Direct copy/assignment of a value |
| 164 | `0x7b0304` | **COPY** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2)` | Direct copy/assignment of a value |
| 165 | `0x7b0304` | **COPY** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2)` | Direct copy/assignment of a value |
| 166 | `0x7b0304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 167 | `0x7b0304` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 168 | `0x7b0304` | **COPY** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2)` | Direct copy/assignment of a value |
| 169 | `0x7b0304` | **COPY** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2)` | Direct copy/assignment of a value |
| 170 | `0x7b0304` | **COPY** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2)` | Direct copy/assignment of a value |
| 171 | `0x7b0304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 172 | `0x7b0310` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 173 | `0x7b0314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 174 | `0x7b0314` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7b0314` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7b0314` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7b0314` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7b0314` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7b0314` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000f6, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7b0314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7b0318` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7b0318` | **MULTIEQUAL** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (ram, 0x986308, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7b0318` | **MULTIEQUAL** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (ram, 0x98630a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7b0318` | **MULTIEQUAL** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (ram, 0x98630c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7b0320` | **CALL** | `` | `(ram, 0x3266d0, 8), (unique, 0x10000046, 8), (register, 0x4008, 1)` | Direct function call |
| 186 | `0x7b0320` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7b0320` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7b0320` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7b0320` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7b0324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x7b0324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7b032c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001ff, 8), (const, 0x10000000000000, 8)` | Bitwise OR |
| 193 | `0x7b032c` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 194 | `0x7b0330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000207, 8)` | Store value to memory address |
| 195 | `0x7b0330` | **INDIRECT** | `(ram, 0x986308, 2)` | `(ram, 0x986308, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7b0330` | **INDIRECT** | `(ram, 0x98630a, 2)` | `(ram, 0x98630a, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7b0330` | **INDIRECT** | `(ram, 0x98630c, 2)` | `(ram, 0x98630c, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7b0330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7b0330` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 673 | 788 | 115 |
| nGiveBoosts | (unique, 0x3b200, 1) | ? | — | 614 | 699 | 85 |
| nGiveBoosts | (unique, 0x10000117, 1) | ? | — | 189 | 699 | 510 |
| nGiveBoosts | (register, 0x4008, 1) | ? | — | 604 | 699 | 95 |
| nGiveBoosts | (register, 0x4040, 1) | ? | — | 614 | 619 | 5 |
| nGiveBoosts | (register, 0x4048, 1) | ? | — | 614 | 618 | 4 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 574 | 703 | 129 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 241 | 703 | 462 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 179 | 703 | 524 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 52 | 546 | 494 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 62 | 546 | 484 |
| uVar2 | (register, 0x4040, 4) | ? | — | 64 | 546 | 482 |
| Setting | (unique, 0x4a100, 1) | ? | — | 104 | 596 | 492 |
| Setting | (register, 0x4008, 1) | ? | — | 139 | 596 | 457 |
| Setting | (register, 0x4008, 1) | ? | — | 134 | 597 | 463 |
| Setting | (register, 0x4008, 1) | ? | — | 597 | 599 | 2 |
| Setting | (register, 0x4008, 1) | ? | — | 597 | 598 | 1 |
| upgrade | (register, 0x4010, 4) | ? | — | 21 | 44 | 23 |
| modelId | (register, 0x4008, 4) | ? | — | 60 | 230 | 170 |
| replacing | (register, 0x4018, 8) | ? | — | 60 | 218 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| upgrade | typedef int32 sdword | 1 |
| modelId | typedef int32 sdword | 1 |
| replacing | int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nGiveBoosts | (unique, 0x3b200, 1) | 0x7b02b8 | MULTIEQUAL@0x7b02c0 |
| nGiveBoosts | (unique, 0x10000117, 1) | 0x7b02c0 | CALL@0x7b02d8 |
| bVar1 | (unique, 0x4a100, 1) | 0x7b02c0 | INT_RIGHT@0x7b02c0 |
| uVar2 | (register, 0x4040, 4) | 0x7b0220 | INT_OR@0x7b0220 |
| Setting | (register, 0x4008, 1) | 0x7b0318 | CALL@0x7b0320 |
| Setting | (register, 0x4008, 1) | 0x7b0314 | STORE@0x7b0314, MULTIEQUAL@0x7b0318 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 63

## Decompiler AST

Nodes: 430 | Edges: 429

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b01e8 | — |
| block_1 | BlockNode | B1 | 0x7b0238 | — |
| block_2 | BlockNode | B2 | 0x7b0240 | — |
| block_3 | BlockNode | B3 | 0x7b02a0 | — |
| block_4 | BlockNode | B4 | 0x7b02b8 | — |
| block_5 | BlockNode | B5 | 0x7b02b8 | — |
| block_6 | BlockNode | B6 | 0x7b0254 | — |
| block_7 | BlockNode | B7 | 0x7b02c0 | — |
| block_8 | BlockNode | B8 | 0x7b02c4 | — |
| block_9 | BlockNode | B9 | 0x7b02d4 | — |
| block_10 | BlockNode | B10 | 0x7b02fc | — |
| block_11 | BlockNode | B11 | 0x7b02f8 | — |
| block_12 | BlockNode | B12 | 0x7b0200 | — |
| block_13 | BlockNode | B13 | 0x7b0208 | — |
| block_14 | BlockNode | B14 | 0x7b0210 | — |
| block_15 | BlockNode | B15 | 0x7b0218 | — |
| block_16 | BlockNode | B16 | 0x7b0220 | — |
| block_17 | BlockNode | B17 | 0x7b02f8 | — |
| block_18 | BlockNode | B18 | 0x7b0264 | — |
| block_19 | BlockNode | B19 | 0x7b026c | — |
| block_20 | BlockNode | B20 | 0x7b0294 | — |
| block_21 | BlockNode | B21 | 0x7b0274 | — |
| block_22 | BlockNode | B22 | 0x7b0310 | — |
| block_23 | BlockNode | B23 | 0x7b0280 | — |
| block_24 | BlockNode | B24 | 0x7b02fc | — |
| block_25 | BlockNode | B25 | 0x7b0288 | — |
| block_26 | BlockNode | B26 | 0x7b028c | — |
| block_27 | BlockNode | B27 | 0x7b0314 | — |
| block_28 | BlockNode | B28 | 0x7b02fc | — |
| stmt_0 | StmtNode | assignment | 0x7b01f4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xf, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7b01fc | 1 |
| expr_3 | ExprNode | None (ram, 0x7b0238, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0200 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7b0204 | 3 |
| expr_7 | ExprNode | None (ram, 0x7b0264, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b0208 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x10, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7b020c | 5 |
| expr_11 | ExprNode | None (ram, 0x7b02f8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7b0210 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b0210 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b0214 | 8 |
| expr_17 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b0214 | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0214 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7b0214 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b0220, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | store | 0x7b0218 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b0218 | 13 |
| expr_27 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b0218 | 14 |
| expr_29 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b0218 | 15 |
| expr_31 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7b021c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b021c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b0220 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0x20000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b0220 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0220 | 20 |
| expr_41 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (ram, 0x986308, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b0220 | 21 |
| expr_43 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (ram, 0x98630a, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b0220 | 22 |
| expr_45 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (ram, 0x98630c, 2) | — | — |
| stmt_46 | StmtNode | store | 0x7b0224 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b0224 | 24 |
| expr_49 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b0224 | 25 |
| expr_51 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b0224 | 26 |
| expr_53 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b0224 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b0224 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005e, 8), (const, 0xe8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7b0228 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b0228 | 30 |
| expr_61 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b0228 | 31 |
| expr_63 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b0228 | 32 |
| expr_65 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b0228 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b0228 | 34 |
| expr_69 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000006e, 8), (const, 0x68, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b0228 | 35 |
| expr_71 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b0228 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7b022c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b022c | 38 |
| expr_77 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b022c | 39 |
| expr_79 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b022c | 40 |
| expr_81 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b022c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7b0238 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b0238 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b023c | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7b023c | 45 |
| expr_91 | ExprNode | None (ram, 0x7b02f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b024c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b024c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (ram, 0x98630a, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x7b0250 | 48 |
| expr_97 | ExprNode | None (ram, 0x7b02a0, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b0254 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 1) (const, 0x5, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7b0258 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b0258 | 51 |
| expr_103 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b0258 | 52 |
| expr_105 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b0258 | 53 |
| expr_107 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b0258 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7b0264 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b0264 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b0264 | 57 |
| expr_115 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000009e, 8), (const, 0x94, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b0264 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000133, 8), (const, 0x1b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b0268 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x7b0268 | 60 |
| expr_121 | ExprNode | None (ram, 0x7b0294, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | load | 0x7b026c | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b026c | 62 |
| expr_125 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b026c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ae, 8), (const, 0x6, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b0270 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000031, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x7b0270 | 65 |
| expr_131 | ExprNode | None (ram, 0x7b0294, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b0270 | 66 |
| expr_133 | ExprNode | (unique, 0x10000030, 1) (unique, 0x100001fe, 1), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b0270 | 67 |
| expr_135 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000030, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b0270 | 68 |
| expr_137 | ExprNode | (unique, 0x100001fe, 1) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | load | 0x7b0274 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b0274 | 70 |
| expr_141 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b0274 | 71 |
| expr_143 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000be, 8), (const, 0x94, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b0274 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014b, 8), (const, 0x6, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b0278 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x7b027c | 74 |
| expr_149 | ExprNode | None (ram, 0x7b0310, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b0280 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x7b0284 | 76 |
| expr_153 | ExprNode | None (ram, 0x7b0308, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b0288 | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x7b0288 | 78 |
| expr_157 | ExprNode | None (ram, 0x7b0318, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b028c | 79 |
| expr_159 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x7b0290 | 80 |
| expr_161 | ExprNode | None (ram, 0x7b0314, 1) | — | — |
| stmt_162 | StmtNode | store | 0x7b0294 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4008, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b0294 | 82 |
| expr_165 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0x98, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b0294 | 83 |
| expr_167 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0x98, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b0294 | 84 |
| expr_169 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0x98, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b02b0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b02b0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (ram, 0x98630c, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x7b02b8 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b02b8 | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 1) (register, 0x4040, 1), (register, 0x4048, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b02b8 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b02b8 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 1) (const, 0xa, 1) | — | — |
| stmt_182 | StmtNode | load | 0x7b02bc | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b02bc | 92 |
| expr_185 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b02bc | 93 |
| expr_187 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b02bc | 94 |
| expr_189 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b02bc | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b02c0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000116, 1) (unique, 0x10000119, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x7b02c0 | 97 |
| expr_195 | ExprNode | None (ram, 0x7b02d4, 1), (unique, 0x10000116, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b02c0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b02c0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000119, 1) (unique, 0x1000011a, 1), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b02c0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000117, 1) (unique, 0x3b200, 1), (register, 0x4008, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b02c0 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | store | 0x7b02d0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b02d0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (ram, 0x986308, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b02d0 | 104 |
| expr_209 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0xda, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b02d0 | 105 |
| expr_211 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0xda, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b02d0 | 106 |
| expr_213 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0xda, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b02d4 | 107 |
| expr_215 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (ram, 0x986308, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b02d4 | 108 |
| expr_217 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (ram, 0x98630a, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b02d4 | 109 |
| expr_219 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (ram, 0x98630c, 2) | — | — |
| stmt_220 | StmtNode | call | 0x7b02d8 | 110 |
| expr_221 | ExprNode | None (ram, 0x329700, 8), (unique, 0x100001ee, 8), (unique, 0x10000117, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b02d8 | 111 |
| expr_223 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0xbd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b02d8 | 112 |
| expr_225 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0xbd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b02d8 | 113 |
| expr_227 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0xbd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b02d8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7b02e0 | 115 |
| expr_231 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b02e0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b02e0 | 117 |
| expr_235 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b02e0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b02e0 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015b, 8), (const, 0x32, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7b02e8 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b02e8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b02e8 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | load | 0x7b02ec | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b02ec | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b02ec | 125 |
| expr_251 | ExprNode | (unique, 0x10000173, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7b02f0 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b02f0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x56, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b02f0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b02f4 | 129 |
| expr_259 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x7b02f4 | 130 |
| expr_261 | ExprNode | None (ram, 0x7b0308, 1), (unique, 0x30c00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b02f8 | 131 |
| expr_263 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (ram, 0x986308, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b02f8 | 132 |
| expr_265 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (ram, 0x98630a, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b02f8 | 133 |
| expr_267 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (ram, 0x98630c, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b02fc | 134 |
| expr_269 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b02fc | 135 |
| expr_271 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b02fc | 136 |
| expr_273 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2) | — | — |
| stmt_274 | StmtNode | return | 0x7b0304 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b0304 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b0304 | 139 |
| expr_279 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b0304 | 140 |
| expr_281 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b0304 | 141 |
| expr_283 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b0304 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b0304 | 143 |
| expr_287 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b0304 | 144 |
| expr_289 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b0304 | 145 |
| expr_291 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2) | — | — |
| stmt_292 | StmtNode | return | 0x7b0304 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b0304 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b0304 | 148 |
| expr_297 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b0304 | 149 |
| expr_299 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b0304 | 150 |
| expr_301 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2) | — | — |
| stmt_302 | StmtNode | return | 0x7b0304 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b0304 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b0304 | 153 |
| expr_307 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b0304 | 154 |
| expr_309 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b0304 | 155 |
| expr_311 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2) | — | — |
| stmt_312 | StmtNode | return | 0x7b0304 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b0304 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b0304 | 158 |
| expr_317 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b0304 | 159 |
| expr_319 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b0304 | 160 |
| expr_321 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2) | — | — |
| stmt_322 | StmtNode | return | 0x7b0304 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b0304 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b0304 | 163 |
| expr_327 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b0304 | 164 |
| expr_329 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b0304 | 165 |
| expr_331 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2) | — | — |
| stmt_332 | StmtNode | return | 0x7b0304 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b0304 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b0304 | 168 |
| expr_337 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b0304 | 169 |
| expr_339 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b0304 | 170 |
| expr_341 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2) | — | — |
| stmt_342 | StmtNode | return | 0x7b0304 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b0310 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | store | 0x7b0314 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b0314 | 174 |
| expr_349 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b0314 | 175 |
| expr_351 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0x86, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b0314 | 176 |
| expr_353 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0x86, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b0314 | 177 |
| expr_355 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0x86, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b0314 | 178 |
| expr_357 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b0314 | 179 |
| expr_359 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000f6, 8), (const, 0x94, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b0314 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017b, 8), (const, 0x6, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b0318 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 1) (unique, 0x4a100, 1), (register, 0x4008, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b0318 | 182 |
| expr_365 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (ram, 0x986308, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b0318 | 183 |
| expr_367 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (ram, 0x98630a, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b0318 | 184 |
| expr_369 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (ram, 0x98630c, 2) | — | — |
| stmt_370 | StmtNode | call | 0x7b0320 | 185 |
| expr_371 | ExprNode | None (ram, 0x3266d0, 8), (unique, 0x10000046, 8), (register, 0x4008, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b0320 | 186 |
| expr_373 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0x8b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b0320 | 187 |
| expr_375 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0x8b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b0320 | 188 |
| expr_377 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0x8b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b0320 | 189 |
| expr_379 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x7b0324 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b0324 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b032c | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ff, 8), (const, 0x10000000000000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b032c | 193 |
| expr_387 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | store | 0x7b0330 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000207, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b0330 | 195 |
| expr_391 | ExprNode | (ram, 0x986308, 2) (ram, 0x986308, 2), (const, 0x91, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b0330 | 196 |
| expr_393 | ExprNode | (ram, 0x98630a, 2) (ram, 0x98630a, 2), (const, 0x91, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b0330 | 197 |
| expr_395 | ExprNode | (ram, 0x98630c, 2) (ram, 0x98630c, 2), (const, 0x91, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b0330 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b0330 | 199 |
| expr_399 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b01f4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xf, 4) | inferred |
| 1 | 0x7b01fc | if ((register, 0x108, 1)) goto (ram, 0x7b0238, 1) |  | (ram, 0x7b0238, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7b0200 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x11, 4) | inferred |
| 3 | 0x7b0204 | if ((register, 0x108, 1)) goto (ram, 0x7b0264, 1) |  | (ram, 0x7b0264, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b0208 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x10, 4) | inferred |
| 5 | 0x7b020c | if ((register, 0x108, 1)) goto (ram, 0x7b02f8, 1) |  | (ram, 0x7b02f8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7b0210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7b0210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 8 | 0x7b0214 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 9 | 0x7b0214 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 10 | 0x7b0214 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7b0214 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0220, 1) |  | (ram, 0x7b0220, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x7b0218 | *((register, 0x4018, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4008, 4) | exact |
| 13 | 0x7b0218 | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0x3c, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0x3c, 4) | inferred |
| 14 | 0x7b0218 | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0x3c, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0x3c, 4) | inferred |
| 15 | 0x7b0218 | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0x3c, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0x3c, 4) | inferred |
| 16 | 0x7b021c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7b021c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 18 | 0x7b0220 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x20000, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x20000, 4) | inferred |
| 19 | 0x7b0220 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 20 | 0x7b0220 | (ram, 0x986308, 2) = phi((ram, 0x986308, 2), (ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (ram, 0x986308, 2) | inferred |
| 21 | 0x7b0220 | (ram, 0x98630a, 2) = phi((ram, 0x98630a, 2), (ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (ram, 0x98630a, 2) | inferred |
| 22 | 0x7b0220 | (ram, 0x98630c, 2) = phi((ram, 0x98630c, 2), (ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (ram, 0x98630c, 2) | inferred |
| 23 | 0x7b0224 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x7b0224 | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0x45, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0x45, 4) | inferred |
| 25 | 0x7b0224 | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0x45, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0x45, 4) | inferred |
| 26 | 0x7b0224 | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0x45, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0x45, 4) | inferred |
| 27 | 0x7b0224 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7b0224 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005e, 8), (const, 0xe8, 8) | inferred |
| 29 | 0x7b0228 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x7b0228 | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0x48, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0x48, 4) | inferred |
| 31 | 0x7b0228 | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0x48, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0x48, 4) | inferred |
| 32 | 0x7b0228 | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0x48, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0x48, 4) | inferred |
| 33 | 0x7b0228 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7b0228 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x68, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000006e, 8), (const, 0x68, 8) | inferred |
| 35 | 0x7b0228 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7b0228 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7b022c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 38 | 0x7b022c | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0x4a, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0x4a, 4) | inferred |
| 39 | 0x7b022c | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0x4a, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0x4a, 4) | inferred |
| 40 | 0x7b022c | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0x4a, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0x4a, 4) | inferred |
| 41 | 0x7b022c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 42 | 0x7b0238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x7b0238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 44 | 0x7b023c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x7b023c | if ((unique, 0x31300, 1)) goto (ram, 0x7b02f8, 1) |  | (ram, 0x7b02f8, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x7b024c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 47 | 0x7b024c | (register, 0x4040, 4) = int_zext((ram, 0x98630a, 2)) | (register, 0x4040, 4) | (ram, 0x98630a, 2) | inferred |
| 48 | 0x7b0250 | if ((register, 0x108, 1)) goto (ram, 0x7b02a0, 1) |  | (ram, 0x7b02a0, 1), (register, 0x108, 1) | inferred |
| 49 | 0x7b0254 | (register, 0x4008, 1) = copy((const, 0x5, 1)) | (register, 0x4008, 1) | (const, 0x5, 1) | inferred |
| 50 | 0x7b0258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x7b0258 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 52 | 0x7b0258 | (unique, 0x100001e6, 8) = (unique, 0x100001de, 8) + (const, 0x2, 8) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x2, 8) | exact |
| 53 | 0x7b0258 | (unique, 0x100001de, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000008e, 8) | inferred |
| 54 | 0x7b0258 | (unique, 0xbc00, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e6, 8) | inferred |
| 55 | 0x7b0264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x7b0264 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 57 | 0x7b0264 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x94, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000009e, 8), (const, 0x94, 8) | inferred |
| 58 | 0x7b0264 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000133, 8), (const, 0x1b, 8) | inferred |
| 59 | 0x7b0268 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 60 | 0x7b0268 | if ((unique, 0x31300, 1)) goto (ram, 0x7b0294, 1) |  | (ram, 0x7b0294, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x7b026c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x7b026c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 63 | 0x7b026c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ae, 8), (const, 0x6, 8) | inferred |
| 64 | 0x7b0270 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000031, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000031, 1), (const, 0x0, 1) | inferred |
| 65 | 0x7b0270 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0294, 1) |  | (ram, 0x7b0294, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x7b0270 | (unique, 0x10000030, 1) = int_right((unique, 0x100001fe, 1), (const, 0x4, 4)) | (unique, 0x10000030, 1) | (unique, 0x100001fe, 1), (const, 0x4, 4) | inferred |
| 67 | 0x7b0270 | (unique, 0x10000031, 1) = int_and((unique, 0x10000030, 1), (const, 0x1, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000030, 1), (const, 0x1, 1) | inferred |
| 68 | 0x7b0270 | (unique, 0x100001fe, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001fe, 1) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x7b0274 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x7b0274 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 71 | 0x7b0274 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x94, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000be, 8), (const, 0x94, 8) | inferred |
| 72 | 0x7b0274 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014b, 8), (const, 0x6, 8) | inferred |
| 73 | 0x7b0278 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 74 | 0x7b027c | if ((register, 0x108, 1)) goto (ram, 0x7b0310, 1) |  | (ram, 0x7b0310, 1), (register, 0x108, 1) | inferred |
| 75 | 0x7b0280 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 76 | 0x7b0284 | if ((register, 0x108, 1)) goto (ram, 0x7b0308, 1) |  | (ram, 0x7b0308, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7b0288 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 78 | 0x7b0288 | if ((unique, 0x31300, 1)) goto (ram, 0x7b0318, 1) |  | (ram, 0x7b0318, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x7b028c | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x7b0290 | branch((ram, 0x7b0314, 1)) |  | (ram, 0x7b0314, 1) | inferred |
| 81 | 0x7b0294 | *((register, 0x4018, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4008, 4) | exact |
| 82 | 0x7b0294 | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0x98, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0x98, 4) | inferred |
| 83 | 0x7b0294 | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0x98, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0x98, 4) | inferred |
| 84 | 0x7b0294 | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0x98, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0x98, 4) | inferred |
| 85 | 0x7b02b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 86 | 0x7b02b0 | (register, 0x4040, 4) = int_zext((ram, 0x98630c, 2)) | (register, 0x4040, 4) | (ram, 0x98630c, 2) | inferred |
| 87 | 0x7b02b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x7b02b8 | (unique, 0x3b200, 1) = phi((register, 0x4040, 1), (register, 0x4048, 1)) | (unique, 0x3b200, 1) | (register, 0x4040, 1), (register, 0x4048, 1) | inferred |
| 89 | 0x7b02b8 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 90 | 0x7b02b8 | (register, 0x4040, 1) = copy((const, 0xa, 1)) | (register, 0x4040, 1) | (const, 0xa, 1) | inferred |
| 91 | 0x7b02bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x7b02bc | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 93 | 0x7b02bc | (unique, 0x100001d6, 8) = (unique, 0x100001ce, 8) + (const, 0x2, 8) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x2, 8) | exact |
| 94 | 0x7b02bc | (unique, 0x100001ce, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000ce, 8) | inferred |
| 95 | 0x7b02bc | (unique, 0xbc00, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d6, 8) | inferred |
| 96 | 0x7b02c0 | (unique, 0x10000116, 1) = int_notequal((unique, 0x10000119, 1), (const, 0x0, 1)) | (unique, 0x10000116, 1) | (unique, 0x10000119, 1), (const, 0x0, 1) | inferred |
| 97 | 0x7b02c0 | if ((unique, 0x10000116, 1)) goto (ram, 0x7b02d4, 1) |  | (ram, 0x7b02d4, 1), (unique, 0x10000116, 1) | inferred |
| 98 | 0x7b02c0 | (unique, 0x1000011a, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000011a, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 99 | 0x7b02c0 | (unique, 0x10000119, 1) = int_and((unique, 0x1000011a, 1), (const, 0x1, 1)) | (unique, 0x10000119, 1) | (unique, 0x1000011a, 1), (const, 0x1, 1) | inferred |
| 100 | 0x7b02c0 | (unique, 0x10000117, 1) = phi((unique, 0x3b200, 1), (register, 0x4008, 1)) | (unique, 0x10000117, 1) | (unique, 0x3b200, 1), (register, 0x4008, 1) | inferred |
| 101 | 0x7b02c0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 102 | 0x7b02d0 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 103 | 0x7b02d0 | (register, 0x4040, 4) = int_zext((ram, 0x986308, 2)) | (register, 0x4040, 4) | (ram, 0x986308, 2) | inferred |
| 104 | 0x7b02d0 | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0xda, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0xda, 4) | inferred |
| 105 | 0x7b02d0 | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0xda, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0xda, 4) | inferred |
| 106 | 0x7b02d0 | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0xda, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0xda, 4) | inferred |
| 107 | 0x7b02d4 | (ram, 0x986308, 2) = phi((ram, 0x986308, 2), (ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (ram, 0x986308, 2) | inferred |
| 108 | 0x7b02d4 | (ram, 0x98630a, 2) = phi((ram, 0x98630a, 2), (ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (ram, 0x98630a, 2) | inferred |
| 109 | 0x7b02d4 | (ram, 0x98630c, 2) = phi((ram, 0x98630c, 2), (ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (ram, 0x98630c, 2) | inferred |
| 110 | 0x7b02d8 | (ram, 0x329700, 8)((unique, 0x100001ee, 8), (unique, 0x10000117, 1)) |  | (ram, 0x329700, 8), (unique, 0x100001ee, 8), (unique, 0x10000117, 1) | inferred |
| 111 | 0x7b02d8 | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0xbd, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0xbd, 4) | inferred |
| 112 | 0x7b02d8 | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0xbd, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0xbd, 4) | inferred |
| 113 | 0x7b02d8 | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0xbd, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0xbd, 4) | inferred |
| 114 | 0x7b02d8 | (unique, 0x100001ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x7b02e0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 116 | 0x7b02e0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 117 | 0x7b02e0 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7b02e0 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7b02e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015b, 8), (const, 0x32, 8) | inferred |
| 120 | 0x7b02e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x7b02e8 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 122 | 0x7b02e8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 123 | 0x7b02ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 124 | 0x7b02ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 125 | 0x7b02ec | (unique, 0x10000173, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7b02f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 127 | 0x7b02f0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x56, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x56, 8), (const, 0x8, 8) | inferred |
| 128 | 0x7b02f0 | (unique, 0x100001f6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f6, 8) | (unique, 0xc000, 8) | inferred |
| 129 | 0x7b02f4 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x7b02f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0308, 1) |  | (ram, 0x7b0308, 1), (unique, 0x30c00, 1) | inferred |
| 131 | 0x7b02f8 | (ram, 0x986308, 2) = phi((ram, 0x986308, 2), (ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (ram, 0x986308, 2) | inferred |
| 132 | 0x7b02f8 | (ram, 0x98630a, 2) = phi((ram, 0x98630a, 2), (ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (ram, 0x98630a, 2) | inferred |
| 133 | 0x7b02f8 | (ram, 0x98630c, 2) = phi((ram, 0x98630c, 2), (ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (ram, 0x98630c, 2) | inferred |
| 134 | 0x7b02fc | (ram, 0x986308, 2) = copy((ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2) | inferred |
| 135 | 0x7b02fc | (ram, 0x98630a, 2) = copy((ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2) | inferred |
| 136 | 0x7b02fc | (ram, 0x98630c, 2) = copy((ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2) | inferred |
| 137 | 0x7b0304 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 138 | 0x7b0304 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 139 | 0x7b0304 | (ram, 0x986308, 2) = copy((ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2) | inferred |
| 140 | 0x7b0304 | (ram, 0x98630a, 2) = copy((ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2) | inferred |
| 141 | 0x7b0304 | (ram, 0x98630c, 2) = copy((ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2) | inferred |
| 142 | 0x7b0304 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 143 | 0x7b0304 | (ram, 0x986308, 2) = copy((ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2) | inferred |
| 144 | 0x7b0304 | (ram, 0x98630a, 2) = copy((ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2) | inferred |
| 145 | 0x7b0304 | (ram, 0x98630c, 2) = copy((ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2) | inferred |
| 146 | 0x7b0304 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 147 | 0x7b0304 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 148 | 0x7b0304 | (ram, 0x986308, 2) = copy((ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2) | inferred |
| 149 | 0x7b0304 | (ram, 0x98630a, 2) = copy((ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2) | inferred |
| 150 | 0x7b0304 | (ram, 0x98630c, 2) = copy((ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2) | inferred |
| 151 | 0x7b0304 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 152 | 0x7b0304 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 153 | 0x7b0304 | (ram, 0x986308, 2) = copy((ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2) | inferred |
| 154 | 0x7b0304 | (ram, 0x98630a, 2) = copy((ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2) | inferred |
| 155 | 0x7b0304 | (ram, 0x98630c, 2) = copy((ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2) | inferred |
| 156 | 0x7b0304 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 157 | 0x7b0304 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 158 | 0x7b0304 | (ram, 0x986308, 2) = copy((ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2) | inferred |
| 159 | 0x7b0304 | (ram, 0x98630a, 2) = copy((ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2) | inferred |
| 160 | 0x7b0304 | (ram, 0x98630c, 2) = copy((ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2) | inferred |
| 161 | 0x7b0304 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 162 | 0x7b0304 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 163 | 0x7b0304 | (ram, 0x986308, 2) = copy((ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2) | inferred |
| 164 | 0x7b0304 | (ram, 0x98630a, 2) = copy((ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2) | inferred |
| 165 | 0x7b0304 | (ram, 0x98630c, 2) = copy((ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2) | inferred |
| 166 | 0x7b0304 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 167 | 0x7b0304 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 168 | 0x7b0304 | (ram, 0x986308, 2) = copy((ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2) | inferred |
| 169 | 0x7b0304 | (ram, 0x98630a, 2) = copy((ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2) | inferred |
| 170 | 0x7b0304 | (ram, 0x98630c, 2) = copy((ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2) | inferred |
| 171 | 0x7b0304 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 172 | 0x7b0310 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 173 | 0x7b0314 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 174 | 0x7b0314 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 175 | 0x7b0314 | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0x86, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0x86, 4) | inferred |
| 176 | 0x7b0314 | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0x86, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0x86, 4) | inferred |
| 177 | 0x7b0314 | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0x86, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0x86, 4) | inferred |
| 178 | 0x7b0314 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 179 | 0x7b0314 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x94, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000f6, 8), (const, 0x94, 8) | inferred |
| 180 | 0x7b0314 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017b, 8), (const, 0x6, 8) | inferred |
| 181 | 0x7b0318 | (register, 0x4008, 1) = phi((unique, 0x4a100, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | inferred |
| 182 | 0x7b0318 | (ram, 0x986308, 2) = phi((ram, 0x986308, 2), (ram, 0x986308, 2)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (ram, 0x986308, 2) | inferred |
| 183 | 0x7b0318 | (ram, 0x98630a, 2) = phi((ram, 0x98630a, 2), (ram, 0x98630a, 2)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (ram, 0x98630a, 2) | inferred |
| 184 | 0x7b0318 | (ram, 0x98630c, 2) = phi((ram, 0x98630c, 2), (ram, 0x98630c, 2)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (ram, 0x98630c, 2) | inferred |
| 185 | 0x7b0320 | (ram, 0x3266d0, 8)((unique, 0x10000046, 8), (register, 0x4008, 1)) |  | (ram, 0x3266d0, 8), (unique, 0x10000046, 8), (register, 0x4008, 1) | inferred |
| 186 | 0x7b0320 | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0x8b, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0x8b, 4) | inferred |
| 187 | 0x7b0320 | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0x8b, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0x8b, 4) | inferred |
| 188 | 0x7b0320 | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0x8b, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0x8b, 4) | inferred |
| 189 | 0x7b0320 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 190 | 0x7b0324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x7b0324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 192 | 0x7b032c | (register, 0x4040, 8) = int_or((unique, 0x100001ff, 8), (const, 0x10000000000000, 8)) | (register, 0x4040, 8) | (unique, 0x100001ff, 8), (const, 0x10000000000000, 8) | inferred |
| 193 | 0x7b032c | (unique, 0x100001ff, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ff, 8) | (register, 0x4040, 8) | inferred |
| 194 | 0x7b0330 | *((unique, 0xc200, 8)) = (unique, 0x10000207, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000207, 8) | exact |
| 195 | 0x7b0330 | (ram, 0x986308, 2) = indirect((ram, 0x986308, 2), (const, 0x91, 4)) | (ram, 0x986308, 2) | (ram, 0x986308, 2), (const, 0x91, 4) | inferred |
| 196 | 0x7b0330 | (ram, 0x98630a, 2) = indirect((ram, 0x98630a, 2), (const, 0x91, 4)) | (ram, 0x98630a, 2) | (ram, 0x98630a, 2), (const, 0x91, 4) | inferred |
| 197 | 0x7b0330 | (ram, 0x98630c, 2) = indirect((ram, 0x98630c, 2), (const, 0x91, 4)) | (ram, 0x98630c, 2) | (ram, 0x98630c, 2), (const, 0x91, 4) | inferred |
| 198 | 0x7b0330 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 199 | 0x7b0330 | (unique, 0x10000207, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000207, 8) | (register, 0x4040, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7b01e8\n0x7b01fc"]
    BB1["Block 1\n0x7b0238\n0x7b023c"]
    BB2["Block 2\n0x7b0240\n0x7b0250"]
    BB3["Block 3\n0x7b02a0\n0x7b02b8"]
    BB4["Block 4\n0x7b02b8\n0x7b02b8"]
    BB5["Block 5\n0x7b02b8\n0x7b02c0"]
    BB6["Block 6\n0x7b0254\n0x7b025c"]
    BB7["Block 7\n0x7b02c0\n0x7b02c0"]
    BB8["Block 8\n0x7b02c4\n0x7b02d0"]
    BB9["Block 9\n0x7b02d4\n0x7b02f4"]
    BB10["Block 10\n0x7b02fc\n0x7b030c"]
    BB11["Block 11\n0x7b02f8\n0x7b0304"]
    BB12["Block 12\n0x7b0200\n0x7b0204"]
    BB13["Block 13\n0x7b0208\n0x7b020c"]
    BB14["Block 14\n0x7b0210\n0x7b0214"]
    BB15["Block 15\n0x7b0218\n0x7b021c"]
    BB16["Block 16\n0x7b0220\n0x7b0304"]
    BB17["Block 17\n0x7b02f8\n0x7b0304"]
    BB18["Block 18\n0x7b0264\n0x7b0268"]
    BB19["Block 19\n0x7b026c\n0x7b0270"]
    BB20["Block 20\n0x7b0294\n0x7b0304"]
    BB21["Block 21\n0x7b0274\n0x7b027c"]
    BB22["Block 22\n0x7b0310\n0x7b0310"]
    BB23["Block 23\n0x7b0280\n0x7b0284"]
    BB24["Block 24\n0x7b02fc\n0x7b030c"]
    BB25["Block 25\n0x7b0288\n0x7b0288"]
    BB26["Block 26\n0x7b028c\n0x7b0290"]
    BB27["Block 27\n0x7b0314\n0x7b0314"]
    BB28["Block 28\n0x7b02fc\n0x7b0334"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b01e8 | 0x7b01fc | 0 | 2 |
| 1 | 0x7b0238 | 0x7b023c | 1 | 2 |
| 2 | 0x7b0240 | 0x7b0250 | 1 | 2 |
| 3 | 0x7b02a0 | 0x7b02b8 | 1 | 2 |
| 4 | 0x7b02b8 | 0x7b02b8 | 1 | 1 |
| 5 | 0x7b02b8 | 0x7b02c0 | 2 | 1 |
| 6 | 0x7b0254 | 0x7b025c | 1 | 1 |
| 7 | 0x7b02c0 | 0x7b02c0 | 2 | 2 |
| 8 | 0x7b02c4 | 0x7b02d0 | 1 | 1 |
| 9 | 0x7b02d4 | 0x7b02f4 | 2 | 2 |
| 10 | 0x7b02fc | 0x7b030c | 1 | 0 |
| 11 | 0x7b02f8 | 0x7b0304 | 2 | 0 |
| 12 | 0x7b0200 | 0x7b0204 | 1 | 2 |
| 13 | 0x7b0208 | 0x7b020c | 1 | 2 |
| 14 | 0x7b0210 | 0x7b0214 | 1 | 2 |
| 15 | 0x7b0218 | 0x7b021c | 1 | 1 |
| 16 | 0x7b0220 | 0x7b0304 | 2 | 0 |
| 17 | 0x7b02f8 | 0x7b0304 | 1 | 0 |
| 18 | 0x7b0264 | 0x7b0268 | 1 | 2 |
| 19 | 0x7b026c | 0x7b0270 | 1 | 2 |
| 20 | 0x7b0294 | 0x7b0304 | 2 | 0 |
| 21 | 0x7b0274 | 0x7b027c | 1 | 2 |
| 22 | 0x7b0310 | 0x7b0310 | 1 | 1 |
| 23 | 0x7b0280 | 0x7b0284 | 1 | 2 |
| 24 | 0x7b02fc | 0x7b030c | 1 | 0 |
| 25 | 0x7b0288 | 0x7b0288 | 1 | 2 |
| 26 | 0x7b028c | 0x7b0290 | 1 | 1 |
| 27 | 0x7b0314 | 0x7b0314 | 2 | 1 |
| 28 | 0x7b02fc | 0x7b0334 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7b01e8\n0x7b01ff"]
    BB1["Block 1\n0x7b0200\n0x7b0207"]
    BB2["Block 2\n0x7b0208\n0x7b020f"]
    BB3["Block 3\n0x7b0210\n0x7b0217"]
    BB4["Block 4\n0x7b0218\n0x7b021f"]
    BB5["Block 5\n0x7b0220\n0x7b0237"]
    BB6["Block 6\n0x7b0238\n0x7b023f"]
    BB7["Block 7\n0x7b0240\n0x7b0253"]
    BB8["Block 8\n0x7b0254\n0x7b025f"]
    BB9["Block 9\n0x7b0260\n0x7b0263"]
    BB10["Block 10\n0x7b0264\n0x7b026b"]
    BB11["Block 11\n0x7b026c\n0x7b0273"]
    BB12["Block 12\n0x7b0274\n0x7b027f"]
    BB13["Block 13\n0x7b0280\n0x7b0287"]
    BB14["Block 14\n0x7b0288\n0x7b028b"]
    BB15["Block 15\n0x7b028c\n0x7b0293"]
    BB16["Block 16\n0x7b0294\n0x7b029f"]
    BB17["Block 17\n0x7b02a0\n0x7b02c3"]
    BB18["Block 18\n0x7b02c4\n0x7b02d3"]
    BB19["Block 19\n0x7b02d4\n0x7b02f7"]
    BB20["Block 20\n0x7b02f8\n0x7b02fb"]
    BB21["Block 21\n0x7b02fc\n0x7b0307"]
    BB22["Block 22\n0x7b0308\n0x7b030f"]
    BB23["Block 23\n0x7b0310\n0x7b0313"]
    BB24["Block 24\n0x7b0314\n0x7b0317"]
    BB25["Block 25\n0x7b0318\n0x7b0337"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB21
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"UNCONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b01e8 | 0x7b01ff | 6 |
| 1 | 0x7b0200 | 0x7b0207 | 2 |
| 2 | 0x7b0208 | 0x7b020f | 2 |
| 3 | 0x7b0210 | 0x7b0217 | 2 |
| 4 | 0x7b0218 | 0x7b021f | 2 |
| 5 | 0x7b0220 | 0x7b0237 | 6 |
| 6 | 0x7b0238 | 0x7b023f | 2 |
| 7 | 0x7b0240 | 0x7b0253 | 5 |
| 8 | 0x7b0254 | 0x7b025f | 3 |
| 9 | 0x7b0260 | 0x7b0263 | 1 |
| 10 | 0x7b0264 | 0x7b026b | 2 |
| 11 | 0x7b026c | 0x7b0273 | 2 |
| 12 | 0x7b0274 | 0x7b027f | 3 |
| 13 | 0x7b0280 | 0x7b0287 | 2 |
| 14 | 0x7b0288 | 0x7b028b | 1 |
| 15 | 0x7b028c | 0x7b0293 | 2 |
| 16 | 0x7b0294 | 0x7b029f | 3 |
| 17 | 0x7b02a0 | 0x7b02c3 | 9 |
| 18 | 0x7b02c4 | 0x7b02d3 | 4 |
| 19 | 0x7b02d4 | 0x7b02f7 | 9 |
| 20 | 0x7b02f8 | 0x7b02fb | 1 |
| 21 | 0x7b02fc | 0x7b0307 | 3 |
| 22 | 0x7b0308 | 0x7b030f | 2 |
| 23 | 0x7b0310 | 0x7b0313 | 1 |
| 24 | 0x7b0314 | 0x7b0317 | 1 |
| 25 | 0x7b0318 | 0x7b0337 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 6 |
| 7 | 8 |
| 7 | 9 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 25 |
| 25 | 26 |
| 21 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | upgrade | typedef int32 sdword |
| parameter | modelId | typedef int32 sdword |
| parameter | replacing | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x329700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3266d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    SetVehicleUpgradeFlags["SetVehicleUpgradeFlags"]
    AddVehicleUpgrade_caller["AddVehicleUpgrade"]
    AddVehicleUpgrade_caller --> SetVehicleUpgradeFlags
    NitrousControl_callee["NitrousControl"]
    SetVehicleUpgradeFlags -->|"call"| NitrousControl_callee
    SetRadioBassSetting_callee["SetRadioBassSetting"]
    SetVehicleUpgradeFlags -->|"call"| SetRadioBassSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NitrousControl` | `CAutomobile` | `0x329700` | `0x7b02d8` | No | Yes | NitrousControl |
| `SetRadioBassSetting` | `CAudioEngine` | `0x3266d0` | `0x7b0320` | No | Yes | SetRadioBassSetting |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885aa0` | — | — | INDIRECTION | No | Yes |
| `0x907410` | — | — | DATA | No | Yes |
| `0x7aff8c` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::SetVehicleUpgradeFlags | CVehicle | WRITE | Yes | Yes |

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
