# Function: `cbsCalcMeanBSphereCenterCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5328` |
| **Signature** | `RpAtomic * cbsCalcMeanBSphereCenterCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x7f5328` .. `0x7f53eb` |

## Function Metadata

**Comment:**

handy.cpp:299
DWARF DIE: 12cc864
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5328
 * Signature: RpAtomic * cbsCalcMeanBSphereCenterCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3218d0 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: RpAtomic * | RpAtomic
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
 * TYPE: void * | void
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: uint | uint
 * TYPE: RpClump * | RpClump
 */

/* handy.cpp:299
   DWARF DIE: 12cc864
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * cbsCalcMeanBSphereCenterCB(RpAtomic *pAtomic,void *data)

{
  uint uVar1;
  RwMatrix *matrix;
  RpClump *pRVar2;
  RwV3d local_40;
  
                    /* Unresolved local var: CVector * pCenter@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: CVector AtomicCenter@[???] */
  pRVar2 = pAtomic->clump;
  uVar1 = (pAtomic->interpolator).flags;
  if (b_cbsUseLTM) {
    if ((uVar1 >> 1 & 1) != 0) {
      _rpAtomicResyncInterpolatedSphere(pAtomic);
    }
    matrix = RwFrameGetLTM((pRVar2->object).parent);
  }
  else {
    if ((uVar1 >> 1 & 1) != 0) {
      _rpAtomicResyncInterpolatedSphere(pAtomic);
    }
    matrix = (RwMatrix *)((long)(pRVar2->object).parent + 0x20);
  }
  RwV3dTransformPoints(&local_40,&(pAtomic->boundingSphere).center,1,matrix);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  *(float *)data = local_40.x + *(float *)data;
  *(float *)((long)data + 4) = local_40.y + *(float *)((long)data + 4);
  *(float *)((long)data + 8) = local_40.z + *(float *)((long)data + 8);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5328` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f5344` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7f5344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f534c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 4 | `0x7f534c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f534c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f5354` | **CBRANCH** | `` | `(ram, 0x7f5384, 1), (ram, 0x98f5f4, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f5358` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7f5358` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x7f5358` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7f5358` | **CBRANCH** | `` | `(ram, 0x7f5364, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f5360` | **CALL** | `` | `(ram, 0x3218d0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7f5360` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f5360` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f5360` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f5360` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f5364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7f5364` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f5364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7f5364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f5364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f5364` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f5364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f5368` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f536c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x7f536c` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f536c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f536c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f536c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f5380` | **BRANCH** | `` | `(ram, 0x7f53a4, 1)` | Unconditional jump to target address |
| 30 | `0x7f5384` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x7f5384` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 32 | `0x7f5384` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x7f5384` | **CBRANCH** | `` | `(ram, 0x7f5390, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7f538c` | **CALL** | `` | `(ram, 0x3218d0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x7f538c` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f538c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f538c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f538c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f5390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7f5390` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7f5390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7f5390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7f5390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7f5390` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f5390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7f53a0` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x20, 8)` | Integer addition |
| 47 | `0x7f53a0` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 48 | `0x7f53a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 49 | `0x7f53a4` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (unique, 0x10000096, 8), (con...` | Direct function call |
| 50 | `0x7f53a4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7f53a4` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f53a4` | **MULTIEQUAL** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7f53a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f53a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7f53a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f53a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7f53a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f53a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7f53a4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7f53ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 61 | `0x7f53ac` | **INT_ADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x7f53ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x7f53ac` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x7f53ac` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x7f53ac` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 66 | `0x7f53b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x7f53b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 68 | `0x7f53b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x7f53b8` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f53b8` | **CAST** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 71 | `0x7f53c0` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Integer addition |
| 72 | `0x7f53c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x7f53c0` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x7f53c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 75 | `0x7f53c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)` | Floating-point addition |
| 76 | `0x7f53c8` | **INT_ADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x7f53c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x7f53c8` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f53c8` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 80 | `0x7f53c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 81 | `0x7f53d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4)` | Floating-point addition |
| 82 | `0x7f53d4` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Integer addition |
| 83 | `0x7f53d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x7f53d4` | **INDIRECT** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f53d4` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x7f53d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 87 | `0x7f53e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x7f53e8` | **COPY** | `(ram, 0x98f5f4, 1)` | `(ram, 0x98f5f4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 42 | 451 | 409 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 387 | 393 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 388 | 392 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 389 | 392 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 389 | 391 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 387 | 393 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 391 | 393 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 80 | 390 | 310 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 390 | 391 | 1 |
| data | (register, 0x4008, 8) | ? | — | 459 | 467 | 8 |
| matrix | (unique, 0x23700, 8) | ? | — | 244 | 457 | 213 |
| matrix | (register, 0x4000, 8) | ? | — | 53 | 244 | 191 |
| matrix | (register, 0x4018, 8) | ? | — | 60 | 244 | 184 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 142 | 112 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 25 | 452 | 427 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7f5364 | INDIRECT@0x7f536c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7f5390 | MULTIEQUAL@0x7f53a4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7f53a4 | INDIRECT@0x7f53a4 |
| matrix | (register, 0x4018, 8) | 0x7f53a4 | CALL@0x7f53a4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5328 | — |
| block_1 | BlockNode | B1 | 0x7f5384 | — |
| block_2 | BlockNode | B2 | 0x7f5388 | — |
| block_3 | BlockNode | B3 | 0x7f5390 | — |
| block_4 | BlockNode | B4 | 0x7f5358 | — |
| block_5 | BlockNode | B5 | 0x7f535c | — |
| block_6 | BlockNode | B6 | 0x7f5364 | — |
| block_7 | BlockNode | B7 | 0x7f53a4 | — |
| stmt_0 | StmtNode | assignment | 0x7f5328 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f5344 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5344 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7f534c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f534c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f534c | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7f5354 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f5384, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5358 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5358 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f5358 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7f5358 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f5364, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7f5360 | 11 |
| expr_23 | ExprNode | None (ram, 0x3218d0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f5360 | 12 |
| expr_25 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f5360 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5360 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f5360 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7f5364 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f5364 | 17 |
| expr_35 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f5364 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x7f5364 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x7f5364 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x7f5364 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004e, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f5364 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f5368 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7f536c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f536c | 25 |
| expr_51 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f536c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f536c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x35, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f536c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7f5380 | 29 |
| expr_59 | ExprNode | None (ram, 0x7f53a4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f5384 | 30 |
| expr_61 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f5384 | 31 |
| expr_63 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f5384 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7f5384 | 33 |
| expr_67 | ExprNode | None (ram, 0x7f5390, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | call | 0x7f538c | 34 |
| expr_69 | ExprNode | None (ram, 0x3218d0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f538c | 35 |
| expr_71 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x95, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f538c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x95, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f538c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x95, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f538c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x95, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7f5390 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f5390 | 40 |
| expr_81 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f5390 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x7f5390 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x7f5390 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x7f5390 | 44 |
| expr_89 | ExprNode | (unique, 0x10000066, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f5390 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f53a0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f53a0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f53a0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7f53a4 | 49 |
| expr_99 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (unique, 0x10000096, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x7f53a4 | 50 |
| expr_101 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f53a4 | 51 |
| expr_103 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x3c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f53a4 | 52 |
| expr_105 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f53a4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f53a4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x7f53a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f53a4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x7f53a4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f53a4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x7f53a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7f53ac | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f53ac | 61 |
| expr_123 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7f53ac | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f53ac | 63 |
| expr_127 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f53ac | 64 |
| expr_129 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f53ac | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f53b0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f53b4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | store | 0x7f53b8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f53b8 | 69 |
| expr_139 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x56, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f53b8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f53c0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7f53c0 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f53c0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000be, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f53c0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f53c4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f53c8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | store | 0x7f53c8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f53c8 | 78 |
| expr_157 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x69, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f53c8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f53c8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f53d0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f53d4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7f53d4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f53d4 | 84 |
| expr_169 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1), (const, 0x76, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f53d4 | 85 |
| expr_171 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f53d4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_174 | StmtNode | return | 0x7f53e8 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f53e8 | 88 |
| expr_177 | ExprNode | (ram, 0x98f5f4, 1) (ram, 0x98f5f4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5328 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7f5344 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7f5344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 3 | 0x7f534c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 4 | 0x7f534c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 5 | 0x7f534c | (unique, 0x10000046, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f5354 | if ((ram, 0x98f5f4, 1)) goto (ram, 0x7f5384, 1) |  | (ram, 0x7f5384, 1), (ram, 0x98f5f4, 1) | inferred |
| 7 | 0x7f5358 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x7f5358 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x7f5358 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7f5358 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f5364, 1) |  | (ram, 0x7f5364, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x7f5360 | (ram, 0x3218d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3218d0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7f5360 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x2a, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x2a, 4) | inferred |
| 13 | 0x7f5360 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x7f5360 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2a, 4) | inferred |
| 15 | 0x7f5360 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x7f5364 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7f5364 | (ram, 0x98f5f4, 1) = phi((ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | inferred |
| 18 | 0x7f5364 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 19 | 0x7f5364 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 20 | 0x7f5364 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 21 | 0x7f5364 | (unique, 0x1000004e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7f5364 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7f5368 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x7f536c | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x7f536c | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x35, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x35, 4) | inferred |
| 26 | 0x7f536c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x35, 4) | inferred |
| 27 | 0x7f536c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x35, 4) | inferred |
| 28 | 0x7f536c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x35, 4) | inferred |
| 29 | 0x7f5380 | branch((ram, 0x7f53a4, 1)) |  | (ram, 0x7f53a4, 1) | inferred |
| 30 | 0x7f5384 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 31 | 0x7f5384 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 32 | 0x7f5384 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x7f5384 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f5390, 1) |  | (ram, 0x7f5390, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x7f538c | (ram, 0x3218d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3218d0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x7f538c | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x95, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x95, 4) | inferred |
| 36 | 0x7f538c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x95, 4) | inferred |
| 37 | 0x7f538c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x95, 4) | inferred |
| 38 | 0x7f538c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x95, 4) | inferred |
| 39 | 0x7f5390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7f5390 | (ram, 0x98f5f4, 1) = phi((ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | inferred |
| 41 | 0x7f5390 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 42 | 0x7f5390 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 43 | 0x7f5390 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 44 | 0x7f5390 | (unique, 0x10000066, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7f5390 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 46 | 0x7f53a0 | (unique, 0x1000008e, 8) = (unique, 0x10000086, 8) + (const, 0x20, 8) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x20, 8) | exact |
| 47 | 0x7f53a0 | (unique, 0x10000086, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x7f53a0 | (unique, 0x23700, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008e, 8) | inferred |
| 49 | 0x7f53a4 | (ram, 0x331990, 8)((register, 0x8, 8), (unique, 0x10000096, 8), (const, 0x1, 4), (register, 0x4018, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (unique, 0x10000096, 8), (c... | inferred |
| 50 | 0x7f53a4 | (register, 0x4018, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x7f53a4 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x3c, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x3c, 4) | inferred |
| 52 | 0x7f53a4 | (ram, 0x98f5f4, 1) = phi((ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (ram, 0x98f5f4, 1) | inferred |
| 53 | 0x7f53a4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4) | inferred |
| 54 | 0x7f53a4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 55 | 0x7f53a4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4) | inferred |
| 56 | 0x7f53a4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 57 | 0x7f53a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | inferred |
| 58 | 0x7f53a4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 59 | 0x7f53a4 | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7f53ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 61 | 0x7f53ac | (unique, 0x100000ae, 8) = (unique, 0x100000a6, 8) + (const, 0x4, 8) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x4, 8) | exact |
| 62 | 0x7f53ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x7f53ac | (unique, 0x1000009e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x7f53ac | (unique, 0x100000a6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x7f53ac | (unique, 0x1a2300, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ae, 8) | inferred |
| 66 | 0x7f53b0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x7f53b4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x7f53b8 | *((unique, 0x100000b6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x5000, 4) | exact |
| 69 | 0x7f53b8 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x56, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x56, 4) | inferred |
| 70 | 0x7f53b8 | (unique, 0x100000b6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8) | inferred |
| 71 | 0x7f53c0 | (unique, 0x100000c6, 8) = (unique, 0x100000be, 8) + (const, 0x8, 8) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | exact |
| 72 | 0x7f53c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x7f53c0 | (unique, 0x100000be, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000be, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x7f53c0 | (unique, 0xc000, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8) | inferred |
| 75 | 0x7f53c4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x7f53c8 | (unique, 0x100000d6, 8) = (unique, 0x100000ce, 8) + (const, 0x4, 8) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8) | exact |
| 77 | 0x7f53c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 78 | 0x7f53c8 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x69, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x69, 4) | inferred |
| 79 | 0x7f53c8 | (unique, 0x100000ce, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8) | inferred |
| 80 | 0x7f53c8 | (unique, 0xc000, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8) | inferred |
| 81 | 0x7f53d0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x7f53d4 | (unique, 0x100000e6, 8) = (unique, 0x100000de, 8) + (const, 0x8, 8) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | exact |
| 83 | 0x7f53d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 84 | 0x7f53d4 | (ram, 0x98f5f4, 1) = indirect((ram, 0x98f5f4, 1), (const, 0x76, 4)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1), (const, 0x76, 4) | inferred |
| 85 | 0x7f53d4 | (unique, 0x100000de, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x7f53d4 | (unique, 0xc000, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8) | inferred |
| 87 | 0x7f53e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x7f53e8 | (ram, 0x98f5f4, 1) = copy((ram, 0x98f5f4, 1)) | (ram, 0x98f5f4, 1) | (ram, 0x98f5f4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5328\n0x7f5354"]
    BB1["Block 1\n0x7f5384\n0x7f5384"]
    BB2["Block 2\n0x7f5388\n0x7f538c"]
    BB3["Block 3\n0x7f5390\n0x7f53a0"]
    BB4["Block 4\n0x7f5358\n0x7f5358"]
    BB5["Block 5\n0x7f535c\n0x7f5360"]
    BB6["Block 6\n0x7f5364\n0x7f5380"]
    BB7["Block 7\n0x7f53a4\n0x7f53e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5328 | 0x7f5354 | 0 | 2 |
| 1 | 0x7f5384 | 0x7f5384 | 1 | 2 |
| 2 | 0x7f5388 | 0x7f538c | 1 | 1 |
| 3 | 0x7f5390 | 0x7f53a0 | 2 | 1 |
| 4 | 0x7f5358 | 0x7f5358 | 1 | 2 |
| 5 | 0x7f535c | 0x7f5360 | 1 | 1 |
| 6 | 0x7f5364 | 0x7f5380 | 2 | 1 |
| 7 | 0x7f53a4 | 0x7f53e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5328\n0x7f5357"]
    BB1["Block 1\n0x7f5358\n0x7f535b"]
    BB2["Block 2\n0x7f535c\n0x7f5363"]
    BB3["Block 3\n0x7f5364\n0x7f5383"]
    BB4["Block 4\n0x7f5384\n0x7f5387"]
    BB5["Block 5\n0x7f5388\n0x7f538f"]
    BB6["Block 6\n0x7f5390\n0x7f53a3"]
    BB7["Block 7\n0x7f53a4\n0x7f53eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5328 | 0x7f5357 | 12 |
| 1 | 0x7f5358 | 0x7f535b | 1 |
| 2 | 0x7f535c | 0x7f5363 | 2 |
| 3 | 0x7f5364 | 0x7f5383 | 8 |
| 4 | 0x7f5384 | 0x7f5387 | 1 |
| 5 | 0x7f5388 | 0x7f538f | 2 |
| 6 | 0x7f5390 | 0x7f53a3 | 5 |
| 7 | 0x7f53a4 | 0x7f53eb | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3218d0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x3218d0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    cbsCalcMeanBSphereCenterCB["cbsCalcMeanBSphereCenterCB"]
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    cbsCalcMeanBSphereCenterCB -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    cbsCalcMeanBSphereCenterCB -->|"call"| RwFrameGetLTM_callee
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    cbsCalcMeanBSphereCenterCB -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    cbsCalcMeanBSphereCenterCB -->|"call"| RwV3dTransformPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x7f5360` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7f536c` | No | Yes | RwFrameGetLTM |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x7f538c` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7f53a4` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8871e8` | — | — | INDIRECTION | No | Yes |
| `0x90dd90` | — | — | DATA | No | Yes |
| `0x7f524c` | RpClumpGetBoundingSphere | — | PARAM | No | Yes |
