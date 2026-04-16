# Function: `PreRender`

> **Qualified Name:** `CVehicle::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5bec` |
| **Signature** | `void PreRender(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x7a5bec` .. `0x7a5d53` |

## Function Metadata

**Comment:**

Vehicle.cpp:703
DWARF DIE: 11bb00a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5bec
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void PreRender(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRenderDriverAndPassengers @ 0x7a5d54 | CVehicle
 * CALLEE: ProcessLightsForEntity @ 0x330f50 | CEntity
 * CALLEE: GetLightingFromCol @ 0x31bca0 | CPhysical
 * CALLEE: SetEnvMapCoeff @ 0x3280a0 | CVehicleModelInfo
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:703
   DWARF DIE: 11bb00a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CVehicle * this) */

void __thiscall CVehicle::PreRender(CVehicle *this)

{
  float fVar1;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: float envMapCoeff@[???] */
  if (this->m_baseVehicleType != 6) {
                    /* Begin: inline void CalculateLightingFromCollision(CVehicle * this)
                       Unresolved local var: float lighting@[???]
                       Unresolved local var: float wheelLighting@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???] */
    fVar1 = 1.0 - CCustomBuildingDNPipeline::m_fDNBalanceParam;
    (this->super_CPhysical).m_lightingFromCollision =
         (fVar1 * (((float)(this->m_storedCollisionLighting[0] & 0xf) * 0.5) / 15.0) +
          (((float)(this->m_storedCollisionLighting[0] >> 4) * 0.5) / 15.0) *
          CCustomBuildingDNPipeline::m_fDNBalanceParam + 0.0 +
          fVar1 * (((float)(this->m_storedCollisionLighting[1] & 0xf) * 0.5) / 15.0) +
          (((float)(this->m_storedCollisionLighting[1] >> 4) * 0.5) / 15.0) *
          CCustomBuildingDNPipeline::m_fDNBalanceParam +
          fVar1 * (((float)(this->m_storedCollisionLighting[2] & 0xf) * 0.5) / 15.0) +
          (((float)(this->m_storedCollisionLighting[2] >> 4) * 0.5) / 15.0) *
          CCustomBuildingDNPipeline::m_fDNBalanceParam +
         fVar1 * (((float)(this->m_storedCollisionLighting[3] & 0xf) * 0.5) / 15.0) +
         (((float)(this->m_storedCollisionLighting[3] >> 4) * 0.5) / 15.0) *
         CCustomBuildingDNPipeline::m_fDNBalanceParam) * 0.25;
  }
  PreRenderDriverAndPassengers(this);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if (CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
      m_num2dEffects != '\0') {
    CEntity::ProcessLightsForEntity((CEntity *)this);
  }
  this->field_0x720 = this->field_0x720 & 0xf0;
  fVar1 = CPhysical::GetLightingFromCol(&this->super_CPhysical,false);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  CVehicleModelInfo::SetEnvMapCoeff
            ((CVehicleModelInfo *)
             CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex],
             fVar1 * 0.4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5bfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7a5bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a5c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7a5c04` | **CBRANCH** | `` | `(ram, 0x7a5cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a5c08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7a5c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a5c0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7a5c0c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a5c0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7a5c18` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 10 | `0x7a5c1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000002d, 4)` | P-code operation |
| 11 | `0x7a5c1c` | **INT_ZEXT** | `(unique, 0x1000002d, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x7a5c20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7a5c20` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a5c20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7a5c24` | **INT_RIGHT** | `(unique, 0x10000028, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x7a5c28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 17 | `0x7a5c28` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000028, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x7a5c2c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 19 | `0x7a5c30` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000031, 4)` | P-code operation |
| 20 | `0x7a5c30` | **INT_ZEXT** | `(unique, 0x10000031, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7a5c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7a5c34` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a5c34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7a5c38` | **INT_RIGHT** | `(unique, 0x10000029, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x7a5c3c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 26 | `0x7a5c3c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000029, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7a5c40` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 28 | `0x7a5c44` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000035, 4)` | P-code operation |
| 29 | `0x7a5c44` | **INT_ZEXT** | `(unique, 0x10000035, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x7a5c48` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x7a5c4c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 32 | `0x7a5c4c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000002a, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7a5c50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 34 | `0x7a5c54` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000039, 4)` | P-code operation |
| 35 | `0x7a5c54` | **INT_ZEXT** | `(unique, 0x10000039, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7a5c60` | **INT_RIGHT** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x7a5c64` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 38 | `0x7a5c64` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000002b, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7a5c68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 40 | `0x7a5c6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 41 | `0x7a5c70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 42 | `0x7a5c74` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 43 | `0x7a5c78` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 44 | `0x7a5c7c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 45 | `0x7a5c80` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 46 | `0x7a5c84` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 47 | `0x7a5c8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 48 | `0x7a5c90` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point division |
| 49 | `0x7a5c94` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 50 | `0x7a5c98` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point division |
| 51 | `0x7a5c9c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point division |
| 52 | `0x7a5ca0` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x41700000, 4)` | Floating-point division |
| 53 | `0x7a5ca4` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x41700000, 4)` | Floating-point division |
| 54 | `0x7a5ca8` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x41700000, 4)` | Floating-point division |
| 55 | `0x7a5cb0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (ram, 0x95ebbc, 4)` | Floating-point subtraction |
| 56 | `0x7a5cb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x7a5cb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 58 | `0x7a5cbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 59 | `0x7a5cbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x7a5cc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 61 | `0x7a5cc0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x7a5cc8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 63 | `0x7a5ccc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 64 | `0x7a5cd0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 65 | `0x7a5cd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 66 | `0x7a5cd4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x7a5cd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 68 | `0x7a5cdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 69 | `0x7a5cdc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x7a5ce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 71 | `0x7a5ce4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 72 | `0x7a5cec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 73 | `0x7a5cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x7a5cf0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7a5cf0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a5cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008e, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a5cf4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7a5cf8` | **CALL** | `` | `(ram, 0x7a5d54, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x7a5cf8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7a5d00` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x7a5d00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x7a5d00` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a5d00` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a5d00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a5d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x7a5d08` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7a5d08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7a5d0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x7a5d0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a5d10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x7a5d10` | **CBRANCH** | `` | `(ram, 0x7a5d1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7a5d18` | **CALL** | `` | `(ram, 0x330f50, 8), (unique, 0x1000011e, 8)` | Direct function call |
| 93 | `0x7a5d18` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7a5d18` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x7a5d1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x7a5d1c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7a5d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a5d28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 99 | `0x7a5d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 100 | `0x7a5d2c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7a5d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7a5d30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bca0, 8), (unique, 0x10000126, 8), (const, 0x0, 1)` | Direct function call |
| 103 | `0x7a5d30` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7a5d30` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x7a5d34` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 106 | `0x7a5d34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x7a5d34` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7a5d34` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7a5d34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fe, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7a5d44` | **LOAD** | `(unique, 0x1000012e, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x7a5d44` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7a5d44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7a5d44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 114 | `0x7a5d48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 115 | `0x7a5d50` | **CALL** | `` | `(ram, 0x3280a0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 116 | `0x7a5d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x7a5d50` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7a5d50` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 279 | 846 | 567 |
| fVar1 | (register, 0x5000, 4) | ? | — | 311 | 333 | 22 |
| fVar1 | (register, 0x5200, 4) | ? | — | 206 | 241 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 20

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5bec | — |
| block_1 | BlockNode | B1 | 0x7a5c08 | — |
| block_2 | BlockNode | B2 | 0x7a5cf4 | — |
| block_3 | BlockNode | B3 | 0x7a5d14 | — |
| block_4 | BlockNode | B4 | 0x7a5d1c | — |
| stmt_0 | StmtNode | load | 0x7a5bfc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5bfc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a5c00 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7a5c04 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a5cf4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a5c08 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a5c08 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7a5c0c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5c0c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5c0c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a5c18 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5c1c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a5c1c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x24300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7a5c20 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5c20 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a5c20 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5c24 | 15 |
| expr_31 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a5c28 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a5c28 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x10000028, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a5c2c | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5c30 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (unique, 0x10000031, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a5c30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000031, 4) (unique, 0x24300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7a5c34 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a5c34 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a5c34 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a5c38 | 24 |
| expr_49 | ExprNode | (unique, 0x10000029, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a5c3c | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a5c3c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x10000029, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a5c40 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a5c44 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (unique, 0x10000035, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a5c44 | 29 |
| expr_59 | ExprNode | (unique, 0x10000035, 4) (unique, 0x24300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a5c48 | 30 |
| expr_61 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a5c4c | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a5c4c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (unique, 0x1000002a, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a5c50 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a5c54 | 34 |
| expr_69 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000039, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a5c54 | 35 |
| expr_71 | ExprNode | (unique, 0x10000039, 4) (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a5c60 | 36 |
| expr_73 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a5c64 | 37 |
| expr_75 | ExprNode | (register, 0x5220, 4) (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a5c64 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x1000002b, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a5c68 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a5c6c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a5c70 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a5c74 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a5c78 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a5c7c | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a5c80 | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a5c84 | 46 |
| expr_93 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (const, 0x3f000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a5c8c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a5c90 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41700000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a5c94 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x41700000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a5c98 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x41700000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a5c9c | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x41700000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a5ca0 | 52 |
| expr_105 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x41700000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a5ca4 | 53 |
| expr_107 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x41700000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a5ca8 | 54 |
| expr_109 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x41700000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a5cb0 | 55 |
| expr_111 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a5cb4 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a5cb8 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a5cbc | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a5cbc | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a5cc0 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a5cc0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a5cc8 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a5ccc | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a5cd0 | 64 |
| expr_129 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a5cd4 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a5cd4 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a5cd8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a5cdc | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a5cdc | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a5ce0 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a5ce4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a5cec | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x7a5cf0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a5cf0 | 74 |
| expr_149 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x114, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a5cf0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a5cf0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008e, 8), (const, 0x188, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a5cf4 | 77 |
| expr_155 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_156 | StmtNode | call | 0x7a5cf8 | 78 |
| expr_157 | ExprNode | None (ram, 0x7a5d54, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a5cf8 | 79 |
| expr_159 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x117, 4) | — | — |
| stmt_160 | StmtNode | load | 0x7a5d00 | 80 |
| expr_161 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a5d00 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a5d00 | 82 |
| expr_165 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a5d00 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a5d00 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e6, 8), (const, 0x32, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7a5d08 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a5d08 | 86 |
| expr_173 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a5d08 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | load | 0x7a5d0c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a5d0c | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x27, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a5d10 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x7a5d10 | 91 |
| expr_183 | ExprNode | None (ram, 0x7a5d1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | call | 0x7a5d18 | 92 |
| expr_185 | ExprNode | None (ram, 0x330f50, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a5d18 | 93 |
| expr_187 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x12a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a5d18 | 94 |
| expr_189 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7a5d1c | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a5d1c | 96 |
| expr_193 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a5d1c | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a5d28 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x7a5d2c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a5d2c | 100 |
| expr_201 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x135, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a5d2c | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_204 | StmtNode | call | 0x7a5d30 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (ram, 0x31bca0, 8), (unique, 0x10000126, 8), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x7a5d30 | 103 |
| expr_207 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x137, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a5d30 | 104 |
| expr_209 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | load | 0x7a5d34 | 105 |
| expr_211 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a5d34 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a5d34 | 107 |
| expr_215 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a5d34 | 108 |
| expr_217 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a5d34 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fe, 8), (const, 0x32, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7a5d44 | 110 |
| expr_221 | ExprNode | (unique, 0x1000012e, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a5d44 | 111 |
| expr_223 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a5d44 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x7a5d44 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a5d48 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_230 | StmtNode | call | 0x7a5d50 | 115 |
| expr_231 | ExprNode | None (ram, 0x3280a0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | return | 0x7a5d50 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a5d50 | 117 |
| expr_235 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x159, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a5d50 | 118 |
| expr_237 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5bfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7a5bfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 2 | 0x7a5c00 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 3 | 0x7a5c04 | if ((register, 0x108, 1)) goto (ram, 0x7a5cf4, 1) |  | (ram, 0x7a5cf4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7a5c08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7a5c08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 6 | 0x7a5c0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7a5c0c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 8 | 0x7a5c0c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7a5c18 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 10 | 0x7a5c1c | (register, 0x5000, 4) = int2float((unique, 0x1000002d, 4)) | (register, 0x5000, 4) | (unique, 0x1000002d, 4) | inferred |
| 11 | 0x7a5c1c | (unique, 0x1000002d, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x1000002d, 4) | (unique, 0x24300, 1) | inferred |
| 12 | 0x7a5c20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7a5c20 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 14 | 0x7a5c20 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 15 | 0x7a5c24 | (unique, 0x10000028, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000028, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 16 | 0x7a5c28 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 17 | 0x7a5c28 | (register, 0x4040, 4) = int_zext((unique, 0x10000028, 1)) | (register, 0x4040, 4) | (unique, 0x10000028, 1) | inferred |
| 18 | 0x7a5c2c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 19 | 0x7a5c30 | (register, 0x5040, 4) = int2float((unique, 0x10000031, 4)) | (register, 0x5040, 4) | (unique, 0x10000031, 4) | inferred |
| 20 | 0x7a5c30 | (unique, 0x10000031, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x10000031, 4) | (unique, 0x24300, 1) | inferred |
| 21 | 0x7a5c34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7a5c34 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 23 | 0x7a5c34 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x7a5c38 | (unique, 0x10000029, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000029, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 25 | 0x7a5c3c | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 26 | 0x7a5c3c | (register, 0x4048, 4) = int_zext((unique, 0x10000029, 1)) | (register, 0x4048, 4) | (unique, 0x10000029, 1) | inferred |
| 27 | 0x7a5c40 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 28 | 0x7a5c44 | (register, 0x5080, 4) = int2float((unique, 0x10000035, 4)) | (register, 0x5080, 4) | (unique, 0x10000035, 4) | inferred |
| 29 | 0x7a5c44 | (unique, 0x10000035, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x10000035, 4) | (unique, 0x24300, 1) | inferred |
| 30 | 0x7a5c48 | (unique, 0x1000002a, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 31 | 0x7a5c4c | (register, 0x50a0, 4) = int2float((register, 0x4048, 4)) | (register, 0x50a0, 4) | (register, 0x4048, 4) | inferred |
| 32 | 0x7a5c4c | (register, 0x4048, 4) = int_zext((unique, 0x1000002a, 1)) | (register, 0x4048, 4) | (unique, 0x1000002a, 1) | inferred |
| 33 | 0x7a5c50 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 34 | 0x7a5c54 | (register, 0x50c0, 4) = int2float((unique, 0x10000039, 4)) | (register, 0x50c0, 4) | (unique, 0x10000039, 4) | inferred |
| 35 | 0x7a5c54 | (unique, 0x10000039, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x10000039, 4) | (unique, 0x24300, 1) | inferred |
| 36 | 0x7a5c60 | (unique, 0x1000002b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 37 | 0x7a5c64 | (register, 0x5220, 4) = int2float((register, 0x4040, 4)) | (register, 0x5220, 4) | (register, 0x4040, 4) | inferred |
| 38 | 0x7a5c64 | (register, 0x4040, 4) = int_zext((unique, 0x1000002b, 1)) | (register, 0x4040, 4) | (unique, 0x1000002b, 1) | inferred |
| 39 | 0x7a5c68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 40 | 0x7a5c6c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 41 | 0x7a5c70 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 42 | 0x7a5c74 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 43 | 0x7a5c78 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 44 | 0x7a5c7c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 45 | 0x7a5c80 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 46 | 0x7a5c84 | (register, 0x50e0, 4) = float_mult((register, 0x5220, 4), (const, 0x3f000000, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (const, 0x3f000000, 4) | inferred |
| 47 | 0x7a5c8c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 48 | 0x7a5c90 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x41700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41700000, 4) | inferred |
| 49 | 0x7a5c94 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x41700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41700000, 4) | inferred |
| 50 | 0x7a5c98 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 51 | 0x7a5c9c | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x41700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41700000, 4) | inferred |
| 52 | 0x7a5ca0 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x41700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x41700000, 4) | inferred |
| 53 | 0x7a5ca4 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x41700000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x41700000, 4) | inferred |
| 54 | 0x7a5ca8 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (const, 0x41700000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x41700000, 4) | inferred |
| 55 | 0x7a5cb0 | (register, 0x5200, 4) = float_sub((const, 0x3f800000, 4), (ram, 0x95ebbc, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (ram, 0x95ebbc, 4) | inferred |
| 56 | 0x7a5cb4 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x7a5cb8 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x7a5cbc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0x95ebbc, 4) | inferred |
| 59 | 0x7a5cbc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x7a5cc0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (ram, 0x95ebbc, 4) | inferred |
| 61 | 0x7a5cc0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x7a5cc8 | (register, 0x5080, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 63 | 0x7a5ccc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x7a5cd0 | (register, 0x50c0, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 65 | 0x7a5cd4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (ram, 0x95ebbc, 4) | inferred |
| 66 | 0x7a5cd4 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x7a5cd8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x7a5cdc | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (ram, 0x95ebbc, 4) | inferred |
| 69 | 0x7a5cdc | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x7a5ce0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x7a5ce4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 72 | 0x7a5cec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 73 | 0x7a5cf0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x7a5cf0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x114, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x114, 4) | inferred |
| 75 | 0x7a5cf0 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7a5cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008e, 8), (const, 0x188, 8) | inferred |
| 77 | 0x7a5cf4 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 78 | 0x7a5cf8 | (ram, 0x7a5d54, 8)((register, 0x4000, 8)) |  | (ram, 0x7a5d54, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x7a5cf8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x117, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x117, 4) | inferred |
| 80 | 0x7a5d00 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x7a5d00 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 82 | 0x7a5d00 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7a5d00 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7a5d00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e6, 8), (const, 0x32, 8) | inferred |
| 85 | 0x7a5d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x7a5d08 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 87 | 0x7a5d08 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 88 | 0x7a5d0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x7a5d0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x27, 8) | inferred |
| 90 | 0x7a5d10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 91 | 0x7a5d10 | if ((unique, 0x31500, 1)) goto (ram, 0x7a5d1c, 1) |  | (ram, 0x7a5d1c, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x7a5d18 | (ram, 0x330f50, 8)((unique, 0x1000011e, 8)) |  | (ram, 0x330f50, 8), (unique, 0x1000011e, 8) | inferred |
| 93 | 0x7a5d18 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x12a, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x12a, 4) | inferred |
| 94 | 0x7a5d18 | (unique, 0x1000011e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x7a5d1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x7a5d1c | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 97 | 0x7a5d1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 98 | 0x7a5d28 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 99 | 0x7a5d2c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 100 | 0x7a5d2c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x135, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x135, 4) | inferred |
| 101 | 0x7a5d2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 102 | 0x7a5d30 | (register, 0x5000, 4) = (ram, 0x31bca0, 8)((unique, 0x10000126, 8), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x31bca0, 8), (unique, 0x10000126, 8), (const, 0x0, 1) | inferred |
| 103 | 0x7a5d30 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x137, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x137, 4) | inferred |
| 104 | 0x7a5d30 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 105 | 0x7a5d34 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 106 | 0x7a5d34 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 107 | 0x7a5d34 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7a5d34 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7a5d34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fe, 8), (const, 0x32, 8) | inferred |
| 110 | 0x7a5d44 | (unique, 0x1000012e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000012e, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x7a5d44 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 112 | 0x7a5d44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7a5d44 | (register, 0x4000, 8) = cast((unique, 0x1000012e, 8)) | (register, 0x4000, 8) | (unique, 0x1000012e, 8) | inferred |
| 114 | 0x7a5d48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 115 | 0x7a5d50 | (ram, 0x3280a0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x3280a0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 116 | 0x7a5d50 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x7a5d50 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x159, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x159, 4) | inferred |
| 118 | 0x7a5d50 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5bec\n0x7a5c04"]
    BB1["Block 1\n0x7a5c08\n0x7a5cf0"]
    BB2["Block 2\n0x7a5cf4\n0x7a5d10"]
    BB3["Block 3\n0x7a5d14\n0x7a5d18"]
    BB4["Block 4\n0x7a5d1c\n0x7a5d50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5bec | 0x7a5c04 | 0 | 2 |
| 1 | 0x7a5c08 | 0x7a5cf0 | 1 | 1 |
| 2 | 0x7a5cf4 | 0x7a5d10 | 2 | 2 |
| 3 | 0x7a5d14 | 0x7a5d18 | 1 | 1 |
| 4 | 0x7a5d1c | 0x7a5d50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5bec\n0x7a5c07"]
    BB1["Block 1\n0x7a5c08\n0x7a5cf3"]
    BB2["Block 2\n0x7a5cf4\n0x7a5d13"]
    BB3["Block 3\n0x7a5d14\n0x7a5d1b"]
    BB4["Block 4\n0x7a5d1c\n0x7a5d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5bec | 0x7a5c07 | 7 |
| 1 | 0x7a5c08 | 0x7a5cf3 | 59 |
| 2 | 0x7a5cf4 | 0x7a5d13 | 8 |
| 3 | 0x7a5d14 | 0x7a5d1b | 2 |
| 4 | 0x7a5d1c | 0x7a5d53 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7a5d54, 8) |
| call_arg | callee: (ram, 0x330f50, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31bca0, 8) |
| call_arg | callee: (ram, 0x3280a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRenderDriverAndPassengers_callee["PreRenderDriverAndPassengers"]
    PreRender -->|"call"| PreRenderDriverAndPassengers_callee
    ProcessLightsForEntity_callee["ProcessLightsForEntity"]
    PreRender -->|"call"| ProcessLightsForEntity_callee
    GetLightingFromCol_callee["GetLightingFromCol"]
    PreRender -->|"call"| GetLightingFromCol_callee
    SetEnvMapCoeff_callee["SetEnvMapCoeff"]
    PreRender -->|"call"| SetEnvMapCoeff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CVehicle` | `0x31c1f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRenderDriverAndPassengers` | `CVehicle` | `0x7a5d54` | `0x7a5cf8` | No | No |  |
| `ProcessLightsForEntity` | `CEntity` | `0x330f50` | `0x7a5d18` | No | Yes | ProcessLightsForEntity |
| `GetLightingFromCol` | `CPhysical` | `0x31bca0` | `0x7a5d30` | No | Yes | GetLightingFromCol |
| `SetEnvMapCoeff` | `CVehicleModelInfo` | `0x3280a0` | `0x7a5d50` | No | Yes | SetEnvMapCoeff |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f1a8` | — | — | DATA | No | Yes |
| `0x31c1fc` | CVehicle::PreRender | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8857e0` | — | — | INDIRECTION | No | Yes |
| `0x9067f0` | — | — | DATA | No | Yes |
| `0x93d310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::PreRender | CVehicle | WRITE | Yes | Yes |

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
