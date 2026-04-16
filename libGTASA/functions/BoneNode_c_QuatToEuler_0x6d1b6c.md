# Function: `QuatToEuler`

> **Qualified Name:** `BoneNode_c::QuatToEuler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1b6c` |
| **Signature** | `void QuatToEuler(RtQuat * quat, RwV3d * euler)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x6d1b6c` .. `0x6d1ccb` |

## Function Metadata

**Comment:**

BoneNode.cpp:460
DWARF DIE: e4ac3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1b6c
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void QuatToEuler(RtQuat * quat, RwV3d * euler)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: RtQuat * | RtQuat
 * TYPE: RwV3d * | RwV3d
 */

/* BoneNode.cpp:460
   DWARF DIE: e4ac3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void BoneNode_c::QuatToEuler(RtQuat *quat,RwV3d *euler)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: float[3][3] matrix@[???]
                       Unresolved local var: float sy@[???]
                       Unresolved local var: float cy@[???]
                       Unresolved local var: float yr@[???]
                       Unresolved local var: float cx@[???]
                       Unresolved local var: float sx@[???]
                       Unresolved local var: float cz@[???]
                       Unresolved local var: float sz@[???] */
  fVar5 = (quat->imag).z;
  fVar8 = (quat->imag).x;
  fVar6 = (quat->imag).y;
  fVar3 = quat->real + quat->real;
  fVar7 = fVar8 + fVar8;
  fVar4 = fVar5 * fVar7 - fVar6 * fVar3;
  fVar2 = SQRT(1.0 - fVar4 * fVar4);
                    /* Begin: inline float atan2(float __lcpp_y, float __lcpp_x) */
  fVar1 = atan2f(-(fVar5 * fVar7) - -(fVar6 * fVar3),fVar2);
  euler->y = (fVar1 * 180.0) / 3.1415927;
  if ((fVar4 == -1.0) || (fVar4 == 1.0)) {
    fVar1 = (quat->imag).x;
    fVar3 = (quat->imag).y;
    fVar2 = (quat->imag).z;
                    /* Begin: inline float atan2(float __lcpp_y, float __lcpp_x) */
    fVar1 = atan2f(-(fVar2 * (fVar3 + fVar3)) - -(fVar1 * (quat->real + quat->real)),
                   (fVar1 * -2.0 * fVar1 + 1.0) - (fVar2 + fVar2) * fVar2);
    fVar2 = 0.0;
  }
  else {
    fVar4 = fVar6 * (fVar6 + fVar6);
                    /* Begin: inline float atan2(float __lcpp_y, float __lcpp_x) */
    fVar1 = atan2f((fVar8 * fVar3 + fVar5 * (fVar6 + fVar6)) / fVar2,
                   ((1.0 - fVar7 * fVar8) - fVar4) / fVar2);
                    /* Begin: inline float atan2(float __lcpp_y, float __lcpp_x) */
    fVar2 = atan2f((fVar5 * fVar3 + fVar7 * fVar6) / fVar2,
                   ((1.0 - fVar4) + fVar5 * -2.0 * fVar5) / fVar2);
    fVar2 = fVar2 * 180.0;
  }
  euler->x = (fVar1 * 180.0) / 3.1415927;
  euler->z = fVar2 / 3.1415927;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1b90` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x6d1b90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x6d1b90` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d1b90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d1b90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d1b94` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 6 | `0x6d1b94` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x6d1b94` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d1b94` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d1b94` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d1b94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d1ba0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 12 | `0x6d1ba4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 13 | `0x6d1ba8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 14 | `0x6d1bac` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 15 | `0x6d1bac` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 16 | `0x6d1bb0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 17 | `0x6d1bb0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 18 | `0x6d1bb4` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 19 | `0x6d1bb4` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 20 | `0x6d1bb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 21 | `0x6d1bb8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 22 | `0x6d1bb8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 23 | `0x6d1bbc` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 24 | `0x6d1bc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 25 | `0x6d1be0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 26 | `0x6d1be4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5160, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 27 | `0x6d1be8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 28 | `0x6d1bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x6d1bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d1bf0` | **CBRANCH** | `` | `(ram, 0x6d1c58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6d1bf4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 32 | `0x6d1bf8` | **CBRANCH** | `` | `(ram, 0x6d1c58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6d1bfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 34 | `0x6d1c00` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 35 | `0x6d1c00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 36 | `0x6d1c08` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 37 | `0x6d1c0c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x6d1c10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 39 | `0x6d1c18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x6d1c18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x6d1c1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 42 | `0x6d1c20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 43 | `0x6d1c20` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x6d1c24` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 45 | `0x6d1c28` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 46 | `0x6d1c2c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point division |
| 47 | `0x6d1c30` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 48 | `0x6d1c34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 49 | `0x6d1c34` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x6d1c38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 51 | `0x6d1c40` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point division |
| 52 | `0x6d1c44` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point division |
| 53 | `0x6d1c48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 54 | `0x6d1c50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 55 | `0x6d1c54` | **BRANCH** | `` | `(ram, 0x6d1c98, 1)` | Unconditional jump to target address |
| 56 | `0x6d1c58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 57 | `0x6d1c58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x6d1c58` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d1c58` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d1c58` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d1c58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000008e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d1c60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 63 | `0x6d1c60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x6d1c60` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d1c60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d1c60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d1c68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 68 | `0x6d1c6c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 69 | `0x6d1c70` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 70 | `0x6d1c74` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 71 | `0x6d1c78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x6d1c78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 73 | `0x6d1c7c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 74 | `0x6d1c7c` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 75 | `0x6d1c80` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 76 | `0x6d1c80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 77 | `0x6d1c84` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 78 | `0x6d1c84` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 79 | `0x6d1c84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 80 | `0x6d1c88` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 81 | `0x6d1c94` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x6d1c98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 83 | `0x6d1c98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6d1c98` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d1c9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 86 | `0x6d1ca0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 87 | `0x6d1ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x5020, 4)` | Store value to memory address |
| 88 | `0x6d1ca4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d1ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x6d1ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d1cc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 112 | 135 | 23 |
| fVar1 | (register, 0x5000, 4) | ? | — | 234 | 1023 | 789 |
| fVar1 | (register, 0x5000, 4) | ? | — | 412 | 1023 | 611 |
| fVar1 | (register, 0x5020, 4) | ? | — | 343 | 396 | 53 |
| fVar1 | (register, 0x5120, 4) | ? | — | 262 | 1023 | 761 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 50 | 182 | 132 |
| quat | (register, 0x4000, 8) | ? | — | 1110 | 1122 | 12 |
| fVar6 | (register, 0x51a0, 4) | ? | — | 56 | 209 | 153 |
| euler | (register, 0x4008, 8) | ? | — | 1116 | 1124 | 8 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 72 | 209 | 137 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 187 | 216 | 29 |
| fVar4 | (register, 0x5160, 4) | ? | — | 89 | 1011 | 922 |
| fVar5 | (register, 0x5180, 4) | ? | — | 38 | 231 | 193 |
| fVar2 | (register, 0x5000, 4) | ? | — | 267 | 541 | 274 |
| fVar2 | (register, 0x5000, 4) | ? | — | 256 | 541 | 285 |
| fVar2 | (register, 0x5000, 4) | ? | — | 420 | 541 | 121 |
| fVar2 | (register, 0x5000, 4) | ? | — | 249 | 256 | 7 |
| fVar2 | (register, 0x5040, 4) | ? | — | 358 | 404 | 46 |
| fVar2 | (register, 0x5100, 4) | ? | — | 103 | 243 | 140 |
| fVar3 | (register, 0x5060, 4) | ? | — | 349 | 379 | 30 |
| fVar3 | (register, 0x5120, 4) | ? | — | 67 | 192 | 125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| quat | RtQuat * | 1 |
| euler | RwV3d * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5120, 4) | 0x6d1c98 | FLOAT_MULT@0x6d1c98 |
| fVar2 | (register, 0x5000, 4) | 0x6d1c98 | FLOAT_DIV@0x6d1c9c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 82

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1b6c | — |
| block_1 | BlockNode | B1 | 0x6d1bf4 | — |
| block_2 | BlockNode | B2 | 0x6d1bfc | — |
| block_3 | BlockNode | B3 | 0x6d1c58 | — |
| block_4 | BlockNode | B4 | 0x6d1c98 | — |
| stmt_0 | StmtNode | load | 0x6d1b90 | 0 |
| expr_1 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d1b90 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1b90 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1b90 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1b90 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d1b94 | 5 |
| expr_11 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d1b94 | 6 |
| expr_13 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1b94 | 7 |
| expr_15 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1b94 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d1b94 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d1b94 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006e, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d1ba0 | 11 |
| expr_23 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d1ba4 | 12 |
| expr_25 | ExprNode | (register, 0x51c0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d1ba8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5120, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d1bac | 14 |
| expr_29 | ExprNode | (unique, 0x19a400, 4) (register, 0x51a0, 4), (register, 0x5120, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d1bac | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d1bb0 | 16 |
| expr_33 | ExprNode | (unique, 0x199c00, 4) (register, 0x5180, 4), (register, 0x51c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d1bb0 | 17 |
| expr_35 | ExprNode | (register, 0x5160, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d1bb4 | 18 |
| expr_37 | ExprNode | (unique, 0x199400, 4) (register, 0x5180, 4), (register, 0x51c0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d1bb4 | 19 |
| expr_39 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d1bb4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d1bb8 | 21 |
| expr_43 | ExprNode | (unique, 0x190f00, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d1bb8 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d1bbc | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | call | 0x6d1bc4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x6d1be0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d1be4 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (register, 0x5160, 4), (const, 0xbf800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d1be8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6d1bec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d1bec | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6d1bf0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6d1c58, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d1bf4 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (register, 0x5160, 4), (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6d1bf8 | 32 |
| expr_65 | ExprNode | None (ram, 0x6d1c58, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d1bfc | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d1c00 | 34 |
| expr_69 | ExprNode | (unique, 0x190f00, 4) (register, 0x51c0, 4), (register, 0x51e0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d1c00 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d1c08 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x51e0, 4), (register, 0x5120, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d1c0c | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d1c10 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (register, 0x5120, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d1c18 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d1c18 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d1c1c | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d1c20 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x51a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d1c20 | 43 |
| expr_87 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d1c24 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4), (const, 0xc0000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d1c28 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d1c2c | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d1c30 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d1c34 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5180, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d1c34 | 49 |
| expr_99 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | call | 0x6d1c38 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x6d1c40 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5100, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d1c44 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5100, 4) | — | — |
| stmt_106 | StmtNode | call | 0x6d1c48 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x6d1c50 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6d1c54 | 55 |
| expr_111 | ExprNode | None (ram, 0x6d1c98, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6d1c58 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6d1c58 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d1c58 | 58 |
| expr_117 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d1c58 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d1c58 | 60 |
| expr_121 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d1c58 | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000008e, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6d1c60 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6d1c60 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d1c60 | 64 |
| expr_129 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d1c60 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d1c60 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d1c68 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc0000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d1c6c | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d1c70 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d1c74 | 70 |
| expr_141 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d1c78 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d1c78 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d1c7c | 73 |
| expr_147 | ExprNode | (unique, 0x19a400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d1c7c | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (unique, 0x19a400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d1c80 | 75 |
| expr_151 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d1c80 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d1c84 | 77 |
| expr_155 | ExprNode | (unique, 0x199400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d1c84 | 78 |
| expr_157 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d1c84 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | call | 0x6d1c88 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x6d1c94 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d1c98 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x43340000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d1c98 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d1c98 | 84 |
| expr_169 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d1c9c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d1ca0 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_174 | StmtNode | store | 0x6d1ca4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d1ca4 | 88 |
| expr_177 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6d1ca8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d1ca8 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | return | 0x6d1cc8 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1b90 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x6d1b90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x6d1b90 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d1b90 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x6d1b90 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6d1b94 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 6 | 0x6d1b94 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x6d1b94 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d1b94 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d1b94 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d1b94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006e, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6d1ba0 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x6d1ba4 | (register, 0x51c0, 4) = float_add((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51c0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 13 | 0x6d1ba8 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5120, 4) | inferred |
| 14 | 0x6d1bac | (unique, 0x19a400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5120, 4)) | (unique, 0x19a400, 4) | (register, 0x51a0, 4), (register, 0x5120, 4) | inferred |
| 15 | 0x6d1bac | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 16 | 0x6d1bb0 | (unique, 0x199c00, 4) = float_mult((register, 0x5180, 4), (register, 0x51c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5180, 4), (register, 0x51c0, 4) | inferred |
| 17 | 0x6d1bb0 | (register, 0x5160, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x6d1bb4 | (unique, 0x199400, 4) = float_mult((register, 0x5180, 4), (register, 0x51c0, 4)) | (unique, 0x199400, 4) | (register, 0x5180, 4), (register, 0x51c0, 4) | inferred |
| 19 | 0x6d1bb4 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 20 | 0x6d1bb4 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x6d1bb8 | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 22 | 0x6d1bb8 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 23 | 0x6d1bbc | (register, 0x5100, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x6d1bc4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 25 | 0x6d1be0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 26 | 0x6d1be4 | (register, 0x101, 1) = float_equal((register, 0x5160, 4), (const, 0xbf800000, 4)) | (register, 0x101, 1) | (register, 0x5160, 4), (const, 0xbf800000, 4) | inferred |
| 27 | 0x6d1be8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 28 | 0x6d1bec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x6d1bec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6d1bf0 | if ((register, 0x101, 1)) goto (ram, 0x6d1c58, 1) |  | (ram, 0x6d1c58, 1), (register, 0x101, 1) | inferred |
| 31 | 0x6d1bf4 | (register, 0x101, 1) = float_equal((register, 0x5160, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5160, 4), (const, 0x3f800000, 4) | inferred |
| 32 | 0x6d1bf8 | if ((register, 0x101, 1)) goto (ram, 0x6d1c58, 1) |  | (ram, 0x6d1c58, 1), (register, 0x101, 1) | inferred |
| 33 | 0x6d1bfc | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 34 | 0x6d1c00 | (unique, 0x190f00, 4) = float_mult((register, 0x51c0, 4), (register, 0x51e0, 4)) | (unique, 0x190f00, 4) | (register, 0x51c0, 4), (register, 0x51e0, 4) | inferred |
| 35 | 0x6d1c00 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 36 | 0x6d1c08 | (register, 0x5040, 4) = float_mult((register, 0x51e0, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4), (register, 0x5120, 4) | inferred |
| 37 | 0x6d1c0c | (register, 0x50a0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x6d1c10 | (register, 0x5060, 4) = float_mult((register, 0x5180, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 39 | 0x6d1c18 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x6d1c18 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x6d1c1c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 42 | 0x6d1c20 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51a0, 4) | inferred |
| 43 | 0x6d1c20 | (register, 0x5160, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x6d1c24 | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (const, 0xc0000000, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (const, 0xc0000000, 4) | inferred |
| 45 | 0x6d1c28 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x6d1c2c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 47 | 0x6d1c30 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 48 | 0x6d1c34 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 49 | 0x6d1c34 | (register, 0x5180, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x6d1c38 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x6d1c40 | (register, 0x5020, 4) = float_div((register, 0x5180, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5100, 4) | inferred |
| 52 | 0x6d1c44 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5100, 4) | inferred |
| 53 | 0x6d1c48 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x6d1c50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 55 | 0x6d1c54 | branch((ram, 0x6d1c98, 1)) |  | (ram, 0x6d1c98, 1) | inferred |
| 56 | 0x6d1c58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 57 | 0x6d1c58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x6d1c58 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6d1c58 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6d1c58 | (unique, 0x100000de, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d1c58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000008e, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6d1c60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 63 | 0x6d1c60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x6d1c60 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d1c60 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 66 | 0x6d1c60 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6d1c68 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc0000000, 4) | inferred |
| 68 | 0x6d1c6c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x6d1c70 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x6d1c74 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x6d1c78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x6d1c78 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 73 | 0x6d1c7c | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x6d1c7c | (register, 0x5080, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5080, 4) | (unique, 0x19a400, 4) | inferred |
| 75 | 0x6d1c80 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x6d1c80 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 77 | 0x6d1c84 | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x6d1c84 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 79 | 0x6d1c84 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x6d1c88 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x6d1c94 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x6d1c98 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (const, 0x43340000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x43340000, 4) | inferred |
| 83 | 0x6d1c98 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x6d1c98 | (register, 0x5120, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x6d1c9c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 86 | 0x6d1ca0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 87 | 0x6d1ca4 | *((unique, 0x100000b6, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x5020, 4) | exact |
| 88 | 0x6d1ca4 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6d1ca8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 90 | 0x6d1ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6d1cc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b6c\n0x6d1bf0"]
    BB1["Block 1\n0x6d1bf4\n0x6d1bf8"]
    BB2["Block 2\n0x6d1bfc\n0x6d1c54"]
    BB3["Block 3\n0x6d1c58\n0x6d1c94"]
    BB4["Block 4\n0x6d1c98\n0x6d1cc8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1b6c | 0x6d1bf0 | 0 | 2 |
| 1 | 0x6d1bf4 | 0x6d1bf8 | 1 | 2 |
| 2 | 0x6d1bfc | 0x6d1c54 | 1 | 1 |
| 3 | 0x6d1c58 | 0x6d1c94 | 2 | 1 |
| 4 | 0x6d1c98 | 0x6d1cc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b6c\n0x6d1bf3"]
    BB1["Block 1\n0x6d1bf4\n0x6d1bfb"]
    BB2["Block 2\n0x6d1bfc\n0x6d1c57"]
    BB3["Block 3\n0x6d1c58\n0x6d1c97"]
    BB4["Block 4\n0x6d1c98\n0x6d1ccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1b6c | 0x6d1bf3 | 34 |
| 1 | 0x6d1bf4 | 0x6d1bfb | 2 |
| 2 | 0x6d1bfc | 0x6d1c57 | 23 |
| 3 | 0x6d1c58 | 0x6d1c97 | 16 |
| 4 | 0x6d1c98 | 0x6d1ccb | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | quat | RtQuat * |
| parameter | euler | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    QuatToEuler["QuatToEuler"]
    Limit_caller["Limit"]
    Limit_caller --> QuatToEuler
    atan2f_callee["atan2f"]
    QuatToEuler -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    QuatToEuler -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    QuatToEuler -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    QuatToEuler -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Limit` | `BoneNode_c` | `0x6d1d54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6d1bc4` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6d1c38` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6d1c48` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6d1c88` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e5c0` | — | — | INDIRECTION | No | Yes |
| `0x8e8f58` | — | — | DATA | No | Yes |
| `0x6d1d7c` | BoneNode_c::Limit | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

