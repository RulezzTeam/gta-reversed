# Function: `SetupLighting`

> **Qualified Name:** `CPed::SetupLighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5b14` |
| **Signature** | `bool SetupLighting(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x5f5b14` .. `0x5f5beb` |

## Function Metadata

**Comment:**

Renderer.cpp:1143
DWARF DIE: a82908
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetupLighting(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5b14
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool SetupLighting(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ActivateDirectional @ 0x324f30 | (global)
 * CALLEE: SetFxEnvMapLightMult @ 0x31bfe0 | CCarFXRenderer
 * CALLEE: GenerateLightsAffectingObject @ 0x31a2d0 | CPointLights
 * CALLEE: GetLightingFromCol @ 0x31bca0 | CPhysical
 * CALLEE: SetLightColoursForPedsCarsAndObjects @ 0x31e5c0 | (global)
 * CALLEE: WorldReplaceNormalLightsWithScorched @ 0x324e50 | (global)
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:1143
   DWARF DIE: a82908
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetupLighting(CPed * this) */

bool __thiscall CPed::SetupLighting(CPed *this)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  RwV3d local_40;
  
  ActivateDirectional();
                    /* Begin: inline bool SetupVehiclePedLights(CPhysical * pEntity)
                       Unresolved local var: float LightMult@[???] */
  CCarFXRenderer::SetFxEnvMapLightMult((float)(float16)ZEXT816(0x3f800000));
  if (((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 5 & 1) == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVector Temp@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar2->tx;
    }
    local_40.z = (pCVar1->m_translate).super_RwV3d.z;
    local_40.x = (pCVar1->m_translate).super_RwV3d.x;
    local_40.y = (pCVar1->m_translate).super_RwV3d.y;
    (this->super_CPhysical).m_lightingFromPointLights = 0.0;
    fVar4 = CPointLights::GenerateLightsAffectingObject
                      ((CVector *)&local_40,&(this->super_CPhysical).m_lightingFromPointLights,
                       (CEntity *)this);
    bVar3 = true;
    fVar5 = CPhysical::GetLightingFromCol(&this->super_CPhysical,true);
    fVar4 = fVar4 * (fVar5 * 0.95 + 0.05);
    CCarFXRenderer::SetFxEnvMapLightMult((float)(float16)ZEXT416((uint)fVar4));
    SetLightColoursForPedsCarsAndObjects(fVar4);
  }
  else {
    WorldReplaceNormalLightsWithScorched(Scene.world,0.18);
    bVar3 = false;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5b14` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f5b2c` | **CALL** | `` | `(ram, 0x324f30, 8)` | Direct function call |
| 2 | `0x5f5b2c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5f5b30` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 8)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5f5b34` | **CALL** | `` | `(ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 5 | `0x5f5b34` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001a2, 16)` | P-code operation |
| 6 | `0x5f5b34` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f5b34` | **CAST** | `(unique, 0x100001a2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 8 | `0x5f5b38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5f5b38` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f5b38` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000005a, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f5b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f5b3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000050, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x5f5b3c` | **CBRANCH** | `` | `(ram, 0x5f5bb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5f5b3c` | **INT_RIGHT** | `(unique, 0x1000004f, 1)` | `(unique, 0x100001b2, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x5f5b3c` | **INT_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x1000004f, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x5f5b3c` | **CAST** | `(unique, 0x100001b2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x5f5b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5f5b40` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f5b40` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f5b40` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f5b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f5b44` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f5b44` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f5b44` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f5b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f5b48` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f5b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f5b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f5b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x5f5b58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5f5b58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000192, 8), (unique, 0x1000019a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5f5b58` | **COPY** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x5f5b58` | **COPY** | `(unique, 0x1000019a, 8)` | `(unique, 0x100001b3, 8)` | Direct copy/assignment of a value |
| 34 | `0x5f5b58` | **CAST** | `(unique, 0x100001b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x5f5b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5f5b5c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f5b5c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f5b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5f5b68` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f5b68` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f5b68` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f5b68` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f5b68` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f5b68` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f5b68` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 46 | `0x5f5b68` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 47 | `0x5f5b68` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 48 | `0x5f5b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x5f5b70` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f5b70` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5f5b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f5b74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a2d0, 8), (unique, 0x100001bb, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 53 | `0x5f5b74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f5b74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f5b74` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f5b74` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 57 | `0x5f5b74` | **CAST** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x5f5b84` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x5f5b88` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bca0, 8), (unique, 0x100001cb, 8), (const, 0x1, 1)` | Direct function call |
| 60 | `0x5f5b88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f5b88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f5b88` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f5b88` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f5b9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 65 | `0x5f5b9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 66 | `0x5f5ba0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x5f5ba4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001d3, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x5f5ba4` | **CAST** | `(unique, 0x100001d3, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 69 | `0x5f5ba8` | **CALL** | `` | `(ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 70 | `0x5f5ba8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001d7, 16)` | P-code operation |
| 71 | `0x5f5ba8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f5ba8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f5ba8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f5ba8` | **CAST** | `(unique, 0x100001d7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 75 | `0x5f5bb0` | **CALL** | `` | `(ram, 0x31e5c0, 8), (register, 0x5100, 4)` | Direct function call |
| 76 | `0x5f5bb0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f5bb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f5bb0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f5bb4` | **BRANCH** | `` | `(ram, 0x5f5bd4, 1)` | Unconditional jump to target address |
| 80 | `0x5f5bcc` | **CALL** | `` | `(ram, 0x324e50, 8), (ram, 0xd9b370, 8), (const, 0x3e3851ec, 4)` | Direct function call |
| 81 | `0x5f5bcc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5f5bd0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x5f5bd4` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5f5bd4` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5f5be8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x5f5be8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 87 | `0x5f5be8` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 597 | 646 | 49 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 41 | 605 | 564 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 285 | 585 | 300 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 583 | 585 | 2 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 584 | 585 | 1 |
| local_40 | (register, 0x4040, 8) | ? | — | 529 | 636 | 107 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 529 | 530 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 530 | 531 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 531 | 532 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 532 | 532 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 209 | 633 | 424 |
| pCVar1 | (unique, 0x10000192, 8) | ? | — | 209 | 639 | 430 |
| pCVar1 | (unique, 0x1000019a, 8) | ? | — | 209 | 640 | 431 |
| fVar4 | (register, 0x5000, 4) | ? | — | 92 | 117 | 25 |
| fVar4 | (register, 0x5100, 4) | ? | — | 117 | 647 | 530 |
| fVar5 | (register, 0x5000, 4) | ? | — | 100 | 115 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x40a0, 1) | 0x5f5bd4 | COPY@0x5f5be8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f5b58 | PTRSUB@0x5f5b5c, PTRSUB@0x5f5b68, PTRSUB@0x5f5b68 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 40

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5b14 | — |
| block_1 | BlockNode | B1 | 0x5f5bb8 | — |
| block_2 | BlockNode | B2 | 0x5f5b40 | — |
| block_3 | BlockNode | B3 | 0x5f5b58 | — |
| block_4 | BlockNode | B4 | 0x5f5b58 | — |
| block_5 | BlockNode | B5 | 0x5f5bd4 | — |
| stmt_0 | StmtNode | assignment | 0x5f5b14 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5f5b2c | 1 |
| expr_3 | ExprNode | None (ram, 0x324f30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f5b2c | 2 |
| expr_5 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f5b30 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 16) (const, 0x3f800000, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5f5b34 | 4 |
| expr_9 | ExprNode | None (ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f5b34 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001a2, 16) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f5b34 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5b34 | 7 |
| expr_15 | ExprNode | (unique, 0x100001a2, 16) (register, 0x5000, 16) | — | — |
| stmt_16 | StmtNode | load | 0x5f5b38 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f5b38 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f5b38 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000005a, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f5b38 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f5b3c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000050, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5f5b3c | 13 |
| expr_27 | ExprNode | None (ram, 0x5f5bb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f5b3c | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x100001b2, 1), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f5b3c | 15 |
| expr_31 | ExprNode | (unique, 0x10000050, 1) (unique, 0x1000004f, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f5b3c | 16 |
| expr_33 | ExprNode | (unique, 0x100001b2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5f5b40 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f5b40 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f5b40 | 19 |
| expr_39 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f5b40 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f5b40 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f5b44 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f5b44 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f5b44 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f5b44 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f5b48 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f5b48 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (const, 0x18c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f5b50 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f5b54 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5f5b58 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f5b58 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f5b58 | 32 |
| expr_65 | ExprNode | (unique, 0x10000192, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f5b58 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f5b58 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5f5b5c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f5b5c | 36 |
| expr_73 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f5b5c | 37 |
| expr_75 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f5b5c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f5b68 | 39 |
| expr_79 | ExprNode | (unique, 0x10000162, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f5b68 | 40 |
| expr_81 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f5b68 | 41 |
| expr_83 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f5b68 | 42 |
| expr_85 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f5b68 | 43 |
| expr_87 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f5b68 | 44 |
| expr_89 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f5b68 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5f5b68 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5f5b68 | 47 |
| expr_95 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5f5b70 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f5b70 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f5b70 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f5b70 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x18c, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5f5b74 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x31a2d0, 8), (unique, 0x100001bb, 8), (unique, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x5f5b74 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f5b74 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x5c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f5b74 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f5b74 | 56 |
| expr_113 | ExprNode | (unique, 0x100001bb, 8) (register, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f5b74 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f5b84 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x5f5b88 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (ram, 0x31bca0, 8), (unique, 0x100001cb, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x5f5b88 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x64, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f5b88 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x64, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f5b88 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x64, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f5b88 | 63 |
| expr_127 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f5b9c | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f733333, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f5b9c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f5ba0 | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f5ba4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 16) (unique, 0x100001d3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f5ba4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d3, 4) (register, 0x5100, 4) | — | — |
| stmt_138 | StmtNode | call | 0x5f5ba8 | 69 |
| expr_139 | ExprNode | None (ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f5ba8 | 70 |
| expr_141 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001d7, 16) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f5ba8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f5ba8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f5ba8 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x7e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f5ba8 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d7, 16) (register, 0x5000, 16) | — | — |
| stmt_150 | StmtNode | call | 0x5f5bb0 | 75 |
| expr_151 | ExprNode | None (ram, 0x31e5c0, 8), (register, 0x5100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f5bb0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f5bb0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f5bb0 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5f5bb4 | 79 |
| expr_159 | ExprNode | None (ram, 0x5f5bd4, 1) | — | — |
| stmt_160 | StmtNode | call | 0x5f5bcc | 80 |
| expr_161 | ExprNode | None (ram, 0x324e50, 8), (ram, 0xd9b370, 8), (const, 0x3e3851ec, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f5bcc | 81 |
| expr_163 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xad, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f5bd0 | 82 |
| expr_165 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f5bd4 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f5bd4 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_170 | StmtNode | return | 0x5f5be8 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f5be8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f5be8 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5b14 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x5f5b2c | (ram, 0x324f30, 8)() |  | (ram, 0x324f30, 8) | inferred |
| 2 | 0x5f5b2c | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x18, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x18, 4) | inferred |
| 3 | 0x5f5b30 | (register, 0x5000, 16) = int_zext((const, 0x3f800000, 8)) | (register, 0x5000, 16) | (const, 0x3f800000, 8) | inferred |
| 4 | 0x5f5b34 | (ram, 0x31bfe0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4) | inferred |
| 5 | 0x5f5b34 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001a2, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001a2, 16) | inferred |
| 6 | 0x5f5b34 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x1f, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x5f5b34 | (unique, 0x100001a2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001a2, 16) | (register, 0x5000, 16) | inferred |
| 8 | 0x5f5b38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5f5b38 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f5b38 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x64, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000005a, 8), (const, 0x64, 8) | inferred |
| 11 | 0x5f5b38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8), (const, 0x3, 8) | inferred |
| 12 | 0x5f5b3c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000050, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000050, 1), (const, 0x0, 1) | inferred |
| 13 | 0x5f5b3c | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5bb8, 1) |  | (ram, 0x5f5bb8, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x5f5b3c | (unique, 0x1000004f, 1) = int_right((unique, 0x100001b2, 1), (const, 0x5, 4)) | (unique, 0x1000004f, 1) | (unique, 0x100001b2, 1), (const, 0x5, 4) | inferred |
| 15 | 0x5f5b3c | (unique, 0x10000050, 1) = int_and((unique, 0x1000004f, 1), (const, 0x1, 1)) | (unique, 0x10000050, 1) | (unique, 0x1000004f, 1), (const, 0x1, 1) | inferred |
| 16 | 0x5f5b3c | (unique, 0x100001b2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001b2, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x5f5b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5f5b40 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f5b40 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f5b40 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f5b40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x18, 8) | inferred |
| 22 | 0x5f5b44 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f5b44 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f5b44 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5f5b44 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5f5b48 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f5b48 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (const, 0x18c, 8) | inferred |
| 28 | 0x5f5b50 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 29 | 0x5f5b54 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5f5b58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5f5b58 | (unique, 0x3b500, 8) = phi((unique, 0x10000192, 8), (unique, 0x1000019a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | inferred |
| 32 | 0x5f5b58 | (unique, 0x10000192, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x5f5b58 | (unique, 0x1000019a, 8) = copy((unique, 0x100001b3, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100001b3, 8) | inferred |
| 34 | 0x5f5b58 | (unique, 0x100001b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b3, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x5f5b5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5f5b5c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f5b5c | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5f5b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5f5b68 | (unique, 0x10000162, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5f5b68 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5f5b68 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5f5b68 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5f5b68 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f5b68 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5f5b68 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 46 | 0x5f5b68 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 47 | 0x5f5b68 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 48 | 0x5f5b70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 49 | 0x5f5b70 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x5a, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x5a, 4) | inferred |
| 50 | 0x5f5b70 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5f5b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x18c, 8) | inferred |
| 52 | 0x5f5b74 | (register, 0x5000, 4) = (ram, 0x31a2d0, 8)((unique, 0x100001bb, 8), (unique, 0x23700, 8), (unique, 0x100001c3, 8)) | (register, 0x5000, 4) | (ram, 0x31a2d0, 8), (unique, 0x100001bb, 8), (unique, 0x23700, 8), ... | inferred |
| 53 | 0x5f5b74 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x5c, 4) | inferred |
| 54 | 0x5f5b74 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x5c, 4) | inferred |
| 55 | 0x5f5b74 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x5c, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x5c, 4) | inferred |
| 56 | 0x5f5b74 | (unique, 0x100001bb, 8) = cast((register, 0x8, 8)) | (unique, 0x100001bb, 8) | (register, 0x8, 8) | inferred |
| 57 | 0x5f5b74 | (unique, 0x100001c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x5f5b84 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x5f5b88 | (register, 0x5000, 4) = (ram, 0x31bca0, 8)((unique, 0x100001cb, 8), (const, 0x1, 1)) | (register, 0x5000, 4) | (ram, 0x31bca0, 8), (unique, 0x100001cb, 8), (const, 0x1, 1) | inferred |
| 60 | 0x5f5b88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x64, 4) | inferred |
| 61 | 0x5f5b88 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x64, 4) | inferred |
| 62 | 0x5f5b88 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x64, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x64, 4) | inferred |
| 63 | 0x5f5b88 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x5f5b9c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f733333, 4) | inferred |
| 65 | 0x5f5b9c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3d4ccccd, 4) | inferred |
| 66 | 0x5f5ba0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x5f5ba4 | (register, 0x5000, 16) = int_zext((unique, 0x100001d3, 4)) | (register, 0x5000, 16) | (unique, 0x100001d3, 4) | inferred |
| 68 | 0x5f5ba4 | (unique, 0x100001d3, 4) = cast((register, 0x5100, 4)) | (unique, 0x100001d3, 4) | (register, 0x5100, 4) | inferred |
| 69 | 0x5f5ba8 | (ram, 0x31bfe0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4) | inferred |
| 70 | 0x5f5ba8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001d7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001d7, 16) | inferred |
| 71 | 0x5f5ba8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7e, 4) | inferred |
| 72 | 0x5f5ba8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4) | inferred |
| 73 | 0x5f5ba8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x7e, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x7e, 4) | inferred |
| 74 | 0x5f5ba8 | (unique, 0x100001d7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001d7, 16) | (register, 0x5000, 16) | inferred |
| 75 | 0x5f5bb0 | (ram, 0x31e5c0, 8)((register, 0x5100, 4)) |  | (ram, 0x31e5c0, 8), (register, 0x5100, 4) | inferred |
| 76 | 0x5f5bb0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x83, 4) | inferred |
| 77 | 0x5f5bb0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x83, 4) | inferred |
| 78 | 0x5f5bb0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x83, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x83, 4) | inferred |
| 79 | 0x5f5bb4 | branch((ram, 0x5f5bd4, 1)) |  | (ram, 0x5f5bd4, 1) | inferred |
| 80 | 0x5f5bcc | (ram, 0x324e50, 8)((ram, 0xd9b370, 8), (const, 0x3e3851ec, 4)) |  | (ram, 0x324e50, 8), (ram, 0xd9b370, 8), (const, 0x3e3851ec, 4) | inferred |
| 81 | 0x5f5bcc | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xad, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xad, 4) | inferred |
| 82 | 0x5f5bd0 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x5f5bd4 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 84 | 0x5f5bd4 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 85 | 0x5f5be8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x5f5be8 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 87 | 0x5f5be8 | (ram, 0xd9b370, 8) = copy((ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5b14\n0x5f5b3c"]
    BB1["Block 1\n0x5f5bb8\n0x5f5bd0"]
    BB2["Block 2\n0x5f5b40\n0x5f5b58"]
    BB3["Block 3\n0x5f5b58\n0x5f5b58"]
    BB4["Block 4\n0x5f5b58\n0x5f5bb4"]
    BB5["Block 5\n0x5f5bd4\n0x5f5be8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5b14 | 0x5f5b3c | 0 | 2 |
| 1 | 0x5f5bb8 | 0x5f5bd0 | 1 | 1 |
| 2 | 0x5f5b40 | 0x5f5b58 | 1 | 2 |
| 3 | 0x5f5b58 | 0x5f5b58 | 1 | 1 |
| 4 | 0x5f5b58 | 0x5f5bb4 | 2 | 1 |
| 5 | 0x5f5bd4 | 0x5f5be8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5b14\n0x5f5b3f"]
    BB1["Block 1\n0x5f5b40\n0x5f5bb7"]
    BB2["Block 2\n0x5f5bb8\n0x5f5bd3"]
    BB3["Block 3\n0x5f5bd4\n0x5f5beb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5b14 | 0x5f5b3f | 11 |
| 1 | 0x5f5b40 | 0x5f5bb7 | 30 |
| 2 | 0x5f5bb8 | 0x5f5bd3 | 7 |
| 3 | 0x5f5bd4 | 0x5f5beb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f30, 8) |
| call_arg | callee: (ram, 0x31bfe0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a2d0, 8) |
| call_arg | callee: (ram, 0x31bca0, 8) |
| call_arg | callee: (ram, 0x31bfe0, 8) |
| call_arg | callee: (ram, 0x31e5c0, 8) |
| call_arg | callee: (ram, 0x324e50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupLighting["SetupLighting"]
    ActivateDirectional_callee["ActivateDirectional"]
    SetupLighting -->|"call"| ActivateDirectional_callee
    SetFxEnvMapLightMult_callee["SetFxEnvMapLightMult"]
    SetupLighting -->|"call"| SetFxEnvMapLightMult_callee
    GenerateLightsAffectingObject_callee["GenerateLightsAffectingObject"]
    SetupLighting -->|"call"| GenerateLightsAffectingObject_callee
    GetLightingFromCol_callee["GetLightingFromCol"]
    SetupLighting -->|"call"| GetLightingFromCol_callee
    SetFxEnvMapLightMult_callee["SetFxEnvMapLightMult"]
    SetupLighting -->|"call"| SetFxEnvMapLightMult_callee
    SetLightColoursForPedsCarsAndObjects_callee["SetLightColoursForPedsCarsAndObjects"]
    SetupLighting -->|"call"| SetLightColoursForPedsCarsAndObjects_callee
    WorldReplaceNormalLightsWithScorched_callee["WorldReplaceNormalLightsWithScorched"]
    SetupLighting -->|"call"| WorldReplaceNormalLightsWithScorched_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ActivateDirectional` | `—` | `0x324f30` | `0x5f5b2c` | No | Yes | ActivateDirectional |
| `SetFxEnvMapLightMult` | `CCarFXRenderer` | `0x31bfe0` | `0x5f5b34` | No | Yes | SetFxEnvMapLightMult |
| `GenerateLightsAffectingObject` | `CPointLights` | `0x31a2d0` | `0x5f5b74` | No | Yes | GenerateLightsAffectingObject |
| `GetLightingFromCol` | `CPhysical` | `0x31bca0` | `0x5f5b88` | No | Yes | GetLightingFromCol |
| `SetFxEnvMapLightMult` | `CCarFXRenderer` | `0x31bfe0` | `0x5f5ba8` | No | Yes | SetFxEnvMapLightMult |
| `SetLightColoursForPedsCarsAndObjects` | `—` | `0x31e5c0` | `0x5f5bb0` | No | Yes | SetLightColoursForPedsCarsAndObjects |
| `WorldReplaceNormalLightsWithScorched` | `—` | `0x324e50` | `0x5f5bcc` | No | Yes | WorldReplaceNormalLightsWithScorched |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879468` | — | — | INDIRECTION | No | Yes |
| `0x8d3400` | — | — | DATA | No | Yes |
| `0x931c48` | — | — | DATA | No | Yes |
| `0x931d30` | — | — | DATA | No | Yes |
| `0x931ee0` | — | — | DATA | No | Yes |
| `0x931fd0` | — | — | DATA | No | Yes |
| `0x933198` | — | — | DATA | No | Yes |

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
