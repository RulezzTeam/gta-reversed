# Function: `ClearVehicleUpgradeFlags`

> **Qualified Name:** `CVehicle::ClearVehicleUpgradeFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0b08` |
| **Signature** | `bool ClearVehicleUpgradeFlags(CVehicle * this, int32 modelId, int32 upgrade)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x7b0b08` .. `0x7b0c1f` |

## Function Metadata

**Comment:**

Vehicle.cpp:7904
DWARF DIE: 11cce51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ClearVehicleUpgradeFlags(CVehicle * this, int32 modelId, int32 upgrade)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0b08
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool ClearVehicleUpgradeFlags(CVehicle * this, int32 modelId, int32 upgrade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: NitrousControl @ 0x329700 | CAutomobile
 * CALLEE: SetRadioBassSetting @ 0x3266d0 | CAudioEngine
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: _func_int * * | _func_int
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:7904
   DWARF DIE: 11cce51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ClearVehicleUpgradeFlags(CVehicle * this, int32 modelId, int32
   upgrade) */

bool __thiscall CVehicle::ClearVehicleUpgradeFlags(CVehicle *this,int32 modelId,int32 upgrade)

{
  char Setting;
  uint uVar1;
  _func_int **pp_Var2;
  
  if (upgrade == 0xf) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: UpgradePosnDesc * pUpgradeDesc@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if ((this->m_baseVehicleType == 0) &&
       (CAutomobile::NitrousControl((CAutomobile *)this,-1),
       *(int *)(CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex][2]
                ._vptr_CBaseModelInfo + 0x56) < 0)) {
      return true;
    }
    return false;
  }
  if (upgrade != 0x11) {
    if (upgrade != 0x10) {
      return false;
    }
    uVar1 = this->hFlagsLocal;
    if (((uVar1 >> 0x11 & 1) != 0) && (-1 < (long)this->m_nSpecialColModel)) {
      m_aSpecialColVehicle[this->m_nSpecialColModel] = (CVehicle *)0x0;
      pp_Var2 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
      this->m_nSpecialColModel = -1;
      (*pp_Var2[0x31])(this,(ulong)(uint)modelId);
      uVar1 = this->hFlagsLocal;
      (this->super_CPhysical).m_nNoOfStaticFrames = '\0';
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.02;
    }
    this->hFlagsLocal = uVar1 & 0xfffdffff;
    return true;
  }
  if ((this->m_VehicleAudioEntity).m_VehicleAudioSetting.RadioType != '\0') {
    return true;
  }
  if (((byte)(this->m_nVehicleFlags).field_0x6 >> 4 & 1) == 0) {
    return true;
  }
  Setting = (this->m_VehicleAudioEntity).m_VehicleAudioSetting.BassSetting;
  if (Setting == '\x01') {
    Setting = '\0';
  }
  else {
    if (Setting != '\0') goto LAB_007b0c00;
    Setting = '\x02';
  }
  (this->m_VehicleAudioEntity).m_VehicleAudioSetting.BassSetting = Setting;
LAB_007b0c00:
  CAudioEngine::SetRadioBassSetting(&AudioEngine,Setting);
  this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xffefffffffffffff);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0b08` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100001f2, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7b0b08` | **CAST** | `(unique, 0x100001f2, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x7b0b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 3 | `0x7b0b1c` | **CBRANCH** | `` | `(ram, 0x7b0b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b0b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x11, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7b0b24` | **CBRANCH** | `` | `(ram, 0x7b0bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b0b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7b0b2c` | **CBRANCH** | `` | `(ram, 0x7b0bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b0b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7b0b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b0b34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7b0b34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x7b0b34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7b0b34` | **CBRANCH** | `` | `(ram, 0x7b0b78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b0b38` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7b0b38` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7b0b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b0b3c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 18 | `0x7b0b3c` | **CBRANCH** | `` | `(ram, 0x7b0b78, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7b0b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x7b0b4c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xdb3178, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b0b4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7b0b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 23 | `0x7b0b50` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b0b50` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b0b50` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b0b50` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b0b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 28 | `0x7b0b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b0b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x7b0b5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7b0b60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x7b0b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7b0b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b0b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x7b0b70` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b0b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b0b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ca3d70a, 4)` | Store value to memory address |
| 38 | `0x7b0b74` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b0b74` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000009f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b0b74` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b0b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b0b78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 43 | `0x7b0b78` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7b0b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 45 | `0x7b0b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b0b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7b0b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b0b8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x7b0b8c` | **CBRANCH** | `` | `(ram, 0x7b0bb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7b0b98` | **CALL** | `` | `(ram, 0x329700, 8), (unique, 0x100001f6, 8), (const, 0xff, 1)` | Direct function call |
| 51 | `0x7b0b98` | **CAST** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x7b0ba0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x7b0ba0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x7b0ba0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7b0ba0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b0ba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b0ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x7b0ba8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7b0ba8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7b0bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 61 | `0x7b0bac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7b0bac` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7b0bb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 64 | `0x7b0bb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x56, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7b0bb0` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 66 | `0x7b0bb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 67 | `0x7b0bb4` | **CBRANCH** | `` | `(ram, 0x7b0bd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7b0bc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x7b0bc0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b0bc0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000117, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b0bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000127, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7b0bc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x7b0bc4` | **CBRANCH** | `` | `(ram, 0x7b0bd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7b0bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x7b0bc8` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b0bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b0bcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000038, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x7b0bcc` | **CBRANCH** | `` | `(ram, 0x7b0be0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7b0bcc` | **INT_RIGHT** | `(unique, 0x10000037, 1)` | `(unique, 0x10000206, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x7b0bcc` | **INT_AND** | `(unique, 0x10000038, 1)` | `(unique, 0x10000037, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x7b0bcc` | **CAST** | `(unique, 0x10000206, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 82 | `0x7b0bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x7b0bdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x7b0bdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x7b0bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x7b0bdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x7b0bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x7b0bdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x7b0bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x7b0bdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x7b0bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x7b0bdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x7b0bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 94 | `0x7b0bdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 95 | `0x7b0bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x7b0be0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x7b0be0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7b0be0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x10000157, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7b0be0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000167, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b0be4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 101 | `0x7b0be8` | **CBRANCH** | `` | `(ram, 0x7b0bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7b0bec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x7b0bec` | **CBRANCH** | `` | `(ram, 0x7b0c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7b0bf0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 105 | `0x7b0bf4` | **BRANCH** | `` | `(ram, 0x7b0bfc, 1)` | Unconditional jump to target address |
| 106 | `0x7b0bf8` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x7b0bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 108 | `0x7b0bfc` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7b0bfc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7b0bfc` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000017f, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7b0bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7b0c00` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7b0c08` | **CALL** | `` | `(ram, 0x3266d0, 8), (unique, 0x10000047, 8), (register, 0x4008, 1)` | Direct function call |
| 114 | `0x7b0c08` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b0c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x7b0c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7b0c14` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000207, 8), (const, 0xffefffffffffffff, 8)` | Bitwise AND |
| 118 | `0x7b0c14` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 119 | `0x7b0c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020f, 8)` | Store value to memory address |
| 120 | `0x7b0c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7b0c18` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| upgrade | (register, 0x4010, 4) | ? | — | 21 | 44 | 23 |
| modelId | (register, 0x4008, 4) | ? | — | 586 | 586 | 0 |
| this | (register, 0x4000, 8) | ? | — | 90 | 587 | 497 |
| pp_Var2 | (register, 0x4040, 8) | ? | — | 79 | 578 | 499 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 52 | 453 | 401 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 92 | 453 | 361 |
| uVar1 | (register, 0x4040, 4) | ? | — | 104 | 453 | 349 |
| Setting | (unique, 0x4a100, 1) | ? | — | 139 | 508 | 369 |
| Setting | (register, 0x4008, 1) | ? | — | 163 | 508 | 345 |
| Setting | (register, 0x4008, 1) | ? | — | 158 | 509 | 351 |
| Setting | (register, 0x4008, 1) | ? | — | 509 | 511 | 2 |
| Setting | (register, 0x4008, 1) | ? | — | 509 | 510 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| upgrade | typedef int32 sdword | 1 |
| modelId | typedef int32 sdword | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x7b0b78 | INT_AND@0x7b0b78 |
| Setting | (register, 0x4008, 1) | 0x7b0c00 | CALL@0x7b0c08 |
| Setting | (register, 0x4008, 1) | 0x7b0bfc | STORE@0x7b0bfc, MULTIEQUAL@0x7b0c00 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 45

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0b08 | — |
| block_1 | BlockNode | B1 | 0x7b0b88 | — |
| block_2 | BlockNode | B2 | 0x7b0b90 | — |
| block_3 | BlockNode | B3 | 0x7b0bd0 | — |
| block_4 | BlockNode | B4 | 0x7b0bb8 | — |
| block_5 | BlockNode | B5 | 0x7b0b20 | — |
| block_6 | BlockNode | B6 | 0x7b0b28 | — |
| block_7 | BlockNode | B7 | 0x7b0b30 | — |
| block_8 | BlockNode | B8 | 0x7b0b38 | — |
| block_9 | BlockNode | B9 | 0x7b0b40 | — |
| block_10 | BlockNode | B10 | 0x7b0b78 | — |
| block_11 | BlockNode | B11 | 0x7b0bb8 | — |
| block_12 | BlockNode | B12 | 0x7b0bc0 | — |
| block_13 | BlockNode | B13 | 0x7b0bd0 | — |
| block_14 | BlockNode | B14 | 0x7b0bc8 | — |
| block_15 | BlockNode | B15 | 0x7b0bd0 | — |
| block_16 | BlockNode | B16 | 0x7b0be0 | — |
| block_17 | BlockNode | B17 | 0x7b0bf8 | — |
| block_18 | BlockNode | B18 | 0x7b0bec | — |
| block_19 | BlockNode | B19 | 0x7b0bf0 | — |
| block_20 | BlockNode | B20 | 0x7b0bfc | — |
| block_21 | BlockNode | B21 | 0x7b0bd4 | — |
| stmt_0 | StmtNode | assignment | 0x7b0b08 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x100001f2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0b08 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f2, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0b14 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xf, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7b0b1c | 3 |
| expr_7 | ExprNode | None (ram, 0x7b0b88, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b0b20 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7b0b24 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b0bc0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b0b28 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7b0b2c | 7 |
| expr_15 | ExprNode | None (ram, 0x7b0bb8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7b0b30 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b0b30 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0b34 | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b0b34 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b0b34 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7b0b34 | 13 |
| expr_27 | ExprNode | None (ram, 0x7b0b78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7b0b38 | 14 |
| expr_29 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b0b38 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b0b38 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ef, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b0b3c | 17 |
| expr_35 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7b0b3c | 18 |
| expr_37 | ExprNode | None (ram, 0x7b0b78, 1), (unique, 0x30800, 1) | — | — |
| stmt_38 | StmtNode | store | 0x7b0b4c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0b4c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xdb3178, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b0b4c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x7b0b50 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b0b50 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b0b50 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b0b50 | 25 |
| expr_51 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b0b50 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7b0b58 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b0b58 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ef, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7b0b5c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b0b5c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x7b0b60 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7b0b64 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b0b64 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7b0b70 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b0b70 | 35 |
| expr_71 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b0b70 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8), (const, 0xe8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7b0b74 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ca3d70a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b0b74 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b0b74 | 39 |
| expr_79 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000009f, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b0b74 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b0b74 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b0b78 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xfffdffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b0b78 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_88 | StmtNode | store | 0x7b0b7c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b0b7c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7b0b88 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b0b88 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b0b8c | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7b0b8c | 49 |
| expr_99 | ExprNode | None (ram, 0x7b0bb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | call | 0x7b0b98 | 50 |
| expr_101 | ExprNode | None (ram, 0x329700, 8), (unique, 0x100001f6, 8), (const, 0xff, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b0b98 | 51 |
| expr_103 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7b0ba0 | 52 |
| expr_105 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b0ba0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b0ba0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b0ba0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b0ba0 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f7, 8), (const, 0x32, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7b0ba8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b0ba8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b0ba8 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | load | 0x7b0bac | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b0bac | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b0bac | 62 |
| expr_125 | ExprNode | (unique, 0x100001c9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7b0bb0 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b0bb0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x56, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b0bb0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b0bb4 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7b0bb4 | 67 |
| expr_135 | ExprNode | None (ram, 0x7b0bd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7b0bc0 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b0bc0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b0bc0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000117, 8), (const, 0x94, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b0bc0 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000127, 8), (const, 0x1b, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b0bc4 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x7b0bc4 | 73 |
| expr_147 | ExprNode | None (ram, 0x7b0bd0, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | load | 0x7b0bc8 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b0bc8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b0bc8 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013f, 8), (const, 0x6, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b0bcc | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000038, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x7b0bcc | 78 |
| expr_157 | ExprNode | None (ram, 0x7b0be0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b0bcc | 79 |
| expr_159 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000206, 1), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b0bcc | 80 |
| expr_161 | ExprNode | (unique, 0x10000038, 1) (unique, 0x10000037, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b0bcc | 81 |
| expr_163 | ExprNode | (unique, 0x10000206, 1) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | return | 0x7b0bdc | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b0bdc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b0bdc | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | return | 0x7b0bdc | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b0bdc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | return | 0x7b0bdc | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b0bdc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | return | 0x7b0bdc | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b0bdc | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | return | 0x7b0bdc | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b0bdc | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | return | 0x7b0bdc | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b0bdc | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | return | 0x7b0bdc | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | load | 0x7b0be0 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b0be0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b0be0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000157, 8), (const, 0x94, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b0be0 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000167, 8), (const, 0x6, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b0be4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x7b0be8 | 101 |
| expr_203 | ExprNode | None (ram, 0x7b0bf8, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b0bec | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x7b0bec | 103 |
| expr_207 | ExprNode | None (ram, 0x7b0c00, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b0bf0 | 104 |
| expr_209 | ExprNode | (register, 0x4008, 1) (const, 0x2, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x7b0bf4 | 105 |
| expr_211 | ExprNode | None (ram, 0x7b0bfc, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b0bf8 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x7b0bfc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b0bfc | 108 |
| expr_217 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b0bfc | 109 |
| expr_219 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b0bfc | 110 |
| expr_221 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000017f, 8), (const, 0x94, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b0bfc | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018f, 8), (const, 0x6, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b0c00 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 1) (unique, 0x4a100, 1), (register, 0x4008, 1) | — | — |
| stmt_226 | StmtNode | call | 0x7b0c08 | 113 |
| expr_227 | ExprNode | None (ram, 0x3266d0, 8), (unique, 0x10000047, 8), (register, 0x4008, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b0c08 | 114 |
| expr_229 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7b0c0c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b0c0c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b0c14 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (unique, 0x10000207, 8), (const, 0xffefffffffffffff, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b0c14 | 118 |
| expr_237 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | store | 0x7b0c18 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b0c18 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b0c18 | 121 |
| expr_243 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0b08 | (register, 0x4008, 8) = int_zext((unique, 0x100001f2, 4)) | (register, 0x4008, 8) | (unique, 0x100001f2, 4) | inferred |
| 1 | 0x7b0b08 | (unique, 0x100001f2, 4) = cast((register, 0x4008, 4)) | (unique, 0x100001f2, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x7b0b14 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xf, 4) | inferred |
| 3 | 0x7b0b1c | if ((register, 0x108, 1)) goto (ram, 0x7b0b88, 1) |  | (ram, 0x7b0b88, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b0b20 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x11, 4) | inferred |
| 5 | 0x7b0b24 | if ((register, 0x108, 1)) goto (ram, 0x7b0bc0, 1) |  | (ram, 0x7b0bc0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7b0b28 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x10, 4) | inferred |
| 7 | 0x7b0b2c | if ((register, 0x108, 1)) goto (ram, 0x7b0bb8, 1) |  | (ram, 0x7b0bb8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7b0b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7b0b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 10 | 0x7b0b34 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 11 | 0x7b0b34 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x7b0b34 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7b0b34 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0b78, 1) |  | (ram, 0x7b0b78, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x7b0b38 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7b0b38 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 16 | 0x7b0b38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ef, 8) | inferred |
| 17 | 0x7b0b3c | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4048, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4048, 8) | inferred |
| 18 | 0x7b0b3c | if ((unique, 0x30800, 1)) goto (ram, 0x7b0b78, 1) |  | (ram, 0x7b0b78, 1), (unique, 0x30800, 1) | inferred |
| 19 | 0x7b0b4c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 20 | 0x7b0b4c | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3178, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xdb3178, 8) | inferred |
| 21 | 0x7b0b4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7b0b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 23 | 0x7b0b50 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7b0b50 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7b0b50 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7b0b50 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7b0b58 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 28 | 0x7b0b58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ef, 8) | inferred |
| 29 | 0x7b0b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x7b0b5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8) | inferred |
| 31 | 0x7b0b60 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x7b0b64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7b0b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 34 | 0x7b0b70 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x7b0b70 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7b0b70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000087, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8), (const, 0xe8, 8) | inferred |
| 37 | 0x7b0b74 | *((unique, 0xc000, 8)) = (const, 0x3ca3d70a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ca3d70a, 4) | exact |
| 38 | 0x7b0b74 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7b0b74 | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x68, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000009f, 8), (const, 0x68, 8) | inferred |
| 40 | 0x7b0b74 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7b0b74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7b0b78 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xfffdffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xfffdffff, 4) | inferred |
| 43 | 0x7b0b78 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x7b0b7c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 45 | 0x7b0b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 46 | 0x7b0b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7b0b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 48 | 0x7b0b8c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7b0b8c | if ((unique, 0x31300, 1)) goto (ram, 0x7b0bb8, 1) |  | (ram, 0x7b0bb8, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x7b0b98 | (ram, 0x329700, 8)((unique, 0x100001f6, 8), (const, 0xff, 1)) |  | (ram, 0x329700, 8), (unique, 0x100001f6, 8), (const, 0xff, 1) | inferred |
| 51 | 0x7b0b98 | (unique, 0x100001f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x7b0ba0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x7b0ba0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 54 | 0x7b0ba0 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7b0ba0 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7b0ba0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f7, 8), (const, 0x32, 8) | inferred |
| 57 | 0x7b0ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x7b0ba8 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 59 | 0x7b0ba8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7b0bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 61 | 0x7b0bac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 62 | 0x7b0bac | (unique, 0x100001c9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7b0bb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 64 | 0x7b0bb0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x56, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x56, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7b0bb0 | (unique, 0x100001fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001fe, 8) | (unique, 0xc000, 8) | inferred |
| 66 | 0x7b0bb4 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x7b0bb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0bd0, 1) |  | (ram, 0x7b0bd0, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x7b0bc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x7b0bc0 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 70 | 0x7b0bc0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x94, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000117, 8), (const, 0x94, 8) | inferred |
| 71 | 0x7b0bc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000127, 8), (const, 0x1b, 8) | inferred |
| 72 | 0x7b0bc4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x7b0bc4 | if ((unique, 0x31300, 1)) goto (ram, 0x7b0bd0, 1) |  | (ram, 0x7b0bd0, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x7b0bc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x7b0bc8 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 76 | 0x7b0bc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013f, 8), (const, 0x6, 8) | inferred |
| 77 | 0x7b0bcc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000038, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000038, 1), (const, 0x0, 1) | inferred |
| 78 | 0x7b0bcc | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0be0, 1) |  | (ram, 0x7b0be0, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x7b0bcc | (unique, 0x10000037, 1) = int_right((unique, 0x10000206, 1), (const, 0x4, 4)) | (unique, 0x10000037, 1) | (unique, 0x10000206, 1), (const, 0x4, 4) | inferred |
| 80 | 0x7b0bcc | (unique, 0x10000038, 1) = int_and((unique, 0x10000037, 1), (const, 0x1, 1)) | (unique, 0x10000038, 1) | (unique, 0x10000037, 1), (const, 0x1, 1) | inferred |
| 81 | 0x7b0bcc | (unique, 0x10000206, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000206, 1) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x7b0bdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x7b0bdc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x7b0bdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x7b0bdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x7b0bdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x7b0bdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x7b0bdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x7b0bdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x7b0bdc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x7b0bdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x7b0bdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 93 | 0x7b0bdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 94 | 0x7b0bdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 95 | 0x7b0bdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x7b0be0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x7b0be0 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 98 | 0x7b0be0 | (unique, 0x10000167, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x94, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000157, 8), (const, 0x94, 8) | inferred |
| 99 | 0x7b0be0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000167, 8), (const, 0x6, 8) | inferred |
| 100 | 0x7b0be4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 101 | 0x7b0be8 | if ((register, 0x108, 1)) goto (ram, 0x7b0bf8, 1) |  | (ram, 0x7b0bf8, 1), (register, 0x108, 1) | inferred |
| 102 | 0x7b0bec | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 103 | 0x7b0bec | if ((unique, 0x31300, 1)) goto (ram, 0x7b0c00, 1) |  | (ram, 0x7b0c00, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x7b0bf0 | (register, 0x4008, 1) = copy((const, 0x2, 1)) | (register, 0x4008, 1) | (const, 0x2, 1) | inferred |
| 105 | 0x7b0bf4 | branch((ram, 0x7b0bfc, 1)) |  | (ram, 0x7b0bfc, 1) | inferred |
| 106 | 0x7b0bf8 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x7b0bfc | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 108 | 0x7b0bfc | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 109 | 0x7b0bfc | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 110 | 0x7b0bfc | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x94, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000017f, 8), (const, 0x94, 8) | inferred |
| 111 | 0x7b0bfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018f, 8), (const, 0x6, 8) | inferred |
| 112 | 0x7b0c00 | (register, 0x4008, 1) = phi((unique, 0x4a100, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | inferred |
| 113 | 0x7b0c08 | (ram, 0x3266d0, 8)((unique, 0x10000047, 8), (register, 0x4008, 1)) |  | (ram, 0x3266d0, 8), (unique, 0x10000047, 8), (register, 0x4008, 1) | inferred |
| 114 | 0x7b0c08 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 115 | 0x7b0c0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x7b0c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 117 | 0x7b0c14 | (register, 0x4040, 8) = int_and((unique, 0x10000207, 8), (const, 0xffefffffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000207, 8), (const, 0xffefffffffffffff, 8) | inferred |
| 118 | 0x7b0c14 | (unique, 0x10000207, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000207, 8) | (register, 0x4040, 8) | inferred |
| 119 | 0x7b0c18 | *((unique, 0xc200, 8)) = (unique, 0x1000020f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020f, 8) | exact |
| 120 | 0x7b0c18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 121 | 0x7b0c18 | (unique, 0x1000020f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000020f, 8) | (register, 0x4040, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0b08\n0x7b0b1c"]
    BB1["Block 1\n0x7b0b88\n0x7b0b8c"]
    BB2["Block 2\n0x7b0b90\n0x7b0bb4"]
    BB3["Block 3\n0x7b0bd0\n0x7b0bdc"]
    BB4["Block 4\n0x7b0bb8\n0x7b0bdc"]
    BB5["Block 5\n0x7b0b20\n0x7b0b24"]
    BB6["Block 6\n0x7b0b28\n0x7b0b2c"]
    BB7["Block 7\n0x7b0b30\n0x7b0b34"]
    BB8["Block 8\n0x7b0b38\n0x7b0b3c"]
    BB9["Block 9\n0x7b0b40\n0x7b0b74"]
    BB10["Block 10\n0x7b0b78\n0x7b0bdc"]
    BB11["Block 11\n0x7b0bb8\n0x7b0bdc"]
    BB12["Block 12\n0x7b0bc0\n0x7b0bc4"]
    BB13["Block 13\n0x7b0bd0\n0x7b0bdc"]
    BB14["Block 14\n0x7b0bc8\n0x7b0bcc"]
    BB15["Block 15\n0x7b0bd0\n0x7b0bdc"]
    BB16["Block 16\n0x7b0be0\n0x7b0be8"]
    BB17["Block 17\n0x7b0bf8\n0x7b0bf8"]
    BB18["Block 18\n0x7b0bec\n0x7b0bec"]
    BB19["Block 19\n0x7b0bf0\n0x7b0bf4"]
    BB20["Block 20\n0x7b0bfc\n0x7b0bfc"]
    BB21["Block 21\n0x7b0bd4\n0x7b0c1c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0b08 | 0x7b0b1c | 0 | 2 |
| 1 | 0x7b0b88 | 0x7b0b8c | 1 | 2 |
| 2 | 0x7b0b90 | 0x7b0bb4 | 1 | 2 |
| 3 | 0x7b0bd0 | 0x7b0bdc | 1 | 0 |
| 4 | 0x7b0bb8 | 0x7b0bdc | 2 | 0 |
| 5 | 0x7b0b20 | 0x7b0b24 | 1 | 2 |
| 6 | 0x7b0b28 | 0x7b0b2c | 1 | 2 |
| 7 | 0x7b0b30 | 0x7b0b34 | 1 | 2 |
| 8 | 0x7b0b38 | 0x7b0b3c | 1 | 2 |
| 9 | 0x7b0b40 | 0x7b0b74 | 1 | 1 |
| 10 | 0x7b0b78 | 0x7b0bdc | 3 | 0 |
| 11 | 0x7b0bb8 | 0x7b0bdc | 1 | 0 |
| 12 | 0x7b0bc0 | 0x7b0bc4 | 1 | 2 |
| 13 | 0x7b0bd0 | 0x7b0bdc | 1 | 0 |
| 14 | 0x7b0bc8 | 0x7b0bcc | 1 | 2 |
| 15 | 0x7b0bd0 | 0x7b0bdc | 1 | 0 |
| 16 | 0x7b0be0 | 0x7b0be8 | 1 | 2 |
| 17 | 0x7b0bf8 | 0x7b0bf8 | 1 | 1 |
| 18 | 0x7b0bec | 0x7b0bec | 1 | 2 |
| 19 | 0x7b0bf0 | 0x7b0bf4 | 1 | 1 |
| 20 | 0x7b0bfc | 0x7b0bfc | 2 | 1 |
| 21 | 0x7b0bd4 | 0x7b0c1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0b08\n0x7b0b1f"]
    BB1["Block 1\n0x7b0b20\n0x7b0b27"]
    BB2["Block 2\n0x7b0b28\n0x7b0b2f"]
    BB3["Block 3\n0x7b0b30\n0x7b0b37"]
    BB4["Block 4\n0x7b0b38\n0x7b0b3f"]
    BB5["Block 5\n0x7b0b40\n0x7b0b77"]
    BB6["Block 6\n0x7b0b78\n0x7b0b87"]
    BB7["Block 7\n0x7b0b88\n0x7b0b8f"]
    BB8["Block 8\n0x7b0b90\n0x7b0bb7"]
    BB9["Block 9\n0x7b0bb8\n0x7b0bbf"]
    BB10["Block 10\n0x7b0bc0\n0x7b0bc7"]
    BB11["Block 11\n0x7b0bc8\n0x7b0bcf"]
    BB12["Block 12\n0x7b0bd0\n0x7b0bd3"]
    BB13["Block 13\n0x7b0bd4\n0x7b0bdf"]
    BB14["Block 14\n0x7b0be0\n0x7b0beb"]
    BB15["Block 15\n0x7b0bec\n0x7b0bef"]
    BB16["Block 16\n0x7b0bf0\n0x7b0bf7"]
    BB17["Block 17\n0x7b0bf8\n0x7b0bfb"]
    BB18["Block 18\n0x7b0bfc\n0x7b0bff"]
    BB19["Block 19\n0x7b0c00\n0x7b0c1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0b08 | 0x7b0b1f | 6 |
| 1 | 0x7b0b20 | 0x7b0b27 | 2 |
| 2 | 0x7b0b28 | 0x7b0b2f | 2 |
| 3 | 0x7b0b30 | 0x7b0b37 | 2 |
| 4 | 0x7b0b38 | 0x7b0b3f | 2 |
| 5 | 0x7b0b40 | 0x7b0b77 | 14 |
| 6 | 0x7b0b78 | 0x7b0b87 | 4 |
| 7 | 0x7b0b88 | 0x7b0b8f | 2 |
| 8 | 0x7b0b90 | 0x7b0bb7 | 10 |
| 9 | 0x7b0bb8 | 0x7b0bbf | 2 |
| 10 | 0x7b0bc0 | 0x7b0bc7 | 2 |
| 11 | 0x7b0bc8 | 0x7b0bcf | 2 |
| 12 | 0x7b0bd0 | 0x7b0bd3 | 1 |
| 13 | 0x7b0bd4 | 0x7b0bdf | 3 |
| 14 | 0x7b0be0 | 0x7b0beb | 3 |
| 15 | 0x7b0bec | 0x7b0bef | 1 |
| 16 | 0x7b0bf0 | 0x7b0bf7 | 2 |
| 17 | 0x7b0bf8 | 0x7b0bfb | 1 |
| 18 | 0x7b0bfc | 0x7b0bff | 1 |
| 19 | 0x7b0c00 | 0x7b0c1f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 0 | 11 |
| 5 | 12 |
| 12 | 14 |
| 0 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |
| 16 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | upgrade | typedef int32 sdword |
| parameter | modelId | typedef int32 sdword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    ClearVehicleUpgradeFlags["ClearVehicleUpgradeFlags"]
    RemoveVehicleUpgrade_caller["RemoveVehicleUpgrade"]
    RemoveVehicleUpgrade_caller --> ClearVehicleUpgradeFlags
    None_callee[""]
    ClearVehicleUpgradeFlags --->|"indirect"| None_callee
    NitrousControl_callee["NitrousControl"]
    ClearVehicleUpgradeFlags -->|"call"| NitrousControl_callee
    SetRadioBassSetting_callee["SetRadioBassSetting"]
    ClearVehicleUpgradeFlags -->|"call"| SetRadioBassSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveVehicleUpgrade` | `CVehicle` | `0x7b0718` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b0b60` | Yes | No |  |
| `NitrousControl` | `CAutomobile` | `0x329700` | `0x7b0b98` | No | Yes | NitrousControl |
| `SetRadioBassSetting` | `CAudioEngine` | `0x3266d0` | `0x7b0c08` | No | Yes | SetRadioBassSetting |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ad0` | — | — | INDIRECTION | No | Yes |
| `0x9074f8` | — | — | DATA | No | Yes |
| `0x7b0750` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::ClearVehicleUpgradeFlags | CVehicle | WRITE | Yes | Yes |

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
