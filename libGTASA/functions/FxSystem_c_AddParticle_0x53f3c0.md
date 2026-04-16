# Function: `AddParticle`

> **Qualified Name:** `FxSystem_c::AddParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f3c0` |
| **Signature** | `void AddParticle(FxSystem_c * this, RwV3d * pos, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8 createLocal)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x53f3c0` .. `0x53f4eb` |

## Function Metadata

**Comment:**

fxSystem.cpp:555
DWARF DIE: 78d28b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddParticle(FxSystem_c * this, RwV3d * pos, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8 createLocal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f3c0
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void AddParticle(FxSystem_c * this, RwV3d * pos, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8 createLocal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: FxPrim_c * | FxPrim_c
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 */

/* fxSystem.cpp:555
   DWARF DIE: 78d28b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddParticle(FxSystem_c * this, RwV3d * pos, RwV3d * vel, float
   timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8
   createLocal) */

void __thiscall
FxSystem_c::AddParticle
          (FxSystem_c *this,RwV3d *pos,RwV3d *vel,float timeSince,FxPrtMult_c *fxMults,float zRot,
          float lightMult,float lightMultLimit,bool8 createLocal)

{
  float fVar1;
  uint uVar2;
  FxQuality_e FVar3;
  FxPrim_c *pFVar4;
  FxSystemBP_c *pFVar5;
  int iVar6;
  long lVar7;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  
                    /* Unresolved local var: int32 particleChance@[???]
                       Unresolved local var: float prtBrightness@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iVar6 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0);
  FVar3 = Fx_c::GetFxQuality(&g_fx);
  if (((FVar3 != FX_QUALITY_LOW) || (0x31 < iVar6)) &&
     ((FVar3 = Fx_c::GetFxQuality(&g_fx), 0x18 < iVar6 || (FVar3 != FX_QUALITY_MEDIUM)))) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
    pFVar5 = this->m_bpPtr;
    fVar1 = (1.0 - lightMultLimit) + lightMult;
    if (lightMultLimit <= lightMult) {
      fVar1 = 1.0;
    }
    if ('\0' < pFVar5->m_numFxPrimBPs) {
      lVar7 = 0;
      do {
        pFVar4 = this->m_fxPrimPtrs[lVar7];
        if (pFVar4->m_enabled != '\0') {
          (*pFVar4->_vptr_FxPrim_c[5])
                    (CONCAT44(in_register_00005004,timeSince),CONCAT44(in_register_00005024,zRot),
                     (ulong)(uint)fVar1,pFVar4,pos,vel,fxMults,(ulong)createLocal);
          pFVar5 = this->m_bpPtr;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < pFVar5->m_numFxPrimBPs);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f3c0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x53f3c0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2 | `0x53f3c0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 3 | `0x53f400` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4 | `0x53f414` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5 | `0x53f420` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 6 | `0x53f424` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 7 | `0x53f428` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 8 | `0x53f42c` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x53f430` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000053, 8)` | Direct function call |
| 10 | `0x53f430` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53f434` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x53f434` | **CBRANCH** | `` | `(ram, 0x53f440, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x53f43c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x31, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 14 | `0x53f43c` | **CBRANCH** | `` | `(ram, 0x53f4d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x53f448` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 16 | `0x53f448` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53f450` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x18, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 18 | `0x53f450` | **CBRANCH** | `` | `(ram, 0x53f45c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x53f454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x53f458` | **CBRANCH** | `` | `(ram, 0x53f4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x53f45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x53f45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53f460` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x53f464` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 25 | `0x53f468` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 26 | `0x53f46c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x53f46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53f470` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 29 | `0x53f474` | **CBRANCH** | `` | `(ram, 0x53f478, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x53f474` | **INT_ZEXT** | `(register, 0x5140, 8)` | `(unique, 0x100000b3, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x53f474` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 32 | `0x53f474` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x53f474` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| 34 | `0x53f478` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x53f47c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 36 | `0x53f47c` | **CBRANCH** | `` | `(ram, 0x53f4d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x53f480` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x53f484` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x53f484` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x53f484` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x53f484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x53f488` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x53f488` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x53f48c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x53f48c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53f490` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x53f490` | **CBRANCH** | `` | `(ram, 0x53f4c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x53f494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 49 | `0x53f494` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53f4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x53f4a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x53f4b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 53 | `0x53f4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x53f4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53f4c0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x53f4c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x53f4c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x53f4c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x53f4c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x53f4cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 61 | `0x53f4cc` | **CBRANCH** | `` | `(ram, 0x53f484, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x53f4e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (register, 0x40c0, 4) | ? | — | 92 | 127 | 35 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 513 | 940 | 427 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 513 | 515 | 2 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 231 | 513 | 282 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 141 | 934 | 793 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 204 | 938 | 734 |
| FVar3 | (register, 0x4000, 4) | ? | — | 95 | 96 | 1 |
| FVar3 | (register, 0x4000, 4) | ? | — | 114 | 134 | 20 |
| uVar2 | (register, 0x4000, 4) | ? | — | 57 | 72 | 15 |
| fVar1 | (unique, 0x1000003f, 4) | ? | — | 836 | 944 | 108 |
| fVar1 | (unique, 0x100000ab, 4) | ? | — | 836 | 942 | 106 |
| fVar1 | (unique, 0x100000af, 4) | ? | — | 836 | 943 | 107 |
| vel | (register, 0x4010, 8) | ? | — | 229 | 229 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 229 | 229 | 0 |
| this | (register, 0x4000, 8) | ? | — | 933 | 939 | 6 |
| fxMults | (register, 0x4018, 8) | ? | — | 229 | 229 | 0 |
| timeSince | (register, 0x5000, 4) | ? | — | 543 | 543 | 0 |
| lightMult | (register, 0x5040, 4) | ? | — | 152 | 830 | 678 |
| zRot | (register, 0x5020, 4) | ? | — | 593 | 593 | 0 |
| createLocal | (register, 0x4020, 1) | ? | — | 300 | 300 | 0 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 593 | 593 | 0 |
| lightMultLimit | (register, 0x5060, 4) | ? | — | 147 | 830 | 683 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 543 | 543 | 0 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 238 | 539 | 301 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 238 | 936 | 698 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 197 | 539 | 342 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vel | RwV3d * | 1 |
| pos | RwV3d * | 1 |
| this | FxSystem_c * | 1 |
| fxMults | FxPrtMult_c * | 1 |
| timeSince | float | 1 |
| lightMult | float | 1 |
| zRot | float | 1 |
| createLocal | typedef bool8 uchar | 1 |
| lightMultLimit | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar5 | (register, 0x4040, 8) | 0x53f4c0 | MULTIEQUAL@0x53f484, PTRSUB@0x53f4c0 |
| pFVar5 | (register, 0x4040, 8) | 0x53f484 | MULTIEQUAL@0x53f4c0 |
| fVar1 | (unique, 0x1000003f, 4) | 0x53f478 | CAST@0x53f474 |
| lVar7 | (register, 0x40c0, 8) | 0x53f484 | PTRADD@0x53f488, INT_ADD@0x53f4c4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 52

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f3c0 | — |
| block_1 | BlockNode | B1 | 0x53f438 | — |
| block_2 | BlockNode | B2 | 0x53f440 | — |
| block_3 | BlockNode | B3 | 0x53f454 | — |
| block_4 | BlockNode | B4 | 0x53f45c | — |
| block_5 | BlockNode | B5 | 0x53f474 | — |
| block_6 | BlockNode | B6 | 0x53f478 | — |
| block_7 | BlockNode | B7 | 0x53f480 | — |
| block_8 | BlockNode | B8 | 0x53f484 | — |
| block_9 | BlockNode | B9 | 0x53f494 | — |
| block_10 | BlockNode | B10 | 0x53f4c0 | — |
| block_11 | BlockNode | B11 | 0x53f4d0 | — |
| stmt_0 | StmtNode | assignment | 0x53f3c0 | 0 |
| expr_1 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f3c0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x53f3c0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | call | 0x53f400 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f414 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f420 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f424 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53f428 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f42c | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x53f430 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000053, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f430 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53f434 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x53f434 | 12 |
| expr_25 | ExprNode | None (ram, 0x53f440, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f43c | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x31, 4), (register, 0x40c0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x53f43c | 14 |
| expr_29 | ExprNode | None (ram, 0x53f4d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | call | 0x53f448 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53f448 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f450 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (const, 0x18, 4), (register, 0x40c0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x53f450 | 18 |
| expr_37 | ExprNode | None (ram, 0x53f45c, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x53f454 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x53f458 | 20 |
| expr_41 | ExprNode | None (ram, 0x53f4d0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x53f45c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53f45c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53f460 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53f464 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53f468 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | load | 0x53f46c | 26 |
| expr_53 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53f46c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53f470 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x53f474 | 29 |
| expr_59 | ExprNode | None (ram, 0x53f478, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x53f474 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 8) (unique, 0x100000b3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53f474 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ab, 4) (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53f474 | 32 |
| expr_65 | ExprNode | (unique, 0x100000af, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53f474 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x1000003f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53f478 | 34 |
| expr_69 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x100000ab, 4), (unique, 0x100000af, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53f47c | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x53f47c | 36 |
| expr_73 | ExprNode | None (ram, 0x53f4d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x53f480 | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x53f484 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53f484 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53f484 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53f484 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_84 | StmtNode | load | 0x53f488 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53f488 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_88 | StmtNode | load | 0x53f48c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53f48c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53f490 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x53f490 | 47 |
| expr_95 | ExprNode | None (ram, 0x53f4c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x53f494 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53f494 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x53f4a4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53f4a4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x53f4b8 | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_106 | StmtNode | load | 0x53f4bc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53f4bc | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x53f4c0 | 55 |
| expr_111 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53f4c0 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x53f4c0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53f4c0 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53f4c4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53f4cc | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x53f4cc | 61 |
| expr_123 | ExprNode | None (ram, 0x53f484, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | return | 0x53f4e8 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f3c0 | (register, 0x4020, 8) = int_zext((register, 0x4020, 1)) | (register, 0x4020, 8) | (register, 0x4020, 1) | inferred |
| 1 | 0x53f3c0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x53f3c0 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x53f400 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 4 | 0x53f414 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 5 | 0x53f420 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 6 | 0x53f424 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 7 | 0x53f428 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 8 | 0x53f42c | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53f430 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000053, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000053, 8) | inferred |
| 10 | 0x53f430 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 11 | 0x53f434 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x53f434 | if ((unique, 0x31300, 1)) goto (ram, 0x53f440, 1) |  | (ram, 0x53f440, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x53f43c | (unique, 0x2400, 1) = int_sless((const, 0x31, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (const, 0x31, 4), (register, 0x40c0, 4) | inferred |
| 14 | 0x53f43c | if ((unique, 0x2400, 1)) goto (ram, 0x53f4d0, 1) |  | (ram, 0x53f4d0, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x53f448 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x1000005b, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x1000005b, 8) | inferred |
| 16 | 0x53f448 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 17 | 0x53f450 | (unique, 0x2800, 1) = int_sless((const, 0x18, 4), (register, 0x40c0, 4)) | (unique, 0x2800, 1) | (const, 0x18, 4), (register, 0x40c0, 4) | inferred |
| 18 | 0x53f450 | if ((unique, 0x2800, 1)) goto (ram, 0x53f45c, 1) |  | (ram, 0x53f45c, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x53f454 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 20 | 0x53f458 | if ((register, 0x108, 1)) goto (ram, 0x53f4d0, 1) |  | (ram, 0x53f4d0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x53f45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x53f45c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x53f460 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x53f464 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x53f468 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x53f46c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x53f46c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 28 | 0x53f470 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x53f474 | if ((register, 0x100, 1)) goto (ram, 0x53f478, 1) |  | (ram, 0x53f478, 1), (register, 0x100, 1) | inferred |
| 30 | 0x53f474 | (register, 0x5140, 8) = int_zext((unique, 0x100000b3, 4)) | (register, 0x5140, 8) | (unique, 0x100000b3, 4) | inferred |
| 31 | 0x53f474 | (unique, 0x100000ab, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000ab, 4) | (register, 0x5020, 4) | inferred |
| 32 | 0x53f474 | (unique, 0x100000af, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000af, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x53f474 | (unique, 0x100000b3, 4) = cast((unique, 0x1000003f, 4)) | (unique, 0x100000b3, 4) | (unique, 0x1000003f, 4) | inferred |
| 34 | 0x53f478 | (unique, 0x1000003f, 4) = phi((unique, 0x100000ab, 4), (unique, 0x100000af, 4)) | (unique, 0x1000003f, 4) | (unique, 0x100000ab, 4), (unique, 0x100000af, 4) | inferred |
| 35 | 0x53f47c | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 36 | 0x53f47c | if ((unique, 0x2400, 1)) goto (ram, 0x53f4d0, 1) |  | (ram, 0x53f4d0, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x53f480 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x53f484 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x53f484 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x53f484 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x53f484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 42 | 0x53f488 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x53f488 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 44 | 0x53f48c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x53f48c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x53f490 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x53f490 | if ((unique, 0x31500, 1)) goto (ram, 0x53f4c0, 1) |  | (ram, 0x53f4c0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x53f494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 49 | 0x53f494 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x53f4a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x53f4a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x53f4b8 | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5140, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 53 | 0x53f4bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x53f4bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x53f4c0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x53f4c0 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 57 | 0x53f4c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 58 | 0x53f4c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 59 | 0x53f4c4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 60 | 0x53f4cc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 61 | 0x53f4cc | if ((unique, 0x2400, 1)) goto (ram, 0x53f484, 1) |  | (ram, 0x53f484, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x53f4e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x53f3c0\n0x53f434"]
    BB1["Block 1\n0x53f438\n0x53f43c"]
    BB2["Block 2\n0x53f440\n0x53f450"]
    BB3["Block 3\n0x53f454\n0x53f458"]
    BB4["Block 4\n0x53f45c\n0x53f474"]
    BB5["Block 5\n0x53f474\n0x53f474"]
    BB6["Block 6\n0x53f478\n0x53f47c"]
    BB7["Block 7\n0x53f480\n0x53f480"]
    BB8["Block 8\n0x53f484\n0x53f490"]
    BB9["Block 9\n0x53f494\n0x53f4bc"]
    BB10["Block 10\n0x53f4c0\n0x53f4cc"]
    BB11["Block 11\n0x53f4d0\n0x53f4e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f3c0 | 0x53f434 | 0 | 2 |
| 1 | 0x53f438 | 0x53f43c | 1 | 2 |
| 2 | 0x53f440 | 0x53f450 | 2 | 2 |
| 3 | 0x53f454 | 0x53f458 | 1 | 2 |
| 4 | 0x53f45c | 0x53f474 | 2 | 2 |
| 5 | 0x53f474 | 0x53f474 | 1 | 1 |
| 6 | 0x53f478 | 0x53f47c | 2 | 2 |
| 7 | 0x53f480 | 0x53f480 | 1 | 1 |
| 8 | 0x53f484 | 0x53f490 | 2 | 2 |
| 9 | 0x53f494 | 0x53f4bc | 1 | 1 |
| 10 | 0x53f4c0 | 0x53f4cc | 2 | 2 |
| 11 | 0x53f4d0 | 0x53f4e8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x53f3c0\n0x53f437"]
    BB1["Block 1\n0x53f438\n0x53f43f"]
    BB2["Block 2\n0x53f440\n0x53f453"]
    BB3["Block 3\n0x53f454\n0x53f45b"]
    BB4["Block 4\n0x53f45c\n0x53f47f"]
    BB5["Block 5\n0x53f480\n0x53f483"]
    BB6["Block 6\n0x53f484\n0x53f493"]
    BB7["Block 7\n0x53f494\n0x53f4bf"]
    BB8["Block 8\n0x53f4c0\n0x53f4cf"]
    BB9["Block 9\n0x53f4d0\n0x53f4eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f3c0 | 0x53f437 | 30 |
| 1 | 0x53f438 | 0x53f43f | 2 |
| 2 | 0x53f440 | 0x53f453 | 5 |
| 3 | 0x53f454 | 0x53f45b | 2 |
| 4 | 0x53f45c | 0x53f47f | 9 |
| 5 | 0x53f480 | 0x53f483 | 1 |
| 6 | 0x53f484 | 0x53f493 | 4 |
| 7 | 0x53f494 | 0x53f4bf | 11 |
| 8 | 0x53f4c0 | 0x53f4cf | 4 |
| 9 | 0x53f4d0 | 0x53f4eb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vel | RwV3d * |
| parameter | pos | RwV3d * |
| parameter | this | FxSystem_c * |
| parameter | fxMults | FxPrtMult_c * |
| parameter | timeSince | float |
| parameter | lightMult | float |
| parameter | zRot | float |
| parameter | createLocal | typedef bool8 uchar |
| parameter | lightMultLimit | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddParticle["AddParticle"]
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> AddParticle
    rand_callee["rand"]
    AddParticle -->|"call"| rand_callee
    GetFxQuality_callee["GetFxQuality"]
    AddParticle -->|"call"| GetFxQuality_callee
    GetFxQuality_callee["GetFxQuality"]
    AddParticle -->|"call"| GetFxQuality_callee
    None_callee[""]
    AddParticle --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddParticle` | `FxSystem_c` | `0x329450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53f400` | No | Yes | rand |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53f430` | No | Yes | GetFxQuality |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53f448` | No | Yes | GetFxQuality |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53f4b8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ad8` | — | — | DATA | No | Yes |
| `0x32945c` | FxSystem_c::AddParticle | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e50` | — | — | INDIRECTION | No | Yes |
| `0x8bdf58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | FxSystem_c::AddParticle | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

