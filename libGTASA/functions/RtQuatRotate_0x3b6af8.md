# Function: `RtQuatRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6af8` |
| **Signature** | `RtQuat * RtQuatRotate(RtQuat * quat, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)` |
| **Return Type** | `RtQuat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x3b6af8` .. `0x3b6d1f` |

## Function Metadata

**Comment:**

rtquat.cpp:314
DWARF DIE: 19ca33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6af8
 * Signature: RtQuat * RtQuatRotate(RtQuat * quat, RwV3d * axis, RwReal angle, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: RtQuat * | RtQuat
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwOpCombineType | RwOpCombineType
 */

/* rtquat.cpp:314
   DWARF DIE: 19ca33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtQuat * RtQuatRotate(RtQuat *quat,RwV3d *axis,RwReal angle,RwOpCombineType combineOp)

{
  float fVar1;
  float fVar2;
  RwReal RVar3;
  float fVar4;
  RwReal RVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  RwV3d local_60;
  float local_54;
  
  if ((quat == (RtQuat *)0x0) || (axis == (RwV3d *)0x0)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_60.x = 0.0;
    local_60.y = (RwReal)_rwerror(-0x7fffffea);
LAB_003b6cf0:
    RwErrorSet((RwError *)&local_60);
    quat = (RtQuat *)0x0;
  }
  else {
    if (combineOp == rwCOMBINEPOSTCONCAT) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RtQuat source@[???]
                       Unresolved local var: RtQuat compose@[???]
                       Begin: inline RtQuat * QuatRotate(RtQuat * quat, RwV3d * axis, RwReal angle)
                       Unresolved local var: RwReal radians@[???]
                       Unresolved local var: RwReal sin_radians@[???] */
      fVar6 = (quat->imag).x;
      fVar7 = (quat->imag).y;
      fVar8 = (quat->imag).z;
      fVar9 = quat->real;
                    /* Begin: inline float sin(float __lcpp_x) */
      fVar1 = sinf(angle * 0.008726646);
                    /* Begin: inline float cos(float __lcpp_x) */
      local_54 = cosf(angle * 0.008726646);
      RwV3dNormalize(&local_60,axis);
      fVar4 = fVar1 * local_60.y;
      fVar2 = fVar1 * local_60.x;
      fVar1 = fVar1 * local_60.z;
      RVar3 = (fVar8 * fVar4 - fVar7 * fVar1) + local_54 * fVar6 + fVar2 * fVar9;
      RVar5 = (fVar6 * fVar1 - fVar8 * fVar2) + local_54 * fVar7 + fVar4 * fVar9;
      (quat->imag).z = (fVar7 * fVar2 - fVar6 * fVar4) + local_54 * fVar8 + fVar1 * fVar9;
      quat->real = fVar9 * local_54 - (fVar7 * fVar4 + fVar2 * fVar6 + fVar1 * fVar8);
    }
    else {
      if (combineOp != rwCOMBINEPRECONCAT) {
        if (combineOp == rwCOMBINEREPLACE) {
                    /* Begin: inline RtQuat * QuatRotate(RtQuat * quat, RwV3d * axis, RwReal angle)
                       Unresolved local var: RwReal radians@[???]
                       Unresolved local var: RwReal sin_radians@[???] */
                    /* Begin: inline float sin(float __lcpp_x) */
          fVar1 = sinf(angle * 0.008726646);
                    /* Begin: inline float cos(float __lcpp_x) */
          fVar2 = cosf(angle * 0.008726646);
          quat->real = fVar2;
          RwV3dNormalize(&quat->imag,axis);
          (quat->imag).x = fVar1 * (quat->imag).x;
          (quat->imag).y = fVar1 * (quat->imag).y;
          (quat->imag).z = fVar1 * (quat->imag).z;
          return quat;
        }
                    /* Begin: lexical_block_3
                       Unresolved local var: RwError _rwErrorCode@[???] */
        local_60.x = 0.0;
        local_60.y = (RwReal)_rwerror(-0x7ffffffd,"Invalid combination type");
        goto LAB_003b6cf0;
      }
                    /* Begin: lexical_block_2
                       Unresolved local var: RtQuat source@[???]
                       Unresolved local var: RtQuat compose@[???]
                       Begin: inline RtQuat * QuatRotate(RtQuat * quat, RwV3d * axis, RwReal angle)
                       Unresolved local var: RwReal radians@[???]
                       Unresolved local var: RwReal sin_radians@[???] */
      fVar6 = (quat->imag).x;
      fVar7 = (quat->imag).y;
      fVar8 = (quat->imag).z;
      fVar9 = quat->real;
                    /* Begin: inline float sin(float __lcpp_x) */
      fVar1 = sinf(angle * 0.008726646);
                    /* Begin: inline float cos(float __lcpp_x) */
      local_54 = cosf(angle * 0.008726646);
      RwV3dNormalize(&local_60,axis);
      fVar2 = fVar1 * local_60.x;
      fVar4 = fVar1 * local_60.y;
      fVar1 = fVar1 * local_60.z;
      RVar3 = (fVar7 * fVar1 - fVar8 * fVar4) + fVar2 * fVar9 + local_54 * fVar6;
      RVar5 = (fVar8 * fVar2 - fVar6 * fVar1) + fVar4 * fVar9 + local_54 * fVar7;
      (quat->imag).z = (fVar6 * fVar4 - fVar7 * fVar2) + fVar1 * fVar9 + local_54 * fVar8;
      quat->real = fVar9 * local_54 - (fVar7 * fVar4 + fVar2 * fVar6 + fVar1 * fVar8);
    }
    (quat->imag).x = RVar3;
    (quat->imag).y = RVar5;
  }
  return quat;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6af8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b6af8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b6af8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b6b1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x3b6b1c` | **CBRANCH** | `` | `(ram, 0x3b6b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b6b20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3b6b20` | **CBRANCH** | `` | `(ram, 0x3b6b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3b6b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 8 | `0x3b6b28` | **CBRANCH** | `` | `(ram, 0x3b6b9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b6b2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 10 | `0x3b6b30` | **CBRANCH** | `` | `(ram, 0x3b6c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3b6b34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3b6b34` | **CBRANCH** | `` | `(ram, 0x3b6cdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3b6b40` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c0efa35, 4)` | Floating-point multiplication |
| 14 | `0x3b6b48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 15 | `0x3b6b54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 16 | `0x3b6b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x3b6b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b6b64` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x10000222, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x3b6b64` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b6b68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 21 | `0x3b6b68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x3b6b68` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b6b68` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b6b68` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b6b68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b6b6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x3b6b6c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b6b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b6b70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x3b6b74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 31 | `0x3b6b78` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 32 | `0x3b6b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x3b6b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 34 | `0x3b6b7c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b6b7c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b6b7c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b6b7c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b6b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 39 | `0x3b6b80` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b6b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b6b90` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x3b6b94` | **CALL** | `(unique, 0x1000021e, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 43 | `0x3b6b94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3b6b94` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| 45 | `0x3b6b98` | **BRANCH** | `` | `(ram, 0x3b6cf0, 1)` | Unconditional jump to target address |
| 46 | `0x3b6ba4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 47 | `0x3b6ba4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x3b6ba4` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b6ba4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b6ba4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b6ba4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b6ba8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 53 | `0x3b6ba8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x3b6ba8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3b6ba8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b6ba8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b6bac` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c0efa35, 4)` | Floating-point multiplication |
| 58 | `0x3b6bb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 59 | `0x3b6bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3b6bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3b6bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3b6bc0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 63 | `0x3b6bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3b6bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3b6bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3b6bd0` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x3b6bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3b6bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3b6bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3b6bd0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3b6bdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 72 | `0x3b6be0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 73 | `0x3b6be4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x3b6be8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 75 | `0x3b6bec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x3b6bf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 77 | `0x3b6bf0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x3b6bf4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 79 | `0x3b6bf8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x3b6bfc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 81 | `0x3b6bfc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 82 | `0x3b6c00` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 83 | `0x3b6c00` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 84 | `0x3b6c04` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 85 | `0x3b6c04` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 86 | `0x3b6c08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 87 | `0x3b6c08` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x3b6c0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 89 | `0x3b6c0c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x3b6c10` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| 91 | `0x3b6c10` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 92 | `0x3b6c14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 93 | `0x3b6c14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x3b6c18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 95 | `0x3b6c18` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x3b6c20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 97 | `0x3b6c20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x3b6c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 99 | `0x3b6c28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x3b6c2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 101 | `0x3b6c2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x3b6c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 103 | `0x3b6c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 104 | `0x3b6c30` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3b6c30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b6c30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b6c34` | **BRANCH** | `` | `(ram, 0x3b6cd4, 1)` | Unconditional jump to target address |
| 108 | `0x3b6c40` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 109 | `0x3b6c40` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 110 | `0x3b6c40` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b6c40` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b6c40` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3b6c40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000146, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b6c44` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 115 | `0x3b6c44` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 116 | `0x3b6c44` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b6c44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3b6c44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3b6c48` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c0efa35, 4)` | Floating-point multiplication |
| 120 | `0x3b6c50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 121 | `0x3b6c50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3b6c50` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3b6c50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3b6c5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 125 | `0x3b6c5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3b6c5c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3b6c5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3b6c6c` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 129 | `0x3b6c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3b6c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3b6c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3b6c6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3b6c78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 134 | `0x3b6c7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 135 | `0x3b6c80` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 136 | `0x3b6c84` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 137 | `0x3b6c88` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 138 | `0x3b6c8c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 139 | `0x3b6c8c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 140 | `0x3b6c90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 141 | `0x3b6c90` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x3b6c94` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 143 | `0x3b6c9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 144 | `0x3b6c9c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x3b6ca0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5160, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 146 | `0x3b6ca0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 147 | `0x3b6ca4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 148 | `0x3b6ca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 149 | `0x3b6ca8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x3b6cb0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 151 | `0x3b6cb0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 152 | `0x3b6cb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 153 | `0x3b6cb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x3b6cbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 155 | `0x3b6cbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x3b6cc0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| 157 | `0x3b6cc0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 158 | `0x3b6cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 159 | `0x3b6cc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 160 | `0x3b6cc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 161 | `0x3b6cc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x3b6ccc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 163 | `0x3b6ccc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x3b6cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 165 | `0x3b6cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 166 | `0x3b6cd0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3b6cd0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3b6cd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000016e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3b6cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 170 | `0x3b6cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 171 | `0x3b6cd4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3b6cd4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3b6cd4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3b6cd4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3b6cd4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3b6cd4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000018e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3b6cd8` | **BRANCH** | `` | `(ram, 0x3b6d00, 1)` | Unconditional jump to target address |
| 178 | `0x3b6ce8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x3b6cec` | **CALL** | `(unique, 0x1000022a, 4)` | `(ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x1000007e, 8)` | Direct function call |
| 180 | `0x3b6cec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3b6cec` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x813dd4, 8)` | Direct copy/assignment of a value |
| 182 | `0x3b6cec` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| 183 | `0x3b6cf0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3b6cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3b6cf8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x1000022e, 8)` | Direct function call |
| 186 | `0x3b6cf8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3b6cf8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x4000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3b6cf8` | **CAST** | `(unique, 0x1000022e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 189 | `0x3b6cfc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 190 | `0x3b6d00` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 191 | `0x3b6d00` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3b6d00` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 193 | `0x3b6d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 194 | `0x3b6d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x4000, 4) | ? | — | 1898 | 1966 | 68 |
| local_60 | (register, 0x4000, 4) | ? | — | 1898 | 2215 | 317 |
| local_60 | (register, 0x4000, 4) | ? | — | 1898 | 2213 | 315 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1959 | 1962 | 3 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1959 | 1960 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1960 | 1961 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 455 | 1961 | 1506 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1962 | 1963 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1963 | 1964 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 285 | 1964 | 1679 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1966 | 1966 | 0 |
| local_54 | (register, 0x5000, 4) | ? | — | 255 | 1994 | 1739 |
| local_54 | (register, 0x5000, 4) | ? | — | 424 | 1991 | 1567 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 512 | 1991 | 1479 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 355 | 1994 | 1639 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 402 | 534 | 132 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 233 | 355 | 122 |
| fVar2 | (register, 0x5000, 4) | ? | — | 460 | 532 | 72 |
| fVar2 | (register, 0x5000, 4) | ? | — | 86 | 90 | 4 |
| fVar2 | (register, 0x5000, 4) | ? | — | 280 | 351 | 71 |
| fVar1 | (register, 0x5000, 4) | ? | — | 416 | 470 | 54 |
| fVar1 | (register, 0x5000, 4) | ? | — | 78 | 121 | 43 |
| fVar1 | (register, 0x5000, 4) | ? | — | 247 | 313 | 66 |
| fVar1 | (register, 0x5040, 4) | ? | — | 470 | 526 | 56 |
| fVar1 | (register, 0x5080, 4) | ? | — | 313 | 333 | 20 |
| fVar4 | (register, 0x5020, 4) | ? | — | 455 | 534 | 79 |
| fVar4 | (register, 0x5020, 4) | ? | — | 285 | 353 | 68 |
| quat | (register, 0x4000, 8) | ? | — | 34 | 2214 | 2180 |
| quat | (register, 0x4098, 8) | ? | — | 133 | 847 | 714 |
| quat | (register, 0x4098, 8) | ? | — | 206 | 847 | 641 |
| RVar3 | (register, 0x5000, 4) | ? | — | 372 | 1920 | 1548 |
| RVar3 | (register, 0x5000, 4) | ? | — | 362 | 1920 | 1558 |
| RVar3 | (register, 0x5000, 4) | ? | — | 533 | 1920 | 1387 |
| axis | (register, 0x4008, 8) | ? | — | 36 | 430 | 394 |
| angle | (register, 0x5000, 4) | ? | — | 69 | 407 | 338 |
| fVar6 | (register, 0x5140, 4) | ? | — | 384 | 512 | 128 |
| fVar6 | (register, 0x5140, 4) | ? | — | 215 | 361 | 146 |
| RVar5 | (register, 0x5020, 4) | ? | — | 374 | 1002 | 628 |
| RVar5 | (register, 0x5020, 4) | ? | — | 364 | 1002 | 638 |
| RVar5 | (register, 0x5020, 4) | ? | — | 535 | 1002 | 467 |
| combineOp | (register, 0x4010, 4) | ? | — | 43 | 60 | 17 |
| fVar8 | (register, 0x5180, 4) | ? | — | 396 | 522 | 126 |
| fVar8 | (register, 0x5180, 4) | ? | — | 227 | 365 | 138 |
| fVar7 | (register, 0x5160, 4) | ? | — | 390 | 520 | 130 |
| fVar7 | (register, 0x5160, 4) | ? | — | 221 | 363 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| quat | RtQuat * | 3 |
| axis | RwV3d * | 1 |
| angle | typedef RwReal float | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| quat | RtQuat * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (register, 0x4000, 4) | 0x3b6cf0 | INDIRECT@0x3b6cf8 |
| quat | (register, 0x4098, 8) | 0x3b6d00 | COPY@0x3b6d00 |
| RVar3 | (register, 0x5000, 4) | 0x3b6cd4 | STORE@0x3b6cd4 |
| RVar5 | (register, 0x5020, 4) | 0x3b6cd4 | STORE@0x3b6cd4 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 170

## Decompiler AST

Nodes: 404 | Edges: 403

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6af8 | — |
| block_1 | BlockNode | B1 | 0x3b6b20 | — |
| block_2 | BlockNode | B2 | 0x3b6b88 | — |
| block_3 | BlockNode | B3 | 0x3b6b24 | — |
| block_4 | BlockNode | B4 | 0x3b6b9c | — |
| block_5 | BlockNode | B5 | 0x3b6b2c | — |
| block_6 | BlockNode | B6 | 0x3b6b34 | — |
| block_7 | BlockNode | B7 | 0x3b6b38 | — |
| block_8 | BlockNode | B8 | 0x3b6cdc | — |
| block_9 | BlockNode | B9 | 0x3b6cf0 | — |
| block_10 | BlockNode | B10 | 0x3b6c38 | — |
| block_11 | BlockNode | B11 | 0x3b6cd4 | — |
| block_12 | BlockNode | B12 | 0x3b6d00 | — |
| stmt_0 | StmtNode | assignment | 0x3b6af8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b6af8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b6af8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b6b1c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3b6b1c | 4 |
| expr_9 | ExprNode | None (ram, 0x3b6b88, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b6b20 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3b6b20 | 6 |
| expr_13 | ExprNode | None (ram, 0x3b6b88, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b6b24 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3b6b28 | 8 |
| expr_17 | ExprNode | None (ram, 0x3b6b9c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b6b2c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3b6b30 | 10 |
| expr_21 | ExprNode | None (ram, 0x3b6c38, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b6b34 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3b6b34 | 12 |
| expr_25 | ExprNode | None (ram, 0x3b6cdc, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b6b40 | 13 |
| expr_27 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c0efa35, 4) | — | — |
| stmt_28 | StmtNode | call | 0x3b6b48 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_30 | StmtNode | call | 0x3b6b54 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_32 | StmtNode | store | 0x3b6b60 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b6b60 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3b6b64 | 18 |
| expr_37 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x10000222, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b6b64 | 19 |
| expr_39 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x3b6b68 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3b6b68 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b6b68 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b6b68 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b6b68 | 24 |
| expr_49 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b6b68 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ae, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3b6b6c | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b6b6c | 27 |
| expr_55 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b6b6c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b6b70 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b6b74 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b6b78 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | store | 0x3b6b7c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b6, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | store | 0x3b6b7c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b6b7c | 34 |
| expr_69 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b6b7c | 35 |
| expr_71 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b6b7c | 36 |
| expr_73 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b6b7c | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000d6, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3b6b80 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b6b80 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b6b80 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b6b90 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x3b6b94 | 42 |
| expr_85 | ExprNode | (unique, 0x1000021e, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b6b94 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x225, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b6b94 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (unique, 0x1000021e, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3b6b98 | 45 |
| expr_91 | ExprNode | None (ram, 0x3b6cf0, 1) | — | — |
| stmt_92 | StmtNode | load | 0x3b6ba4 | 46 |
| expr_93 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3b6ba4 | 47 |
| expr_95 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b6ba4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b6ba4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b6ba4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b6ba4 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3b6ba8 | 52 |
| expr_105 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3b6ba8 | 53 |
| expr_107 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b6ba8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b6ba8 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b6ba8 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b6bac | 57 |
| expr_115 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c0efa35, 4) | — | — |
| stmt_116 | StmtNode | call | 0x3b6bb4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b6bb4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b6bb4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b6bb4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3b6bc0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b6bc0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b6bc0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b6bc0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4) | — | — |
| stmt_132 | StmtNode | call | 0x3b6bd0 | 66 |
| expr_133 | ExprNode | None (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b6bd0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b6bd0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b6bd0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b6bd0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5000, 4), (const, 0x1ae, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b6bdc | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b6be0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b6be4 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b6be8 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b6bec | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b6bf0 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b6bf0 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b6bf4 | 78 |
| expr_157 | ExprNode | (register, 0x50c0, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b6bf8 | 79 |
| expr_159 | ExprNode | (register, 0x50e0, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b6bfc | 80 |
| expr_161 | ExprNode | (unique, 0x199c00, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b6bfc | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b6c00 | 82 |
| expr_165 | ExprNode | (unique, 0x199c00, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b6c00 | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b6c04 | 84 |
| expr_169 | ExprNode | (unique, 0x199c00, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b6c04 | 85 |
| expr_171 | ExprNode | (register, 0x50e0, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b6c08 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5180, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b6c08 | 87 |
| expr_175 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b6c0c | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5140, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b6c0c | 89 |
| expr_179 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b6c10 | 90 |
| expr_181 | ExprNode | (unique, 0x199c00, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b6c10 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b6c14 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5160, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b6c14 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b6c18 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5180, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b6c18 | 95 |
| expr_191 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b6c20 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x51a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b6c20 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b6c28 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b6c28 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b6c2c | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x51a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b6c2c | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | store | 0x3b6c30 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | store | 0x3b6c30 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b6c30 | 104 |
| expr_209 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b6c30 | 105 |
| expr_211 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b6c30 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3b6c34 | 107 |
| expr_215 | ExprNode | None (ram, 0x3b6cd4, 1) | — | — |
| stmt_216 | StmtNode | load | 0x3b6c40 | 108 |
| expr_217 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3b6c40 | 109 |
| expr_219 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b6c40 | 110 |
| expr_221 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b6c40 | 111 |
| expr_223 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b6c40 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b6c40 | 113 |
| expr_227 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000146, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3b6c44 | 114 |
| expr_229 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3b6c44 | 115 |
| expr_231 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b6c44 | 116 |
| expr_233 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b6c44 | 117 |
| expr_235 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b6c44 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b6c48 | 119 |
| expr_239 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c0efa35, 4) | — | — |
| stmt_240 | StmtNode | call | 0x3b6c50 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b6c50 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b6c50 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b6c50 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4) | — | — |
| stmt_248 | StmtNode | call | 0x3b6c5c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b6c5c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b6c5c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b6c5c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | — | — |
| stmt_256 | StmtNode | call | 0x3b6c6c | 128 |
| expr_257 | ExprNode | None (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b6c6c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x105, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b6c6c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x105, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b6c6c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x105, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b6c6c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5000, 4), (const, 0x105, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b6c78 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b6c7c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b6c80 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b6c84 | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b6c88 | 137 |
| expr_275 | ExprNode | (register, 0x50a0, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b6c8c | 138 |
| expr_277 | ExprNode | (unique, 0x199c00, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b6c8c | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b6c90 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b6c90 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b6c94 | 142 |
| expr_285 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b6c9c | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5180, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b6c9c | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b6ca0 | 145 |
| expr_291 | ExprNode | (unique, 0x199c00, 4) (register, 0x5160, 4), (register, 0x5080, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b6ca0 | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b6ca4 | 147 |
| expr_295 | ExprNode | (register, 0x50c0, 4) (register, 0x5140, 4), (register, 0x5080, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b6ca8 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x51a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b6ca8 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b6cb0 | 150 |
| expr_301 | ExprNode | (unique, 0x199c00, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b6cb0 | 151 |
| expr_303 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b6cb8 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b6cb8 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b6cbc | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x51a0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b6cbc | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b6cc0 | 156 |
| expr_313 | ExprNode | (unique, 0x199c00, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b6cc0 | 157 |
| expr_315 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b6cc4 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5140, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b6cc4 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b6cc8 | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5160, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b6cc8 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b6ccc | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5180, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b6ccc | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | store | 0x3b6cd0 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | store | 0x3b6cd0 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b6cd0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b6cd0 | 167 |
| expr_335 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b6cd0 | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000016e, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | store | 0x3b6cd4 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020e, 8), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | store | 0x3b6cd4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b6cd4 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b6cd4 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b6cd4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b6cd4 | 174 |
| expr_349 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b6cd4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b6cd4 | 176 |
| expr_353 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000018e, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x3b6cd8 | 177 |
| expr_355 | ExprNode | None (ram, 0x3b6d00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b6ce8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | call | 0x3b6cec | 179 |
| expr_359 | ExprNode | (unique, 0x1000022a, 4) (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, ... | — | — |
| stmt_360 | StmtNode | assignment | 0x3b6cec | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b6cec | 181 |
| expr_363 | ExprNode | (unique, 0x1000007e, 8) (const, 0x813dd4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b6cec | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (unique, 0x1000022a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b6cf0 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b6cf0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | call | 0x3b6cf8 | 185 |
| expr_371 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b6cf8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b6cf8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x4000, 4), (const, 0xcd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b6cf8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000022e, 8) (register, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b6cfc | 189 |
| expr_379 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b6d00 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b6d00 | 191 |
| expr_383 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b6d00 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | return | 0x3b6d1c | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | return | 0x3b6d1c | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6af8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x3b6af8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x3b6af8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x3b6b1c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3b6b1c | if ((unique, 0x31600, 1)) goto (ram, 0x3b6b88, 1) |  | (ram, 0x3b6b88, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3b6b20 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3b6b20 | if ((unique, 0x31600, 1)) goto (ram, 0x3b6b88, 1) |  | (ram, 0x3b6b88, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3b6b24 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 8 | 0x3b6b28 | if ((register, 0x108, 1)) goto (ram, 0x3b6b9c, 1) |  | (ram, 0x3b6b9c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3b6b2c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 10 | 0x3b6b30 | if ((register, 0x108, 1)) goto (ram, 0x3b6c38, 1) |  | (ram, 0x3b6c38, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3b6b34 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3b6b34 | if ((unique, 0x31300, 1)) goto (ram, 0x3b6cdc, 1) |  | (ram, 0x3b6cdc, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x3b6b40 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c0efa35, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c0efa35, 4) | inferred |
| 14 | 0x3b6b48 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 15 | 0x3b6b54 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 16 | 0x3b6b60 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x3b6b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x3b6b64 | (ram, 0x32e070, 8)((unique, 0x10000222, 8), (register, 0x4008, 8)) |  | (ram, 0x32e070, 8), (unique, 0x10000222, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x3b6b64 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x3b6b68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 21 | 0x3b6b68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x3b6b68 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3b6b68 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3b6b68 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3b6b68 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ae, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3b6b6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x3b6b6c | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3b6b6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 29 | 0x3b6b70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x3b6b74 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x3b6b78 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x3b6b7c | *((unique, 0x100001b6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (register, 0x5000, 4) | exact |
| 33 | 0x3b6b7c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 34 | 0x3b6b7c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3b6b7c | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3b6b7c | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3b6b7c | (unique, 0x282500, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3b6b80 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 39 | 0x3b6b80 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3b6b80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3b6b90 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x3b6b94 | (unique, 0x1000021e, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (unique, 0x1000021e, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 43 | 0x3b6b94 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x225, 4) | inferred |
| 44 | 0x3b6b94 | (register, 0x4000, 4) = cast((unique, 0x1000021e, 4)) | (register, 0x4000, 4) | (unique, 0x1000021e, 4) | inferred |
| 45 | 0x3b6b98 | branch((ram, 0x3b6cf0, 1)) |  | (ram, 0x3b6cf0, 1) | inferred |
| 46 | 0x3b6ba4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 47 | 0x3b6ba4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x3b6ba4 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3b6ba4 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3b6ba4 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3b6ba4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 52 | 0x3b6ba8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 53 | 0x3b6ba8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x3b6ba8 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3b6ba8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 56 | 0x3b6ba8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3b6bac | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c0efa35, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c0efa35, 4) | inferred |
| 58 | 0x3b6bb4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 59 | 0x3b6bb4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a0, 4) | inferred |
| 60 | 0x3b6bb4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a0, 4) | inferred |
| 61 | 0x3b6bb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a0, 4) | inferred |
| 62 | 0x3b6bc0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 63 | 0x3b6bc0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a8, 4) | inferred |
| 64 | 0x3b6bc0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a8, 4) | inferred |
| 65 | 0x3b6bc0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4) | inferred |
| 66 | 0x3b6bd0 | (ram, 0x32e070, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x3b6bd0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4) | inferred |
| 68 | 0x3b6bd0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4) | inferred |
| 69 | 0x3b6bd0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4) | inferred |
| 70 | 0x3b6bd0 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5000, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5000, 4), (const, 0x1ae, 4) | inferred |
| 71 | 0x3b6bdc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 72 | 0x3b6be0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 73 | 0x3b6be4 | (register, 0x5080, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x3b6be8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 75 | 0x3b6bec | (register, 0x5060, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x3b6bf0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 77 | 0x3b6bf0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x3b6bf4 | (register, 0x50c0, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x3b6bf8 | (register, 0x50e0, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x3b6bfc | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x3b6bfc | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x3b6c00 | (unique, 0x199c00, 4) = float_mult((register, 0x5180, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x3b6c00 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 84 | 0x3b6c04 | (unique, 0x199c00, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x3b6c04 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 86 | 0x3b6c08 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 87 | 0x3b6c08 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x3b6c0c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffac, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5140, 4) | inferred |
| 89 | 0x3b6c0c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x3b6c10 | (unique, 0x199c00, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x199c00, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 91 | 0x3b6c10 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 92 | 0x3b6c14 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffac, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5160, 4) | inferred |
| 93 | 0x3b6c14 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x3b6c18 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffac, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5180, 4) | inferred |
| 95 | 0x3b6c18 | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x3b6c20 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 97 | 0x3b6c20 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x3b6c28 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 99 | 0x3b6c28 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x3b6c2c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 101 | 0x3b6c2c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x3b6c30 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 103 | 0x3b6c30 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 104 | 0x3b6c30 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3b6c30 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 106 | 0x3b6c30 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3b6c34 | branch((ram, 0x3b6cd4, 1)) |  | (ram, 0x3b6cd4, 1) | inferred |
| 108 | 0x3b6c40 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 109 | 0x3b6c40 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 110 | 0x3b6c40 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3b6c40 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3b6c40 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3b6c40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000146, 8), (const, 0x4, 8) | inferred |
| 114 | 0x3b6c44 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 115 | 0x3b6c44 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 116 | 0x3b6c44 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3b6c44 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 118 | 0x3b6c44 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3b6c48 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c0efa35, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c0efa35, 4) | inferred |
| 120 | 0x3b6c50 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 121 | 0x3b6c50 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf7, 4) | inferred |
| 122 | 0x3b6c50 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4) | inferred |
| 123 | 0x3b6c50 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4) | inferred |
| 124 | 0x3b6c5c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 125 | 0x3b6c5c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xff, 4) | inferred |
| 126 | 0x3b6c5c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | inferred |
| 127 | 0x3b6c5c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | inferred |
| 128 | 0x3b6c6c | (ram, 0x32e070, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x3b6c6c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x105, 4) | inferred |
| 130 | 0x3b6c6c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x105, 4) | inferred |
| 131 | 0x3b6c6c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x105, 4) | inferred |
| 132 | 0x3b6c6c | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5000, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5000, 4), (const, 0x105, 4) | inferred |
| 133 | 0x3b6c78 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 134 | 0x3b6c7c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 135 | 0x3b6c80 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x3b6c84 | (register, 0x5060, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x3b6c88 | (register, 0x50a0, 4) = float_mult((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x3b6c8c | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x3b6c8c | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 140 | 0x3b6c90 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 141 | 0x3b6c90 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x3b6c94 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 143 | 0x3b6c9c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5180, 4) | inferred |
| 144 | 0x3b6c9c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x3b6ca0 | (unique, 0x199c00, 4) = float_mult((register, 0x5160, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5160, 4), (register, 0x5080, 4) | inferred |
| 146 | 0x3b6ca0 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 147 | 0x3b6ca4 | (register, 0x50c0, 4) = float_mult((register, 0x5140, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4), (register, 0x5080, 4) | inferred |
| 148 | 0x3b6ca8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x51a0, 4) | inferred |
| 149 | 0x3b6ca8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x3b6cb0 | (unique, 0x199c00, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x3b6cb0 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 152 | 0x3b6cb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 153 | 0x3b6cb8 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x3b6cbc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 155 | 0x3b6cbc | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x3b6cc0 | (unique, 0x199c00, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x199c00, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 157 | 0x3b6cc0 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x3b6cc4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffac, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5140, 4) | inferred |
| 159 | 0x3b6cc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 160 | 0x3b6cc8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffac, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5160, 4) | inferred |
| 161 | 0x3b6cc8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x3b6ccc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffac, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5180, 4) | inferred |
| 163 | 0x3b6ccc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x3b6cd0 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 165 | 0x3b6cd0 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 166 | 0x3b6cd0 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3b6cd0 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 168 | 0x3b6cd0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000016e, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3b6cd4 | *((unique, 0x1000020e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020e, 8), (register, 0x5000, 4) | exact |
| 170 | 0x3b6cd4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 171 | 0x3b6cd4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x3b6cd4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x3b6cd4 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x3b6cd4 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3b6cd4 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3b6cd4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000018e, 8), (const, 0x4, 8) | inferred |
| 177 | 0x3b6cd8 | branch((ram, 0x3b6d00, 1)) |  | (ram, 0x3b6d00, 1) | inferred |
| 178 | 0x3b6ce8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x3b6cec | (unique, 0x1000022a, 4) = (ram, 0x32c620, 8)((const, 0x80000003, 4), (unique, 0x1000007e, 8)) | (unique, 0x1000022a, 4) | (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x1000007e, 8) | inferred |
| 180 | 0x3b6cec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc8, 4) | inferred |
| 181 | 0x3b6cec | (unique, 0x1000007e, 8) = copy((const, 0x813dd4, 8)) | (unique, 0x1000007e, 8) | (const, 0x813dd4, 8) | inferred |
| 182 | 0x3b6cec | (register, 0x4000, 4) = cast((unique, 0x1000022a, 4)) | (register, 0x4000, 4) | (unique, 0x1000022a, 4) | inferred |
| 183 | 0x3b6cf0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 184 | 0x3b6cf0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 185 | 0x3b6cf8 | (ram, 0x31c910, 8)((unique, 0x1000022e, 8)) |  | (ram, 0x31c910, 8), (unique, 0x1000022e, 8) | inferred |
| 186 | 0x3b6cf8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4) | inferred |
| 187 | 0x3b6cf8 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x4000, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x4000, 4), (const, 0xcd, 4) | inferred |
| 188 | 0x3b6cf8 | (unique, 0x1000022e, 8) = cast((register, 0x8, 8)) | (unique, 0x1000022e, 8) | (register, 0x8, 8) | inferred |
| 189 | 0x3b6cfc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 190 | 0x3b6d00 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 191 | 0x3b6d00 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x3b6d00 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 193 | 0x3b6d1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x3b6d1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6af8\n0x3b6b1c"]
    BB1["Block 1\n0x3b6b20\n0x3b6b20"]
    BB2["Block 2\n0x3b6b88\n0x3b6b98"]
    BB3["Block 3\n0x3b6b24\n0x3b6b28"]
    BB4["Block 4\n0x3b6b9c\n0x3b6c34"]
    BB5["Block 5\n0x3b6b2c\n0x3b6b30"]
    BB6["Block 6\n0x3b6b34\n0x3b6b34"]
    BB7["Block 7\n0x3b6b38\n0x3b6d1c"]
    BB8["Block 8\n0x3b6cdc\n0x3b6cec"]
    BB9["Block 9\n0x3b6cf0\n0x3b6cfc"]
    BB10["Block 10\n0x3b6c38\n0x3b6cd0"]
    BB11["Block 11\n0x3b6cd4\n0x3b6cd8"]
    BB12["Block 12\n0x3b6d00\n0x3b6d1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6af8 | 0x3b6b1c | 0 | 2 |
| 1 | 0x3b6b20 | 0x3b6b20 | 1 | 2 |
| 2 | 0x3b6b88 | 0x3b6b98 | 2 | 1 |
| 3 | 0x3b6b24 | 0x3b6b28 | 1 | 2 |
| 4 | 0x3b6b9c | 0x3b6c34 | 1 | 1 |
| 5 | 0x3b6b2c | 0x3b6b30 | 1 | 2 |
| 6 | 0x3b6b34 | 0x3b6b34 | 1 | 2 |
| 7 | 0x3b6b38 | 0x3b6d1c | 1 | 0 |
| 8 | 0x3b6cdc | 0x3b6cec | 1 | 1 |
| 9 | 0x3b6cf0 | 0x3b6cfc | 2 | 1 |
| 10 | 0x3b6c38 | 0x3b6cd0 | 1 | 1 |
| 11 | 0x3b6cd4 | 0x3b6cd8 | 2 | 1 |
| 12 | 0x3b6d00 | 0x3b6d1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6af8\n0x3b6b1f"]
    BB1["Block 1\n0x3b6b20\n0x3b6b23"]
    BB2["Block 2\n0x3b6b24\n0x3b6b2b"]
    BB3["Block 3\n0x3b6b2c\n0x3b6b33"]
    BB4["Block 4\n0x3b6b34\n0x3b6b37"]
    BB5["Block 5\n0x3b6b38\n0x3b6b87"]
    BB6["Block 6\n0x3b6b88\n0x3b6b9b"]
    BB7["Block 7\n0x3b6b9c\n0x3b6c37"]
    BB8["Block 8\n0x3b6c38\n0x3b6cd3"]
    BB9["Block 9\n0x3b6cd4\n0x3b6cdb"]
    BB10["Block 10\n0x3b6cdc\n0x3b6cef"]
    BB11["Block 11\n0x3b6cf0\n0x3b6cff"]
    BB12["Block 12\n0x3b6d00\n0x3b6d1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6af8 | 0x3b6b1f | 10 |
| 1 | 0x3b6b20 | 0x3b6b23 | 1 |
| 2 | 0x3b6b24 | 0x3b6b2b | 2 |
| 3 | 0x3b6b2c | 0x3b6b33 | 2 |
| 4 | 0x3b6b34 | 0x3b6b37 | 1 |
| 5 | 0x3b6b38 | 0x3b6b87 | 20 |
| 6 | 0x3b6b88 | 0x3b6b9b | 5 |
| 7 | 0x3b6b9c | 0x3b6c37 | 39 |
| 8 | 0x3b6c38 | 0x3b6cd3 | 39 |
| 9 | 0x3b6cd4 | 0x3b6cdb | 2 |
| 10 | 0x3b6cdc | 0x3b6cef | 5 |
| 11 | 0x3b6cf0 | 0x3b6cff | 4 |
| 12 | 0x3b6d00 | 0x3b6d1f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 5 | 10 |
| 3 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | quat | RtQuat * |
| parameter | axis | RwV3d * |
| parameter | angle | typedef RwReal float |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0x100001b6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000020e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtQuatRotate["RtQuatRotate"]
    RtQuatRotate_caller["RtQuatRotate"]
    RtQuatRotate_caller --> RtQuatRotate
    sinf_callee["sinf"]
    RtQuatRotate -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RtQuatRotate -->|"call"| cosf_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    RtQuatRotate -->|"call"| RwV3dNormalize_callee
    _rwerror_callee["_rwerror"]
    RtQuatRotate -->|"call"| _rwerror_callee
    sinf_callee["sinf"]
    RtQuatRotate -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RtQuatRotate -->|"call"| cosf_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    RtQuatRotate -->|"call"| RwV3dNormalize_callee
    sinf_callee["sinf"]
    RtQuatRotate -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RtQuatRotate -->|"call"| cosf_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    RtQuatRotate -->|"call"| RwV3dNormalize_callee
    _rwerror_callee["_rwerror"]
    RtQuatRotate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtQuatRotate -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtQuatRotate` | `—` | `0x31d160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x3b6b48` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x3b6b54` | No | Yes | cosf |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x3b6b64` | No | Yes | RwV3dNormalize |
| `_rwerror` | `—` | `0x32c620` | `0x3b6b94` | No | Yes | _rwerror |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x3b6bb4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x3b6bc0` | No | Yes | cosf |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x3b6bd0` | No | Yes | RwV3dNormalize |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x3b6c50` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x3b6c5c` | No | Yes | cosf |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x3b6c6c` | No | Yes | RwV3dNormalize |
| `_rwerror` | `—` | `0x32c620` | `0x3b6cec` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b6cf8` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f960` | — | — | DATA | No | Yes |
| `0x31d16c` | RtQuatRotate | — | COMPUTED_CALL | Yes | Yes |
| `0x86abc8` | — | — | INDIRECTION | No | Yes |
| `0x8979c8` | — | — | DATA | No | Yes |
