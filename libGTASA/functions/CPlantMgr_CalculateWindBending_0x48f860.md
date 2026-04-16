# Function: `CalculateWindBending`

> **Qualified Name:** `CPlantMgr::CalculateWindBending`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48f860` |
| **Signature** | `float CalculateWindBending(void)` |
| **Return Type** | `float` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x48f860` .. `0x48f97b` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:335
DWARF DIE: 4659ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48f860
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: float CalculateWindBending(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 */

/* PC_PlantsMgr.cpp:335
   DWARF DIE: 4659ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CPlantMgr::CalculateWindBending(void)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float bending@[???] */
  if (((CalculateWindBending()::RandomSeed & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&CalculateWindBending()::RandomSeed), iVar2 != 0)) {
    CalculateWindBending::RandomSeed = rand();
    __cxa_guard_release(&CalculateWindBending()::RandomSeed);
  }
  fVar4 = CWeather::Wind;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint32 TabelEntry16@[???]
                       Unresolved local var: float Inter@[???]
                       Unresolved local var: float WindValue@[???]
                       Unresolved local var: uint32 TabelEntry65536@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (0.5 <= CWeather::Wind) {
    uVar1 = CalculateWindBending::RandomSeed + CTimer::m_snTimeInMilliseconds * 8;
    fVar4 = (float)(uVar1 & 0xfff) * 0.00024414063;
    fVar3 = CWeather::Wind *
            ((1.0 - fVar4) * WindTabel[uVar1 >> 0xc & 0xf] + 1.0 +
            fVar4 * WindTabel[(uVar1 >> 0xc) + 1 & 0xf]) * 0.015;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float Sin(float f) */
    fVar3 = sinf((float)(CTimer::m_snTimeInMilliseconds & 0xfff) * 0.0015332032);
    if (0.2 <= fVar4) {
      fVar4 = 0.008;
    }
    else {
      fVar4 = 0.005;
    }
    fVar3 = fVar3 * fVar4;
  }
  return fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48f878` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x48f878` | **CBRANCH** | `` | `(ram, 0x48f8a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48f878` | **INT_AND** | `(unique, 0x10000036, 1)` | `(ram, 0x9f2158, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x48f884` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000051, 8)` | Direct function call |
| 4 | `0x48f884` | **INDIRECT** | `(ram, 0x9f2150, 4)` | `(ram, 0x9f2150, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48f884` | **INDIRECT** | `(ram, 0x9f2158, 1)` | `(ram, 0x9f2158, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48f884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48f884` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48f884` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x9f2158, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48f888` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x48f888` | **CBRANCH** | `` | `(ram, 0x48f8a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48f88c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 12 | `0x48f88c` | **INDIRECT** | `(ram, 0x9f2150, 4)` | `(ram, 0x9f2150, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48f88c` | **INDIRECT** | `(ram, 0x9f2158, 1)` | `(ram, 0x9f2158, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48f88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48f88c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48f8a0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000059, 8)` | Direct function call |
| 17 | `0x48f8a0` | **INDIRECT** | `(ram, 0x9f2150, 4)` | `(register, 0x4000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48f8a0` | **INDIRECT** | `(ram, 0x9f2158, 1)` | `(ram, 0x9f2158, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48f8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48f8a0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48f8a0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x9f2158, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48f8a4` | **MULTIEQUAL** | `(ram, 0x9f2150, 4)` | `(ram, 0x9f2150, 4), (ram, 0x9f2150, 4), (ram, 0x9f2150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x48f8a4` | **MULTIEQUAL** | `(ram, 0x9f2158, 1)` | `(ram, 0x9f2158, 1), (ram, 0x9f2158, 1), (ram, 0x9f2158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x48f8a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x48f8a4` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x48f8a4` | **COPY** | `(unique, 0x10000071, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 27 | `0x48f8bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21728, 4)` | Floating-point less-than-or-equal |
| 28 | `0x48f8c0` | **CBRANCH** | `` | `(ram, 0x48f8fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x48f8d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0xfff, 4)` | Bitwise AND |
| 30 | `0x48f8d4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x48f8d4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 32 | `0x48f8d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3ac8f5c3, 4)` | Floating-point multiplication |
| 33 | `0x48f8dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 34 | `0x48f8dc` | **INDIRECT** | `(ram, 0x9f2150, 4)` | `(ram, 0x9f2150, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48f8dc` | **INDIRECT** | `(ram, 0x9f2158, 1)` | `(ram, 0x9f2158, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x48f8dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48f8dc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48f8e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x10000071, 4)` | Floating-point less-than-or-equal |
| 39 | `0x48f8ec` | **CBRANCH** | `` | `(ram, 0x48f964, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x48f8f4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3ba3d70a, 4)` | Direct copy/assignment of a value |
| 41 | `0x48f8f8` | **BRANCH** | `` | `(ram, 0x48f96c, 1)` | Unconditional jump to target address |
| 42 | `0x48f918` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Integer multiplication |
| 43 | `0x48f918` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9f2150, 4), (unique, 0x7d00, 4)` | Integer addition |
| 44 | `0x48f91c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xfff, 4)` | Bitwise AND |
| 45 | `0x48f920` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x48f920` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 47 | `0x48f924` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x48f928` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x48f928` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 50 | `0x48f92c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x48f92c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 52 | `0x48f92c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x985cd8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x48f92c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000041, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x48f930` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x48f934` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 56 | `0x48f938` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 57 | `0x48f93c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x48f93c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 59 | `0x48f93c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x985cd8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x48f93c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000049, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x48f94c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 62 | `0x48f950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 63 | `0x48f950` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 64 | `0x48f954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 65 | `0x48f954` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x48f958` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 67 | `0x48f95c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21728, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x48f960` | **BRANCH** | `` | `(ram, 0x48f970, 1)` | Unconditional jump to target address |
| 69 | `0x48f968` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3c03126f, 4)` | Direct copy/assignment of a value |
| 70 | `0x48f96c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x48f96c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x48f970` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x48f970` | **MULTIEQUAL** | `(ram, 0x9f2150, 4)` | `(ram, 0x9f2150, 4), (ram, 0x9f2150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x48f970` | **MULTIEQUAL** | `(ram, 0x9f2158, 1)` | `(ram, 0x9f2158, 1), (ram, 0x9f2158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x48f970` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x48f970` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x48f978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 78 | `0x48f978` | **COPY** | `(ram, 0x9f2150, 4)` | `(ram, 0x9f2150, 4)` | Direct copy/assignment of a value |
| 79 | `0x48f978` | **COPY** | `(ram, 0x9f2158, 1)` | `(ram, 0x9f2158, 1)` | Direct copy/assignment of a value |
| 80 | `0x48f978` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 81 | `0x48f978` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 189 | 204 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 160 | 428 | 268 |
| fVar3 | (register, 0x5000, 4) | ? | — | 142 | 428 | 286 |
| fVar3 | (register, 0x5000, 4) | ? | — | 267 | 428 | 161 |
| fVar3 | (register, 0x5000, 4) | ? | — | 112 | 142 | 30 |
| fVar4 | (unique, 0x10000071, 4) | ? | — | 653 | 728 | 75 |
| fVar4 | (register, 0x5020, 4) | ? | — | 228 | 260 | 32 |
| fVar4 | (register, 0x5020, 4) | ? | — | 142 | 458 | 316 |
| fVar4 | (register, 0x5020, 4) | ? | — | 136 | 458 | 322 |
| fVar4 | (register, 0x5020, 4) | ? | — | 163 | 458 | 295 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x48f970 | RETURN@0x48f978 |
| fVar4 | (register, 0x5020, 4) | 0x48f96c | FLOAT_MULT@0x48f96c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48f860 | — |
| block_1 | BlockNode | B1 | 0x48f87c | — |
| block_2 | BlockNode | B2 | 0x48f88c | — |
| block_3 | BlockNode | B3 | 0x48f8a4 | — |
| block_4 | BlockNode | B4 | 0x48f8fc | — |
| block_5 | BlockNode | B5 | 0x48f8c4 | — |
| block_6 | BlockNode | B6 | 0x48f964 | — |
| block_7 | BlockNode | B7 | 0x48f8f0 | — |
| block_8 | BlockNode | B8 | 0x48f96c | — |
| block_9 | BlockNode | B9 | 0x48f970 | — |
| stmt_0 | StmtNode | assignment | 0x48f878 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x48f878 | 1 |
| expr_3 | ExprNode | None (ram, 0x48f8a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48f878 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 1) (ram, 0x9f2158, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x48f884 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000051, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48f884 | 4 |
| expr_9 | ExprNode | (ram, 0x9f2150, 4) (ram, 0x9f2150, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48f884 | 5 |
| expr_11 | ExprNode | (ram, 0x9f2158, 1) (ram, 0x9f2158, 1), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48f884 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48f884 | 7 |
| expr_15 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48f884 | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x9f2158, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48f888 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x48f888 | 10 |
| expr_21 | ExprNode | None (ram, 0x48f8a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x48f88c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48f88c | 12 |
| expr_25 | ExprNode | (ram, 0x9f2150, 4) (ram, 0x9f2150, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48f88c | 13 |
| expr_27 | ExprNode | (ram, 0x9f2158, 1) (ram, 0x9f2158, 1), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48f88c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48f88c | 15 |
| expr_31 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | call | 0x48f8a0 | 16 |
| expr_33 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000059, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48f8a0 | 17 |
| expr_35 | ExprNode | (ram, 0x9f2150, 4) (register, 0x4000, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48f8a0 | 18 |
| expr_37 | ExprNode | (ram, 0x9f2158, 1) (ram, 0x9f2158, 1), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48f8a0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48f8a0 | 20 |
| expr_41 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48f8a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x9f2158, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48f8a4 | 22 |
| expr_45 | ExprNode | (ram, 0x9f2150, 4) (ram, 0x9f2150, 4), (ram, 0x9f2150, 4), (ram, 0x9f2150, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48f8a4 | 23 |
| expr_47 | ExprNode | (ram, 0x9f2158, 1) (ram, 0x9f2158, 1), (ram, 0x9f2158, 1), (ram, 0x9f2158, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x48f8a4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48f8a4 | 25 |
| expr_51 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48f8a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000071, 4) (ram, 0xe21728, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48f8bc | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (ram, 0xe21728, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x48f8c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x48f8fc, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x48f8d0 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0xfff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48f8d4 | 30 |
| expr_61 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48f8d4 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48f8d8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3ac8f5c3, 4) | — | — |
| stmt_66 | StmtNode | call | 0x48f8dc | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48f8dc | 34 |
| expr_69 | ExprNode | (ram, 0x9f2150, 4) (ram, 0x9f2150, 4), (const, 0x70, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48f8dc | 35 |
| expr_71 | ExprNode | (ram, 0x9f2158, 1) (ram, 0x9f2158, 1), (const, 0x70, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48f8dc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48f8dc | 37 |
| expr_75 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x70, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48f8e8 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (unique, 0x10000071, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x48f8ec | 39 |
| expr_79 | ExprNode | None (ram, 0x48f964, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x48f8f4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x3ba3d70a, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x48f8f8 | 41 |
| expr_83 | ExprNode | None (ram, 0x48f96c, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x48f918 | 42 |
| expr_85 | ExprNode | (unique, 0x7d00, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48f918 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9f2150, 4), (unique, 0x7d00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48f91c | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xfff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48f920 | 45 |
| expr_91 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48f920 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48f924 | 47 |
| expr_95 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48f928 | 48 |
| expr_97 | ExprNode | (unique, 0x81900, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48f928 | 49 |
| expr_99 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48f92c | 50 |
| expr_101 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_102 | StmtNode | load | 0x48f92c | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48f92c | 52 |
| expr_105 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x985cd8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48f92c | 53 |
| expr_107 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000041, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x48f930 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48f934 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48f938 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x39800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48f93c | 57 |
| expr_115 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_116 | StmtNode | load | 0x48f93c | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48f93c | 59 |
| expr_119 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x985cd8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48f93c | 60 |
| expr_121 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000049, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x48f94c | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48f950 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48f950 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48f954 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48f954 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48f958 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c75c28f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48f95c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (ram, 0xe21728, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x48f960 | 68 |
| expr_137 | ExprNode | None (ram, 0x48f970, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x48f968 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x3c03126f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48f96c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48f96c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48f970 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48f970 | 73 |
| expr_147 | ExprNode | (ram, 0x9f2150, 4) (ram, 0x9f2150, 4), (ram, 0x9f2150, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48f970 | 74 |
| expr_149 | ExprNode | (ram, 0x9f2158, 1) (ram, 0x9f2158, 1), (ram, 0x9f2158, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x48f970 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48f970 | 76 |
| expr_153 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_154 | StmtNode | return | 0x48f978 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48f978 | 78 |
| expr_157 | ExprNode | (ram, 0x9f2150, 4) (ram, 0x9f2150, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48f978 | 79 |
| expr_159 | ExprNode | (ram, 0x9f2158, 1) (ram, 0x9f2158, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x48f978 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48f978 | 81 |
| expr_163 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48f878 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 1 | 0x48f878 | if ((unique, 0x30c00, 1)) goto (ram, 0x48f8a4, 1) |  | (ram, 0x48f8a4, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x48f878 | (unique, 0x10000036, 1) = int_and((ram, 0x9f2158, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (ram, 0x9f2158, 1), (const, 0x1, 1) | inferred |
| 3 | 0x48f884 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000051, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000051, 8) | inferred |
| 4 | 0x48f884 | (ram, 0x9f2150, 4) = indirect((ram, 0x9f2150, 4), (const, 0x27, 4)) | (ram, 0x9f2150, 4) | (ram, 0x9f2150, 4), (const, 0x27, 4) | inferred |
| 5 | 0x48f884 | (ram, 0x9f2158, 1) = indirect((ram, 0x9f2158, 1), (const, 0x27, 4)) | (ram, 0x9f2158, 1) | (ram, 0x9f2158, 1), (const, 0x27, 4) | inferred |
| 6 | 0x48f884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 7 | 0x48f884 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x27, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x27, 4) | inferred |
| 8 | 0x48f884 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2158, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x9f2158, 8) | inferred |
| 9 | 0x48f888 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x48f888 | if ((unique, 0x31500, 1)) goto (ram, 0x48f8a4, 1) |  | (ram, 0x48f8a4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x48f88c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 12 | 0x48f88c | (ram, 0x9f2150, 4) = indirect((ram, 0x9f2150, 4), (const, 0x2b, 4)) | (ram, 0x9f2150, 4) | (ram, 0x9f2150, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x48f88c | (ram, 0x9f2158, 1) = indirect((ram, 0x9f2158, 1), (const, 0x2b, 4)) | (ram, 0x9f2158, 1) | (ram, 0x9f2158, 1), (const, 0x2b, 4) | inferred |
| 14 | 0x48f88c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 15 | 0x48f88c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x2b, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x2b, 4) | inferred |
| 16 | 0x48f8a0 | (ram, 0x32b5b0, 8)((unique, 0x10000059, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000059, 8) | inferred |
| 17 | 0x48f8a0 | (ram, 0x9f2150, 4) = indirect((register, 0x4000, 4), (const, 0x38, 4)) | (ram, 0x9f2150, 4) | (register, 0x4000, 4), (const, 0x38, 4) | inferred |
| 18 | 0x48f8a0 | (ram, 0x9f2158, 1) = indirect((ram, 0x9f2158, 1), (const, 0x38, 4)) | (ram, 0x9f2158, 1) | (ram, 0x9f2158, 1), (const, 0x38, 4) | inferred |
| 19 | 0x48f8a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 20 | 0x48f8a0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x38, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x38, 4) | inferred |
| 21 | 0x48f8a0 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2158, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x9f2158, 8) | inferred |
| 22 | 0x48f8a4 | (ram, 0x9f2150, 4) = phi((ram, 0x9f2150, 4), (ram, 0x9f2150, 4), (ram, 0x9f2150, 4)) | (ram, 0x9f2150, 4) | (ram, 0x9f2150, 4), (ram, 0x9f2150, 4), (ram, 0x9f2150, 4) | inferred |
| 23 | 0x48f8a4 | (ram, 0x9f2158, 1) = phi((ram, 0x9f2158, 1), (ram, 0x9f2158, 1), (ram, 0x9f2158, 1)) | (ram, 0x9f2158, 1) | (ram, 0x9f2158, 1), (ram, 0x9f2158, 1), (ram, 0x9f2158, 1) | inferred |
| 24 | 0x48f8a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x48f8a4 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 26 | 0x48f8a4 | (unique, 0x10000071, 4) = copy((ram, 0xe21728, 4)) | (unique, 0x10000071, 4) | (ram, 0xe21728, 4) | inferred |
| 27 | 0x48f8bc | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (ram, 0xe21728, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (ram, 0xe21728, 4) | inferred |
| 28 | 0x48f8c0 | if ((register, 0x100, 1)) goto (ram, 0x48f8fc, 1) |  | (ram, 0x48f8fc, 1), (register, 0x100, 1) | inferred |
| 29 | 0x48f8d0 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0xfff, 4) | inferred |
| 30 | 0x48f8d4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 31 | 0x48f8d4 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 32 | 0x48f8d8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3ac8f5c3, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3ac8f5c3, 4) | inferred |
| 33 | 0x48f8dc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 34 | 0x48f8dc | (ram, 0x9f2150, 4) = indirect((ram, 0x9f2150, 4), (const, 0x70, 4)) | (ram, 0x9f2150, 4) | (ram, 0x9f2150, 4), (const, 0x70, 4) | inferred |
| 35 | 0x48f8dc | (ram, 0x9f2158, 1) = indirect((ram, 0x9f2158, 1), (const, 0x70, 4)) | (ram, 0x9f2158, 1) | (ram, 0x9f2158, 1), (const, 0x70, 4) | inferred |
| 36 | 0x48f8dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 37 | 0x48f8dc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x70, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x70, 4) | inferred |
| 38 | 0x48f8e8 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (unique, 0x10000071, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (unique, 0x10000071, 4) | inferred |
| 39 | 0x48f8ec | if ((register, 0x100, 1)) goto (ram, 0x48f964, 1) |  | (ram, 0x48f964, 1), (register, 0x100, 1) | inferred |
| 40 | 0x48f8f4 | (register, 0x5020, 4) = copy((const, 0x3ba3d70a, 4)) | (register, 0x5020, 4) | (const, 0x3ba3d70a, 4) | inferred |
| 41 | 0x48f8f8 | branch((ram, 0x48f96c, 1)) |  | (ram, 0x48f96c, 1) | inferred |
| 42 | 0x48f918 | (unique, 0x7d00, 4) = int_mult((ram, 0xcdc558, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 43 | 0x48f918 | (unique, 0x23d00, 4) = (ram, 0x9f2150, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (ram, 0x9f2150, 4), (unique, 0x7d00, 4) | exact |
| 44 | 0x48f91c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xfff, 4) | inferred |
| 45 | 0x48f920 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 46 | 0x48f920 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 47 | 0x48f924 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0xc, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 48 | 0x48f928 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 49 | 0x48f928 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 50 | 0x48f92c | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 51 | 0x48f92c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 52 | 0x48f92c | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x985cd8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x985cd8, 8) | inferred |
| 53 | 0x48f92c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000041, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000041, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 54 | 0x48f930 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 55 | 0x48f934 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 56 | 0x48f938 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x39800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x39800000, 4) | inferred |
| 57 | 0x48f93c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 58 | 0x48f93c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 59 | 0x48f93c | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x985cd8, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x985cd8, 8) | inferred |
| 60 | 0x48f93c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000049, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000049, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 61 | 0x48f94c | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x48f950 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x48f950 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 64 | 0x48f954 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x48f954 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x48f958 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c75c28f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c75c28f, 4) | inferred |
| 67 | 0x48f95c | (register, 0x5000, 4) = float_mult((ram, 0xe21728, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe21728, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x48f960 | branch((ram, 0x48f970, 1)) |  | (ram, 0x48f970, 1) | inferred |
| 69 | 0x48f968 | (register, 0x5020, 4) = copy((const, 0x3c03126f, 4)) | (register, 0x5020, 4) | (const, 0x3c03126f, 4) | inferred |
| 70 | 0x48f96c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x48f96c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x48f970 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x48f970 | (ram, 0x9f2150, 4) = phi((ram, 0x9f2150, 4), (ram, 0x9f2150, 4)) | (ram, 0x9f2150, 4) | (ram, 0x9f2150, 4), (ram, 0x9f2150, 4) | inferred |
| 74 | 0x48f970 | (ram, 0x9f2158, 1) = phi((ram, 0x9f2158, 1), (ram, 0x9f2158, 1)) | (ram, 0x9f2158, 1) | (ram, 0x9f2158, 1), (ram, 0x9f2158, 1) | inferred |
| 75 | 0x48f970 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 76 | 0x48f970 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 77 | 0x48f978 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 78 | 0x48f978 | (ram, 0x9f2150, 4) = copy((ram, 0x9f2150, 4)) | (ram, 0x9f2150, 4) | (ram, 0x9f2150, 4) | inferred |
| 79 | 0x48f978 | (ram, 0x9f2158, 1) = copy((ram, 0x9f2158, 1)) | (ram, 0x9f2158, 1) | (ram, 0x9f2158, 1) | inferred |
| 80 | 0x48f978 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 81 | 0x48f978 | (ram, 0xe21728, 4) = copy((ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48f860\n0x48f878"]
    BB1["Block 1\n0x48f87c\n0x48f888"]
    BB2["Block 2\n0x48f88c\n0x48f8a0"]
    BB3["Block 3\n0x48f8a4\n0x48f8c0"]
    BB4["Block 4\n0x48f8fc\n0x48f960"]
    BB5["Block 5\n0x48f8c4\n0x48f8ec"]
    BB6["Block 6\n0x48f964\n0x48f968"]
    BB7["Block 7\n0x48f8f0\n0x48f8f8"]
    BB8["Block 8\n0x48f96c\n0x48f96c"]
    BB9["Block 9\n0x48f970\n0x48f978"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48f860 | 0x48f878 | 0 | 2 |
| 1 | 0x48f87c | 0x48f888 | 1 | 2 |
| 2 | 0x48f88c | 0x48f8a0 | 1 | 1 |
| 3 | 0x48f8a4 | 0x48f8c0 | 3 | 2 |
| 4 | 0x48f8fc | 0x48f960 | 1 | 1 |
| 5 | 0x48f8c4 | 0x48f8ec | 1 | 2 |
| 6 | 0x48f964 | 0x48f968 | 1 | 1 |
| 7 | 0x48f8f0 | 0x48f8f8 | 1 | 1 |
| 8 | 0x48f96c | 0x48f96c | 2 | 1 |
| 9 | 0x48f970 | 0x48f978 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48f860\n0x48f87b"]
    BB1["Block 1\n0x48f87c\n0x48f88b"]
    BB2["Block 2\n0x48f88c\n0x48f8a3"]
    BB3["Block 3\n0x48f8a4\n0x48f8c3"]
    BB4["Block 4\n0x48f8c4\n0x48f8ef"]
    BB5["Block 5\n0x48f8f0\n0x48f8fb"]
    BB6["Block 6\n0x48f8fc\n0x48f963"]
    BB7["Block 7\n0x48f964\n0x48f96b"]
    BB8["Block 8\n0x48f96c\n0x48f96f"]
    BB9["Block 9\n0x48f970\n0x48f97b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48f860 | 0x48f87b | 7 |
| 1 | 0x48f87c | 0x48f88b | 4 |
| 2 | 0x48f88c | 0x48f8a3 | 6 |
| 3 | 0x48f8a4 | 0x48f8c3 | 8 |
| 4 | 0x48f8c4 | 0x48f8ef | 11 |
| 5 | 0x48f8f0 | 0x48f8fb | 3 |
| 6 | 0x48f8fc | 0x48f963 | 26 |
| 7 | 0x48f964 | 0x48f96b | 2 |
| 8 | 0x48f96c | 0x48f96f | 1 |
| 9 | 0x48f970 | 0x48f97b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 3 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateWindBending["CalculateWindBending"]
    PreUpdateOnceForNewCameraPos_caller["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller --> CalculateWindBending
    Update_caller["Update"]
    Update_caller --> CalculateWindBending
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    CalculateWindBending -->|"call"| __cxa_guard_acquire_callee
    rand_callee["rand"]
    CalculateWindBending -->|"call"| rand_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    CalculateWindBending -->|"call"| __cxa_guard_release_callee
    sinf_callee["sinf"]
    CalculateWindBending -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x48f6b0` |
| `Update` | `CPlantMgr` | `0x48fcf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x48f884` | No | Yes | __cxa_guard_acquire |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48f88c` | No | Yes | rand |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x48f8a0` | No | Yes | __cxa_guard_release |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x48f8dc` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8707e8` | — | — | INDIRECTION | No | Yes |
| `0x8af640` | — | — | DATA | No | Yes |
| `0x48f76c` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fdb4` | CPlantMgr::Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlantMgr::CalculateWindBending | CPlantMgr | WRITE | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

