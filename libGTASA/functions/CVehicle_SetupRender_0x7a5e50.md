# Function: `SetupRender`

> **Qualified Name:** `CVehicle::SetupRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5e50` |
| **Signature** | `void SetupRender(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x7a5e50` .. `0x7a5f2f` |

## Function Metadata

**Comment:**

Vehicle.cpp:751
DWARF DIE: 11bb25a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupRender(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5e50
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetupRender(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: CustomCarPlate_BeforeRenderingStart @ 0x326b00 | CAutomobile
 * CALLEE: SetVehicleColour @ 0x31bbf0 | CVehicleModelInfo
 * CALLEE: SetupLightFlags @ 0x32d190 | CVehicleModelInfo
 * CALLEE: SetEditableMaterials @ 0x319c60 | CVehicleModelInfo
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwChar * | RwChar
 * TYPE: byte | byte
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:751
   DWARF DIE: 11bb25a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupRender(CVehicle * this) */

void __thiscall CVehicle::SetupRender(CVehicle *this)

{
  byte bVar1;
  RwChar *name;
  RwTexture *pRVar2;
  CVehicleModelInfo *pModelInfo;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pModelInfo = (CVehicleModelInfo *)
               CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  if (this->m_baseVehicleType == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CAutomobile * pAutomobile@[???] */
    CAutomobile::CustomCarPlate_BeforeRenderingStart((CAutomobile *)this,pModelInfo);
    name = (RwChar *)this->m_newRemapTxdName;
  }
  else {
    name = (RwChar *)this->m_newRemapTxdName;
  }
  if (name == (RwChar *)0x0) {
    this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xfbffffffffffffff);
  }
  else {
    if (this->m_pRemapTexture != (RwTexture *)0x0) {
      this->m_pRemapTexture = (RwTexture *)0x0;
    }
    this->m_remapTxdName = (char *)name;
    this->m_newRemapTxdName = (char *)0x0;
    pRVar2 = RwTextureRead(name,(RwChar *)0x0);
    bVar1 = (this->m_nVehicleFlags).field_0x7;
    this->m_pRemapTexture = pRVar2;
    if ((bVar1 >> 2 & 1) == 0) {
      this->m_colour1 = '\x01';
    }
  }
  CVehicleModelInfo::SetVehicleColour
            (pModelInfo,this->m_colour1,this->m_colour2,this->m_colour3,this->m_colour4);
  CVehicleModelInfo::SetupLightFlags(this);
                    /* Begin: inline void SetRemapTexture(RwTexture * pRemap) */
  CVehicleModelInfo::ms_pRemapTexture = this->m_pRemapTexture;
  CVehicleModelInfo::SetEditableMaterials
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5e68` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7a5e68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7a5e68` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a5e68` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a5e68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000104, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a5e78` | **LOAD** | `(unique, 0x1000013c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7a5e78` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a5e78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7a5e78` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 9 | `0x7a5e7c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 10 | `0x7a5e7c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7a5e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7a5e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a5e84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x7a5e84` | **CBRANCH** | `` | `(ram, 0x7a5ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a5e88` | **LOAD** | `(unique, 0x10000154, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7a5e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x748, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a5e88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 18 | `0x7a5e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7a5e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a5e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a5e98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x7a5e98` | **CBRANCH** | `` | `(ram, 0x7a5ea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a5e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x7a5e9c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7a5ea0` | **MULTIEQUAL** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7a5ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016c, 8)` | Store value to memory address |
| 27 | `0x7a5ea4` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a5ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a5ea4` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 30 | `0x7a5ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x7a5ea8` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7a5ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x748, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a5eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x1000003b, 8), (const, 0x0, 8)` | Direct function call |
| 34 | `0x7a5eac` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7a5eb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x7a5eb0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a5eb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000094, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a5eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x7a5eb4` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7a5eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a5eb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000037, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x7a5eb8` | **CBRANCH** | `` | `(ram, 0x7a5eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a5eb8` | **INT_RIGHT** | `(unique, 0x10000036, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7a5eb8` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x10000036, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x7a5ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 46 | `0x7a5ec0` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7a5ec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a5ec4` | **BRANCH** | `` | `(ram, 0x7a5eec, 1)` | Unconditional jump to target address |
| 49 | `0x7a5ed0` | **CALL** | `` | `(ram, 0x326b00, 8), (unique, 0x10000144, 8), (register, 0x40a0, 8)` | Direct function call |
| 50 | `0x7a5ed0` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7a5ed0` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x7a5ed4` | **LOAD** | `(unique, 0x1000014c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7a5ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x748, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a5ed4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 55 | `0x7a5ed8` | **INT_EQUAL** | `(unique, 0x10000043, 1)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x7a5ed8` | **CBRANCH** | `` | `(ram, 0x7a5e90, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7a5ed8` | **MULTIEQUAL** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7a5ed8` | **MULTIEQUAL** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7a5edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7a5edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a5ee4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000015c, 8), (const, 0xfbffffffffffffff, 8)` | Bitwise AND |
| 62 | `0x7a5ee4` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 63 | `0x7a5ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 64 | `0x7a5ee8` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7a5ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7a5ee8` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 67 | `0x7a5eec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x7a5eec` | **MULTIEQUAL** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7a5eec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a5eec` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7a5ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x7a5ef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a5ef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x7a5ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a5ef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x7a5ef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a5f00` | **CALL** | `` | `(ram, 0x31bbf0, 8), (register, 0x40a0, 8), (unique, 0x4a100, 1), (uni...` | Direct function call |
| 78 | `0x7a5f00` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7a5f08` | **CALL** | `` | `(ram, 0x32d190, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x7a5f08` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7a5f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 82 | `0x7a5f1c` | **LOAD** | `(unique, 0x10000174, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x7a5f1c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a5f1c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a5f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7a5f1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 87 | `0x7a5f2c` | **CALL** | `` | `(ram, 0x319c60, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x7a5f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x7a5f2c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(register, 0x4040, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7a5f2c` | **COPY** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 101 | 405 | 304 |
| name | (unique, 0x1000003b, 8) | ? | — | 68 | 410 | 342 |
| name | (register, 0x4000, 8) | ? | — | 355 | 406 | 51 |
| name | (register, 0x4000, 8) | ? | — | 355 | 407 | 52 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 70 | 305 | 235 |
| pModelInfo | (register, 0x40a0, 8) | ? | — | 98 | 404 | 306 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 68 | 73 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| name | (unique, 0x1000003b, 8) | 0x7a5ed8 | INT_EQUAL@0x7a5ed8, CAST@0x7a5ea4, CALL@0x7a5eac |

### SSA Def-Use Graph

Nodes: 7 | Edges: 36

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5e50 | — |
| block_1 | BlockNode | B1 | 0x7a5ec8 | — |
| block_2 | BlockNode | B2 | 0x7a5e88 | — |
| block_3 | BlockNode | B3 | 0x7a5ed8 | — |
| block_4 | BlockNode | B4 | 0x7a5edc | — |
| block_5 | BlockNode | B5 | 0x7a5e90 | — |
| block_6 | BlockNode | B6 | 0x7a5e9c | — |
| block_7 | BlockNode | B7 | 0x7a5ea0 | — |
| block_8 | BlockNode | B8 | 0x7a5ebc | — |
| block_9 | BlockNode | B9 | 0x7a5eec | — |
| stmt_0 | StmtNode | load | 0x7a5e68 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5e68 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a5e68 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a5e68 | 3 |
| expr_7 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a5e68 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000104, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7a5e78 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013c, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5e78 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5e78 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5e78 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7a5e7c | 9 |
| expr_19 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5e7c | 10 |
| expr_21 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7a5e80 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a5e80 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5e84 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7a5e84 | 14 |
| expr_29 | ExprNode | None (ram, 0x7a5ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7a5e88 | 15 |
| expr_31 | ExprNode | (unique, 0x10000154, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a5e88 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x748, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a5e88 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000154, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a5e90 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5e90 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x750, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a5e94 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x750, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a5e98 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7a5e98 | 22 |
| expr_45 | ExprNode | None (ram, 0x7a5ea0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | store | 0x7a5e9c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a5e9c | 24 |
| expr_49 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a5ea0 | 25 |
| expr_51 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7a5ea4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a5ea4 | 27 |
| expr_55 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a5ea4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a5ea4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7a5ea8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a5ea8 | 31 |
| expr_63 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a5ea8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x748, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7a5eac | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x1000003b, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x7a5eac | 34 |
| expr_69 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | load | 0x7a5eb0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a5eb0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a5eb0 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000094, 8), (const, 0x7, 8) | — | — |
| stmt_76 | StmtNode | store | 0x7a5eb4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a5eb4 | 39 |
| expr_79 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a5eb4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x750, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a5eb8 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000037, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x7a5eb8 | 42 |
| expr_85 | ExprNode | None (ram, 0x7a5eec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a5eb8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000036, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a5eb8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000036, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | store | 0x7a5ec0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a5ec0 | 46 |
| expr_93 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a5ec0 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x574, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7a5ec4 | 48 |
| expr_97 | ExprNode | None (ram, 0x7a5eec, 1) | — | — |
| stmt_98 | StmtNode | call | 0x7a5ed0 | 49 |
| expr_99 | ExprNode | None (ram, 0x326b00, 8), (unique, 0x10000144, 8), (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a5ed0 | 50 |
| expr_101 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x8f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a5ed0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7a5ed4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000014c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a5ed4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x748, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a5ed4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a5ed8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000043, 1) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x7a5ed8 | 56 |
| expr_113 | ExprNode | None (ram, 0x7a5e90, 1), (unique, 0x10000043, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a5ed8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a5ed8 | 58 |
| expr_117 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7a5edc | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a5edc | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a5ee4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x1000015c, 8), (const, 0xfbffffffffffffff, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a5ee4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | store | 0x7a5ee8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000164, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a5ee8 | 64 |
| expr_129 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x8b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a5ee8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a5ee8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000164, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7a5eec | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a5eec | 68 |
| expr_137 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a5eec | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x577, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a5eec | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x750, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7a5ef0 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a5ef0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x576, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7a5ef4 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a5ef4 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x575, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7a5ef8 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a5ef8 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x574, 8) | — | — |
| stmt_154 | StmtNode | call | 0x7a5f00 | 77 |
| expr_155 | ExprNode | None (ram, 0x31bbf0, 8), (register, 0x40a0, 8), (unique, 0x4a100, 1), (unique... | — | — |
| stmt_156 | StmtNode | assignment | 0x7a5f00 | 78 |
| expr_157 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x62, 4) | — | — |
| stmt_158 | StmtNode | call | 0x7a5f08 | 79 |
| expr_159 | ExprNode | None (ram, 0x32d190, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a5f08 | 80 |
| expr_161 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x65, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7a5f10 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7a5f1c | 82 |
| expr_165 | ExprNode | (unique, 0x10000174, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a5f1c | 83 |
| expr_167 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a5f1c | 84 |
| expr_169 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a5f1c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a5f1c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x10000174, 8) | — | — |
| stmt_174 | StmtNode | call | 0x7a5f2c | 87 |
| expr_175 | ExprNode | None (ram, 0x319c60, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x7a5f2c | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a5f2c | 89 |
| expr_179 | ExprNode | (ram, 0xc8dab0, 8) (register, 0x4040, 8), (const, 0x7e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a5f2c | 90 |
| expr_181 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5e68 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7a5e68 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x7a5e68 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a5e68 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a5e68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000104, 8), (const, 0x32, 8) | inferred |
| 5 | 0x7a5e78 | (unique, 0x1000013c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013c, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7a5e78 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x7a5e78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7a5e78 | (register, 0x40a0, 8) = cast((unique, 0x1000013c, 8)) | (register, 0x40a0, 8) | (unique, 0x1000013c, 8) | inferred |
| 9 | 0x7a5e7c | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 10 | 0x7a5e7c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x25, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x25, 4) | inferred |
| 11 | 0x7a5e80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7a5e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 13 | 0x7a5e84 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x7a5e84 | if ((unique, 0x31500, 1)) goto (ram, 0x7a5ec8, 1) |  | (ram, 0x7a5ec8, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x7a5e88 | (unique, 0x10000154, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000154, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7a5e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x748, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x748, 8) | inferred |
| 17 | 0x7a5e88 | (register, 0x4000, 8) = cast((unique, 0x10000154, 8)) | (register, 0x4000, 8) | (unique, 0x10000154, 8) | inferred |
| 18 | 0x7a5e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7a5e90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 20 | 0x7a5e94 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 21 | 0x7a5e98 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a5e98 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5ea0, 1) |  | (ram, 0x7a5ea0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x7a5e9c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 24 | 0x7a5e9c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x3c, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x7a5ea0 | (ram, 0xc8dab0, 8) = phi((ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8) | inferred |
| 26 | 0x7a5ea4 | *((unique, 0xc200, 8)) = (unique, 0x1000016c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016c, 8) | exact |
| 27 | 0x7a5ea4 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x3f, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x7a5ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 29 | 0x7a5ea4 | (unique, 0x1000016c, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000003b, 8) | inferred |
| 30 | 0x7a5ea8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x7a5ea8 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x42, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x42, 4) | inferred |
| 32 | 0x7a5ea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x748, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x748, 8) | inferred |
| 33 | 0x7a5eac | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x1000003b, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7a5eac | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x44, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x44, 4) | inferred |
| 35 | 0x7a5eb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x7a5eb0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 37 | 0x7a5eb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000094, 8), (const, 0x7, 8) | inferred |
| 38 | 0x7a5eb4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 39 | 0x7a5eb4 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x49, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x49, 4) | inferred |
| 40 | 0x7a5eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 41 | 0x7a5eb8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000037, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000037, 1), (const, 0x0, 1) | inferred |
| 42 | 0x7a5eb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a5eec, 1) |  | (ram, 0x7a5eec, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x7a5eb8 | (unique, 0x10000036, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000036, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 44 | 0x7a5eb8 | (unique, 0x10000037, 1) = int_and((unique, 0x10000036, 1), (const, 0x1, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000036, 1), (const, 0x1, 1) | inferred |
| 45 | 0x7a5ec0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 46 | 0x7a5ec0 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x52, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x52, 4) | inferred |
| 47 | 0x7a5ec0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x574, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x574, 8) | inferred |
| 48 | 0x7a5ec4 | branch((ram, 0x7a5eec, 1)) |  | (ram, 0x7a5eec, 1) | inferred |
| 49 | 0x7a5ed0 | (ram, 0x326b00, 8)((unique, 0x10000144, 8), (register, 0x40a0, 8)) |  | (ram, 0x326b00, 8), (unique, 0x10000144, 8), (register, 0x40a0, 8) | inferred |
| 50 | 0x7a5ed0 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x8f, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x8f, 4) | inferred |
| 51 | 0x7a5ed0 | (unique, 0x10000144, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x7a5ed4 | (unique, 0x1000014c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7a5ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x748, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x748, 8) | inferred |
| 54 | 0x7a5ed4 | (register, 0x4000, 8) = cast((unique, 0x1000014c, 8)) | (register, 0x4000, 8) | (unique, 0x1000014c, 8) | inferred |
| 55 | 0x7a5ed8 | (unique, 0x10000043, 1) = int_equal((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 1) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7a5ed8 | if ((unique, 0x10000043, 1)) goto (ram, 0x7a5e90, 1) |  | (ram, 0x7a5e90, 1), (unique, 0x10000043, 1) | inferred |
| 57 | 0x7a5ed8 | (unique, 0x1000003b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x7a5ed8 | (ram, 0xc8dab0, 8) = phi((ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8) | inferred |
| 59 | 0x7a5edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7a5edc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 61 | 0x7a5ee4 | (register, 0x4040, 8) = int_and((unique, 0x1000015c, 8), (const, 0xfbffffffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000015c, 8), (const, 0xfbffffffffffffff, 8) | inferred |
| 62 | 0x7a5ee4 | (unique, 0x1000015c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000015c, 8) | (register, 0x4040, 8) | inferred |
| 63 | 0x7a5ee8 | *((unique, 0xc200, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000164, 8) | exact |
| 64 | 0x7a5ee8 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x8b, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x8b, 4) | inferred |
| 65 | 0x7a5ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 66 | 0x7a5ee8 | (unique, 0x10000164, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000164, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x7a5eec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x7a5eec | (ram, 0xc8dab0, 8) = phi((ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8) | inferred |
| 69 | 0x7a5eec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x577, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x577, 8) | inferred |
| 70 | 0x7a5eec | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 71 | 0x7a5ef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x7a5ef0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x576, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x576, 8) | inferred |
| 73 | 0x7a5ef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x7a5ef4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x575, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x575, 8) | inferred |
| 75 | 0x7a5ef8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x7a5ef8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x574, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x574, 8) | inferred |
| 77 | 0x7a5f00 | (ram, 0x31bbf0, 8)((register, 0x40a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x31bbf0, 8), (register, 0x40a0, 8), (unique, 0x4a100, 1), (u... | inferred |
| 78 | 0x7a5f00 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x62, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x62, 4) | inferred |
| 79 | 0x7a5f08 | (ram, 0x32d190, 8)((register, 0x4000, 8)) |  | (ram, 0x32d190, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x7a5f08 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x65, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x65, 4) | inferred |
| 81 | 0x7a5f10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 82 | 0x7a5f1c | (unique, 0x10000174, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000174, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x7a5f1c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7a5f1c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7a5f1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8), (const, 0x20, 8) | inferred |
| 86 | 0x7a5f1c | (register, 0x4000, 8) = cast((unique, 0x10000174, 8)) | (register, 0x4000, 8) | (unique, 0x10000174, 8) | inferred |
| 87 | 0x7a5f2c | (ram, 0x319c60, 8)((register, 0x4000, 8)) |  | (ram, 0x319c60, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x7a5f2c | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x7a5f2c | (ram, 0xc8dab0, 8) = indirect((register, 0x4040, 8), (const, 0x7e, 4)) | (ram, 0xc8dab0, 8) | (register, 0x4040, 8), (const, 0x7e, 4) | inferred |
| 90 | 0x7a5f2c | (ram, 0xc8dab0, 8) = copy((ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5e50\n0x7a5e84"]
    BB1["Block 1\n0x7a5ec8\n0x7a5ed8"]
    BB2["Block 2\n0x7a5e88\n0x7a5e8c"]
    BB3["Block 3\n0x7a5ed8\n0x7a5ed8"]
    BB4["Block 4\n0x7a5edc\n0x7a5ee8"]
    BB5["Block 5\n0x7a5e90\n0x7a5e98"]
    BB6["Block 6\n0x7a5e9c\n0x7a5e9c"]
    BB7["Block 7\n0x7a5ea0\n0x7a5eb8"]
    BB8["Block 8\n0x7a5ebc\n0x7a5ec4"]
    BB9["Block 9\n0x7a5eec\n0x7a5f2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5e50 | 0x7a5e84 | 0 | 2 |
| 1 | 0x7a5ec8 | 0x7a5ed8 | 1 | 1 |
| 2 | 0x7a5e88 | 0x7a5e8c | 1 | 1 |
| 3 | 0x7a5ed8 | 0x7a5ed8 | 2 | 2 |
| 4 | 0x7a5edc | 0x7a5ee8 | 1 | 1 |
| 5 | 0x7a5e90 | 0x7a5e98 | 1 | 2 |
| 6 | 0x7a5e9c | 0x7a5e9c | 1 | 1 |
| 7 | 0x7a5ea0 | 0x7a5eb8 | 2 | 2 |
| 8 | 0x7a5ebc | 0x7a5ec4 | 1 | 1 |
| 9 | 0x7a5eec | 0x7a5f2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5e50\n0x7a5e87"]
    BB1["Block 1\n0x7a5e88\n0x7a5e8f"]
    BB2["Block 2\n0x7a5e90\n0x7a5e9b"]
    BB3["Block 3\n0x7a5e9c\n0x7a5e9f"]
    BB4["Block 4\n0x7a5ea0\n0x7a5ebb"]
    BB5["Block 5\n0x7a5ebc\n0x7a5ec7"]
    BB6["Block 6\n0x7a5ec8\n0x7a5edb"]
    BB7["Block 7\n0x7a5edc\n0x7a5eeb"]
    BB8["Block 8\n0x7a5eec\n0x7a5f2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5e50 | 0x7a5e87 | 14 |
| 1 | 0x7a5e88 | 0x7a5e8f | 2 |
| 2 | 0x7a5e90 | 0x7a5e9b | 3 |
| 3 | 0x7a5e9c | 0x7a5e9f | 1 |
| 4 | 0x7a5ea0 | 0x7a5ebb | 7 |
| 5 | 0x7a5ebc | 0x7a5ec7 | 3 |
| 6 | 0x7a5ec8 | 0x7a5edb | 5 |
| 7 | 0x7a5edc | 0x7a5eeb | 4 |
| 8 | 0x7a5eec | 0x7a5f2f | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326b00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bbf0, 8) |
| call_arg | callee: (ram, 0x32d190, 8) |
| call_arg | callee: (ram, 0x319c60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupRender["SetupRender"]
    SetupRender_caller["SetupRender"]
    SetupRender_caller --> SetupRender
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetupRender -->|"call"| RwRenderStateSet_callee
    RwTextureRead_callee["RwTextureRead"]
    SetupRender -->|"call"| RwTextureRead_callee
    CustomCarPlate_BeforeRenderingStart_callee["CustomCarPlate_BeforeRenderingStart"]
    SetupRender -->|"call"| CustomCarPlate_BeforeRenderingStart_callee
    SetVehicleColour_callee["SetVehicleColour"]
    SetupRender -->|"call"| SetVehicleColour_callee
    SetupLightFlags_callee["SetupLightFlags"]
    SetupRender -->|"call"| SetupLightFlags_callee
    SetEditableMaterials_callee["SetEditableMaterials"]
    SetupRender -->|"call"| SetEditableMaterials_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRender` | `CVehicle` | `0x326360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7a5e7c` | No | Yes | RwRenderStateSet |
| `RwTextureRead` | `—` | `0x318f90` | `0x7a5eac` | No | Yes | RwTextureRead |
| `CustomCarPlate_BeforeRenderingStart` | `CAutomobile` | `0x326b00` | `0x7a5ed0` | No | Yes | CustomCarPlate_BeforeRenderingStart |
| `SetVehicleColour` | `CVehicleModelInfo` | `0x31bbf0` | `0x7a5f00` | No | Yes | SetVehicleColour |
| `SetupLightFlags` | `CVehicleModelInfo` | `0x32d190` | `0x7a5f08` | No | Yes | SetupLightFlags |
| `SetEditableMaterials` | `CVehicleModelInfo` | `0x319c60` | `0x7a5f2c` | No | Yes | SetEditableMaterials |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944260` | — | — | DATA | No | Yes |
| `0x32636c` | CVehicle::SetupRender | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8857f0` | — | — | INDIRECTION | No | Yes |
| `0x906830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::SetupRender | CVehicle | WRITE | Yes | Yes |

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
