# Function: `ComputeEntityDirs`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityDirs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a70a8` |
| **Signature** | `void ComputeEntityDirs(CEntity * entity, CVector * dirs)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6a70a8` .. `0x6a7147` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:245
DWARF DIE: d967be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a70a8
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityDirs(CEntity * entity, CVector * dirs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 */

/* PedGeometryAnalyser.cpp:245
   DWARF DIE: d967be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGeometryAnalyser::ComputeEntityDirs(CEntity *entity,CVector *dirs)

{
  CMatrix *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: CVector * vEntityForward@[???]
                       Unresolved local var: CVector * vEntityRight@[???] */
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
  pCVar1 = (entity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
    fVar6 = (entity->super_CPlaceable).m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
    fVar5 = sinf(fVar6);
                    /* Begin: inline float Cos(float f) */
    fVar7 = -fVar5;
    fVar2 = cosf(fVar6);
    fVar3 = 0.0;
    fVar4 = 0.0;
    fVar6 = fVar2;
  }
  else {
    fVar7 = pCVar1->xy;
    fVar2 = pCVar1->yy;
    fVar3 = pCVar1->zy;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
    fVar5 = pCVar1->yx;
    fVar4 = pCVar1->zx;
    fVar6 = pCVar1->xx;
  }
                    /* Begin: inline void FromMultiply(CVector * this, CVector * a, float f) */
  (dirs->super_RwV3d).x = fVar7;
  (dirs->super_RwV3d).y = fVar2;
  (dirs->super_RwV3d).z = fVar3;
  dirs[1].super_RwV3d.x = -fVar6;
                    /* Begin: inline void FromMultiply(CVector * this, CVector * a, float f) */
  dirs[1].super_RwV3d.y = -fVar5;
  dirs[1].super_RwV3d.z = -fVar4;
  dirs[2].super_RwV3d.x = -fVar7;
  dirs[2].super_RwV3d.y = -fVar2;
  dirs[2].super_RwV3d.z = -fVar3;
  dirs[3].super_RwV3d.x = fVar6;
  dirs[3].super_RwV3d.y = fVar5;
  dirs[3].super_RwV3d.z = fVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a70bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6a70bc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a70bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a70c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6a70c4` | **CBRANCH** | `` | `(ram, 0x6a70dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6a70c8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x6a70c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x6a70c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a70c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a70cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6a70cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a70d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 12 | `0x6a70d0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x6a70d0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a70d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a70d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6a70d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a70d8` | **BRANCH** | `` | `(ram, 0x6a7104, 1)` | Unconditional jump to target address |
| 18 | `0x6a70d8` | **COPY** | `(unique, 0x100001ca, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 19 | `0x6a70dc` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6a70dc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a70dc` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a70dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000152, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a70e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 24 | `0x6a70f0` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 25 | `0x6a70f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 26 | `0x6a70f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x6a7100` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x6a7100` | **COPY** | `(unique, 0x100001ce, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 29 | `0x6a7104` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 30 | `0x6a7104` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6a7104` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6a7104` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6a7104` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6a7104` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6a7104` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6a7108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x5140, 4)` | Store value to memory address |
| 37 | `0x6a7108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x6a7108` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a7108` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a7108` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a7108` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000006a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a710c` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 43 | `0x6a7110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x6a7110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5080, 4)` | Store value to memory address |
| 45 | `0x6a7110` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a7110` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6a7110` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a7110` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a7110` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a7114` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 51 | `0x6a7118` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 52 | `0x6a711c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 53 | `0x6a7120` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 54 | `0x6a7124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 55 | `0x6a7124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 56 | `0x6a7124` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6a7124` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a7124` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6a7124` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a7124` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a7124` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a7128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 63 | `0x6a7128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x6a7128` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6a7128` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a7128` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6a7128` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a7128` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a7128` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 71 | `0x6a712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (register, 0x5040, 4)` | Store value to memory address |
| 72 | `0x6a712c` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6a712c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a712c` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6a712c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a712c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a712c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6a7130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 79 | `0x6a7130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 80 | `0x6a7130` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6a7130` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6a7130` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6a7130` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6a7130` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a7130` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a7144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5140, 4) | ? | — | 69 | 406 | 337 |
| fVar7 | (register, 0x5140, 4) | ? | — | 27 | 406 | 379 |
| fVar7 | (register, 0x5140, 4) | ? | — | 160 | 406 | 246 |
| fVar6 | (unique, 0x100001ca, 4) | ? | — | 402 | 494 | 92 |
| fVar6 | (unique, 0x100001ce, 4) | ? | — | 402 | 495 | 93 |
| fVar6 | (register, 0x5040, 4) | ? | — | 63 | 402 | 339 |
| fVar6 | (register, 0x5120, 4) | ? | — | 144 | 166 | 22 |
| fVar5 | (register, 0x5000, 4) | ? | — | 153 | 411 | 258 |
| fVar5 | (register, 0x5100, 4) | ? | — | 72 | 411 | 339 |
| fVar5 | (register, 0x5100, 4) | ? | — | 51 | 411 | 360 |
| fVar4 | (register, 0x5060, 4) | ? | — | 81 | 288 | 207 |
| fVar4 | (register, 0x5060, 4) | ? | — | 57 | 288 | 231 |
| fVar4 | (register, 0x5060, 4) | ? | — | 177 | 288 | 111 |
| fVar3 | (register, 0x5020, 4) | ? | — | 78 | 255 | 177 |
| fVar3 | (register, 0x5020, 4) | ? | — | 39 | 255 | 216 |
| fVar3 | (register, 0x5020, 4) | ? | — | 168 | 255 | 87 |
| entity | (register, 0x4000, 8) | ? | — | 439 | 447 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 71 | 399 | 328 |
| fVar2 | (register, 0x5000, 4) | ? | — | 33 | 399 | 366 |
| fVar2 | (register, 0x5000, 4) | ? | — | 166 | 495 | 329 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 22 | 446 | 424 |
| dirs | (register, 0x4008, 8) | ? | — | 449 | 475 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| dirs | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5140, 4) | 0x6a7104 | STORE@0x6a7108, FLOAT_NEG@0x6a7118 |
| fVar6 | (register, 0x5040, 4) | 0x6a7104 | FLOAT_NEG@0x6a7104, STORE@0x6a712c |
| fVar5 | (register, 0x5100, 4) | 0x6a7104 | FLOAT_NEG@0x6a710c, STORE@0x6a7130 |
| fVar4 | (register, 0x5060, 4) | 0x6a7104 | FLOAT_NEG@0x6a7114, STORE@0x6a7130 |
| fVar3 | (register, 0x5020, 4) | 0x6a7104 | STORE@0x6a7110, FLOAT_NEG@0x6a7120 |
| fVar2 | (register, 0x5000, 4) | 0x6a7104 | STORE@0x6a7108, FLOAT_NEG@0x6a711c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 69

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a70a8 | — |
| block_1 | BlockNode | B1 | 0x6a70dc | — |
| block_2 | BlockNode | B2 | 0x6a70c8 | — |
| block_3 | BlockNode | B3 | 0x6a7104 | — |
| stmt_0 | StmtNode | load | 0x6a70bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a70bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a70bc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a70c4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6a70c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6a70dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6a70c8 | 5 |
| expr_11 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6a70c8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a70c8 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a70c8 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6a70cc | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a70cc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6a70d0 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6a70d0 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a70d0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a70d0 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6a70d4 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a70d4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6a70d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6a7104, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a70d8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ca, 4) (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6a70dc | 19 |
| expr_39 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a70dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a70dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a70dc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000152, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6a70e4 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a70f0 | 24 |
| expr_49 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6a70f4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a70f8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a7100 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a7100 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ce, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a7104 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a7104 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a7104 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a7104 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a7104 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (unique, 0x100001ca, 4), (unique, 0x100001ce, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a7104 | 34 |
| expr_69 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a7104 | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6a7108 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x5140, 4) | — | — |
| stmt_74 | StmtNode | store | 0x6a7108 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a7108 | 38 |
| expr_77 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a7108 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a7108 | 40 |
| expr_81 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a7108 | 41 |
| expr_83 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000006a, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a710c | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (register, 0x5100, 4) | — | — |
| stmt_86 | StmtNode | store | 0x6a7110 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6a7110 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a7110 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a7110 | 46 |
| expr_93 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a7110 | 47 |
| expr_95 | ExprNode | (unique, 0x10000092, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a7110 | 48 |
| expr_97 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a7110 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a7114 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a7118 | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 4) (register, 0x5140, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a711c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a7120 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | store | 0x6a7124 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6a7124 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a7124 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a7124 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a7124 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a7124 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a7124 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a7124 | 61 |
| expr_123 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6a7128 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x50c0, 4) | — | — |
| stmt_126 | StmtNode | store | 0x6a7128 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a7128 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a7128 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a7128 | 66 |
| expr_133 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a7128 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a7128 | 68 |
| expr_137 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a7128 | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6a712c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | store | 0x6a712c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a712c | 72 |
| expr_145 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a712c | 73 |
| expr_147 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a712c | 74 |
| expr_149 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a712c | 75 |
| expr_151 | ExprNode | (unique, 0x10000112, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a712c | 76 |
| expr_153 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a712c | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6a7130 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | — | — |
| stmt_158 | StmtNode | store | 0x6a7130 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a7130 | 80 |
| expr_161 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a7130 | 81 |
| expr_163 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a7130 | 82 |
| expr_165 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a7130 | 83 |
| expr_167 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a7130 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a7130 | 85 |
| expr_171 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | return | 0x6a7144 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a70bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6a70bc | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a70bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6a70c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a70c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6a70dc, 1) |  | (ram, 0x6a70dc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6a70c8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x6a70c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x6a70c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6a70c8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 9 | 0x6a70cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6a70cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6a70d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 12 | 0x6a70d0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x6a70d0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6a70d0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6a70d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6a70d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6a70d8 | branch((ram, 0x6a7104, 1)) |  | (ram, 0x6a7104, 1) | inferred |
| 18 | 0x6a70d8 | (unique, 0x100001ca, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001ca, 4) | (register, 0x5040, 4) | inferred |
| 19 | 0x6a70dc | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6a70dc | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a70dc | (unique, 0x10000152, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6a70dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000152, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000152, 8), (const, 0xc, 8) | inferred |
| 23 | 0x6a70e4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 24 | 0x6a70f0 | (register, 0x5140, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x6a70f4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 26 | 0x6a70f8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x6a7100 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x6a7100 | (unique, 0x100001ce, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001ce, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x6a7104 | (register, 0x5080, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4) | inferred |
| 30 | 0x6a7104 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x6a7104 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x6a7104 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x6a7104 | (register, 0x5040, 4) = phi((unique, 0x100001ca, 4), (unique, 0x100001ce, 4)) | (register, 0x5040, 4) | (unique, 0x100001ca, 4), (unique, 0x100001ce, 4) | inferred |
| 34 | 0x6a7104 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 35 | 0x6a7104 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x6a7108 | *((unique, 0x10000162, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x5140, 4) | exact |
| 37 | 0x6a7108 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 38 | 0x6a7108 | (unique, 0x10000062, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6a7108 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6a7108 | (unique, 0x10000162, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a7108 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000006a, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6a710c | (register, 0x50a0, 4) = float_neg((register, 0x5100, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4) | inferred |
| 43 | 0x6a7110 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 44 | 0x6a7110 | *((unique, 0x10000172, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5080, 4) | exact |
| 45 | 0x6a7110 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6a7110 | (unique, 0x282500, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 47 | 0x6a7110 | (unique, 0x10000092, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6a7110 | (unique, 0x10000172, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6a7110 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6a7114 | (register, 0x5080, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 51 | 0x6a7118 | (register, 0x50c0, 4) = float_neg((register, 0x5140, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4) | inferred |
| 52 | 0x6a711c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x6a7120 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 54 | 0x6a7124 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 55 | 0x6a7124 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 56 | 0x6a7124 | (unique, 0x1000009a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 57 | 0x6a7124 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6a7124 | (unique, 0x100000b2, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 59 | 0x6a7124 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6a7124 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 61 | 0x6a7124 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6a7128 | *((unique, 0x10000192, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x50c0, 4) | exact |
| 63 | 0x6a7128 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 64 | 0x6a7128 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 65 | 0x6a7128 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6a7128 | (unique, 0x100000da, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 67 | 0x6a7128 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6a7128 | (unique, 0x10000192, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6a7128 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 70 | 0x6a712c | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 71 | 0x6a712c | *((unique, 0x100001a2, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (register, 0x5040, 4) | exact |
| 72 | 0x6a712c | (unique, 0x100000f2, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000f2, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 73 | 0x6a712c | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6a712c | (unique, 0x282500, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 75 | 0x6a712c | (unique, 0x10000112, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6a712c | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6a712c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6a7130 | *((unique, 0xef00, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | exact |
| 79 | 0x6a7130 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 80 | 0x6a7130 | (unique, 0x1000011a, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 81 | 0x6a7130 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6a7130 | (unique, 0x10000132, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 83 | 0x6a7130 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6a7130 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6a7130 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6a7144 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6a70a8\n0x6a70c4"]
    BB1["Block 1\n0x6a70dc\n0x6a7100"]
    BB2["Block 2\n0x6a70c8\n0x6a70d8"]
    BB3["Block 3\n0x6a7104\n0x6a7144"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a70a8 | 0x6a70c4 | 0 | 2 |
| 1 | 0x6a70dc | 0x6a7100 | 1 | 1 |
| 2 | 0x6a70c8 | 0x6a70d8 | 1 | 1 |
| 3 | 0x6a7104 | 0x6a7144 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6a70a8\n0x6a70c7"]
    BB1["Block 1\n0x6a70c8\n0x6a70db"]
    BB2["Block 2\n0x6a70dc\n0x6a7103"]
    BB3["Block 3\n0x6a7104\n0x6a7147"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a70a8 | 0x6a70c7 | 8 |
| 1 | 0x6a70c8 | 0x6a70db | 5 |
| 2 | 0x6a70dc | 0x6a7103 | 10 |
| 3 | 0x6a7104 | 0x6a7147 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | dirs | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityDirs["ComputeEntityDirs"]
    ComputeEntityDirs_caller["ComputeEntityDirs"]
    ComputeEntityDirs_caller --> ComputeEntityDirs
    sinf_callee["sinf"]
    ComputeEntityDirs -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ComputeEntityDirs -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntityDirs` | `CPedGeometryAnalyser` | `0x31e0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6a70e4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6a70f4` | No | Yes | cosf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940118` | — | — | DATA | No | Yes |
| `0x31e0dc` | CPedGeometryAnalyser::ComputeEntityDirs | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d2a0` | — | — | INDIRECTION | No | Yes |
| `0x8e3f90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGeometryAnalyser::ComputeEntityDirs | CPedGeometryAnalyser | WRITE | Yes | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

