# Function: `CustomPipeMaterialSetup`

> **Qualified Name:** `CCustomCarEnvMapPipeline::CustomPipeMaterialSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ccac` |
| **Signature** | `RpMaterial * CustomPipeMaterialSetup(RpMaterial * pMaterial, void * __unused__)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x48ccac` .. `0x48cd8b` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:43
DWARF DIE: 45ad51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ccac
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RpMaterial * CustomPipeMaterialSetup(RpMaterial * pMaterial, void * __unused__)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialGetEffects @ 0x323860 | (global)
 * CALLEE: SetFxEnvTexture @ 0x48cd8c | CCustomCarEnvMapPipeline
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 * TYPE: void * | void
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* CustomCarEnvMapPipeline.cpp:43
   DWARF DIE: 45ad51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial *
CCustomCarEnvMapPipeline::CustomPipeMaterialSetup(RpMaterial *pMaterial,void *__unused__)

{
  RpMatFXMaterialFlags RVar1;
  uint uVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  
                    /* Unresolved local var: RpMatFXMaterialFlags effects@[???]
                       Unresolved local var: uint32 passMask@[???]
                       Unresolved local var: uint32 matPassMask@[???] */
  (pMaterial->surfaceProps).specular = 0.0;
  RVar1 = RpMatFXMaterialGetEffects(pMaterial);
  if (RVar1 == rpMATFXEFFECTENVMAP) {
    SetFxEnvTexture(pMaterial,(RwTexture *)0x0);
  }
                    /* Begin: inline float GetFxEnvShininess(RpMaterial * pMaterial)
                       Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  lVar3 = *(long *)((long)&pMaterial->texture + (long)ms_envMapPluginOffset);
  uVar2 = 0;
  if (lVar3 != 0) {
                    /* Begin: inline float GetfShininess(CustomEnvMapPipeMaterialData * this) */
    fVar5 = (float)NEON_ucvtf((uint)*(byte *)(lVar3 + 4));
    if (fVar5 * 0.003921569 == 0.0) {
      uVar2 = 0;
    }
    else {
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
      lVar3 = *(long *)(lVar3 + 8);
      if (lVar3 == -0x3333333333333334) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: RwTexture * pEnvMapTex@[???]
                       Begin: inline RwBool IsTextureUsingEnvMap2FX(RwTexture * pTexture) */
        if ((lVar3 != 0) && (uVar2 = 1, *(char *)(lVar3 + 0x20) == 'x')) {
          uVar2 = 2;
        }
      }
    }
  }
                    /* Begin: inline float GetFxSpecSpecularity(RpMaterial * pMaterial)
                       Unresolved local var: CustomSpecMapPipeMaterialData * pData@[???] */
  pfVar4 = *(float **)((long)&pMaterial->texture + (long)ms_specularMapPluginOffset);
                    /* Unresolved local var: CustomSpecMapPipeMaterialData * pData@[???] */
  if (((pfVar4 != (float *)0x0) && (*pfVar4 != 0.0)) && (*(long *)(pfVar4 + 2) != 0)) {
    uVar2 = uVar2 | 4;
  }
                    /* Unresolved local var: uint32 passMask@[???] */
  (pMaterial->surfaceProps).specular =
       (RwReal)((uint)(pMaterial->surfaceProps).specular & 0xfffffff8 | uVar2);
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ccbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x48ccbc` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48ccbc` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48ccbc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48ccbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48ccc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323860, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x48ccc0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48ccc0` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48ccc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x48ccc8` | **CBRANCH** | `` | `(ram, 0x48ccd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48ccd4` | **CALL** | `` | `(ram, 0x48cd8c, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 11 | `0x48ccd4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48ccd4` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48ccd8` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x48ccd8` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x48cce0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x48cce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x48cce4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48cce4` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (register, 0x4040, 8)` | Integer addition |
| 19 | `0x48cce4` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 20 | `0x48cce4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 21 | `0x48cce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x48cce8` | **CBRANCH** | `` | `(ram, 0x48cd3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x48cce8` | **COPY** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x48ccec` | **INT_ADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x48ccec` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x48ccec` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x48ccec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 28 | `0x48ccf8` | **CALLOTHER** | `(unique, 0x100000e8, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x48ccf8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| 30 | `0x48ccfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 31 | `0x48cd00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 32 | `0x48cd04` | **CBRANCH** | `` | `(ram, 0x48cd30, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 33 | `0x48cd08` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x48cd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x48cd08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 36 | `0x48cd10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xcccccccccccccccc, 8)` | Integer equality comparison (==) |
| 37 | `0x48cd14` | **CBRANCH** | `` | `(ram, 0x48cd38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x48cd18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x48cd18` | **CBRANCH** | `` | `(ram, 0x48cd3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x48cd18` | **COPY** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x48cd1c` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 42 | `0x48cd1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x48cd1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 44 | `0x48cd20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| 45 | `0x48cd28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x48cd28` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 47 | `0x48cd28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 48 | `0x48cd30` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x48cd34` | **BRANCH** | `` | `(ram, 0x48cd3c, 1)` | Unconditional jump to target address |
| 50 | `0x48cd38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 51 | `0x48cd3c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000048, 4), (register, 0x4040, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x48cd44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x95ebc8, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x48cd48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x48cd48` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x48cd48` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (register, 0x4048, 8)` | Integer addition |
| 56 | `0x48cd48` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 57 | `0x48cd48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 58 | `0x48cd4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x48cd4c` | **CBRANCH** | `` | `(ram, 0x48cd6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x48cd4c` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 61 | `0x48cd50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 62 | `0x48cd54` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 63 | `0x48cd58` | **CBRANCH** | `` | `(ram, 0x48cd6c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 64 | `0x48cd58` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 65 | `0x48cd5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 66 | `0x48cd5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x48cd5c` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 68 | `0x48cd60` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Bitwise OR |
| 69 | `0x48cd64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x48cd68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x48cd68` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 72 | `0x48cd68` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 73 | `0x48cd6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x48cd6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique, 0x100000c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x48cd6c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x48cd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x48cd70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 78 | `0x48cd74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000114, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 79 | `0x48cd74` | **CAST** | `(unique, 0x10000114, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 80 | `0x48cd78` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Bitwise OR |
| 81 | `0x48cd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000118, 4)` | Store value to memory address |
| 82 | `0x48cd7c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48cd7c` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48cd7c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x48cd7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x48cd7c` | **CAST** | `(unique, 0x10000118, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 87 | `0x48cd88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x48cd88` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 89 | `0x48cd88` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 21 | 27 | 6 |
| __unused__ | (register, 0x4008, 8) | ? | — | — | — | — |
| pMaterial | (register, 0x4000, 8) | ? | — | 21 | 439 | 418 |
| fVar5 | (register, 0x5000, 4) | ? | — | 65 | 451 | 386 |
| pfVar4 | (register, 0x4048, 8) | ? | — | 130 | 436 | 306 |
| lVar3 | (register, 0x4040, 8) | ? | — | 48 | 84 | 36 |
| lVar3 | (register, 0x4040, 8) | ? | — | 85 | 100 | 15 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 117 | 425 | 308 |
| uVar2 | (unique, 0x10000040, 4) | ? | — | 425 | 429 | 4 |
| uVar2 | (unique, 0x10000048, 4) | ? | — | 425 | 428 | 3 |
| uVar2 | (unique, 0x100000c0, 4) | ? | — | 391 | 444 | 53 |
| uVar2 | (unique, 0x100000c4, 4) | ? | — | 391 | 445 | 54 |
| uVar2 | (unique, 0x100000c8, 4) | ? | — | 391 | 446 | 55 |
| uVar2 | (unique, 0x100000cc, 4) | ? | — | 391 | 447 | 56 |
| uVar2 | (register, 0x4040, 4) | ? | — | 177 | 391 | 214 |
| uVar2 | (register, 0x4040, 4) | ? | — | 155 | 446 | 291 |
| uVar2 | (register, 0x4040, 4) | ? | — | 425 | 427 | 2 |
| uVar2 | (register, 0x4040, 4) | ? | — | 425 | 426 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 295 | 425 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __unused__ | void * | 1 |
| pMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x48cd6c | INT_OR@0x48cd78 |
| uVar2 | (register, 0x4040, 4) | 0x48cd3c | COPY@0x48cd4c, COPY@0x48cd58, INT_OR@0x48cd60, COPY@0x48cd68 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 51

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ccac | — |
| block_1 | BlockNode | B1 | 0x48cccc | — |
| block_2 | BlockNode | B2 | 0x48ccd8 | — |
| block_3 | BlockNode | B3 | 0x48ccec | — |
| block_4 | BlockNode | B4 | 0x48cd30 | — |
| block_5 | BlockNode | B5 | 0x48cd08 | — |
| block_6 | BlockNode | B6 | 0x48cd38 | — |
| block_7 | BlockNode | B7 | 0x48cd18 | — |
| block_8 | BlockNode | B8 | 0x48cd1c | — |
| block_9 | BlockNode | B9 | 0x48cd28 | — |
| block_10 | BlockNode | B10 | 0x48cd3c | — |
| block_11 | BlockNode | B11 | 0x48cd50 | — |
| block_12 | BlockNode | B12 | 0x48cd5c | — |
| block_13 | BlockNode | B13 | 0x48cd68 | — |
| block_14 | BlockNode | B14 | 0x48cd6c | — |
| stmt_0 | StmtNode | store | 0x48ccbc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ccbc | 1 |
| expr_3 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ccbc | 2 |
| expr_5 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x13, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ccbc | 3 |
| expr_7 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ccbc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x48ccc0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x323860, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ccc0 | 6 |
| expr_13 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ccc0 | 7 |
| expr_15 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ccc4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x48ccc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x48ccd8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x48ccd4 | 10 |
| expr_21 | ExprNode | None (ram, 0x48cd8c, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ccd4 | 11 |
| expr_23 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ccd4 | 12 |
| expr_25 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ccd8 | 13 |
| expr_27 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ccd8 | 14 |
| expr_29 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48cce0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x48cce4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48cce4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48cce4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48cce4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000060, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48cce4 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48cce8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x48cce8 | 22 |
| expr_45 | ExprNode | None (ram, 0x48cd3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x48cce8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000040, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48ccec | 24 |
| expr_49 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x48ccec | 25 |
| expr_51 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48ccec | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x48ccec | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x48ccf8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e8, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48ccf8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48ccfc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b808081, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48cd00 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x48cd04 | 32 |
| expr_65 | ExprNode | None (ram, 0x48cd30, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x48cd08 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x48cd08 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48cd08 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48cd10 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xcccccccccccccccc, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x48cd14 | 37 |
| expr_75 | ExprNode | None (ram, 0x48cd38, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x48cd18 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x48cd18 | 39 |
| expr_79 | ExprNode | None (ram, 0x48cd3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x48cd18 | 40 |
| expr_81 | ExprNode | (unique, 0x10000048, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48cd1c | 41 |
| expr_83 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | load | 0x48cd1c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48cd1c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48cd20 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x78, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x48cd28 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48cd28 | 46 |
| expr_93 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48cd28 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48cd30 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x48cd34 | 49 |
| expr_99 | ExprNode | None (ram, 0x48cd3c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x48cd38 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48cd3c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (unique, 0x10000040, 4), (unique, 0x10000048, 4), (regi... | — | — |
| stmt_104 | StmtNode | assignment | 0x48cd44 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (ram, 0x95ebc8, 4) | — | — |
| stmt_106 | StmtNode | load | 0x48cd48 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48cd48 | 54 |
| expr_109 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48cd48 | 55 |
| expr_111 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48cd48 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000070, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48cd48 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000104, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48cd4c | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x48cd4c | 59 |
| expr_119 | ExprNode | None (ram, 0x48cd6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48cd4c | 60 |
| expr_121 | ExprNode | (unique, 0x100000c0, 4) (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | load | 0x48cd50 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48cd54 | 62 |
| expr_125 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x48cd58 | 63 |
| expr_127 | ExprNode | None (ram, 0x48cd6c, 1), (register, 0x101, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x48cd58 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c4, 4) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | load | 0x48cd5c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x48cd5c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x48cd5c | 67 |
| expr_135 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48cd60 | 68 |
| expr_137 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48cd64 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x48cd68 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x48cd68 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c8, 4) (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48cd68 | 72 |
| expr_145 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x59b00, 4) | — | — |
| stmt_146 | StmtNode | load | 0x48cd6c | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48cd6c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (uniq... | — | — |
| stmt_150 | StmtNode | assignment | 0x48cd6c | 75 |
| expr_151 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48cd6c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48cd70 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x48cd74 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000114, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48cd74 | 79 |
| expr_159 | ExprNode | (unique, 0x10000114, 4) (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48cd78 | 80 |
| expr_161 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | store | 0x48cd7c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000118, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48cd7c | 82 |
| expr_165 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xb4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48cd7c | 83 |
| expr_167 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0xb4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48cd7c | 84 |
| expr_169 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x48cd7c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48cd7c | 86 |
| expr_173 | ExprNode | (unique, 0x10000118, 4) (unique, 0x5a100, 4) | — | — |
| stmt_174 | StmtNode | return | 0x48cd88 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x48cd88 | 88 |
| expr_177 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48cd88 | 89 |
| expr_179 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ccbc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x48ccbc | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x13, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x13, 4) | inferred |
| 2 | 0x48ccbc | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x13, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x13, 4) | inferred |
| 3 | 0x48ccbc | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x48ccbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 5 | 0x48ccc0 | (register, 0x4000, 4) = (ram, 0x323860, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x323860, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x48ccc0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x15, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x15, 4) | inferred |
| 7 | 0x48ccc0 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x15, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x15, 4) | inferred |
| 8 | 0x48ccc4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 9 | 0x48ccc8 | if ((register, 0x108, 1)) goto (ram, 0x48ccd8, 1) |  | (ram, 0x48ccd8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x48ccd4 | (ram, 0x48cd8c, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x48cd8c, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48ccd4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x25, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x25, 4) | inferred |
| 12 | 0x48ccd4 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x25, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x25, 4) | inferred |
| 13 | 0x48ccd8 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 14 | 0x48ccd8 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 15 | 0x48cce0 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 16 | 0x48cce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x48cce4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x48cce4 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (register, 0x4040, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (register, 0x4040, 8) | exact |
| 19 | 0x48cce4 | (unique, 0x100000d0, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000060, 8) | inferred |
| 20 | 0x48cce4 | (unique, 0xe300, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8) | inferred |
| 21 | 0x48cce8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x48cce8 | if ((unique, 0x31600, 1)) goto (ram, 0x48cd3c, 1) |  | (ram, 0x48cd3c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x48cce8 | (unique, 0x10000040, 4) = copy((const, 0x0, 4)) | (unique, 0x10000040, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x48ccec | (unique, 0x100000e0, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 25 | 0x48ccec | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x48ccec | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 27 | 0x48ccec | (unique, 0xbc00, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e0, 8) | inferred |
| 28 | 0x48ccf8 | (unique, 0x100000e8, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100000e8, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x48ccf8 | (register, 0x5000, 4) = cast((unique, 0x100000e8, 4)) | (register, 0x5000, 4) | (unique, 0x100000e8, 4) | inferred |
| 30 | 0x48ccfc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 31 | 0x48cd00 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x48cd04 | if ((register, 0x101, 1)) goto (ram, 0x48cd30, 1) |  | (ram, 0x48cd30, 1), (register, 0x101, 1) | inferred |
| 33 | 0x48cd08 | (unique, 0x100000ec, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 34 | 0x48cd08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x48cd08 | (unique, 0xc200, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8) | inferred |
| 36 | 0x48cd10 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xcccccccccccccccc, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xcccccccccccccccc, 8) | inferred |
| 37 | 0x48cd14 | if ((register, 0x108, 1)) goto (ram, 0x48cd38, 1) |  | (ram, 0x48cd38, 1), (register, 0x108, 1) | inferred |
| 38 | 0x48cd18 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x48cd18 | if ((unique, 0x31600, 1)) goto (ram, 0x48cd3c, 1) |  | (ram, 0x48cd3c, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x48cd18 | (unique, 0x10000048, 4) = copy((const, 0x0, 4)) | (unique, 0x10000048, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x48cd1c | (unique, 0x100000f4, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000f4, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 42 | 0x48cd1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x48cd1c | (unique, 0xbc00, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f4, 8) | inferred |
| 44 | 0x48cd20 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x78, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x78, 1) | inferred |
| 45 | 0x48cd28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x48cd28 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 47 | 0x48cd28 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 48 | 0x48cd30 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x48cd34 | branch((ram, 0x48cd3c, 1)) |  | (ram, 0x48cd3c, 1) | inferred |
| 50 | 0x48cd38 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 51 | 0x48cd3c | (register, 0x4040, 4) = phi((unique, 0x10000040, 4), (unique, 0x10000048, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (unique, 0x10000040, 4), (unique, 0x10000048, 4), (register, 0x4040... | inferred |
| 52 | 0x48cd44 | (register, 0x4048, 8) = int_sext((ram, 0x95ebc8, 4)) | (register, 0x4048, 8) | (ram, 0x95ebc8, 4) | inferred |
| 53 | 0x48cd48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x48cd48 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x48cd48 | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (register, 0x4048, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (register, 0x4048, 8) | exact |
| 56 | 0x48cd48 | (unique, 0x100000fc, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000070, 8) | inferred |
| 57 | 0x48cd48 | (unique, 0xe300, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xe300, 8) | (unique, 0x10000104, 8) | inferred |
| 58 | 0x48cd4c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x48cd4c | if ((unique, 0x31600, 1)) goto (ram, 0x48cd6c, 1) |  | (ram, 0x48cd6c, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x48cd4c | (unique, 0x100000c0, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000c0, 4) | (register, 0x4040, 4) | inferred |
| 61 | 0x48cd50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 62 | 0x48cd54 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x48cd58 | if ((register, 0x101, 1)) goto (ram, 0x48cd6c, 1) |  | (ram, 0x48cd6c, 1), (register, 0x101, 1) | inferred |
| 64 | 0x48cd58 | (unique, 0x100000c4, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000c4, 4) | (register, 0x4040, 4) | inferred |
| 65 | 0x48cd5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 66 | 0x48cd5c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 67 | 0x48cd5c | (unique, 0x1000010c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc200, 8) | inferred |
| 68 | 0x48cd60 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 69 | 0x48cd64 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x48cd68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x48cd68 | (unique, 0x100000c8, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000c8, 4) | (register, 0x4040, 4) | inferred |
| 72 | 0x48cd68 | (unique, 0x100000cc, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x100000cc, 4) | (unique, 0x59b00, 4) | inferred |
| 73 | 0x48cd6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x48cd6c | (register, 0x4040, 4) = phi((unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (unique, 0x100000cc, 4)) | (register, 0x4040, 4) | (unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique, 0x100000... | inferred |
| 75 | 0x48cd6c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x48cd6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 77 | 0x48cd70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x48cd74 | (unique, 0x24300, 4) = int_and((unique, 0x10000114, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x10000114, 4), (const, 0xfffffff8, 4) | inferred |
| 79 | 0x48cd74 | (unique, 0x10000114, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000114, 4) | (unique, 0x48f00, 4) | inferred |
| 80 | 0x48cd78 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4040, 4) | inferred |
| 81 | 0x48cd7c | *((unique, 0xc000, 8)) = (unique, 0x10000118, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000118, 4) | exact |
| 82 | 0x48cd7c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xb4, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xb4, 4) | inferred |
| 83 | 0x48cd7c | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0xb4, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0xb4, 4) | inferred |
| 84 | 0x48cd7c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x48cd7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | inferred |
| 86 | 0x48cd7c | (unique, 0x10000118, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x10000118, 4) | (unique, 0x5a100, 4) | inferred |
| 87 | 0x48cd88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x48cd88 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 89 | 0x48cd88 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x48ccac\n0x48ccc8"]
    BB1["Block 1\n0x48cccc\n0x48ccd4"]
    BB2["Block 2\n0x48ccd8\n0x48cce8"]
    BB3["Block 3\n0x48ccec\n0x48cd04"]
    BB4["Block 4\n0x48cd30\n0x48cd34"]
    BB5["Block 5\n0x48cd08\n0x48cd14"]
    BB6["Block 6\n0x48cd38\n0x48cd38"]
    BB7["Block 7\n0x48cd18\n0x48cd18"]
    BB8["Block 8\n0x48cd1c\n0x48cd28"]
    BB9["Block 9\n0x48cd28\n0x48cd28"]
    BB10["Block 10\n0x48cd3c\n0x48cd4c"]
    BB11["Block 11\n0x48cd50\n0x48cd58"]
    BB12["Block 12\n0x48cd5c\n0x48cd68"]
    BB13["Block 13\n0x48cd68\n0x48cd68"]
    BB14["Block 14\n0x48cd6c\n0x48cd88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ccac | 0x48ccc8 | 0 | 2 |
| 1 | 0x48cccc | 0x48ccd4 | 1 | 1 |
| 2 | 0x48ccd8 | 0x48cce8 | 2 | 2 |
| 3 | 0x48ccec | 0x48cd04 | 1 | 2 |
| 4 | 0x48cd30 | 0x48cd34 | 1 | 1 |
| 5 | 0x48cd08 | 0x48cd14 | 1 | 2 |
| 6 | 0x48cd38 | 0x48cd38 | 1 | 1 |
| 7 | 0x48cd18 | 0x48cd18 | 1 | 2 |
| 8 | 0x48cd1c | 0x48cd28 | 1 | 2 |
| 9 | 0x48cd28 | 0x48cd28 | 1 | 1 |
| 10 | 0x48cd3c | 0x48cd4c | 6 | 2 |
| 11 | 0x48cd50 | 0x48cd58 | 1 | 2 |
| 12 | 0x48cd5c | 0x48cd68 | 1 | 2 |
| 13 | 0x48cd68 | 0x48cd68 | 1 | 1 |
| 14 | 0x48cd6c | 0x48cd88 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x48ccac\n0x48cccb"]
    BB1["Block 1\n0x48cccc\n0x48ccd7"]
    BB2["Block 2\n0x48ccd8\n0x48cceb"]
    BB3["Block 3\n0x48ccec\n0x48cd07"]
    BB4["Block 4\n0x48cd08\n0x48cd17"]
    BB5["Block 5\n0x48cd18\n0x48cd1b"]
    BB6["Block 6\n0x48cd1c\n0x48cd2f"]
    BB7["Block 7\n0x48cd30\n0x48cd37"]
    BB8["Block 8\n0x48cd38\n0x48cd3b"]
    BB9["Block 9\n0x48cd3c\n0x48cd4f"]
    BB10["Block 10\n0x48cd50\n0x48cd5b"]
    BB11["Block 11\n0x48cd5c\n0x48cd6b"]
    BB12["Block 12\n0x48cd6c\n0x48cd8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ccac | 0x48cccb | 8 |
| 1 | 0x48cccc | 0x48ccd7 | 3 |
| 2 | 0x48ccd8 | 0x48cceb | 5 |
| 3 | 0x48ccec | 0x48cd07 | 7 |
| 4 | 0x48cd08 | 0x48cd17 | 4 |
| 5 | 0x48cd18 | 0x48cd1b | 1 |
| 6 | 0x48cd1c | 0x48cd2f | 5 |
| 7 | 0x48cd30 | 0x48cd37 | 2 |
| 8 | 0x48cd38 | 0x48cd3b | 1 |
| 9 | 0x48cd3c | 0x48cd4f | 5 |
| 10 | 0x48cd50 | 0x48cd5b | 3 |
| 11 | 0x48cd5c | 0x48cd6b | 4 |
| 12 | 0x48cd6c | 0x48cd8b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __unused__ | void * |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323860, 8) |
| call_arg | callee: (ram, 0x48cd8c, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomPipeMaterialSetup["CustomPipeMaterialSetup"]
    RpMatFXMaterialGetEffects_callee["RpMatFXMaterialGetEffects"]
    CustomPipeMaterialSetup -->|"call"| RpMatFXMaterialGetEffects_callee
    SetFxEnvTexture_callee["SetFxEnvTexture"]
    CustomPipeMaterialSetup -->|"call"| SetFxEnvTexture_callee
    None_callee[""]
    CustomPipeMaterialSetup -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialGetEffects` | `—` | `0x323860` | `0x48ccc0` | No | Yes | RpMatFXMaterialGetEffects |
| `SetFxEnvTexture` | `CCustomCarEnvMapPipeline` | `0x48cd8c` | `0x48ccd4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48ccf8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950bc8` | — | — | DATA | No | Yes |
| `0x8705c0` | — | — | INDIRECTION | No | Yes |
| `0x8aedf0` | — | — | DATA | No | Yes |
| `0x48cf94` | CCustomCarEnvMapPipeline::CustomPipeAtomicSetup | CCustomCarEnvMapPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomCarEnvMapPipeline::CustomPipeMaterialSetup | CCustomCarEnvMapPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

