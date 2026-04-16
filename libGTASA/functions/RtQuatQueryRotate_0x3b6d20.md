# Function: `RtQuatQueryRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6d20` |
| **Signature** | `RtQuat * RtQuatQueryRotate(RtQuat * quat, RwV3d * unitAxis, RwReal * angle)` |
| **Return Type** | `RtQuat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x3b6d20` .. `0x3b6e3b` |

## Function Metadata

**Comment:**

rtquat.cpp:400
DWARF DIE: 19ccba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6d20
 * Signature: RtQuat * RtQuatQueryRotate(RtQuat * quat, RwV3d * unitAxis, RwReal * angle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RtQuat * | RtQuat
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwReal * | RwReal
 * TYPE: float | float
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* rtquat.cpp:400
   DWARF DIE: 19ccba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtQuat * RtQuatQueryRotate(RtQuat *quat,RwV3d *unitAxis,RwReal *angle)

{
  float fVar1;
  RwReal RVar2;
  float fVar3;
  float fVar4;
  RwError local_38;
  
  if (((quat == (RtQuat *)0x0) || (unitAxis == (RwV3d *)0x0)) || (angle == (RwReal *)0x0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(-0x7fffffea);
    RwErrorSet(&local_38);
    quat = (RtQuat *)0x0;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal R_sin_half_theta@[???]
                       Unresolved local var: RwReal factor@[???]
                       Unresolved local var: RwReal radians@[???] */
    fVar3 = (quat->imag).x;
    fVar1 = (quat->imag).y;
    fVar4 = (quat->imag).z;
    RVar2 = _rwSqrt(fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4);
    fVar1 = 1.0 / RVar2;
    if (RVar2 <= 0.0) {
      fVar1 = 0.0;
    }
                    /* Begin: inline float atan2(float __lcpp_y, float __lcpp_x) */
    fVar3 = atan2f(RVar2,quat->real);
    if (fVar3 <= 1.5707964) {
      unitAxis->x = fVar1 * (quat->imag).x;
      unitAxis->y = fVar1 * (quat->imag).y;
      RVar2 = fVar1 * (quat->imag).z;
    }
    else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwReal invert@[???] */
      fVar1 = -fVar1;
      unitAxis->x = (quat->imag).x * fVar1;
      fVar3 = 3.1415927 - fVar3;
      unitAxis->y = (quat->imag).y * fVar1;
      RVar2 = (quat->imag).z * fVar1;
    }
    unitAxis->z = RVar2;
    *angle = fVar3 * 114.59155;
  }
  return quat;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6d44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b6d44` | **CBRANCH** | `` | `(ram, 0x3b6dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b6d48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3b6d48` | **CBRANCH** | `` | `(ram, 0x3b6dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b6d4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3b6d4c` | **CBRANCH** | `` | `(ram, 0x3b6dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b6d50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 7 | `0x3b6d50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x3b6d50` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b6d50` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b6d50` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b6d50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000055, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b6d54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3b6d54` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b6d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b6d58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x3b6d5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 17 | `0x3b6d5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x3b6d60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 19 | `0x3b6d60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x3b6d64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 21 | `0x3b6d68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x3b6d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b6d70` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 24 | `0x3b6d7c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 25 | `0x3b6d7c` | **CBRANCH** | `` | `(ram, 0x3b6d80, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3b6d7c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3b6d80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 28 | `0x3b6d80` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3b6d90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point less-than-or-equal |
| 30 | `0x3b6d90` | **CBRANCH** | `` | `(ram, 0x3b6dec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3b6d94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 32 | `0x3b6d94` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b6d94` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b6d98` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 35 | `0x3b6da4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x3b6da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (register, 0x5020, 4)` | Store value to memory address |
| 37 | `0x3b6da8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b6dac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x3b6dac` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b6dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b6db0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 42 | `0x3b6db4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 43 | `0x3b6db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x3b6db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b6dbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3b6dbc` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b6dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3b6dc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 49 | `0x3b6dc4` | **BRANCH** | `` | `(ram, 0x3b6e0c, 1)` | Unconditional jump to target address |
| 50 | `0x3b6dd0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x3b6dd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 52 | `0x3b6dd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3b6ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b6de0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 55 | `0x3b6de0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3b6de0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3b6de4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x3b6de8` | **BRANCH** | `` | `(ram, 0x3b6e20, 1)` | Unconditional jump to target address |
| 59 | `0x3b6dec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 60 | `0x3b6dec` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b6dec` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b6df0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 63 | `0x3b6df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x3b6df4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3b6df8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x3b6df8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b6df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3b6dfc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 69 | `0x3b6e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 70 | `0x3b6e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b6e04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x3b6e04` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b6e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b6e08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 75 | `0x3b6e0c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3b6e0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3b6e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 78 | `0x3b6e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3b6e18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42e52ee0, 4)` | Floating-point multiplication |
| 80 | `0x3b6e1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 81 | `0x3b6e20` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 82 | `0x3b6e20` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3b6e38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| quat | (register, 0x4000, 8) | ? | — | 27 | 653 | 626 |
| quat | (register, 0x4098, 8) | ? | — | 207 | 407 | 200 |
| quat | (register, 0x4098, 8) | ? | — | 293 | 407 | 114 |
| unitAxis | (register, 0x4008, 8) | ? | — | 29 | 655 | 626 |
| angle | (register, 0x4010, 8) | ? | — | 31 | 206 | 175 |
| fVar3 | (register, 0x5000, 4) | ? | — | 200 | 412 | 212 |
| fVar3 | (register, 0x5000, 4) | ? | — | 167 | 412 | 245 |
| fVar3 | (register, 0x5000, 4) | ? | — | 113 | 412 | 299 |
| fVar3 | (register, 0x5020, 4) | ? | — | 34 | 56 | 22 |
| local_38 | (register, 0x4000, 4) | ? | — | 281 | 595 | 314 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 595 | 595 | 0 |
| fVar4 | (register, 0x5040, 4) | ? | — | 46 | 58 | 12 |
| fVar1 | (register, 0x5000, 4) | ? | — | 40 | 51 | 11 |
| fVar1 | (register, 0x5040, 4) | ? | — | 142 | 185 | 43 |
| fVar1 | (register, 0x5040, 4) | ? | — | 73 | 573 | 500 |
| fVar1 | (register, 0x5100, 4) | ? | — | 142 | 573 | 431 |
| fVar1 | (register, 0x5100, 4) | ? | — | 573 | 574 | 1 |
| RVar2 | (register, 0x5000, 4) | ? | — | 61 | 113 | 52 |
| RVar2 | (register, 0x5020, 4) | ? | — | 199 | 441 | 242 |
| RVar2 | (register, 0x5020, 4) | ? | — | 185 | 441 | 256 |
| RVar2 | (register, 0x5020, 4) | ? | — | 268 | 441 | 173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| quat | RtQuat * | 3 |
| unitAxis | RwV3d * | 1 |
| angle | RwReal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| quat | RtQuat * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| quat | (register, 0x4098, 8) | 0x3b6e20 | COPY@0x3b6e20 |
| fVar3 | (register, 0x5000, 4) | 0x3b6e0c | FLOAT_MULT@0x3b6e18 |
| fVar1 | (register, 0x5100, 4) | 0x3b6d80 | FLOAT_MULT@0x3b6df0, FLOAT_MULT@0x3b6dfc, FLOAT_MULT@0x3b6e08, FLOAT_NEG@0x3b6d98 |
| RVar2 | (register, 0x5020, 4) | 0x3b6e0c | STORE@0x3b6e14 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 67

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6d20 | — |
| block_1 | BlockNode | B1 | 0x3b6d48 | — |
| block_2 | BlockNode | B2 | 0x3b6d4c | — |
| block_3 | BlockNode | B3 | 0x3b6dc8 | — |
| block_4 | BlockNode | B4 | 0x3b6d50 | — |
| block_5 | BlockNode | B5 | 0x3b6d7c | — |
| block_6 | BlockNode | B6 | 0x3b6d80 | — |
| block_7 | BlockNode | B7 | 0x3b6dec | — |
| block_8 | BlockNode | B8 | 0x3b6d94 | — |
| block_9 | BlockNode | B9 | 0x3b6e0c | — |
| block_10 | BlockNode | B10 | 0x3b6e20 | — |
| stmt_0 | StmtNode | assignment | 0x3b6d44 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b6d44 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b6dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b6d48 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3b6d48 | 3 |
| expr_7 | ExprNode | None (ram, 0x3b6dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b6d4c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3b6d4c | 5 |
| expr_11 | ExprNode | None (ram, 0x3b6dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3b6d50 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b6d50 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b6d50 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b6d50 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b6d50 | 10 |
| expr_21 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b6d50 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000055, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3b6d54 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b6d54 | 13 |
| expr_27 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b6d54 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b6d58 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b6d5c | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b6d5c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b6d60 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b6d60 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3b6d64 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x3b6d68 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b6d68 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b6d70 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b6d7c | 24 |
| expr_49 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3b6d7c | 25 |
| expr_51 | ExprNode | None (ram, 0x3b6d80, 1), (unique, 0x4100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b6d7c | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x3b6d80 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x3b6d80 | 28 |
| expr_57 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b6d90 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3b6d90 | 30 |
| expr_61 | ExprNode | None (ram, 0x3b6dec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3b6d94 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b6d94 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b6d94 | 33 |
| expr_67 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b6d98 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b6da4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | store | 0x3b6da8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b6da8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3b6dac | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b6dac | 39 |
| expr_79 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b6dac | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b6db0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x40490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b6db4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | store | 0x3b6db8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b6db8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3b6dbc | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b6dbc | 46 |
| expr_93 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b6dbc | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b6dc0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3b6dc4 | 49 |
| expr_99 | ExprNode | None (ram, 0x3b6e0c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b6dd0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x3b6dd4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b6dd4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x119, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b6ddc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3b6de0 | 54 |
| expr_109 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b6de0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x124, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b6de0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x124, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b6de4 | 57 |
| expr_115 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3b6de8 | 58 |
| expr_117 | ExprNode | None (ram, 0x3b6e20, 1) | — | — |
| stmt_118 | StmtNode | load | 0x3b6dec | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b6dec | 60 |
| expr_121 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b6dec | 61 |
| expr_123 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b6df0 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | store | 0x3b6df4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b6df4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3b6df8 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b6df8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b6df8 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cd, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b6dfc | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | store | 0x3b6e00 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b6e00 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3b6e04 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b6e04 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b6e04 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b6e08 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b6e0c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b6e0c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | store | 0x3b6e14 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b6e14 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b6e18 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42e52ee0, 4) | — | — |
| stmt_160 | StmtNode | store | 0x3b6e1c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b6e20 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b6e20 | 82 |
| expr_165 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_166 | StmtNode | return | 0x3b6e38 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6d44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b6d44 | if ((unique, 0x31600, 1)) goto (ram, 0x3b6dc8, 1) |  | (ram, 0x3b6dc8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b6d48 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3b6d48 | if ((unique, 0x31600, 1)) goto (ram, 0x3b6dc8, 1) |  | (ram, 0x3b6dc8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3b6d4c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b6d4c | if ((unique, 0x31600, 1)) goto (ram, 0x3b6dc8, 1) |  | (ram, 0x3b6dc8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3b6d50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 7 | 0x3b6d50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x3b6d50 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b6d50 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3b6d50 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3b6d50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000055, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3b6d54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3b6d54 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3b6d54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3b6d58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x3b6d5c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x3b6d5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x3b6d60 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x3b6d60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x3b6d64 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 21 | 0x3b6d68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x3b6d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 23 | 0x3b6d70 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x3b6d7c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3b6d7c | if ((unique, 0x4100, 1)) goto (ram, 0x3b6d80, 1) |  | (ram, 0x3b6d80, 1), (unique, 0x4100, 1) | inferred |
| 26 | 0x3b6d7c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3b6d80 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x3b6d80 | (register, 0x5100, 4) = phi((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 29 | 0x3b6d90 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 30 | 0x3b6d90 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b6dec, 1) |  | (ram, 0x3b6dec, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x3b6d94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 32 | 0x3b6d94 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3b6d94 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3b6d98 | (register, 0x5040, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 35 | 0x3b6da4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x3b6da8 | *((unique, 0x10000085, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (register, 0x5020, 4) | exact |
| 37 | 0x3b6da8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3b6dac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x3b6dac | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3b6dac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3b6db0 | (register, 0x5000, 4) = float_sub((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x3b6db4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x3b6db8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 44 | 0x3b6db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 45 | 0x3b6dbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3b6dbc | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3b6dbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3b6dc0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x3b6dc4 | branch((ram, 0x3b6e0c, 1)) |  | (ram, 0x3b6e0c, 1) | inferred |
| 50 | 0x3b6dd0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x3b6dd4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 52 | 0x3b6dd4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x119, 4) | inferred |
| 53 | 0x3b6ddc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 54 | 0x3b6de0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x3b6de0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x124, 4) | inferred |
| 56 | 0x3b6de0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x124, 4) | inferred |
| 57 | 0x3b6de4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x3b6de8 | branch((ram, 0x3b6e20, 1)) |  | (ram, 0x3b6e20, 1) | inferred |
| 59 | 0x3b6dec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 60 | 0x3b6dec | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3b6dec | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3b6df0 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x3b6df4 | *((unique, 0x100000c5, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5020, 4) | exact |
| 64 | 0x3b6df4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3b6df8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x3b6df8 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3b6df8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8) | inferred |
| 68 | 0x3b6dfc | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x3b6e00 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 70 | 0x3b6e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 71 | 0x3b6e04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x3b6e04 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3b6e04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3b6e08 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x3b6e0c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x3b6e0c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x3b6e14 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 78 | 0x3b6e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 79 | 0x3b6e18 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42e52ee0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42e52ee0, 4) | inferred |
| 80 | 0x3b6e1c | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 81 | 0x3b6e20 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 82 | 0x3b6e20 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 83 | 0x3b6e38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6d20\n0x3b6d44"]
    BB1["Block 1\n0x3b6d48\n0x3b6d48"]
    BB2["Block 2\n0x3b6d4c\n0x3b6d4c"]
    BB3["Block 3\n0x3b6dc8\n0x3b6de8"]
    BB4["Block 4\n0x3b6d50\n0x3b6d7c"]
    BB5["Block 5\n0x3b6d7c\n0x3b6d7c"]
    BB6["Block 6\n0x3b6d80\n0x3b6d90"]
    BB7["Block 7\n0x3b6dec\n0x3b6e08"]
    BB8["Block 8\n0x3b6d94\n0x3b6dc4"]
    BB9["Block 9\n0x3b6e0c\n0x3b6e1c"]
    BB10["Block 10\n0x3b6e20\n0x3b6e38"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6d20 | 0x3b6d44 | 0 | 2 |
| 1 | 0x3b6d48 | 0x3b6d48 | 1 | 2 |
| 2 | 0x3b6d4c | 0x3b6d4c | 1 | 2 |
| 3 | 0x3b6dc8 | 0x3b6de8 | 3 | 1 |
| 4 | 0x3b6d50 | 0x3b6d7c | 1 | 2 |
| 5 | 0x3b6d7c | 0x3b6d7c | 1 | 1 |
| 6 | 0x3b6d80 | 0x3b6d90 | 2 | 2 |
| 7 | 0x3b6dec | 0x3b6e08 | 1 | 1 |
| 8 | 0x3b6d94 | 0x3b6dc4 | 1 | 1 |
| 9 | 0x3b6e0c | 0x3b6e1c | 2 | 1 |
| 10 | 0x3b6e20 | 0x3b6e38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6d20\n0x3b6d47"]
    BB1["Block 1\n0x3b6d48\n0x3b6d4b"]
    BB2["Block 2\n0x3b6d4c\n0x3b6d4f"]
    BB3["Block 3\n0x3b6d50\n0x3b6d93"]
    BB4["Block 4\n0x3b6d94\n0x3b6dc7"]
    BB5["Block 5\n0x3b6dc8\n0x3b6deb"]
    BB6["Block 6\n0x3b6dec\n0x3b6e0b"]
    BB7["Block 7\n0x3b6e0c\n0x3b6e1f"]
    BB8["Block 8\n0x3b6e20\n0x3b6e3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6d20 | 0x3b6d47 | 10 |
| 1 | 0x3b6d48 | 0x3b6d4b | 1 |
| 2 | 0x3b6d4c | 0x3b6d4f | 1 |
| 3 | 0x3b6d50 | 0x3b6d93 | 17 |
| 4 | 0x3b6d94 | 0x3b6dc7 | 13 |
| 5 | 0x3b6dc8 | 0x3b6deb | 9 |
| 6 | 0x3b6dec | 0x3b6e0b | 8 |
| 7 | 0x3b6e0c | 0x3b6e1f | 5 |
| 8 | 0x3b6e20 | 0x3b6e3b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | quat | RtQuat * |
| parameter | unitAxis | RwV3d * |
| parameter | angle | RwReal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3286f0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtQuatQueryRotate["RtQuatQueryRotate"]
    _rwSqrt_callee["_rwSqrt"]
    RtQuatQueryRotate -->|"call"| _rwSqrt_callee
    atan2f_callee["atan2f"]
    RtQuatQueryRotate -->|"call"| atan2f_callee
    _rwerror_callee["_rwerror"]
    RtQuatQueryRotate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtQuatQueryRotate -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b6d64` | No | Yes | _rwSqrt |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x3b6d80` | No | Yes | atan2f |
| `_rwerror` | `—` | `0x32c620` | `0x3b6dd4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b6de0` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86abd0` | — | — | INDIRECTION | No | Yes |
| `0x8979f8` | — | — | DATA | No | Yes |
