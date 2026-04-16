# Function: `AddTyreBurst`

> **Qualified Name:** `Fx_c::AddTyreBurst`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53486c` |
| **Signature** | `void AddTyreBurst(Fx_c * this, CVector * pos, CVector * dir)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x53486c` .. `0x5349f7` |

## Function Metadata

**Comment:**

fx.cpp:623
DWARF DIE: 767d74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddTyreBurst(Fx_c * this, CVector * pos, CVector * dir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53486c
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddTyreBurst(Fx_c * this, CVector * pos, CVector * dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: undefined4 | undefined4
 * TYPE: Fx_c * | Fx_c
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:623
   DWARF DIE: 767d74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddTyreBurst(Fx_c * this, CVector * pos, CVector * dir) */

void __thiscall Fx_c::AddTyreBurst(Fx_c *this,CVector *pos,CVector *dir)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  FxPrtMult_c FStack_70;
  
                    /* Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar3 = (pos->super_RwV3d).y;
  uVar4 = (pos->super_RwV3d).z;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar5 = (pCVar1->m_translate).super_RwV3d.y;
  uVar6 = (pCVar1->m_translate).super_RwV3d.z;
  fVar2 = (pCVar1->m_translate).super_RwV3d.x - (pos->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((float)uVar5 - (float)uVar3) * ((float)uVar5 - (float)uVar3) + fVar2 * fVar2 +
      ((float)uVar6 - (float)uVar4) * ((float)uVar6 - (float)uVar4) <= 625.0) {
    FxPrtMult_c::FxPrtMult_c(&FStack_70,1.0,1.0,1.0,0.4,0.12,0.0,0.1);
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 j@[???] */
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmoke2,&pos->super_RwV3d,&dir->super_RwV3d,0.0,&FStack_70,-1.0,1.2,0.6,
               '\0');
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmoke2,&pos->super_RwV3d,&dir->super_RwV3d,0.05,&FStack_70,-1.0,1.2,0.6,
               '\0');
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmoke2,&pos->super_RwV3d,&dir->super_RwV3d,0.1,&FStack_70,-1.0,1.2,0.6,
               '\0');
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmoke2,&pos->super_RwV3d,&dir->super_RwV3d,0.15,&FStack_70,-1.0,1.2,0.6,
               '\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53486c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53486c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53486c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53486c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53486c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x534894` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 6 | `0x534894` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x534894` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x534898` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x534898` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x534898` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x534898` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x534898` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 13 | `0x534898` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 14 | `0x5348a0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5348a0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5348a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5348a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5348ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5348b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5348b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000168, 8), (unique, 0x10000170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5348b0` | **COPY** | `(unique, 0x10000168, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x5348b0` | **COPY** | `(unique, 0x10000170, 8)` | `(unique, 0x10000178, 8)` | Direct copy/assignment of a value |
| 23 | `0x5348b0` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x5348b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 25 | `0x5348b4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5348b4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5348b4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5348b8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5348b8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5348b8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5348b8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5348b8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5348b8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5348b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 35 | `0x5348b8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 36 | `0x5348c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 37 | `0x5348c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4)` | Floating-point subtraction |
| 38 | `0x5348c4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000188, 4), (unique, 0x1000018c, 4)` | Floating-point subtraction |
| 39 | `0x5348c4` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 40 | `0x5348c4` | **CAST** | `(unique, 0x10000184, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 41 | `0x5348c4` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 42 | `0x5348c4` | **CAST** | `(unique, 0x1000018c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 43 | `0x5348cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x5348cc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 45 | `0x5348d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x5348d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x5348d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 48 | `0x5348e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 49 | `0x5348e0` | **CBRANCH** | `` | `(ram, 0x5349dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x534914` | **CALL** | `` | `(ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f800000, 4), (cons...` | Direct function call |
| 51 | `0x534914` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x534914` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x534958` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000190, 8), (uni...` | Direct function call |
| 54 | `0x534958` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x534958` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x534958` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x534958` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x534984` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x100001a0, 8), (uni...` | Direct function call |
| 59 | `0x534984` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x534984` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x534984` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x534984` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x5349ac` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x100001b0, 8), (uni...` | Direct function call |
| 64 | `0x5349ac` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5349ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5349ac` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x5349ac` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x5349d8` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x100001c0, 8), (uni...` | Direct function call |
| 69 | `0x5349d8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5349d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5349d8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x5349d8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x5349dc` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5349dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5349f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x5349f4` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 77 | `0x5349f4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x5060, 4) | ? | — | 1054 | 1059 | 5 |
| uVar6 | (register, 0x5064, 4) | ? | — | 1055 | 1061 | 6 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 387 | 1050 | 663 |
| pCVar1 | (unique, 0x10000168, 8) | ? | — | 387 | 1056 | 669 |
| pCVar1 | (unique, 0x10000170, 8) | ? | — | 387 | 1057 | 670 |
| pos | (register, 0x4008, 8) | ? | — | 1022 | 1069 | 47 |
| fVar2 | (register, 0x5000, 4) | ? | — | 88 | 109 | 21 |
| uVar3 | (register, 0x5040, 4) | ? | — | 1045 | 1060 | 15 |
| dir | (register, 0x4010, 8) | ? | — | 1064 | 1070 | 6 |
| uVar4 | (register, 0x5044, 4) | ? | — | 1046 | 1062 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| pos | CVector * | 1 |
| dir | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5348b0 | PTRSUB@0x5348b4, PTRSUB@0x5348b8, PTRSUB@0x5348b8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53486c | — |
| block_1 | BlockNode | B1 | 0x5348b0 | — |
| block_2 | BlockNode | B2 | 0x5348b0 | — |
| block_3 | BlockNode | B3 | 0x5348e4 | — |
| block_4 | BlockNode | B4 | 0x5349dc | — |
| stmt_0 | StmtNode | assignment | 0x53486c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53486c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53486c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53486c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53486c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | load | 0x534894 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x534894 | 6 |
| expr_13 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x534894 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x534898 | 8 |
| expr_17 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x534898 | 9 |
| expr_19 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x534898 | 10 |
| expr_21 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x534898 | 11 |
| expr_23 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x534898 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_26 | StmtNode | load | 0x534898 | 13 |
| expr_27 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5348a0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5348a0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5348a0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5348a8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5348ac | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5348b0 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5348b0 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000168, 8), (unique, 0x10000170, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5348b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000168, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5348b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000178, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5348b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000178, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5348b4 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5348b4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5348b4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5348b4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5348b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000138, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5348b8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5348b8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5348b8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000150, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5348b8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5348b8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5348b8 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5348b8 | 35 |
| expr_71 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5348c0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5348c4 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (unique, 0x10000180, 4), (unique, 0x10000184, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5348c4 | 38 |
| expr_77 | ExprNode | (register, 0x5024, 4) (unique, 0x10000188, 4), (unique, 0x1000018c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5348c4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000180, 4) (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5348c4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000184, 4) (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5348c4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000188, 4) (register, 0x5064, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5348c4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000018c, 4) (register, 0x5044, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5348cc | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5348cc | 44 |
| expr_89 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5348d0 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5348d0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5348d8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5348e0 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x441c4000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5348e0 | 49 |
| expr_99 | ExprNode | None (ram, 0x5349dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | call | 0x534914 | 50 |
| expr_101 | ExprNode | None (ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f800000, 4), (const, ... | — | — |
| stmt_102 | StmtNode | assignment | 0x534914 | 51 |
| expr_103 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xb4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x534914 | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb4, 4) | — | — |
| stmt_106 | StmtNode | call | 0x534958 | 53 |
| expr_107 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000190, 8), (unique... | — | — |
| stmt_108 | StmtNode | assignment | 0x534958 | 54 |
| expr_109 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xe2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x534958 | 55 |
| expr_111 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x534958 | 56 |
| expr_113 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x534958 | 57 |
| expr_115 | ExprNode | (unique, 0x10000198, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x534984 | 58 |
| expr_117 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x100001a0, 8), (unique... | — | — |
| stmt_118 | StmtNode | assignment | 0x534984 | 59 |
| expr_119 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xfb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x534984 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xfb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x534984 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x534984 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x5349ac | 63 |
| expr_127 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x100001b0, 8), (unique... | — | — |
| stmt_128 | StmtNode | assignment | 0x5349ac | 64 |
| expr_129 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x110, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5349ac | 65 |
| expr_131 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x110, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5349ac | 66 |
| expr_133 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5349ac | 67 |
| expr_135 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x5349d8 | 68 |
| expr_137 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x100001c0, 8), (unique... | — | — |
| stmt_138 | StmtNode | assignment | 0x5349d8 | 69 |
| expr_139 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x129, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5349d8 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x129, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5349d8 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5349d8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5349dc | 73 |
| expr_147 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5349dc | 74 |
| expr_149 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_150 | StmtNode | return | 0x5349f4 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5349f4 | 76 |
| expr_153 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5349f4 | 77 |
| expr_155 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53486c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x53486c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x53486c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x53486c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x53486c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x534894 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 6 | 0x534894 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x534894 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 8 | 0x534898 | (unique, 0x10000118, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x534898 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 10 | 0x534898 | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x534898 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 12 | 0x534898 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 13 | 0x534898 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 14 | 0x5348a0 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 15 | 0x5348a0 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5348a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5348a8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 18 | 0x5348ac | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5348b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5348b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000168, 8), (unique, 0x10000170, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000168, 8), (unique, 0x10000170, 8) | inferred |
| 21 | 0x5348b0 | (unique, 0x10000168, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000168, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x5348b0 | (unique, 0x10000170, 8) = copy((unique, 0x10000178, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000178, 8) | inferred |
| 23 | 0x5348b0 | (unique, 0x10000178, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000178, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x5348b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 25 | 0x5348b4 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5348b4 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5348b4 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5348b8 | (unique, 0x10000138, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5348b8 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5348b8 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x4, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5348b8 | (unique, 0x10000150, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5348b8 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5348b8 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5348b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 35 | 0x5348b8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 36 | 0x5348c0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x5348c4 | (register, 0x5020, 4) = float_sub((unique, 0x10000180, 4), (unique, 0x10000184, 4)) | (register, 0x5020, 4) | (unique, 0x10000180, 4), (unique, 0x10000184, 4) | inferred |
| 38 | 0x5348c4 | (register, 0x5024, 4) = float_sub((unique, 0x10000188, 4), (unique, 0x1000018c, 4)) | (register, 0x5024, 4) | (unique, 0x10000188, 4), (unique, 0x1000018c, 4) | inferred |
| 39 | 0x5348c4 | (unique, 0x10000180, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000180, 4) | (register, 0x5060, 4) | inferred |
| 40 | 0x5348c4 | (unique, 0x10000184, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000184, 4) | (register, 0x5040, 4) | inferred |
| 41 | 0x5348c4 | (unique, 0x10000188, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000188, 4) | (register, 0x5064, 4) | inferred |
| 42 | 0x5348c4 | (unique, 0x1000018c, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000018c, 4) | (register, 0x5044, 4) | inferred |
| 43 | 0x5348cc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x5348cc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 45 | 0x5348d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x5348d0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x5348d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 48 | 0x5348e0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 49 | 0x5348e0 | if ((unique, 0x2800, 1)) goto (ram, 0x5349dc, 1) |  | (ram, 0x5349dc, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x534914 | (ram, 0x3304e0, 8)((register, 0x8, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3ecccccd, 4), (const, 0x3df5c28f, 4), (const, 0x0, 4), (const, 0x3dcccccd, 4)) |  | (ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f800000, 4), (co... | inferred |
| 51 | 0x534914 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xb4, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xb4, 4) | inferred |
| 52 | 0x534914 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb4, 4) | inferred |
| 53 | 0x534958 | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x10000190, 8), (unique, 0x10000198, 8), (const, 0x0, 4), (register, 0x8, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x10000190, 8), (u... | inferred |
| 54 | 0x534958 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xe2, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xe2, 4) | inferred |
| 55 | 0x534958 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe2, 4) | inferred |
| 56 | 0x534958 | (unique, 0x10000190, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 57 | 0x534958 | (unique, 0x10000198, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000198, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 58 | 0x534984 | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x100001a0, 8), (unique, 0x100001a8, 8), (const, 0x3d4ccccd, 4), (register, 0x8, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x100001a0, 8), (u... | inferred |
| 59 | 0x534984 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xfb, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xfb, 4) | inferred |
| 60 | 0x534984 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfb, 4) | inferred |
| 61 | 0x534984 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 62 | 0x534984 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100001a8, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 63 | 0x5349ac | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x100001b0, 8), (unique, 0x100001b8, 8), (const, 0x3dcccccd, 4), (register, 0x8, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x100001b0, 8), (u... | inferred |
| 64 | 0x5349ac | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x110, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x110, 4) | inferred |
| 65 | 0x5349ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x110, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x110, 4) | inferred |
| 66 | 0x5349ac | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 67 | 0x5349ac | (unique, 0x100001b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100001b8, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 68 | 0x5349d8 | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x100001c0, 8), (unique, 0x100001c8, 8), (const, 0x3e19999a, 4), (register, 0x8, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x100001c0, 8), (u... | inferred |
| 69 | 0x5349d8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x129, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x129, 4) | inferred |
| 70 | 0x5349d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x129, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x129, 4) | inferred |
| 71 | 0x5349d8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001c0, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 72 | 0x5349d8 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100001c8, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 73 | 0x5349dc | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 74 | 0x5349dc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 75 | 0x5349f4 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x5349f4 | (ram, 0xb062f0, 8) = copy((ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8) | inferred |
| 77 | 0x5349f4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53486c\n0x5348b0"]
    BB1["Block 1\n0x5348b0\n0x5348b0"]
    BB2["Block 2\n0x5348b0\n0x5348e0"]
    BB3["Block 3\n0x5348e4\n0x5349d8"]
    BB4["Block 4\n0x5349dc\n0x5349f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53486c | 0x5348b0 | 0 | 2 |
| 1 | 0x5348b0 | 0x5348b0 | 1 | 1 |
| 2 | 0x5348b0 | 0x5348e0 | 2 | 2 |
| 3 | 0x5348e4 | 0x5349d8 | 1 | 1 |
| 4 | 0x5349dc | 0x5349f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53486c\n0x5348e3"]
    BB1["Block 1\n0x5348e4\n0x5349db"]
    BB2["Block 2\n0x5349dc\n0x5349f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53486c | 0x5348e3 | 30 |
| 1 | 0x5348e4 | 0x5349db | 62 |
| 2 | 0x5349dc | 0x5349f7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | pos | CVector * |
| parameter | dir | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTyreBurst["AddTyreBurst"]
    AddTyreBurst_caller["AddTyreBurst"]
    AddTyreBurst_caller --> AddTyreBurst
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddTyreBurst -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    AddTyreBurst -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    AddTyreBurst -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    AddTyreBurst -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    AddTyreBurst -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTyreBurst` | `Fx_c` | `0x324700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x534914` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x534958` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x534984` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x5349ac` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x5349d8` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943430` | — | — | DATA | No | Yes |
| `0x32470c` | Fx_c::AddTyreBurst | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734a0` | — | — | INDIRECTION | No | Yes |
| `0x8bb9b0` | — | — | DATA | No | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

