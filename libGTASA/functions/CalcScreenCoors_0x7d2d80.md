# Function: `CalcScreenCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2d80` |
| **Signature** | `bool CalcScreenCoors(COccVector * In, COccVector * pResult, float * pScaleX, float * pScaleY)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x7d2d80` .. `0x7d2e6f` |

## Function Metadata

**Comment:**

occlusion.cpp:66
DWARF DIE: 12467f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2d80
 * Signature: bool CalcScreenCoors(COccVector * In, COccVector * pResult, float * pScaleX, float * pScaleY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: COccVector * | COccVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* occlusion.cpp:66
   DWARF DIE: 12467f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CalcScreenCoors(COccVector *In,COccVector *pResult,float *pScaleX,float *pScaleY)

{
  float fVar1;
  float fVar2;
  CVector CVar3;
  
  CVar3 = operator*(&TheCamera.m_viewMatrix,In);
  fVar1 = CVar3.super_RwV3d.z;
  (pResult->super_RwV3d).x = CVar3.super_RwV3d.x;
  (pResult->super_RwV3d).y = CVar3.super_RwV3d.y;
  (pResult->super_RwV3d).z = fVar1;
  if (1.0 < fVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float recipZ@[???] */
    fVar2 = 1.0 / fVar1;
    (pResult->super_RwV3d).x = CVar3.super_RwV3d.x * fVar2 * (float)RsGlobal.screenWidth;
    (pResult->super_RwV3d).y = CVar3.super_RwV3d.y * fVar2 * (float)RsGlobal.screenHeight;
    *pScaleX = fVar2 * (float)RsGlobal.screenWidth;
                    /* Begin: inline float GetFOV(void) */
    *pScaleY = fVar2 * (float)RsGlobal.screenHeight;
    *pScaleX = *pScaleX * (70.0 / CDraw::ms_fFOV);
    *pScaleY = *pScaleY * (70.0 / CDraw::ms_fFOV);
  }
  return 1.0 < fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2db0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000027, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7d2db0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7d2db0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d2db0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7d2db0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d2db0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d2db0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d2db0` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d2db0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7d2dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x7d2dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 11 | `0x7d2dbc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d2dbc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d2dbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d2dbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d2dbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d2dbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d2dbc` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d2dbc` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7d2dbc` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7d2dbc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000003f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7d2dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 22 | `0x7d2dc0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d2dc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d2dc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d2dc0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d2dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7d2dc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 28 | `0x7d2dc4` | **CBRANCH** | `` | `(ram, 0x7d2e5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7d2dd0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 30 | `0x7d2de0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 31 | `0x7d2de4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 32 | `0x7d2de8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 33 | `0x7d2dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x7d2dec` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d2dec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d2dec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d2dec` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7d2dec` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7d2df4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 40 | `0x7d2df8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x7d2dfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x7d2e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x7d2e00` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d2e00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d2e00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d2e00` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7d2e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7d2e0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 49 | `0x7d2e10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x7d2e14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x7d2e14` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d2e14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d2e14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d2e24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 55 | `0x7d2e28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x7d2e2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 57 | `0x7d2e2c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d2e2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d2e2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d2e34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 61 | `0x7d2e38` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x428c0000, 4), (ram, 0x98e6bc, 4)` | Floating-point division |
| 62 | `0x7d2e3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x7d2e40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x7d2e40` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d2e40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d2e40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d2e48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 68 | `0x7d2e4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x428c0000, 4), (ram, 0x98e6bc, 4)` | Floating-point division |
| 69 | `0x7d2e50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 70 | `0x7d2e54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 71 | `0x7d2e54` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d2e54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d2e54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d2e58` | **BRANCH** | `` | `(ram, 0x7d2e60, 1)` | Unconditional jump to target address |
| 75 | `0x7d2e60` | **FLOAT_LESS** | `(unique, 0x10000017, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 76 | `0x7d2e60` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7d2e60` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7d2e60` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7d2e6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 80 | `0x7d2e6c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000017, 1)` | Direct copy/assignment of a value |
| 81 | `0x7d2e6c` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 82 | `0x7d2e6c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 83 | `0x7d2e6c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 38 | 239 | 201 |
| fVar2 | (register, 0x5040, 4) | ? | — | 68 | 159 | 91 |
| fVar1 | (register, 0x5040, 4) | ? | — | 61 | 328 | 267 |
| In | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| pScaleX | (register, 0x4010, 8) | ? | — | 144 | 189 | 45 |
| pResult | (register, 0x4008, 8) | ? | — | 380 | 386 | 6 |
| pScaleY | (register, 0x4018, 8) | ? | — | 165 | 213 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| In | COccVector * | 1 |
| pScaleX | float * | 1 |
| pResult | COccVector * | 1 |
| pScaleY | float * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2d80 | — |
| block_1 | BlockNode | B1 | 0x7d2dc8 | — |
| block_2 | BlockNode | B2 | 0x7d2e60 | — |
| stmt_0 | StmtNode | call | 0x7d2db0 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000027, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x7d2db0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d2db0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d2db0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d2db0 | 4 |
| expr_9 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d2db0 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d2db0 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d2db0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d2db0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0xa10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7d2dbc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7d2dbc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d2dbc | 11 |
| expr_23 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d2dbc | 12 |
| expr_25 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d2dbc | 13 |
| expr_27 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d2dbc | 14 |
| expr_29 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d2dbc | 15 |
| expr_31 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d2dbc | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d2dbc | 17 |
| expr_35 | ExprNode | (unique, 0x10000037, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d2dbc | 18 |
| expr_37 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d2dbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d2dbc | 20 |
| expr_41 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000003f, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7d2dc0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d2dc0 | 22 |
| expr_45 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d2dc0 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d2dc0 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d2dc0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d2dc0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d2dc4 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7d2dc4 | 28 |
| expr_57 | ExprNode | None (ram, 0x7d2e5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d2dd0 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d2de0 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d2de4 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d2de8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | store | 0x7d2dec | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d2dec | 34 |
| expr_69 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d2dec | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d2dec | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x61, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d2dec | 37 |
| expr_75 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d2dec | 38 |
| expr_77 | ExprNode | (unique, 0x10000090, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d2df4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d2df8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d2dfc | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | store | 0x7d2e00 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d2e00 | 43 |
| expr_87 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d2e00 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d2e00 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d2e00 | 46 |
| expr_93 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d2e00 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d2e0c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d2e10 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | store | 0x7d2e14 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d2e14 | 51 |
| expr_103 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d2e14 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x90, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d2e14 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x90, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d2e24 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d2e28 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | store | 0x7d2e2c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d2e2c | 57 |
| expr_115 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xa5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d2e2c | 58 |
| expr_117 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d2e2c | 59 |
| expr_119 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa5, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7d2e34 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d2e38 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d2e3c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x7d2e40 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d2e40 | 64 |
| expr_129 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xbd, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d2e40 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d2e40 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbd, 4) | — | — |
| stmt_134 | StmtNode | load | 0x7d2e48 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d2e4c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d2e50 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | store | 0x7d2e54 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d2e54 | 71 |
| expr_143 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xd5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d2e54 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d2e54 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd5, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7d2e58 | 74 |
| expr_149 | ExprNode | None (ram, 0x7d2e60, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d2e60 | 75 |
| expr_151 | ExprNode | (unique, 0x10000017, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d2e60 | 76 |
| expr_153 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d2e60 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d2e60 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_158 | StmtNode | return | 0x7d2e6c | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d2e6c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (unique, 0x10000017, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d2e6c | 81 |
| expr_163 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d2e6c | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d2e6c | 83 |
| expr_167 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2db0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000027, 8), (register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000027, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7d2db0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x7d2db0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x7d2db0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x7d2db0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x26, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x26, 4) | inferred |
| 5 | 0x7d2db0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26, 4) | inferred |
| 6 | 0x7d2db0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26, 4) | inferred |
| 7 | 0x7d2db0 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 8 | 0x7d2db0 | (unique, 0x10000027, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0xa10, 8)) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0xa10, 8) | inferred |
| 9 | 0x7d2dbc | *((unique, 0x10000078, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5000, 4) | exact |
| 10 | 0x7d2dbc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 11 | 0x7d2dbc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x39, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x39, 4) | inferred |
| 12 | 0x7d2dbc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x3b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x7d2dbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x39, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x39, 4) | inferred |
| 14 | 0x7d2dbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x7d2dbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x39, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x39, 4) | inferred |
| 16 | 0x7d2dbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3b, 4) | inferred |
| 17 | 0x7d2dbc | (unique, 0x10000037, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7d2dbc | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7d2dbc | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7d2dbc | (unique, 0x282500, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000003f, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7d2dc0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 22 | 0x7d2dc0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x3d, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x7d2dc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x7d2dc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x7d2dc0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7d2dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7d2dc4 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x7d2dc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d2e5c, 1) |  | (ram, 0x7d2e5c, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x7d2dd0 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x7d2de0 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 31 | 0x7d2de4 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x7d2de8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x7d2dec | *((unique, 0x10000090, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5000, 4) | exact |
| 34 | 0x7d2dec | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x61, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x61, 4) | inferred |
| 35 | 0x7d2dec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61, 4) | inferred |
| 36 | 0x7d2dec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x61, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x61, 4) | inferred |
| 37 | 0x7d2dec | (unique, 0x1000005f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7d2dec | (unique, 0x10000090, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7d2df4 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 40 | 0x7d2df8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x7d2dfc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x7d2e00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x7d2e00 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x78, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x78, 4) | inferred |
| 44 | 0x7d2e00 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x78, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x78, 4) | inferred |
| 45 | 0x7d2e00 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x78, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x78, 4) | inferred |
| 46 | 0x7d2e00 | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7d2e00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x4, 8) | inferred |
| 48 | 0x7d2e0c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 49 | 0x7d2e10 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x7d2e14 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 51 | 0x7d2e14 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x90, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x90, 4) | inferred |
| 52 | 0x7d2e14 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x90, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x90, 4) | inferred |
| 53 | 0x7d2e14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x90, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x90, 4) | inferred |
| 54 | 0x7d2e24 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 55 | 0x7d2e28 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x7d2e2c | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 57 | 0x7d2e2c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xa5, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xa5, 4) | inferred |
| 58 | 0x7d2e2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa5, 4) | inferred |
| 59 | 0x7d2e2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa5, 4) | inferred |
| 60 | 0x7d2e34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 61 | 0x7d2e38 | (register, 0x5000, 4) = float_div((const, 0x428c0000, 4), (ram, 0x98e6bc, 4)) | (register, 0x5000, 4) | (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | inferred |
| 62 | 0x7d2e3c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x7d2e40 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 64 | 0x7d2e40 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xbd, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xbd, 4) | inferred |
| 65 | 0x7d2e40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbd, 4) | inferred |
| 66 | 0x7d2e40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbd, 4) | inferred |
| 67 | 0x7d2e48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 68 | 0x7d2e4c | (register, 0x5000, 4) = float_div((const, 0x428c0000, 4), (ram, 0x98e6bc, 4)) | (register, 0x5000, 4) | (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | inferred |
| 69 | 0x7d2e50 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x7d2e54 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 71 | 0x7d2e54 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xd5, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xd5, 4) | inferred |
| 72 | 0x7d2e54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd5, 4) | inferred |
| 73 | 0x7d2e54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd5, 4) | inferred |
| 74 | 0x7d2e58 | branch((ram, 0x7d2e60, 1)) |  | (ram, 0x7d2e60, 1) | inferred |
| 75 | 0x7d2e60 | (unique, 0x10000017, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x10000017, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x7d2e60 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 77 | 0x7d2e60 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 78 | 0x7d2e60 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 79 | 0x7d2e6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 80 | 0x7d2e6c | (register, 0x4000, 1) = copy((unique, 0x10000017, 1)) | (register, 0x4000, 1) | (unique, 0x10000017, 1) | inferred |
| 81 | 0x7d2e6c | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 82 | 0x7d2e6c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 83 | 0x7d2e6c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2d80\n0x7d2dc4"]
    BB1["Block 1\n0x7d2dc8\n0x7d2e58"]
    BB2["Block 2\n0x7d2e60\n0x7d2e6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2d80 | 0x7d2dc4 | 0 | 2 |
| 1 | 0x7d2dc8 | 0x7d2e58 | 1 | 1 |
| 2 | 0x7d2e60 | 0x7d2e6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2d80\n0x7d2dc7"]
    BB1["Block 1\n0x7d2dc8\n0x7d2e5b"]
    BB2["Block 2\n0x7d2e5c\n0x7d2e5f"]
    BB3["Block 3\n0x7d2e60\n0x7d2e6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2d80 | 0x7d2dc7 | 18 |
| 1 | 0x7d2dc8 | 0x7d2e5b | 37 |
| 2 | 0x7d2e5c | 0x7d2e5f | 1 |
| 3 | 0x7d2e60 | 0x7d2e6f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | In | COccVector * |
| parameter | pScaleX | float * |
| parameter | pResult | COccVector * |
| parameter | pScaleY | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalcScreenCoors["CalcScreenCoors"]
    operator__callee["operator*"]
    CalcScreenCoors -->|"call"| operator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x7d2db0` | No | Yes | operator* |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886608` | — | — | INDIRECTION | No | Yes |
| `0x90a800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CalcScreenCoors | — | WRITE | Yes | Yes |
