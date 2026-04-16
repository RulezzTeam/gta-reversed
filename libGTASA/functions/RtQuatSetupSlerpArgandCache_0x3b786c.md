# Function: `RtQuatSetupSlerpArgandCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b786c` |
| **Signature** | `void RtQuatSetupSlerpArgandCache(RtQuat * qpFrom, RtQuat * qpTo, RtQuatSlerpArgandCache * sArgandCache)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3b786c` .. `0x3b798f` |

## Function Metadata

**Comment:**

rtslerp.cpp:510
DWARF DIE: 19fba6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b786c
 * Signature: void RtQuatSetupSlerpArgandCache(RtQuat * qpFrom, RtQuat * qpTo, RtQuatSlerpArgandCache * sArgandCache)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: RtQuat * | RtQuat
 * TYPE: RtQuatSlerpArgandCache * | RtQuatSlerpArgandCache
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* rtslerp.cpp:510
   DWARF DIE: 19fba6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RtQuatSetupSlerpArgandCache(RtQuat *qpFrom,RtQuat *qpTo,RtQuatSlerpArgandCache *sArgandCache)

{
  RwReal RVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: RwReal cosOm@[???]
                       Unresolved local var: RtQuat raTo@[???]
                       Unresolved local var: RwBool obtuseOm@[???] */
  fVar7 = (qpTo->imag).x;
  fVar6 = (qpTo->imag).y;
  fVar8 = (qpTo->imag).z;
  fVar5 = qpTo->real;
  if ((qpFrom->imag).y * fVar6 + fVar7 * (qpFrom->imag).x + fVar8 * (qpFrom->imag).z +
      fVar5 * qpFrom->real < 0.0) {
    fVar5 = -fVar5;
    fVar7 = -fVar7;
    fVar6 = -fVar6;
    fVar8 = -fVar8;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwReal sin_b@[???]
                       Unresolved local var: RwReal radians@[???]
                       Unresolved local var: RwReal factor@[???] */
  RVar1 = _rwSqrt(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
                    /* Begin: inline float atan2(float __lcpp_y, float __lcpp_x) */
  fVar5 = atan2f(RVar1,fVar5);
  fVar5 = fVar5 / RVar1;
  if (RVar1 <= 0.0) {
    fVar5 = 0.0;
  }
  (sArgandCache->logTo).imag.x = fVar7 * fVar5;
  (sArgandCache->logTo).imag.y = fVar6 * fVar5;
  (sArgandCache->logTo).imag.z = fVar8 * fVar5;
  (sArgandCache->logTo).real = 0.0;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwReal sin_b@[???]
                       Unresolved local var: RwReal radians@[???]
                       Unresolved local var: RwReal factor@[???] */
  fVar6 = (qpFrom->imag).x;
  fVar5 = (qpFrom->imag).y;
  fVar7 = (qpFrom->imag).z;
  RVar1 = _rwSqrt(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  fVar5 = atan2f(RVar1,qpFrom->real);
  fVar5 = fVar5 / RVar1;
  if (RVar1 <= 0.0) {
    fVar5 = 0.0;
  }
  fVar6 = (qpFrom->imag).x * fVar5;
  (sArgandCache->logBase).imag.x = fVar6;
  fVar7 = (sArgandCache->logTo).imag.x;
  fVar3 = (sArgandCache->logTo).imag.y;
  RVar1 = (sArgandCache->logTo).real;
  fVar8 = fVar5 * (qpFrom->imag).y;
  (sArgandCache->logBase).imag.y = fVar8;
  fVar2 = (qpFrom->imag).z;
  fVar4 = (sArgandCache->logTo).imag.z;
  (sArgandCache->logBase).real = RVar1;
  (sArgandCache->logBase).imag.x = fVar7 - fVar6;
  (sArgandCache->logBase).imag.y = fVar3 - fVar8;
  (sArgandCache->logBase).imag.z = fVar4 - fVar2 * fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b7888` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 1 | `0x3b7888` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x3b7888` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b7888` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b7888` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b7888` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b788c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 7 | `0x3b788c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x3b788c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b788c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b788c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b788c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b7890` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x3b7890` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x3b7890` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b7890` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b7890` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b7894` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x3b7894` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x3b7894` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b7894` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b7894` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b789c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 23 | `0x3b78a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 24 | `0x3b78a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x3b78a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 26 | `0x3b78a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x3b78a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 28 | `0x3b78a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x3b78ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 30 | `0x3b78b0` | **CBRANCH** | `` | `(ram, 0x3b78c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3b78b4` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 32 | `0x3b78b8` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 33 | `0x3b78bc` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 34 | `0x3b78c0` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 35 | `0x3b78c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 36 | `0x3b78c4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3b78c4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3b78c4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3b78c4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3b78c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 41 | `0x3b78c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x3b78cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 43 | `0x3b78cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x3b78d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 45 | `0x3b78dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 46 | `0x3b78e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 47 | `0x3b78ec` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 48 | `0x3b78ec` | **CBRANCH** | `` | `(ram, 0x3b78f0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3b78ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x3b78f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x3b78f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3b78f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x3b78f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x3b78fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8), (register, 0x5020, 4)` | Store value to memory address |
| 55 | `0x3b78fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 56 | `0x3b78fc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b78fc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3b78fc` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3b78fc` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b78fc` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b78fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000226, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b7900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x3b7900` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b7900` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3b7900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000236, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b7904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x3b7904` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3b7904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3b7908` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8)` | Load value from memory address |
| 70 | `0x3b7908` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x3b7908` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3b7908` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b7908` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b7908` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000106, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b790c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x3b790c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3b790c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3b7910` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x3b7914` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x3b7914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x3b7918` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 82 | `0x3b7918` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x3b791c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 84 | `0x3b7920` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x3b7920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b7928` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 87 | `0x3b792c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 88 | `0x3b792c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b792c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3b7930` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 91 | `0x3b7938` | **CBRANCH** | `` | `(ram, 0x3b793c, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3b7938` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x3b7938` | **FLOAT_LESSEQUAL** | `(unique, 0x1000005f, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 94 | `0x3b793c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x3b793c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3b7940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 97 | `0x3b7940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b7940` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b7940` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3b7944` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 101 | `0x3b7944` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x3b7944` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b7944` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3b7944` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3b7944` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b7944` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b7944` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000027e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3b7948` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x3b7948` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3b7948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b794c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x3b794c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3b794c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b7950` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 115 | `0x3b7954` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 116 | `0x3b7958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 117 | `0x3b7958` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3b7958` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3b7958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3b795c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x3b795c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3b795c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b7960` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 124 | `0x3b7964` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x3b7964` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3b7964` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b7964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3b7968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 129 | `0x3b7968` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3b7968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3b796c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8), (register, 0x5020, 4)` | Store value to memory address |
| 132 | `0x3b796c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 133 | `0x3b796c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3b796c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3b796c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3b796c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3b796c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3b796c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3b7970` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 140 | `0x3b7970` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 141 | `0x3b7974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 142 | `0x3b7974` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3b7974` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3b7974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3b798c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5040, 4) | ? | — | 319 | 332 | 13 |
| fVar8 | (register, 0x5180, 4) | ? | — | 132 | 777 | 645 |
| fVar8 | (register, 0x5180, 4) | ? | — | 67 | 777 | 710 |
| fVar8 | (register, 0x5180, 4) | ? | — | 120 | 777 | 657 |
| qpFrom | (register, 0x4000, 8) | ? | — | 885 | 922 | 37 |
| fVar4 | (register, 0x5080, 4) | ? | — | 338 | 350 | 12 |
| qpTo | (register, 0x4008, 8) | ? | — | 888 | 896 | 8 |
| fVar5 | (register, 0x5000, 4) | ? | — | 183 | 475 | 292 |
| fVar5 | (register, 0x5000, 4) | ? | — | 144 | 475 | 331 |
| fVar5 | (register, 0x5000, 4) | ? | — | 178 | 475 | 297 |
| fVar5 | (register, 0x5000, 4) | ? | — | 143 | 144 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 214 | 225 | 11 |
| fVar5 | (register, 0x5000, 4) | ? | — | 286 | 474 | 188 |
| fVar5 | (register, 0x5000, 4) | ? | — | 253 | 474 | 221 |
| fVar5 | (register, 0x5000, 4) | ? | — | 281 | 474 | 193 |
| fVar5 | (register, 0x5000, 4) | ? | — | 246 | 253 | 7 |
| fVar5 | (register, 0x5100, 4) | ? | — | 143 | 789 | 646 |
| fVar5 | (register, 0x5100, 4) | ? | — | 73 | 789 | 716 |
| fVar5 | (register, 0x5100, 4) | ? | — | 105 | 789 | 684 |
| sArgandCache | (register, 0x4010, 8) | ? | — | 897 | 932 | 35 |
| fVar6 | (register, 0x5020, 4) | ? | — | 208 | 230 | 22 |
| fVar6 | (register, 0x5020, 4) | ? | — | 286 | 314 | 28 |
| fVar6 | (register, 0x5140, 4) | ? | — | 125 | 764 | 639 |
| fVar6 | (register, 0x5140, 4) | ? | — | 49 | 764 | 715 |
| fVar6 | (register, 0x5140, 4) | ? | — | 115 | 764 | 649 |
| fVar7 | (register, 0x5040, 4) | ? | — | 220 | 232 | 12 |
| fVar7 | (register, 0x5040, 4) | ? | — | 294 | 314 | 20 |
| fVar7 | (register, 0x5160, 4) | ? | — | 130 | 768 | 638 |
| fVar7 | (register, 0x5160, 4) | ? | — | 43 | 768 | 725 |
| fVar7 | (register, 0x5160, 4) | ? | — | 110 | 768 | 658 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 312 | 344 | 32 |
| RVar1 | (register, 0x5000, 4) | ? | — | 135 | 170 | 35 |
| RVar1 | (register, 0x5000, 4) | ? | — | 235 | 842 | 607 |
| fVar2 | (register, 0x5060, 4) | ? | — | 327 | 349 | 22 |
| fVar3 | (register, 0x5080, 4) | ? | — | 300 | 332 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qpFrom | RtQuat * | 1 |
| qpTo | RtQuat * | 1 |
| sArgandCache | RtQuatSlerpArgandCache * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5180, 4) | 0x3b78c4 | FLOAT_MULT@0x3b78cc, FLOAT_MULT@0x3b78cc, FLOAT_MULT@0x3b78f8 |
| fVar5 | (register, 0x5000, 4) | 0x3b78f0 | FLOAT_MULT@0x3b78f0, FLOAT_MULT@0x3b78f4, FLOAT_MULT@0x3b78f8 |
| fVar5 | (register, 0x5000, 4) | 0x3b793c | FLOAT_MULT@0x3b793c, FLOAT_MULT@0x3b7954, FLOAT_MULT@0x3b7970 |
| fVar5 | (register, 0x5100, 4) | 0x3b78c4 | CALL@0x3b78dc |
| fVar6 | (register, 0x5140, 4) | 0x3b78c4 | FLOAT_MULT@0x3b78c4, FLOAT_MULT@0x3b78c4, FLOAT_MULT@0x3b78f4 |
| fVar7 | (register, 0x5160, 4) | 0x3b78c4 | FLOAT_MULT@0x3b78c8, FLOAT_MULT@0x3b78c8, FLOAT_MULT@0x3b78f0 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 120

## Decompiler AST

Nodes: 300 | Edges: 299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b786c | — |
| block_1 | BlockNode | B1 | 0x3b78b4 | — |
| block_2 | BlockNode | B2 | 0x3b78c4 | — |
| block_3 | BlockNode | B3 | 0x3b78ec | — |
| block_4 | BlockNode | B4 | 0x3b78f0 | — |
| block_5 | BlockNode | B5 | 0x3b7938 | — |
| block_6 | BlockNode | B6 | 0x3b793c | — |
| stmt_0 | StmtNode | load | 0x3b7888 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b7888 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b7888 | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b7888 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b7888 | 4 |
| expr_9 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b7888 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006e, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b788c | 6 |
| expr_13 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b788c | 7 |
| expr_15 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b788c | 8 |
| expr_17 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b788c | 9 |
| expr_19 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b788c | 10 |
| expr_21 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b788c | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3b7890 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3b7890 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b7890 | 14 |
| expr_29 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b7890 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b7890 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3b7894 | 17 |
| expr_35 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3b7894 | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b7894 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b7894 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b7894 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b789c | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b78a0 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b78a0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b78a4 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b78a4 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b78a8 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b78a8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b78ac | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3b78b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3b78c4, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b78b4 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b78b8 | 32 |
| expr_65 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b78bc | 33 |
| expr_67 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b78c0 | 34 |
| expr_69 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b78c4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b78c4 | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b78c4 | 37 |
| expr_75 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b78c4 | 38 |
| expr_77 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b78c4 | 39 |
| expr_79 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b78c8 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b78c8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b78cc | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b78cc | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | call | 0x3b78d0 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | call | 0x3b78dc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x3b78e0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b78ec | 47 |
| expr_95 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3b78ec | 48 |
| expr_97 | ExprNode | None (ram, 0x3b78f0, 1), (unique, 0x4100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b78ec | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b78f0 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b78f0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b78f4 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b78f8 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | store | 0x3b78fc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f6, 8), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | store | 0x3b78fc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b78fc | 56 |
| expr_113 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b78fc | 57 |
| expr_115 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b78fc | 58 |
| expr_117 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b78fc | 59 |
| expr_119 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b78fc | 60 |
| expr_121 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b78fc | 61 |
| expr_123 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000226, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3b7900 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b7900 | 63 |
| expr_127 | ExprNode | (unique, 0x100000de, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b7900 | 64 |
| expr_129 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b7900 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000236, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3b7904 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b7904 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b7904 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3b7908 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000024e, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3b7908 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b7908 | 71 |
| expr_143 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b7908 | 72 |
| expr_145 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b7908 | 73 |
| expr_147 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b7908 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000106, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3b790c | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b790c | 76 |
| expr_153 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b790c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b7910 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b7914 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b7914 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b7918 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b7918 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | call | 0x3b791c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | load | 0x3b7920 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b7920 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | call | 0x3b7928 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_174 | StmtNode | load | 0x3b792c | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b792c | 88 |
| expr_177 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b792c | 89 |
| expr_179 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b7930 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3b7938 | 91 |
| expr_183 | ExprNode | None (ram, 0x3b793c, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b7938 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b7938 | 93 |
| expr_187 | ExprNode | (unique, 0x1000005f, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b793c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b793c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | store | 0x3b7940 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b7940 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b7940 | 98 |
| expr_197 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b7940 | 99 |
| expr_199 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3b7944 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3b7944 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b7944 | 102 |
| expr_205 | ExprNode | (unique, 0x10000146, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b7944 | 103 |
| expr_207 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b7944 | 104 |
| expr_209 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b7944 | 105 |
| expr_211 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b7944 | 106 |
| expr_213 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b7944 | 107 |
| expr_215 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000027e, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3b7948 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b7948 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b7948 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3b794c | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b794c | 112 |
| expr_225 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b794c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016e, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b7950 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b7954 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | store | 0x3b7958 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b7958 | 117 |
| expr_235 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b7958 | 118 |
| expr_237 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b7958 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3b795c | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b795c | 121 |
| expr_243 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b795c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018e, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b7960 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | load | 0x3b7964 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b7964 | 125 |
| expr_251 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b7964 | 126 |
| expr_253 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b7964 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b6, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3b7968 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b7968 | 129 |
| expr_259 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b7968 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | store | 0x3b796c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ce, 8), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | store | 0x3b796c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b796c | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b796c | 134 |
| expr_269 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b796c | 135 |
| expr_271 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b796c | 136 |
| expr_273 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b796c | 137 |
| expr_275 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b796c | 138 |
| expr_277 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002d6, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b7970 | 139 |
| expr_279 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b7970 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_282 | StmtNode | store | 0x3b7974 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b7974 | 142 |
| expr_285 | ExprNode | (unique, 0x100001de, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b7974 | 143 |
| expr_287 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b7974 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e6, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | return | 0x3b798c | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b7888 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 1 | 0x3b7888 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x3b7888 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3b7888 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3b7888 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b7888 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006e, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3b788c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 7 | 0x3b788c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x3b788c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b788c | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3b788c | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3b788c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3b7890 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x3b7890 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x3b7890 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3b7890 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 16 | 0x3b7890 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3b7894 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x3b7894 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x3b7894 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3b7894 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 21 | 0x3b7894 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3b789c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 23 | 0x3b78a0 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x3b78a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x3b78a4 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x3b78a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x3b78a8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x3b78a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x3b78ac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3b78b0 | if ((register, 0x100, 1)) goto (ram, 0x3b78c4, 1) |  | (ram, 0x3b78c4, 1), (register, 0x100, 1) | inferred |
| 31 | 0x3b78b4 | (register, 0x5100, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4) | inferred |
| 32 | 0x3b78b8 | (register, 0x5160, 4) = float_neg((register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4) | inferred |
| 33 | 0x3b78bc | (register, 0x5140, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4) | inferred |
| 34 | 0x3b78c0 | (register, 0x5180, 4) = float_neg((register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4) | inferred |
| 35 | 0x3b78c4 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 36 | 0x3b78c4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 37 | 0x3b78c4 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 38 | 0x3b78c4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 39 | 0x3b78c4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 40 | 0x3b78c8 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 41 | 0x3b78c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x3b78cc | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 43 | 0x3b78cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x3b78d0 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 45 | 0x3b78dc | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 46 | 0x3b78e0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x3b78ec | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3b78ec | if ((unique, 0x4100, 1)) goto (ram, 0x3b78f0, 1) |  | (ram, 0x3b78f0, 1), (unique, 0x4100, 1) | inferred |
| 49 | 0x3b78ec | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x3b78f0 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x3b78f0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x3b78f4 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x3b78f8 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x3b78fc | *((unique, 0x100002f6, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f6, 8), (register, 0x5020, 4) | exact |
| 55 | 0x3b78fc | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 56 | 0x3b78fc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3b78fc | (unique, 0x100000ce, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3b78fc | (unique, 0x1000021e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3b78fc | (unique, 0x10000226, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3b78fc | (unique, 0x100002f6, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3b78fc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000226, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3b7900 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 63 | 0x3b7900 | (unique, 0x100000de, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3b7900 | (unique, 0x10000236, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3b7900 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000236, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3b7904 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x3b7904 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3b7904 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0xc, 8) | inferred |
| 69 | 0x3b7908 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000024e, 8) | exact |
| 70 | 0x3b7908 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x3b7908 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3b7908 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3b7908 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3b7908 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000106, 8), (const, 0x4, 8) | inferred |
| 75 | 0x3b790c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x3b790c | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3b790c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 78 | 0x3b7910 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x3b7914 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x3b7914 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x3b7918 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x3b7918 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x3b791c | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 84 | 0x3b7920 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x3b7920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 86 | 0x3b7928 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x3b792c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 88 | 0x3b792c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3b792c | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3b7930 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x3b7938 | if ((unique, 0x1000005f, 1)) goto (ram, 0x3b793c, 1) |  | (ram, 0x3b793c, 1), (unique, 0x1000005f, 1) | inferred |
| 92 | 0x3b7938 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x3b7938 | (unique, 0x1000005f, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x1000005f, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x3b793c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x3b793c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x3b7940 | *((unique, 0x1000026e, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (register, 0x5020, 4) | exact |
| 97 | 0x3b7940 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 98 | 0x3b7940 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3b7940 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 100 | 0x3b7944 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 101 | 0x3b7944 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x3b7944 | (unique, 0x10000146, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 103 | 0x3b7944 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3b7944 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3b7944 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3b7944 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3b7944 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000027e, 8), (const, 0x4, 8) | inferred |
| 108 | 0x3b7948 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x3b7948 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x3b7948 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x4, 8) | inferred |
| 111 | 0x3b794c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x3b794c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3b794c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0xc, 8) | inferred |
| 114 | 0x3b7950 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x3b7954 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x3b7958 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 117 | 0x3b7958 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000017e, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 118 | 0x3b7958 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 119 | 0x3b7958 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x4, 8) | inferred |
| 120 | 0x3b795c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x3b795c | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3b795c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018e, 8), (const, 0x8, 8) | inferred |
| 123 | 0x3b7960 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x3b7964 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x3b7964 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 126 | 0x3b7964 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3b7964 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b6, 8), (const, 0x8, 8) | inferred |
| 128 | 0x3b7968 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 129 | 0x3b7968 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001ae, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 130 | 0x3b7968 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0xc, 8) | inferred |
| 131 | 0x3b796c | *((unique, 0x100002ce, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ce, 8), (register, 0x5020, 4) | exact |
| 132 | 0x3b796c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 133 | 0x3b796c | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 134 | 0x3b796c | (unique, 0x100001c6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3b796c | (unique, 0x100001ce, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001ce, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 136 | 0x3b796c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3b796c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3b796c | (unique, 0x282500, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002d6, 8), (const, 0x4, 8) | inferred |
| 139 | 0x3b7970 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x3b7970 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 141 | 0x3b7974 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 142 | 0x3b7974 | (unique, 0x100001de, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001de, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 143 | 0x3b7974 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3b7974 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e6, 8), (const, 0x8, 8) | inferred |
| 145 | 0x3b798c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3b786c\n0x3b78b0"]
    BB1["Block 1\n0x3b78b4\n0x3b78c0"]
    BB2["Block 2\n0x3b78c4\n0x3b78ec"]
    BB3["Block 3\n0x3b78ec\n0x3b78ec"]
    BB4["Block 4\n0x3b78f0\n0x3b7938"]
    BB5["Block 5\n0x3b7938\n0x3b7938"]
    BB6["Block 6\n0x3b793c\n0x3b798c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b786c | 0x3b78b0 | 0 | 2 |
| 1 | 0x3b78b4 | 0x3b78c0 | 1 | 1 |
| 2 | 0x3b78c4 | 0x3b78ec | 2 | 2 |
| 3 | 0x3b78ec | 0x3b78ec | 1 | 1 |
| 4 | 0x3b78f0 | 0x3b7938 | 2 | 2 |
| 5 | 0x3b7938 | 0x3b7938 | 1 | 1 |
| 6 | 0x3b793c | 0x3b798c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3b786c\n0x3b78b3"]
    BB1["Block 1\n0x3b78b4\n0x3b78c3"]
    BB2["Block 2\n0x3b78c4\n0x3b798f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b786c | 0x3b78b3 | 18 |
| 1 | 0x3b78b4 | 0x3b78c3 | 4 |
| 2 | 0x3b78c4 | 0x3b798f | 51 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qpFrom | RtQuat * |
| parameter | qpTo | RtQuat * |
| parameter | sArgandCache | RtQuatSlerpArgandCache * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3286f0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x100002f6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3286f0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x1000026e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ce, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RtQuatSetupSlerpArgandCache["RtQuatSetupSlerpArgandCache"]
    _rwSqrt_callee["_rwSqrt"]
    RtQuatSetupSlerpArgandCache -->|"call"| _rwSqrt_callee
    atan2f_callee["atan2f"]
    RtQuatSetupSlerpArgandCache -->|"call"| atan2f_callee
    _rwSqrt_callee["_rwSqrt"]
    RtQuatSetupSlerpArgandCache -->|"call"| _rwSqrt_callee
    atan2f_callee["atan2f"]
    RtQuatSetupSlerpArgandCache -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b78d0` | No | Yes | _rwSqrt |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x3b78dc` | No | Yes | atan2f |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b791c` | No | Yes | _rwSqrt |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x3b7928` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ac18` | — | — | INDIRECTION | No | Yes |
| `0x897b30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RtQuatSetupSlerpArgandCache | — | WRITE | Yes | Yes |
