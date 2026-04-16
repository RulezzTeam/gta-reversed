# Function: `CustomPipeMaterialSetup`

> **Qualified Name:** `CCustomBuildingPipeline::CustomPipeMaterialSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c7b0` |
| **Signature** | `RpMaterial * CustomPipeMaterialSetup(RpMaterial * pMaterial, void * __unused__)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CCustomBuildingPipeline` |
| **Class** | `CCustomBuildingPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x48c7b0` .. `0x48c86f` |

## Function Metadata

**Comment:**

CustomBuildingPipeline.cpp:43
DWARF DIE: 454623
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c7b0
 * Qualified namespace: CCustomBuildingPipeline
 * Class / struct (namespace): CCustomBuildingPipeline
 * Signature: RpMaterial * CustomPipeMaterialSetup(RpMaterial * pMaterial, void * __unused__)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialGetEffects @ 0x323860 | (global)
 * CALLEE: DuplicateCustomEnvMapPipeMaterialData @ 0x323ff0 | CCustomCarEnvMapPipeline
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: uint | uint
 * TYPE: CustomEnvMapPipeMaterialData * | CustomEnvMapPipeMaterialData
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* CustomBuildingPipeline.cpp:43
   DWARF DIE: 454623
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial *
CCustomBuildingPipeline::CustomPipeMaterialSetup(RpMaterial *pMaterial,void *__unused__)

{
  RpMatFXMaterialFlags RVar1;
  CustomEnvMapPipeMaterialData *pCVar2;
  uint uVar3;
  RwTexture *pRVar4;
  long lVar5;
  float fVar6;
  
                    /* Unresolved local var: RpMatFXMaterialFlags effects@[???]
                       Unresolved local var: uint32 passMask@[???]
                       Unresolved local var: uint32 matPassMask@[???] */
  (pMaterial->surfaceProps).specular = 0.0;
  RVar1 = RpMatFXMaterialGetEffects(pMaterial);
                    /* Begin: inline void SetFxEnvTexture(RpMaterial * pMaterial, RwTexture *
                       fxTexture)
                       Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???]
                       Unresolved local var: RwTexture * pTexture@[???] */
  if ((RVar1 == rpMATFXEFFECTENVMAP) &&
     (pCVar2 = CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData
                         ((CustomEnvMapPipeMaterialData **)
                          ((long)&pMaterial->texture +
                          (long)CCustomCarEnvMapPipeline::ms_envMapPluginOffset)),
     pCVar2 != (CustomEnvMapPipeMaterialData *)0x0)) {
                    /* Begin: inline RwTexture * GetFXMatEnvTexture(RpMaterial * pMaterial)
                       Unresolved local var: RwTexture * envTexture@[???] */
    pRVar4 = *(RwTexture **)
              (*(long *)((long)&pMaterial->texture + (long)MatFXMaterialDataOffset) + 8);
    pCVar2->pEnvTexture = pRVar4;
    if (pRVar4 != (RwTexture *)0x0) {
      *(undefined2 *)&pRVar4->filterAddressing = 0x1102;
    }
  }
                    /* Begin: inline float GetFxEnvShininess(RpMaterial * pMaterial)
                       Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  lVar5 = *(long *)((long)&pMaterial->texture +
                   (long)CCustomCarEnvMapPipeline::ms_envMapPluginOffset);
  uVar3 = 0;
  if (lVar5 != 0) {
                    /* Begin: inline float GetfShininess(CustomEnvMapPipeMaterialData * this) */
    fVar6 = (float)NEON_ucvtf((uint)*(byte *)(lVar5 + 4));
    if (fVar6 * 0.003921569 == 0.0) {
      uVar3 = 0;
    }
    else {
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
      uVar3 = (uint)(*(long *)(lVar5 + 8) != 0);
    }
  }
                    /* Unresolved local var: uint32 passMask@[???] */
  (pMaterial->surfaceProps).specular =
       (RwReal)((uint)(pMaterial->surfaceProps).specular & 0xfffffff8 | uVar3);
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x48c7c0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48c7c0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48c7c0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48c7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48c7c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323860, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x48c7c4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48c7c4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48c7c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x48c7cc` | **CBRANCH** | `` | `(ram, 0x48c80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48c7d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x48c7dc` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48c7dc` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (register, 0x4040, 8)` | Integer addition |
| 13 | `0x48c7dc` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 14 | `0x48c7dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 15 | `0x48c7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323ff0, 8), (unique, 0x24100, 8)` | Direct function call |
| 16 | `0x48c7e0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48c7e0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48c7e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x48c7e4` | **CBRANCH** | `` | `(ram, 0x48c80c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x48c7f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x48c7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x48c7f4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48c7f4` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (register, 0x4040, 8)` | Integer addition |
| 24 | `0x48c7f4` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 25 | `0x48c7f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 26 | `0x48c7f8` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x48c7f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x48c7f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 29 | `0x48c7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 30 | `0x48c7fc` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48c7fc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48c7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x48c800` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x48c800` | **CBRANCH** | `` | `(ram, 0x48c80c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x48c808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x1102, 2)` | Store value to memory address |
| 36 | `0x48c808` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48c808` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48c808` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48c808` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 40 | `0x48c80c` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x48c80c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x48c814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x48c818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x48c818` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x48c818` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (register, 0x4040, 8)` | Integer addition |
| 46 | `0x48c818` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 47 | `0x48c818` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 48 | `0x48c81c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x48c81c` | **CBRANCH** | `` | `(ram, 0x48c850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x48c81c` | **COPY** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x48c820` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x48c820` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x48c820` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x48c820` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 55 | `0x48c82c` | **CALLOTHER** | `(unique, 0x10000105, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x48c82c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| 57 | `0x48c830` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 58 | `0x48c834` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 59 | `0x48c838` | **CBRANCH** | `` | `(ram, 0x48c84c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 60 | `0x48c83c` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 61 | `0x48c83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x48c83c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 63 | `0x48c840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x48c844` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x48c848` | **BRANCH** | `` | `(ram, 0x48c850, 1)` | Unconditional jump to target address |
| 66 | `0x48c84c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x48c850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x48c850` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000002d, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x48c850` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x48c850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x48c854` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x48c858` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000111, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 73 | `0x48c858` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 74 | `0x48c85c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Bitwise OR |
| 75 | `0x48c860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000115, 4)` | Store value to memory address |
| 76 | `0x48c860` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48c860` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48c860` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x48c860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000095, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x48c860` | **CAST** | `(unique, 0x10000115, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 81 | `0x48c86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 82 | `0x48c86c` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 83 | `0x48c86c` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 99 | 370 | 271 |
| RVar1 | (register, 0x4000, 4) | ? | — | 21 | 27 | 6 |
| pMaterial | (register, 0x4000, 8) | ? | — | 21 | 356 | 335 |
| uVar3 | (unique, 0x1000002d, 4) | ? | — | 340 | 343 | 3 |
| uVar3 | (register, 0x4040, 4) | ? | — | 139 | 343 | 204 |
| uVar3 | (register, 0x4040, 4) | ? | — | 341 | 343 | 2 |
| uVar3 | (register, 0x4040, 4) | ? | — | 342 | 343 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 48 | 350 | 302 |
| lVar5 | (register, 0x4040, 8) | ? | — | 82 | 118 | 36 |
| __unused__ | (register, 0x4008, 8) | ? | — | — | — | — |
| pRVar4 | (register, 0x4040, 8) | ? | — | 63 | 351 | 288 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |
| __unused__ | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |
| pCVar2 | CustomEnvMapPipeMaterialData * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 4) | 0x48c850 | INT_OR@0x48c85c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c7b0 | — |
| block_1 | BlockNode | B1 | 0x48c7d0 | — |
| block_2 | BlockNode | B2 | 0x48c7e8 | — |
| block_3 | BlockNode | B3 | 0x48c804 | — |
| block_4 | BlockNode | B4 | 0x48c80c | — |
| block_5 | BlockNode | B5 | 0x48c820 | — |
| block_6 | BlockNode | B6 | 0x48c84c | — |
| block_7 | BlockNode | B7 | 0x48c83c | — |
| block_8 | BlockNode | B8 | 0x48c850 | — |
| stmt_0 | StmtNode | store | 0x48c7c0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c7c0 | 1 |
| expr_3 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48c7c0 | 2 |
| expr_5 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x13, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c7c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c7c0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x48c7c4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x323860, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c7c4 | 6 |
| expr_13 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48c7c4 | 7 |
| expr_15 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48c7c8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x48c7cc | 9 |
| expr_19 | ExprNode | None (ram, 0x48c80c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c7d8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c7dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c7dc | 12 |
| expr_25 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48c7dc | 13 |
| expr_27 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000045, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c7dc | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_30 | StmtNode | call | 0x48c7e0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x323ff0, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48c7e0 | 16 |
| expr_33 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c7e0 | 17 |
| expr_35 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48c7e4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x48c7e4 | 19 |
| expr_39 | ExprNode | None (ram, 0x48c80c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x48c7f0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_42 | StmtNode | load | 0x48c7f4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48c7f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48c7f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48c7f4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000055, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48c7f4 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48c7f8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x48c7f8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48c7f8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_58 | StmtNode | store | 0x48c7fc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48c7fc | 30 |
| expr_61 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48c7fc | 31 |
| expr_63 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48c7fc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48c800 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x48c800 | 34 |
| expr_69 | ExprNode | None (ram, 0x48c80c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | store | 0x48c808 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x1102, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x48c808 | 36 |
| expr_73 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x47, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48c808 | 37 |
| expr_75 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48c808 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48c808 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48c80c | 40 |
| expr_81 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)... | — | — |
| stmt_82 | StmtNode | assignment | 0x48c80c | 41 |
| expr_83 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)... | — | — |
| stmt_84 | StmtNode | assignment | 0x48c814 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x48c818 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48c818 | 44 |
| expr_89 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48c818 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48c818 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000075, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48c818 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x48c81c | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x48c81c | 49 |
| expr_99 | ExprNode | None (ram, 0x48c850, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x48c81c | 50 |
| expr_101 | ExprNode | (unique, 0x1000002d, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48c820 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x48c820 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48c820 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x48c820 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_110 | StmtNode | call | 0x48c82c | 55 |
| expr_111 | ExprNode | (unique, 0x10000105, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48c82c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (unique, 0x10000105, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48c830 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b808081, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48c834 | 58 |
| expr_117 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x48c838 | 59 |
| expr_119 | ExprNode | None (ram, 0x48c84c, 1), (register, 0x101, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48c83c | 60 |
| expr_121 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x48c83c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48c83c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x48c840 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x48c844 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x48c848 | 65 |
| expr_131 | ExprNode | None (ram, 0x48c850, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x48c84c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | load | 0x48c850 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48c850 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x1000002d, 4), (register, 0x4040, 4), (regist... | — | — |
| stmt_138 | StmtNode | assignment | 0x48c850 | 69 |
| expr_139 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48c850 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48c854 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48c858 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000111, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48c858 | 73 |
| expr_147 | ExprNode | (unique, 0x10000111, 4) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48c85c | 74 |
| expr_149 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | store | 0x48c860 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000115, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48c860 | 76 |
| expr_153 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x8e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48c860 | 77 |
| expr_155 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x8e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48c860 | 78 |
| expr_157 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48c860 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000095, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48c860 | 80 |
| expr_161 | ExprNode | (unique, 0x10000115, 4) (unique, 0x5a100, 4) | — | — |
| stmt_162 | StmtNode | return | 0x48c86c | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x48c86c | 82 |
| expr_165 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48c86c | 83 |
| expr_167 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c7c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x48c7c0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x13, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x13, 4) | inferred |
| 2 | 0x48c7c0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x13, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x13, 4) | inferred |
| 3 | 0x48c7c0 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x48c7c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0x4, 8) | inferred |
| 5 | 0x48c7c4 | (register, 0x4000, 4) = (ram, 0x323860, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x323860, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x48c7c4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x15, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x15, 4) | inferred |
| 7 | 0x48c7c4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x15, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x15, 4) | inferred |
| 8 | 0x48c7c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 9 | 0x48c7cc | if ((register, 0x108, 1)) goto (ram, 0x48c80c, 1) |  | (ram, 0x48c80c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x48c7d8 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 11 | 0x48c7dc | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48c7dc | (unique, 0x100000c5, 8) = (unique, 0x100000bd, 8) + (register, 0x4040, 8) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (register, 0x4040, 8) | exact |
| 13 | 0x48c7dc | (unique, 0x100000bd, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000045, 8) | inferred |
| 14 | 0x48c7dc | (unique, 0x24100, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c5, 8) | inferred |
| 15 | 0x48c7e0 | (register, 0x4000, 8) = (ram, 0x323ff0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x323ff0, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x48c7e0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x30, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x30, 4) | inferred |
| 17 | 0x48c7e0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x30, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x30, 4) | inferred |
| 18 | 0x48c7e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x48c7e4 | if ((unique, 0x31600, 1)) goto (ram, 0x48c80c, 1) |  | (ram, 0x48c80c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x48c7f0 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 21 | 0x48c7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x48c7f4 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x48c7f4 | (unique, 0x100000d5, 8) = (unique, 0x100000cd, 8) + (register, 0x4040, 8) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (register, 0x4040, 8) | exact |
| 24 | 0x48c7f4 | (unique, 0x100000cd, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000055, 8) | inferred |
| 25 | 0x48c7f4 | (unique, 0xe300, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d5, 8) | inferred |
| 26 | 0x48c7f8 | (unique, 0x100000dd, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 27 | 0x48c7f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x48c7f8 | (unique, 0xc200, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8) | inferred |
| 29 | 0x48c7fc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 30 | 0x48c7fc | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x41, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x41, 4) | inferred |
| 31 | 0x48c7fc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x41, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x41, 4) | inferred |
| 32 | 0x48c7fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x48c800 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x48c800 | if ((unique, 0x31600, 1)) goto (ram, 0x48c80c, 1) |  | (ram, 0x48c80c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x48c808 | *((unique, 0x100000e5, 8)) = (const, 0x1102, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x1102, 2) | exact |
| 36 | 0x48c808 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x47, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x47, 4) | inferred |
| 37 | 0x48c808 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x47, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x47, 4) | inferred |
| 38 | 0x48c808 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 39 | 0x48c808 | (unique, 0x100000e5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000e5, 8) | (unique, 0xbe00, 8) | inferred |
| 40 | 0x48c80c | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0... | inferred |
| 41 | 0x48c80c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0... | inferred |
| 42 | 0x48c814 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 43 | 0x48c818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x48c818 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x48c818 | (unique, 0x100000f5, 8) = (unique, 0x100000ed, 8) + (register, 0x4040, 8) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (register, 0x4040, 8) | exact |
| 46 | 0x48c818 | (unique, 0x100000ed, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000075, 8) | inferred |
| 47 | 0x48c818 | (unique, 0xe300, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f5, 8) | inferred |
| 48 | 0x48c81c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x48c81c | if ((unique, 0x31600, 1)) goto (ram, 0x48c850, 1) |  | (ram, 0x48c850, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x48c81c | (unique, 0x1000002d, 4) = copy((const, 0x0, 4)) | (unique, 0x1000002d, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x48c820 | (unique, 0x100000fd, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 52 | 0x48c820 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x48c820 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 54 | 0x48c820 | (unique, 0xbc00, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fd, 8) | inferred |
| 55 | 0x48c82c | (unique, 0x10000105, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000105, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x48c82c | (register, 0x5000, 4) = cast((unique, 0x10000105, 4)) | (register, 0x5000, 4) | (unique, 0x10000105, 4) | inferred |
| 57 | 0x48c830 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 58 | 0x48c834 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x48c838 | if ((register, 0x101, 1)) goto (ram, 0x48c84c, 1) |  | (ram, 0x48c84c, 1), (register, 0x101, 1) | inferred |
| 60 | 0x48c83c | (unique, 0x10000109, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 61 | 0x48c83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x48c83c | (unique, 0xc200, 8) = cast((unique, 0x10000109, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8) | inferred |
| 63 | 0x48c840 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x48c844 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 65 | 0x48c848 | branch((ram, 0x48c850, 1)) |  | (ram, 0x48c850, 1) | inferred |
| 66 | 0x48c84c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x48c850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x48c850 | (register, 0x4040, 4) = phi((unique, 0x1000002d, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000002d, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 69 | 0x48c850 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x48c850 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 71 | 0x48c854 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x48c858 | (unique, 0x24300, 4) = int_and((unique, 0x10000111, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x10000111, 4), (const, 0xfffffff8, 4) | inferred |
| 73 | 0x48c858 | (unique, 0x10000111, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000111, 4) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x48c85c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4040, 4) | inferred |
| 75 | 0x48c860 | *((unique, 0xc000, 8)) = (unique, 0x10000115, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000115, 4) | exact |
| 76 | 0x48c860 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x8e, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x8e, 4) | inferred |
| 77 | 0x48c860 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x8e, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x8e, 4) | inferred |
| 78 | 0x48c860 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x48c860 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000095, 8), (const, 0x4, 8) | inferred |
| 80 | 0x48c860 | (unique, 0x10000115, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x10000115, 4) | (unique, 0x5a100, 4) | inferred |
| 81 | 0x48c86c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x48c86c | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 83 | 0x48c86c | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48c7b0\n0x48c7cc"]
    BB1["Block 1\n0x48c7d0\n0x48c7e4"]
    BB2["Block 2\n0x48c7e8\n0x48c800"]
    BB3["Block 3\n0x48c804\n0x48c808"]
    BB4["Block 4\n0x48c80c\n0x48c81c"]
    BB5["Block 5\n0x48c820\n0x48c838"]
    BB6["Block 6\n0x48c84c\n0x48c84c"]
    BB7["Block 7\n0x48c83c\n0x48c848"]
    BB8["Block 8\n0x48c850\n0x48c86c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c7b0 | 0x48c7cc | 0 | 2 |
| 1 | 0x48c7d0 | 0x48c7e4 | 1 | 2 |
| 2 | 0x48c7e8 | 0x48c800 | 1 | 2 |
| 3 | 0x48c804 | 0x48c808 | 1 | 1 |
| 4 | 0x48c80c | 0x48c81c | 4 | 2 |
| 5 | 0x48c820 | 0x48c838 | 1 | 2 |
| 6 | 0x48c84c | 0x48c84c | 1 | 1 |
| 7 | 0x48c83c | 0x48c848 | 1 | 1 |
| 8 | 0x48c850 | 0x48c86c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48c7b0\n0x48c7cf"]
    BB1["Block 1\n0x48c7d0\n0x48c7e7"]
    BB2["Block 2\n0x48c7e8\n0x48c803"]
    BB3["Block 3\n0x48c804\n0x48c80b"]
    BB4["Block 4\n0x48c80c\n0x48c81f"]
    BB5["Block 5\n0x48c820\n0x48c83b"]
    BB6["Block 6\n0x48c83c\n0x48c84b"]
    BB7["Block 7\n0x48c84c\n0x48c84f"]
    BB8["Block 8\n0x48c850\n0x48c86f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c7b0 | 0x48c7cf | 8 |
| 1 | 0x48c7d0 | 0x48c7e7 | 6 |
| 2 | 0x48c7e8 | 0x48c803 | 7 |
| 3 | 0x48c804 | 0x48c80b | 2 |
| 4 | 0x48c80c | 0x48c81f | 5 |
| 5 | 0x48c820 | 0x48c83b | 7 |
| 6 | 0x48c83c | 0x48c84b | 4 |
| 7 | 0x48c84c | 0x48c84f | 1 |
| 8 | 0x48c850 | 0x48c86f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMaterial | RpMaterial * |
| parameter | __unused__ | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323860, 8) |
| call_arg | callee: (ram, 0x323ff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomPipeMaterialSetup["CustomPipeMaterialSetup"]
    RpMatFXMaterialGetEffects_callee["RpMatFXMaterialGetEffects"]
    CustomPipeMaterialSetup -->|"call"| RpMatFXMaterialGetEffects_callee
    DuplicateCustomEnvMapPipeMaterialData_callee["DuplicateCustomEnvMapPipeMaterialData"]
    CustomPipeMaterialSetup -->|"call"| DuplicateCustomEnvMapPipeMaterialData_callee
    None_callee[""]
    CustomPipeMaterialSetup -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialGetEffects` | `—` | `0x323860` | `0x48c7c4` | No | Yes | RpMatFXMaterialGetEffects |
| `DuplicateCustomEnvMapPipeMaterialData` | `CCustomCarEnvMapPipeline` | `0x323ff0` | `0x48c7e0` | No | Yes | DuplicateCustomEnvMapPipeMaterialData |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48c82c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a578` | — | — | DATA | No | Yes |
| `0x870548` | — | — | INDIRECTION | No | Yes |
| `0x8aec40` | — | — | DATA | No | Yes |
| `0x48c954` | CCustomBuildingPipeline::CustomPipeAtomicSetup | CCustomBuildingPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingPipeline::CustomPipeMaterialSetup | CCustomBuildingPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingPipeline`

```mermaid
classDiagram
    class CCustomBuildingPipeline {
        undefined ?
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
        CCustomBuildingPipeline()
        ~CCustomBuildingPipeline()
    }
    note "No inheritance relations found"
```

