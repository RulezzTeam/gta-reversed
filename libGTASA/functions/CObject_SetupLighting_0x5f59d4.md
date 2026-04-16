# Function: `SetupLighting`

> **Qualified Name:** `CObject::SetupLighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f59d4` |
| **Signature** | `bool SetupLighting(CObject * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x5f59d4` .. `0x5f5adb` |

## Function Metadata

**Comment:**

Renderer.cpp:1048
DWARF DIE: a8277e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetupLighting(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f59d4
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: bool SetupLighting(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ActivateDirectional @ 0x324f30 | (global)
 * CALLEE: SetFxEnvMapLightMult @ 0x31bfe0 | CCarFXRenderer
 * CALLEE: GenerateLightsAffectingObject @ 0x31a2d0 | CPointLights
 * CALLEE: GetLightingFromCol @ 0x31bca0 | CPhysical
 * CALLEE: SetLightColoursForPedsCarsAndObjects @ 0x31e5c0 | (global)
 * CALLEE: WorldReplaceNormalLightsWithScorched @ 0x324e50 | (global)
 * TYPE: CObject * | CObject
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Renderer.cpp:1048
   DWARF DIE: a8277e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetupLighting(CObject * this) */

bool __thiscall CObject::SetupLighting(CObject *this)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  RwV3d local_40;
  
  if (((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 5 & 1) == 0) {
    if (((byte)(this->super_CPhysical).super_CEntity.m_nFlags.field_0x3 >> 4 & 1) != 0) {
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
        fVar5 = CPhysical::GetLightingFromCol(&this->super_CPhysical,true);
        fVar4 = fVar4 * (fVar5 * 0.95 + 0.05);
        CCarFXRenderer::SetFxEnvMapLightMult((float)(float16)ZEXT416((uint)fVar4));
        SetLightColoursForPedsCarsAndObjects(fVar4);
        return true;
      }
      WorldReplaceNormalLightsWithScorched(Scene.world,0.18);
    }
    bVar3 = false;
  }
  else {
    WorldReplaceNormalLightsWithScorched(Scene.world,0.18);
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f59d4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f59ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x5f59ec` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f59ec` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000069, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f59ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f59f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000059, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x5f59f0` | **CBRANCH** | `` | `(ram, 0x5f5a88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f59f0` | **INT_RIGHT** | `(unique, 0x10000058, 1)` | `(unique, 0x10000211, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x5f59f0` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x10000058, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x5f59f0` | **CAST** | `(unique, 0x10000211, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x5f59f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5f59f4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f59f4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f59f4` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000109, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f59f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000179, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f59f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x5f59f8` | **CBRANCH** | `` | `(ram, 0x5f5ac0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5f59f8` | **INT_RIGHT** | `(unique, 0x1000005a, 1)` | `(unique, 0x10000212, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x5f59f8` | **INT_AND** | `(unique, 0x1000005b, 1)` | `(unique, 0x1000005a, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x5f59f8` | **CAST** | `(unique, 0x10000212, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 20 | `0x5f59fc` | **CALL** | `` | `(ram, 0x324f30, 8)` | Direct function call |
| 21 | `0x5f59fc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f5a00` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 8)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5f5a04` | **CALL** | `` | `(ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 24 | `0x5f5a04` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000213, 16)` | P-code operation |
| 25 | `0x5f5a04` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f5a04` | **CAST** | `(unique, 0x10000213, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 27 | `0x5f5a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x5f5a08` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f5a08` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000089, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f5a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000119, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f5a0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x5f5a0c` | **CBRANCH** | `` | `(ram, 0x5f5aa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5f5a0c` | **INT_RIGHT** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000223, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x5f5a0c` | **INT_AND** | `(unique, 0x1000005d, 1)` | `(unique, 0x1000005c, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x5f5a0c` | **CAST** | `(unique, 0x10000223, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x5f5a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5f5a10` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f5a10` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5f5a10` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f5a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000191, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f5a14` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f5a14` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f5a14` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f5a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f5a18` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f5a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f5a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f5a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x5f5a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f5a28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000201, 8), (unique, 0x10000209, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5f5a28` | **COPY** | `(unique, 0x10000201, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x5f5a28` | **COPY** | `(unique, 0x10000209, 8)` | `(unique, 0x10000224, 8)` | Direct copy/assignment of a value |
| 53 | `0x5f5a28` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x5f5a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x5f5a2c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f5a2c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f5a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f5a38` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f5a38` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f5a38` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f5a38` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f5a38` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5f5a38` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f5a38` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 65 | `0x5f5a38` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 66 | `0x5f5a38` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 67 | `0x5f5a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x5f5a40` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f5a40` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f5a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5f5a44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a2d0, 8), (unique, 0x1000022c, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 72 | `0x5f5a44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f5a44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f5a44` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f5a44` | **CAST** | `(unique, 0x1000022c, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 76 | `0x5f5a44` | **CAST** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x5f5a58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bca0, 8), (unique, 0x1000023c, 8), (const, 0x1, 1)` | Direct function call |
| 78 | `0x5f5a58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f5a58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f5a58` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f5a58` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x5f5a6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 83 | `0x5f5a6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 84 | `0x5f5a70` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 85 | `0x5f5a74` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000244, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x5f5a74` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 87 | `0x5f5a78` | **CALL** | `` | `(ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 88 | `0x5f5a78` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000248, 16)` | P-code operation |
| 89 | `0x5f5a78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f5a78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f5a78` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5f5a78` | **CAST** | `(unique, 0x10000248, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 93 | `0x5f5a80` | **CALL** | `` | `(ram, 0x31e5c0, 8), (register, 0x5100, 4)` | Direct function call |
| 94 | `0x5f5a80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5f5a80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5f5a80` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f5a9c` | **CALL** | `` | `(ram, 0x324e50, 8), (ram, 0xd9b370, 8), (const, 0x3e3851ec, 4)` | Direct function call |
| 98 | `0x5f5a9c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f5aa0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x5f5aa4` | **BRANCH** | `` | `(ram, 0x5f5ac4, 1)` | Unconditional jump to target address |
| 101 | `0x5f5abc` | **CALL** | `` | `(ram, 0x324e50, 8), (ram, 0xd9b370, 8), (const, 0x3e3851ec, 4)` | Direct function call |
| 102 | `0x5f5abc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f5ac0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x5f5ac0` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5f5ac4` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5f5ac4` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5f5ad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 108 | `0x5f5ad8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 109 | `0x5f5ad8` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |
| 110 | `0x5f5ad8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x5f5ad8` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |
| 112 | `0x5f5ad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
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
| this | (register, 0x4000, 8) | ? | — | 753 | 816 | 63 |
| local_40 | (register, 0x4040, 8) | ? | — | 662 | 804 | 142 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 662 | 663 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 663 | 664 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 664 | 665 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 665 | 665 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 254 | 801 | 547 |
| pCVar1 | (unique, 0x10000201, 8) | ? | — | 254 | 807 | 553 |
| pCVar1 | (unique, 0x10000209, 8) | ? | — | 254 | 808 | 554 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 57 | 765 | 708 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 352 | 734 | 382 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 732 | 734 | 2 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 733 | 734 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 108 | 133 | 25 |
| fVar4 | (register, 0x5100, 4) | ? | — | 133 | 817 | 684 |
| fVar5 | (register, 0x5000, 4) | ? | — | 116 | 131 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f5a28 | PTRSUB@0x5f5a2c, PTRSUB@0x5f5a38, PTRSUB@0x5f5a38 |
| bVar3 | (register, 0x40a0, 1) | 0x5f5ac4 | COPY@0x5f5ad8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f59d4 | — |
| block_1 | BlockNode | B1 | 0x5f5a88 | — |
| block_2 | BlockNode | B2 | 0x5f59f4 | — |
| block_3 | BlockNode | B3 | 0x5f59fc | — |
| block_4 | BlockNode | B4 | 0x5f5a10 | — |
| block_5 | BlockNode | B5 | 0x5f5a28 | — |
| block_6 | BlockNode | B6 | 0x5f5a28 | — |
| block_7 | BlockNode | B7 | 0x5f5aa8 | — |
| block_8 | BlockNode | B8 | 0x5f5ac0 | — |
| block_9 | BlockNode | B9 | 0x5f5ac4 | — |
| stmt_0 | StmtNode | assignment | 0x5f59d4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f59ec | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f59ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f59ec | 3 |
| expr_7 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000069, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f59ec | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f59f0 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000059, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5f59f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f5a88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f59f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 1) (unique, 0x10000211, 1), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f59f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000058, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f59f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000211, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5f59f4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f59f4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f59f4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f59f4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000109, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f59f4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000179, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f59f8 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005b, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5f59f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x5f5ac0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f59f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x10000212, 1), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f59f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x1000005a, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f59f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000212, 1) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | call | 0x5f59fc | 20 |
| expr_41 | ExprNode | None (ram, 0x324f30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f59fc | 21 |
| expr_43 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x28, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f5a00 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 16) (const, 0x3f800000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5f5a04 | 23 |
| expr_47 | ExprNode | None (ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f5a04 | 24 |
| expr_49 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000213, 16) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f5a04 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f5a04 | 26 |
| expr_53 | ExprNode | (unique, 0x10000213, 16) (register, 0x5000, 16) | — | — |
| stmt_54 | StmtNode | load | 0x5f5a08 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f5a08 | 28 |
| expr_57 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f5a08 | 29 |
| expr_59 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000089, 8), (const, 0x64, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f5a08 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000119, 8), (const, 0x3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f5a0c | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005d, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5f5a0c | 32 |
| expr_65 | ExprNode | None (ram, 0x5f5aa8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f5a0c | 33 |
| expr_67 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x10000223, 1), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f5a0c | 34 |
| expr_69 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x1000005c, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f5a0c | 35 |
| expr_71 | ExprNode | (unique, 0x10000223, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5f5a10 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f5a10 | 37 |
| expr_75 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f5a10 | 38 |
| expr_77 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f5a10 | 39 |
| expr_79 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f5a10 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000191, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f5a14 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f5a14 | 42 |
| expr_85 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f5a14 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f5a14 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f5a18 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f5a18 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8), (const, 0x18c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f5a20 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f5a24 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5f5a28 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f5a28 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000201, 8), (unique, 0x10000209, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f5a28 | 51 |
| expr_103 | ExprNode | (unique, 0x10000201, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f5a28 | 52 |
| expr_105 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000224, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f5a28 | 53 |
| expr_107 | ExprNode | (unique, 0x10000224, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5f5a2c | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f5a2c | 55 |
| expr_111 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f5a2c | 56 |
| expr_113 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f5a2c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f5a38 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f5a38 | 59 |
| expr_119 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f5a38 | 60 |
| expr_121 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f5a38 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f5a38 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f5a38 | 63 |
| expr_127 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f5a38 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | load | 0x5f5a38 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5f5a38 | 66 |
| expr_133 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5f5a40 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f5a40 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x6a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f5a40 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f5a40 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x18c, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5f5a44 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x31a2d0, 8), (unique, 0x1000022c, 8), (unique, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x5f5a44 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x6c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f5a44 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x6c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f5a44 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f5a44 | 75 |
| expr_151 | ExprNode | (unique, 0x1000022c, 8) (register, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f5a44 | 76 |
| expr_153 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | call | 0x5f5a58 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0x31bca0, 8), (unique, 0x1000023c, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x5f5a58 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x74, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f5a58 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f5a58 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x74, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f5a58 | 81 |
| expr_163 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f5a6c | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f733333, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f5a6c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f5a70 | 84 |
| expr_169 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f5a74 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 16) (unique, 0x10000244, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f5a74 | 86 |
| expr_173 | ExprNode | (unique, 0x10000244, 4) (register, 0x5100, 4) | — | — |
| stmt_174 | StmtNode | call | 0x5f5a78 | 87 |
| expr_175 | ExprNode | None (ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f5a78 | 88 |
| expr_177 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000248, 16) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f5a78 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f5a78 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f5a78 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x8e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f5a78 | 92 |
| expr_185 | ExprNode | (unique, 0x10000248, 16) (register, 0x5000, 16) | — | — |
| stmt_186 | StmtNode | call | 0x5f5a80 | 93 |
| expr_187 | ExprNode | None (ram, 0x31e5c0, 8), (register, 0x5100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f5a80 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x93, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f5a80 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x93, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f5a80 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x93, 4) | — | — |
| stmt_194 | StmtNode | call | 0x5f5a9c | 97 |
| expr_195 | ExprNode | None (ram, 0x324e50, 8), (ram, 0xd9b370, 8), (const, 0x3e3851ec, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f5a9c | 98 |
| expr_197 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xcd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f5aa0 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x5f5aa4 | 100 |
| expr_201 | ExprNode | None (ram, 0x5f5ac4, 1) | — | — |
| stmt_202 | StmtNode | call | 0x5f5abc | 101 |
| expr_203 | ExprNode | None (ram, 0x324e50, 8), (ram, 0xd9b370, 8), (const, 0x3e3851ec, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f5abc | 102 |
| expr_205 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xbd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f5ac0 | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f5ac0 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f5ac4 | 105 |
| expr_211 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f5ac4 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_214 | StmtNode | return | 0x5f5ad8 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f5ad8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f5ad8 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f5ad8 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f5ad8 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8) | — | — |
| stmt_224 | StmtNode | return | 0x5f5ad8 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f59d4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x5f59ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x5f59ec | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f59ec | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x64, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000069, 8), (const, 0x64, 8) | inferred |
| 4 | 0x5f59ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8), (const, 0x3, 8) | inferred |
| 5 | 0x5f59f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000059, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000059, 1), (const, 0x0, 1) | inferred |
| 6 | 0x5f59f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5a88, 1) |  | (ram, 0x5f5a88, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x5f59f0 | (unique, 0x10000058, 1) = int_right((unique, 0x10000211, 1), (const, 0x5, 4)) | (unique, 0x10000058, 1) | (unique, 0x10000211, 1), (const, 0x5, 4) | inferred |
| 8 | 0x5f59f0 | (unique, 0x10000059, 1) = int_and((unique, 0x10000058, 1), (const, 0x1, 1)) | (unique, 0x10000059, 1) | (unique, 0x10000058, 1), (const, 0x1, 1) | inferred |
| 9 | 0x5f59f0 | (unique, 0x10000211, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000211, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x5f59f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5f59f4 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f59f4 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f59f4 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x28, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000109, 8), (const, 0x28, 8) | inferred |
| 14 | 0x5f59f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000179, 8), (const, 0x3, 8) | inferred |
| 15 | 0x5f59f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005b, 1), (const, 0x0, 1) | inferred |
| 16 | 0x5f59f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5ac0, 1) |  | (ram, 0x5f5ac0, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x5f59f8 | (unique, 0x1000005a, 1) = int_right((unique, 0x10000212, 1), (const, 0x4, 4)) | (unique, 0x1000005a, 1) | (unique, 0x10000212, 1), (const, 0x4, 4) | inferred |
| 18 | 0x5f59f8 | (unique, 0x1000005b, 1) = int_and((unique, 0x1000005a, 1), (const, 0x1, 1)) | (unique, 0x1000005b, 1) | (unique, 0x1000005a, 1), (const, 0x1, 1) | inferred |
| 19 | 0x5f59f8 | (unique, 0x10000212, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000212, 1) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x5f59fc | (ram, 0x324f30, 8)() |  | (ram, 0x324f30, 8) | inferred |
| 21 | 0x5f59fc | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x28, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x28, 4) | inferred |
| 22 | 0x5f5a00 | (register, 0x5000, 16) = int_zext((const, 0x3f800000, 8)) | (register, 0x5000, 16) | (const, 0x3f800000, 8) | inferred |
| 23 | 0x5f5a04 | (ram, 0x31bfe0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4) | inferred |
| 24 | 0x5f5a04 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000213, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000213, 16) | inferred |
| 25 | 0x5f5a04 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x2f, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x2f, 4) | inferred |
| 26 | 0x5f5a04 | (unique, 0x10000213, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000213, 16) | (register, 0x5000, 16) | inferred |
| 27 | 0x5f5a08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x5f5a08 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5f5a08 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x64, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000089, 8), (const, 0x64, 8) | inferred |
| 30 | 0x5f5a08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000119, 8), (const, 0x3, 8) | inferred |
| 31 | 0x5f5a0c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005d, 1), (const, 0x0, 1) | inferred |
| 32 | 0x5f5a0c | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5aa8, 1) |  | (ram, 0x5f5aa8, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x5f5a0c | (unique, 0x1000005c, 1) = int_right((unique, 0x10000223, 1), (const, 0x5, 4)) | (unique, 0x1000005c, 1) | (unique, 0x10000223, 1), (const, 0x5, 4) | inferred |
| 34 | 0x5f5a0c | (unique, 0x1000005d, 1) = int_and((unique, 0x1000005c, 1), (const, 0x1, 1)) | (unique, 0x1000005d, 1) | (unique, 0x1000005c, 1), (const, 0x1, 1) | inferred |
| 35 | 0x5f5a0c | (unique, 0x10000223, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000223, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x5f5a10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5f5a10 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5f5a10 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5f5a10 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5f5a10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000191, 8), (const, 0x18, 8) | inferred |
| 41 | 0x5f5a14 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5f5a14 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5f5a14 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f5a14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5f5a18 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5f5a18 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8), (const, 0x18c, 8) | inferred |
| 47 | 0x5f5a20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 48 | 0x5f5a24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f5a28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5f5a28 | (unique, 0x3b500, 8) = phi((unique, 0x10000201, 8), (unique, 0x10000209, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000201, 8), (unique, 0x10000209, 8) | inferred |
| 51 | 0x5f5a28 | (unique, 0x10000201, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000201, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x5f5a28 | (unique, 0x10000209, 8) = copy((unique, 0x10000224, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000224, 8) | inferred |
| 53 | 0x5f5a28 | (unique, 0x10000224, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000224, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x5f5a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x5f5a2c | (unique, 0x100000d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f5a2c | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f5a2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5f5a38 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5f5a38 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5f5a38 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5f5a38 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5f5a38 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5f5a38 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8) | inferred |
| 64 | 0x5f5a38 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 65 | 0x5f5a38 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 66 | 0x5f5a38 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 67 | 0x5f5a40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 68 | 0x5f5a40 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x6a, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x6a, 4) | inferred |
| 69 | 0x5f5a40 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5f5a40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x18c, 8) | inferred |
| 71 | 0x5f5a44 | (register, 0x5000, 4) = (ram, 0x31a2d0, 8)((unique, 0x1000022c, 8), (unique, 0x23700, 8), (unique, 0x10000234, 8)) | (register, 0x5000, 4) | (ram, 0x31a2d0, 8), (unique, 0x1000022c, 8), (unique, 0x23700, 8), ... | inferred |
| 72 | 0x5f5a44 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x6c, 4) | inferred |
| 73 | 0x5f5a44 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x6c, 4) | inferred |
| 74 | 0x5f5a44 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x6c, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x6c, 4) | inferred |
| 75 | 0x5f5a44 | (unique, 0x1000022c, 8) = cast((register, 0x8, 8)) | (unique, 0x1000022c, 8) | (register, 0x8, 8) | inferred |
| 76 | 0x5f5a44 | (unique, 0x10000234, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x5f5a58 | (register, 0x5000, 4) = (ram, 0x31bca0, 8)((unique, 0x1000023c, 8), (const, 0x1, 1)) | (register, 0x5000, 4) | (ram, 0x31bca0, 8), (unique, 0x1000023c, 8), (const, 0x1, 1) | inferred |
| 78 | 0x5f5a58 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x74, 4) | inferred |
| 79 | 0x5f5a58 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | inferred |
| 80 | 0x5f5a58 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x74, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x74, 4) | inferred |
| 81 | 0x5f5a58 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x5f5a6c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f733333, 4) | inferred |
| 83 | 0x5f5a6c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3d4ccccd, 4) | inferred |
| 84 | 0x5f5a70 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x5f5a74 | (register, 0x5000, 16) = int_zext((unique, 0x10000244, 4)) | (register, 0x5000, 16) | (unique, 0x10000244, 4) | inferred |
| 86 | 0x5f5a74 | (unique, 0x10000244, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000244, 4) | (register, 0x5100, 4) | inferred |
| 87 | 0x5f5a78 | (ram, 0x31bfe0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x31bfe0, 8), (VARIABLE, 0x0, 4) | inferred |
| 88 | 0x5f5a78 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000248, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000248, 16) | inferred |
| 89 | 0x5f5a78 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | inferred |
| 90 | 0x5f5a78 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | inferred |
| 91 | 0x5f5a78 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x8e, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x8e, 4) | inferred |
| 92 | 0x5f5a78 | (unique, 0x10000248, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000248, 16) | (register, 0x5000, 16) | inferred |
| 93 | 0x5f5a80 | (ram, 0x31e5c0, 8)((register, 0x5100, 4)) |  | (ram, 0x31e5c0, 8), (register, 0x5100, 4) | inferred |
| 94 | 0x5f5a80 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x93, 4) | inferred |
| 95 | 0x5f5a80 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x93, 4) | inferred |
| 96 | 0x5f5a80 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x93, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x93, 4) | inferred |
| 97 | 0x5f5a9c | (ram, 0x324e50, 8)((ram, 0xd9b370, 8), (const, 0x3e3851ec, 4)) |  | (ram, 0x324e50, 8), (ram, 0xd9b370, 8), (const, 0x3e3851ec, 4) | inferred |
| 98 | 0x5f5a9c | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xcd, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xcd, 4) | inferred |
| 99 | 0x5f5aa0 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 100 | 0x5f5aa4 | branch((ram, 0x5f5ac4, 1)) |  | (ram, 0x5f5ac4, 1) | inferred |
| 101 | 0x5f5abc | (ram, 0x324e50, 8)((ram, 0xd9b370, 8), (const, 0x3e3851ec, 4)) |  | (ram, 0x324e50, 8), (ram, 0xd9b370, 8), (const, 0x3e3851ec, 4) | inferred |
| 102 | 0x5f5abc | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xbd, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xbd, 4) | inferred |
| 103 | 0x5f5ac0 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x5f5ac0 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 105 | 0x5f5ac4 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 106 | 0x5f5ac4 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 107 | 0x5f5ad8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 108 | 0x5f5ad8 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 109 | 0x5f5ad8 | (ram, 0xd9b370, 8) = copy((ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8) | inferred |
| 110 | 0x5f5ad8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 111 | 0x5f5ad8 | (ram, 0xd9b370, 8) = copy((ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8) | inferred |
| 112 | 0x5f5ad8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f59d4\n0x5f59f0"]
    BB1["Block 1\n0x5f5a88\n0x5f5aa4"]
    BB2["Block 2\n0x5f59f4\n0x5f59f8"]
    BB3["Block 3\n0x5f59fc\n0x5f5a0c"]
    BB4["Block 4\n0x5f5a10\n0x5f5a28"]
    BB5["Block 5\n0x5f5a28\n0x5f5a28"]
    BB6["Block 6\n0x5f5a28\n0x5f5ad8"]
    BB7["Block 7\n0x5f5aa8\n0x5f5abc"]
    BB8["Block 8\n0x5f5ac0\n0x5f5ac0"]
    BB9["Block 9\n0x5f5ac4\n0x5f5ad8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f59d4 | 0x5f59f0 | 0 | 2 |
| 1 | 0x5f5a88 | 0x5f5aa4 | 1 | 1 |
| 2 | 0x5f59f4 | 0x5f59f8 | 1 | 2 |
| 3 | 0x5f59fc | 0x5f5a0c | 1 | 2 |
| 4 | 0x5f5a10 | 0x5f5a28 | 1 | 2 |
| 5 | 0x5f5a28 | 0x5f5a28 | 1 | 1 |
| 6 | 0x5f5a28 | 0x5f5ad8 | 2 | 0 |
| 7 | 0x5f5aa8 | 0x5f5abc | 1 | 1 |
| 8 | 0x5f5ac0 | 0x5f5ac0 | 2 | 1 |
| 9 | 0x5f5ac4 | 0x5f5ad8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5f59d4\n0x5f59f3"]
    BB1["Block 1\n0x5f59f4\n0x5f59fb"]
    BB2["Block 2\n0x5f59fc\n0x5f5a0f"]
    BB3["Block 3\n0x5f5a10\n0x5f5a87"]
    BB4["Block 4\n0x5f5a88\n0x5f5aa7"]
    BB5["Block 5\n0x5f5aa8\n0x5f5abf"]
    BB6["Block 6\n0x5f5ac0\n0x5f5ac3"]
    BB7["Block 7\n0x5f5ac4\n0x5f5adb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f59d4 | 0x5f59f3 | 8 |
| 1 | 0x5f59f4 | 0x5f59fb | 2 |
| 2 | 0x5f59fc | 0x5f5a0f | 5 |
| 3 | 0x5f5a10 | 0x5f5a87 | 30 |
| 4 | 0x5f5a88 | 0x5f5aa7 | 8 |
| 5 | 0x5f5aa8 | 0x5f5abf | 6 |
| 6 | 0x5f5ac0 | 0x5f5ac3 | 1 |
| 7 | 0x5f5ac4 | 0x5f5adb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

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
| call_arg | callee: (ram, 0x324e50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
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
    WorldReplaceNormalLightsWithScorched_callee["WorldReplaceNormalLightsWithScorched"]
    SetupLighting -->|"call"| WorldReplaceNormalLightsWithScorched_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ActivateDirectional` | `—` | `0x324f30` | `0x5f59fc` | No | Yes | ActivateDirectional |
| `SetFxEnvMapLightMult` | `CCarFXRenderer` | `0x31bfe0` | `0x5f5a04` | No | Yes | SetFxEnvMapLightMult |
| `GenerateLightsAffectingObject` | `CPointLights` | `0x31a2d0` | `0x5f5a44` | No | Yes | GenerateLightsAffectingObject |
| `GetLightingFromCol` | `CPhysical` | `0x31bca0` | `0x5f5a58` | No | Yes | GetLightingFromCol |
| `SetFxEnvMapLightMult` | `CCarFXRenderer` | `0x31bfe0` | `0x5f5a78` | No | Yes | SetFxEnvMapLightMult |
| `SetLightColoursForPedsCarsAndObjects` | `—` | `0x31e5c0` | `0x5f5a80` | No | Yes | SetLightColoursForPedsCarsAndObjects |
| `WorldReplaceNormalLightsWithScorched` | `—` | `0x324e50` | `0x5f5a9c` | No | Yes | WorldReplaceNormalLightsWithScorched |
| `WorldReplaceNormalLightsWithScorched` | `—` | `0x324e50` | `0x5f5abc` | No | Yes | WorldReplaceNormalLightsWithScorched |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879450` | — | — | INDIRECTION | No | Yes |
| `0x8d33a8` | — | — | DATA | No | Yes |
| `0x930380` | — | — | DATA | No | Yes |
| `0x930450` | — | — | DATA | No | Yes |
| `0x930520` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
