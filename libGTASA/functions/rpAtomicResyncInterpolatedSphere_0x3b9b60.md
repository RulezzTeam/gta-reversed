# Function: `_rpAtomicResyncInterpolatedSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9b60` |
| **Signature** | `void _rpAtomicResyncInterpolatedSphere(RpAtomic * atomic)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x3b9b60` .. `0x3b9c7f` |

## Function Metadata

**Comment:**

baclump.cpp:1450
DWARF DIE: 1ab159
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9b60
 * Signature: void _rpAtomicResyncInterpolatedSphere(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: float | float
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 */

/* baclump.cpp:1450
   DWARF DIE: 1ab159
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rpAtomicResyncInterpolatedSphere(RpAtomic *atomic)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  RpGeometry *pRVar5;
  RpMorphTarget *pRVar6;
  RwInt32 RVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: RpGeometry * geom@[???] */
  pRVar5 = atomic->geometry;
  if (pRVar5 == (RpGeometry *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RpInterpolator * interpolator@[DW_OP_reg0(x0);
                       DW_OP_plus_uconst: 120] */
  sVar2 = (atomic->interpolator).startMorphTarget;
  sVar3 = (atomic->interpolator).endMorphTarget;
  iVar4 = (int)sVar2;
  if (sVar2 == sVar3) {
    RVar7 = pRVar5->numMorphTargets;
  }
  else {
    RVar7 = pRVar5->numMorphTargets;
    if ((iVar4 < RVar7) && (sVar3 < RVar7)) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwReal scale@[???]
                       Unresolved local var: RpMorphTarget * startMorphTarget@[???]
                       Unresolved local var: RpMorphTarget * endMorphTarget@[???] */
      pRVar6 = pRVar5->morphTarget;
      fVar12 = pRVar6[iVar4].boundingSphere.radius;
      fVar8 = (atomic->interpolator).recipTime * (atomic->interpolator).position;
      (atomic->boundingSphere).radius =
           fVar12 + (pRVar6[sVar3].boundingSphere.radius - fVar12) * fVar8;
      fVar12 = pRVar6[sVar3].boundingSphere.center.x - pRVar6[iVar4].boundingSphere.center.x;
      (atomic->boundingSphere).center.x = fVar12;
      fVar12 = fVar8 * fVar12;
      fVar11 = pRVar6[sVar3].boundingSphere.center.y - pRVar6[iVar4].boundingSphere.center.y;
      (atomic->boundingSphere).center.y = fVar11;
      fVar13 = pRVar6[sVar3].boundingSphere.center.z;
      fVar14 = pRVar6[iVar4].boundingSphere.center.z;
      fVar11 = fVar8 * fVar11;
      (atomic->boundingSphere).center.x = fVar12;
      (atomic->boundingSphere).center.y = fVar11;
      fVar8 = fVar8 * (fVar13 - fVar14);
      (atomic->boundingSphere).center.z = fVar8;
      (atomic->boundingSphere).center.x = fVar12 + pRVar6[iVar4].boundingSphere.center.x;
      (atomic->boundingSphere).center.y = fVar11 + pRVar6[iVar4].boundingSphere.center.y;
      (atomic->boundingSphere).center.z = fVar8 + pRVar6[iVar4].boundingSphere.center.z;
      goto LAB_003b9c64;
    }
  }
  pRVar6 = pRVar5->morphTarget;
  if ((iVar4 < RVar7) && (sVar3 < RVar7)) {
    uVar10 = *(undefined8 *)&pRVar6[iVar4].boundingSphere.center.z;
    uVar9._0_4_ = pRVar6[iVar4].boundingSphere.center.x;
    uVar9._4_4_ = pRVar6[iVar4].boundingSphere.center.y;
  }
  else {
    uVar10 = *(undefined8 *)&(pRVar6->boundingSphere).center.z;
    uVar9._0_4_ = (pRVar6->boundingSphere).center.x;
    uVar9._4_4_ = (pRVar6->boundingSphere).center.y;
  }
  *(undefined8 *)&(atomic->boundingSphere).center.z = uVar10;
  (atomic->boundingSphere).center.x = (RwReal)(int)uVar9;
  (atomic->boundingSphere).center.y = (RwReal)(int)((ulong)uVar9 >> 0x20);
LAB_003b9c64:
  bVar1 = (atomic->object).object.privateFlags;
  (atomic->interpolator).flags = (atomic->interpolator).flags & 0xfffffffd;
  (atomic->object).object.privateFlags = bVar1 | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9b60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3b9b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b9b64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3b9b64` | **CBRANCH** | `` | `(ram, 0x3b9c7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b9b68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x3b9b68` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b9b68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000034, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b9b6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x3b9b6c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b9b6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000044, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b9b70` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3b9b74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 12 | `0x3b9b78` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3b9b7c` | **CBRANCH** | `` | `(ram, 0x3b9b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b9b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x3b9b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b9b84` | **BRANCH** | `` | `(ram, 0x3b9c38, 1)` | Unconditional jump to target address |
| 17 | `0x3b9b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3b9b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b9b90` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 20 | `0x3b9b90` | **CBRANCH** | `` | `(ram, 0x3b9c38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3b9b98` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 22 | `0x3b9b98` | **CBRANCH** | `` | `(ram, 0x3b9c38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3b9b9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3b9b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b9ba0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3b9ba0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3b9ba0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3b9ba0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3b9ba8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x3b9ba8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x3b9ba8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b9ba8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b9ba8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000006c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b9ba8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b9bb4` | **INT_SEXT** | `(unique, 0x1000013c, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3b9bb4` | **INT_SEXT** | `(unique, 0x10000144, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3b9bb4` | **INT_SEXT** | `(unique, 0x1000014c, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3b9bb4` | **INT_SEXT** | `(unique, 0x10000154, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3b9bb4` | **INT_SEXT** | `(unique, 0x1000015c, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3b9bb4` | **INT_SEXT** | `(unique, 0x10000164, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3b9bb4` | **INT_SEXT** | `(unique, 0x1000016c, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3b9bb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x3b9bb8` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3b9bb8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b9bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b9bbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x3b9bbc` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x4048, 8), (unique, 0x1000013c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3b9bbc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b9bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b9bc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 51 | `0x3b9bc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 52 | `0x3b9bc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x3b9bc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x3b9bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 55 | `0x3b9bcc` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b9bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b9bd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8)` | Load value from memory address |
| 58 | `0x3b9bd0` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3b9bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b9bd0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b9bd0` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b9bd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000436, 8)` | Load value from memory address |
| 63 | `0x3b9bd4` | **PTRADD** | `(unique, 0x100001cc, 8)` | `(register, 0x4048, 8), (unique, 0x10000144, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3b9bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3b9bd4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b9bd4` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b9bd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 68 | `0x3b9bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x3b9bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b9bdc` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b9bdc` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3b9be0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3b9be0` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3b9be0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b9be0` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3b9be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000446, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3b9be4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x3b9be4` | **PTRADD** | `(unique, 0x1000020c, 8)` | `(register, 0x4048, 8), (unique, 0x1000014c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3b9be4` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3b9be4` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3b9be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000456, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3b9be8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 83 | `0x3b9bec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 84 | `0x3b9bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 85 | `0x3b9bf0` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b9bf0` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3b9bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3b9bf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x3b9bf4` | **PTRADD** | `(unique, 0x10000234, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3b9bf4` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b9bf4` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b9bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000476, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3b9bf8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x3b9bf8` | **PTRADD** | `(unique, 0x1000024c, 8)` | `(register, 0x4048, 8), (unique, 0x10000154, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3b9bf8` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3b9bf8` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3b9bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000486, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b9bfc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 99 | `0x3b9c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000496, 8), (register, 0x5020, 4)` | Store value to memory address |
| 100 | `0x3b9c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 101 | `0x3b9c00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3b9c00` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b9c00` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3b9c00` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3b9c00` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b9c00` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000049e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b9c04` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 108 | `0x3b9c08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 109 | `0x3b9c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x3b9c0c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b9c0c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b9c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3b9c10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004be, 8)` | Load value from memory address |
| 114 | `0x3b9c10` | **PTRADD** | `(unique, 0x10000294, 8)` | `(register, 0x4048, 8), (unique, 0x1000015c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3b9c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b9c10` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b9c10` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3b9c14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 119 | `0x3b9c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8), (register, 0x5020, 4)` | Store value to memory address |
| 120 | `0x3b9c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3b9c18` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3b9c18` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b9c1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x3b9c1c` | **PTRADD** | `(unique, 0x100002bc, 8)` | `(register, 0x4048, 8), (unique, 0x10000164, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3b9c1c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3b9c1c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b9c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3b9c20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 129 | `0x3b9c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 130 | `0x3b9c24` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3b9c24` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3b9c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3b9c28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x3b9c28` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(register, 0x4048, 8), (unique, 0x1000016c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3b9c28` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3b9c28` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3b9c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3b9c2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 139 | `0x3b9c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 140 | `0x3b9c30` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3b9c30` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3b9c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3b9c34` | **BRANCH** | `` | `(ram, 0x3b9c64, 1)` | Unconditional jump to target address |
| 144 | `0x3b9c38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x3b9c38` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3b9c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3b9c40` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7cb00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 148 | `0x3b9c40` | **CBRANCH** | `` | `(ram, 0x3b9c5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3b9c48` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7cb00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 150 | `0x3b9c48` | **CBRANCH** | `` | `(ram, 0x3b9c5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3b9c50` | **INT_SEXT** | `(unique, 0x10000334, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x3b9c50` | **INT_SEXT** | `(unique, 0x1000033c, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x3b9c54` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8)` | Load value from memory address |
| 154 | `0x3b9c54` | **PTRADD** | `(unique, 0x10000344, 8)` | `(register, 0x4048, 8), (unique, 0x10000334, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3b9c54` | **PTRADD** | `(unique, 0x1000035c, 8)` | `(register, 0x4048, 8), (unique, 0x1000033c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3b9c54` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000035c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3b9c54` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3b9c54` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x1000050e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3b9c54` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x10000344, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3b9c54` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3b9c54` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3b9c54` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x10000344, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3b9c54` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3b9c54` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3b9c54` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 166 | `0x3b9c54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8)` | Load value from memory address |
| 167 | `0x3b9c54` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000606, 8)` | Load value from memory address |
| 168 | `0x3b9c54` | **CAST** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 169 | `0x3b9c58` | **BRANCH** | `` | `(ram, 0x3b9c60, 1)` | Unconditional jump to target address |
| 170 | `0x3b9c5c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000676, 8)` | Load value from memory address |
| 171 | `0x3b9c5c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3b9c5c` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3b9c5c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3b9c5c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3b9c5c` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3b9c5c` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3b9c5c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3b9c5c` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3b9c5c` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3b9c5c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 181 | `0x3b9c5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 182 | `0x3b9c5c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000636, 8)` | Load value from memory address |
| 183 | `0x3b9c5c` | **CAST** | `(unique, 0x10000676, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 184 | `0x3b9c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000686, 8), (register, 0x5008, 8)` | Store value to memory address |
| 185 | `0x3b9c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8), (unique, 0x10000696, 4)` | Store value to memory address |
| 186 | `0x3b9c60` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3b9c60` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3b9c60` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3b9c60` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3b9c60` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x1000052e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3b9c60` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x3b9c60` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000066e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x3b9c60` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3b9c60` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3b9c60` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b9c60` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3b9c60` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3b9c60` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3b9c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x1000069a, 4)` | Store value to memory address |
| 200 | `0x3b9c60` | **INT_RIGHT** | `(unique, 0x1000066e, 8)` | `(unique, 0x1000068e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x3b9c60` | **CAST** | `(unique, 0x10000686, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 202 | `0x3b9c60` | **CAST** | `(unique, 0x1000068e, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 203 | `0x3b9c60` | **CAST** | `(unique, 0x10000696, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 204 | `0x3b9c60` | **CAST** | `(unique, 0x1000069a, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 205 | `0x3b9c64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8)` | Load value from memory address |
| 206 | `0x3b9c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3b9c64` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3b9c68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x3b9c68` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3b9c68` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3b9c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3b9c6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 213 | `0x3b9c70` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 214 | `0x3b9c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 215 | `0x3b9c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3b9c74` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3b9c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 218 | `0x3b9c78` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3b9c78` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3b9c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3b9c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x3b9c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 553 | 764 | 211 |
| RVar7 | (unique, 0x48f00, 4) | ? | — | 28 | 525 | 497 |
| RVar7 | (unique, 0x48f00, 4) | ? | — | 91 | 525 | 434 |
| RVar7 | (register, 0x4058, 4) | ? | — | 43 | 525 | 482 |
| fVar8 | (register, 0x5000, 4) | ? | — | 235 | 274 | 39 |
| fVar8 | (register, 0x5000, 4) | ? | — | 152 | 235 | 83 |
| pRVar5 | (register, 0x4048, 8) | ? | — | 1 | 649 | 648 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 118 | 644 | 526 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 32 | 753 | 721 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 8 | 576 | 568 |
| iVar4 | (unique, 0x7cb00, 4) | ? | — | 11 | 655 | 644 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 73 | 544 | 471 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 5 | 17 | 12 |
| fVar13 | (register, 0x5060, 4) | ? | — | 210 | 230 | 20 |
| fVar14 | (register, 0x5080, 4) | ? | — | 216 | 230 | 14 |
| fVar11 | (register, 0x5040, 4) | ? | — | 221 | 261 | 40 |
| fVar11 | (register, 0x5040, 4) | ? | — | 202 | 221 | 19 |
| fVar12 | (register, 0x5020, 4) | ? | — | 197 | 248 | 51 |
| fVar12 | (register, 0x5020, 4) | ? | — | 178 | 197 | 19 |
| fVar12 | (register, 0x5060, 4) | ? | — | 147 | 163 | 16 |
| uVar9 | (register, 0x5000, 8) | ? | — | 469 | 772 | 303 |
| uVar9 | (register, 0x5000, 8) | ? | — | 469 | 747 | 278 |
| uVar9 | (register, 0x5000, 8) | ? | — | 469 | 756 | 287 |
| uVar10 | (register, 0x5008, 8) | ? | — | 288 | 472 | 184 |
| uVar10 | (register, 0x5008, 8) | ? | — | 282 | 472 | 190 |
| uVar10 | (register, 0x5008, 8) | ? | — | 285 | 472 | 187 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar7 | (register, 0x4058, 4) | 0x3b9c38 | INT_SLESS@0x3b9c40, INT_SLESS@0x3b9c48 |
| uVar9 | (register, 0x5000, 8) | 0x3b9c60 | SUBPIECE@0x3b9c60, CAST@0x3b9c60 |
| uVar10 | (register, 0x5008, 8) | 0x3b9c60 | STORE@0x3b9c60 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 119

## Decompiler AST

Nodes: 460 | Edges: 459

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9b60 | — |
| block_1 | BlockNode | B1 | 0x3b9c7c | — |
| block_2 | BlockNode | B2 | 0x3b9b68 | — |
| block_3 | BlockNode | B3 | 0x3b9b88 | — |
| block_4 | BlockNode | B4 | 0x3b9b94 | — |
| block_5 | BlockNode | B5 | 0x3b9b9c | — |
| block_6 | BlockNode | B6 | 0x3b9b80 | — |
| block_7 | BlockNode | B7 | 0x3b9c38 | — |
| block_8 | BlockNode | B8 | 0x3b9c44 | — |
| block_9 | BlockNode | B9 | 0x3b9c5c | — |
| block_10 | BlockNode | B10 | 0x3b9c4c | — |
| block_11 | BlockNode | B11 | 0x3b9c60 | — |
| block_12 | BlockNode | B12 | 0x3b9c64 | — |
| stmt_0 | StmtNode | load | 0x3b9b60 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b9b60 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b9b64 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3b9b64 | 3 |
| expr_7 | ExprNode | None (ram, 0x3b9c7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3b9b68 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b9b68 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b9b68 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000034, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b9b6c | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b9b6c | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b9b6c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000044, 8), (const, 0x6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b9b70 | 10 |
| expr_21 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b9b74 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b9b78 | 12 |
| expr_25 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x3b9b7c | 13 |
| expr_27 | ExprNode | None (ram, 0x3b9b88, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3b9b80 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b9b80 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3b9b84 | 16 |
| expr_33 | ExprNode | None (ram, 0x3b9c38, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3b9b88 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b9b88 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b9b90 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (unique, 0x7cb00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3b9b90 | 20 |
| expr_41 | ExprNode | None (ram, 0x3b9c38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b9b98 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (unique, 0x7cb00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3b9b98 | 22 |
| expr_45 | ExprNode | None (ram, 0x3b9c38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3b9b9c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b9b9c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b9ba0 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b9ba0 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b9ba0 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b9ba0 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_58 | StmtNode | load | 0x3b9ba8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3b9ba8 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b9ba8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b9ba8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b9ba8 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006c, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b9ba8 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007c, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b9bb4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b9bb4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000144, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b9bb4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b9bb4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000154, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b9bb4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b9bb4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000164, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b9bb4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3b9bb8 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b9bb8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000174, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x3b9bb8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b9bb8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017c, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3b9bbc | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b9bbc | 47 |
| expr_95 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4048, 8), (unique, 0x1000013c, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x3b9bbc | 48 |
| expr_97 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b9bbc | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b9bc0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b9bc4 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b9bc8 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b9bc8 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | store | 0x3b9bcc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b9bcc | 55 |
| expr_111 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b9bcc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a4, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3b9bd0 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000042e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b9bd0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x3b9bd0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b9bd0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b9bd0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3b9bd4 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000436, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b9bd4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4048, 8), (unique, 0x10000144, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3b9bd4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b9bd4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b9bd4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000436, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b9bd8 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | store | 0x3b9bdc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b9bdc | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b9bdc | 70 |
| expr_141 | ExprNode | (unique, 0x100001ec, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b9bdc | 71 |
| expr_143 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3b9be0 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b9be0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x3b9be0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b9be0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000446, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b9be0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000446, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3b9be4 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b9be4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4048, 8), (unique, 0x1000014c, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x3b9be4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b9be4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b9be4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000456, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b9be8 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b9bec | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | store | 0x3b9bf0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b9bf0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b9bf0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000466, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b9bf0 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000466, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3b9bf4 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b9bf4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000234, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_180 | StmtNode | assignment | 0x3b9bf4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b9bf4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000476, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b9bf4 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000476, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3b9bf8 | 93 |
| expr_187 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b9bf8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4048, 8), (unique, 0x10000154, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x3b9bf8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b9bf8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000486, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b9bf8 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000486, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b9bfc | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | store | 0x3b9c00 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000496, 8), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | store | 0x3b9c00 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b9c00 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b9c00 | 102 |
| expr_205 | ExprNode | (unique, 0x1000026c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b9c00 | 103 |
| expr_207 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b9c00 | 104 |
| expr_209 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b9c00 | 105 |
| expr_211 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b9c00 | 106 |
| expr_213 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000049e, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b9c04 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b9c08 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | store | 0x3b9c0c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b9c0c | 110 |
| expr_221 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b9c0c | 111 |
| expr_223 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b9c0c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ae, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3b9c10 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004be, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b9c10 | 114 |
| expr_229 | ExprNode | (unique, 0x10000294, 8) (register, 0x4048, 8), (unique, 0x1000015c, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x3b9c10 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b9c10 | 116 |
| expr_233 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b9c10 | 117 |
| expr_235 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b9c14 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_238 | StmtNode | store | 0x3b9c18 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c6, 8), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b9c18 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b9c18 | 121 |
| expr_243 | ExprNode | (unique, 0x100002b4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b9c18 | 122 |
| expr_245 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3b9c1c | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b9c1c | 124 |
| expr_249 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4048, 8), (unique, 0x10000164, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x3b9c1c | 125 |
| expr_251 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b9c1c | 126 |
| expr_253 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b9c1c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ce, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b9c20 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | store | 0x3b9c24 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b9c24 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b9c24 | 131 |
| expr_263 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b9c24 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004de, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3b9c28 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b9c28 | 134 |
| expr_269 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4048, 8), (unique, 0x1000016c, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x3b9c28 | 135 |
| expr_271 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b9c28 | 136 |
| expr_273 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b9c28 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ee, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b9c2c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | store | 0x3b9c30 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b9c30 | 140 |
| expr_281 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b9c30 | 141 |
| expr_283 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b9c30 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fe, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x3b9c34 | 143 |
| expr_287 | ExprNode | None (ram, 0x3b9c64, 1) | — | — |
| stmt_288 | StmtNode | load | 0x3b9c38 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b9c38 | 145 |
| expr_291 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_292 | StmtNode | assignment | 0x3b9c38 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b9c40 | 147 |
| expr_295 | ExprNode | (unique, 0x2b00, 1) (unique, 0x7cb00, 4), (register, 0x4058, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3b9c40 | 148 |
| expr_297 | ExprNode | None (ram, 0x3b9c5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b9c48 | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (unique, 0x7cb00, 4), (register, 0x4058, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x3b9c48 | 150 |
| expr_301 | ExprNode | None (ram, 0x3b9c5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b9c50 | 151 |
| expr_303 | ExprNode | (unique, 0x10000334, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b9c50 | 152 |
| expr_305 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_306 | StmtNode | load | 0x3b9c54 | 153 |
| expr_307 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000067e, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b9c54 | 154 |
| expr_309 | ExprNode | (unique, 0x10000344, 8) (register, 0x4048, 8), (unique, 0x10000334, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x3b9c54 | 155 |
| expr_311 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4048, 8), (unique, 0x1000033c, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x3b9c54 | 156 |
| expr_313 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000035c, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b9c54 | 157 |
| expr_315 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b9c54 | 158 |
| expr_317 | ExprNode | (unique, 0x10000000, 8) (unique, 0x1000050e, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b9c54 | 159 |
| expr_319 | ExprNode | (unique, 0x100005de, 8) (unique, 0x10000344, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b9c54 | 160 |
| expr_321 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100005de, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b9c54 | 161 |
| expr_323 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x100005e6, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b9c54 | 162 |
| expr_325 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x10000344, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b9c54 | 163 |
| expr_327 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x100005f6, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b9c54 | 164 |
| expr_329 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005fe, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b9c54 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | load | 0x3b9c54 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005ee, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3b9c54 | 167 |
| expr_335 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000606, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b9c54 | 168 |
| expr_337 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x10000000, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x3b9c58 | 169 |
| expr_339 | ExprNode | None (ram, 0x3b9c60, 1) | — | — |
| stmt_340 | StmtNode | load | 0x3b9c5c | 170 |
| expr_341 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000676, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b9c5c | 171 |
| expr_343 | ExprNode | (unique, 0x10000384, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b9c5c | 172 |
| expr_345 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b9c5c | 173 |
| expr_347 | ExprNode | (unique, 0x10000008, 8) (unique, 0x1000051e, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b9c5c | 174 |
| expr_349 | ExprNode | (unique, 0x1000060e, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b9c5c | 175 |
| expr_351 | ExprNode | (unique, 0x10000616, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b9c5c | 176 |
| expr_353 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b9c5c | 177 |
| expr_355 | ExprNode | (unique, 0x10000626, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b9c5c | 178 |
| expr_357 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000626, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b9c5c | 179 |
| expr_359 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000062e, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b9c5c | 180 |
| expr_361 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | load | 0x3b9c5c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000061e, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3b9c5c | 182 |
| expr_365 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000636, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b9c5c | 183 |
| expr_367 | ExprNode | (unique, 0x10000676, 8) (unique, 0x10000008, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3b9c60 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000686, 8), (register, 0x5008, 8) | — | — |
| stmt_370 | StmtNode | store | 0x3b9c60 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064e, 8), (unique, 0x10000696, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b9c60 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b9c60 | 187 |
| expr_375 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (register, 0x5008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b9c60 | 188 |
| expr_377 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b9c60 | 189 |
| expr_379 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b9c60 | 190 |
| expr_381 | ExprNode | (unique, 0x10000010, 8) (unique, 0x1000052e, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b9c60 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b9c60 | 192 |
| expr_385 | ExprNode | (register, 0x5004, 4) (unique, 0x1000066e, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b9c60 | 193 |
| expr_387 | ExprNode | (unique, 0x1000063e, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b9c60 | 194 |
| expr_389 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000063e, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b9c60 | 195 |
| expr_391 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000646, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b9c60 | 196 |
| expr_393 | ExprNode | (unique, 0x10000656, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b9c60 | 197 |
| expr_395 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x10000656, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b9c60 | 198 |
| expr_397 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000065e, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | store | 0x3b9c60 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x1000069a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b9c60 | 200 |
| expr_401 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x1000068e, 8), (const, 0x20, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b9c60 | 201 |
| expr_403 | ExprNode | (unique, 0x10000686, 8) (unique, 0x10000010, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b9c60 | 202 |
| expr_405 | ExprNode | (unique, 0x1000068e, 8) (register, 0x5000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b9c60 | 203 |
| expr_407 | ExprNode | (unique, 0x10000696, 4) (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b9c60 | 204 |
| expr_409 | ExprNode | (unique, 0x1000069a, 4) (register, 0x5004, 4) | — | — |
| stmt_410 | StmtNode | load | 0x3b9c64 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003bc, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b9c64 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b9c64 | 207 |
| expr_415 | ExprNode | (unique, 0x100003bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | load | 0x3b9c68 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b9c68 | 209 |
| expr_419 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b9c68 | 210 |
| expr_421 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x100003c4, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b9c68 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000053e, 8), (const, 0x3, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b9c6c | 212 |
| expr_425 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b9c70 | 213 |
| expr_427 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_428 | StmtNode | store | 0x3b9c74 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dc, 8), (unique, 0x24300, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b9c74 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b9c74 | 216 |
| expr_433 | ExprNode | (unique, 0x100003dc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | store | 0x3b9c78 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b9c78 | 218 |
| expr_437 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b9c78 | 219 |
| expr_439 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x100003e4, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b9c78 | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000054e, 8), (const, 0x3, 8) | — | — |
| stmt_442 | StmtNode | return | 0x3b9c7c | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | return | 0x3b9c7c | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9b60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3b9b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3b9b64 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3b9b64 | if ((unique, 0x31600, 1)) goto (ram, 0x3b9c7c, 1) |  | (ram, 0x3b9c7c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3b9b68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x3b9b68 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 6 | 0x3b9b68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000034, 8), (const, 0x4, 8) | inferred |
| 7 | 0x3b9b6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x3b9b6c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 9 | 0x3b9b6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000044, 8), (const, 0x6, 8) | inferred |
| 10 | 0x3b9b70 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 11 | 0x3b9b74 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 12 | 0x3b9b78 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x3b9b7c | if ((register, 0x108, 1)) goto (ram, 0x3b9b88, 1) |  | (ram, 0x3b9b88, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3b9b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x3b9b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 16 | 0x3b9b84 | branch((ram, 0x3b9c38, 1)) |  | (ram, 0x3b9c38, 1) | inferred |
| 17 | 0x3b9b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3b9b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 19 | 0x3b9b90 | (unique, 0x2b00, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x7cb00, 4), (unique, 0x48f00, 4) | inferred |
| 20 | 0x3b9b90 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b9c38, 1) |  | (ram, 0x3b9c38, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x3b9b98 | (unique, 0x2b00, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x7cb00, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x3b9b98 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b9c38, 1) |  | (ram, 0x3b9c38, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x3b9b9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3b9b9c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | inferred |
| 25 | 0x3b9ba0 | (register, 0x4050, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 26 | 0x3b9ba0 | (register, 0x4050, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 27 | 0x3b9ba0 | (register, 0x4050, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 28 | 0x3b9ba0 | (register, 0x4050, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 29 | 0x3b9ba8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x3b9ba8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x3b9ba8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 32 | 0x3b9ba8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 33 | 0x3b9ba8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006c, 8), (const, 0xc, 8) | inferred |
| 34 | 0x3b9ba8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007c, 8), (const, 0x10, 8) | inferred |
| 35 | 0x3b9bb4 | (unique, 0x1000013c, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0x1000013c, 8) | (unique, 0x7cb00, 4) | inferred |
| 36 | 0x3b9bb4 | (unique, 0x10000144, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0x10000144, 8) | (unique, 0x7cb00, 4) | inferred |
| 37 | 0x3b9bb4 | (unique, 0x1000014c, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0x1000014c, 8) | (unique, 0x7cb00, 4) | inferred |
| 38 | 0x3b9bb4 | (unique, 0x10000154, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0x10000154, 8) | (unique, 0x7cb00, 4) | inferred |
| 39 | 0x3b9bb4 | (unique, 0x1000015c, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0x1000015c, 8) | (unique, 0x7cb00, 4) | inferred |
| 40 | 0x3b9bb4 | (unique, 0x10000164, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0x10000164, 8) | (unique, 0x7cb00, 4) | inferred |
| 41 | 0x3b9bb4 | (unique, 0x1000016c, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0x1000016c, 8) | (unique, 0x7cb00, 4) | inferred |
| 42 | 0x3b9bb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x3b9bb8 | (unique, 0x10000174, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000174, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 44 | 0x3b9bb8 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3b9bb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017c, 8), (const, 0xc, 8) | inferred |
| 46 | 0x3b9bbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x3b9bbc | (unique, 0x1000018c, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000013c, 8), (const, 0x28, 8)) | (unique, 0x1000018c, 8) | (register, 0x4048, 8), (unique, 0x1000013c, 8), (const, 0x28, 8) | inferred |
| 48 | 0x3b9bbc | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 49 | 0x3b9bbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0xc, 8) | inferred |
| 50 | 0x3b9bc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x3b9bc4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x3b9bc8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x3b9bc8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x3b9bcc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 55 | 0x3b9bcc | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 56 | 0x3b9bcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0xc, 8) | inferred |
| 57 | 0x3b9bd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000042e, 8) | exact |
| 58 | 0x3b9bd0 | (unique, 0x100001b4, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100001b4, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 59 | 0x3b9bd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3b9bd0 | (unique, 0x100001c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3b9bd0 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3b9bd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000436, 8) | exact |
| 63 | 0x3b9bd4 | (unique, 0x100001cc, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000144, 8), (const, 0x28, 8)) | (unique, 0x100001cc, 8) | (register, 0x4048, 8), (unique, 0x10000144, 8), (const, 0x28, 8) | inferred |
| 64 | 0x3b9bd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3b9bd4 | (unique, 0x100001dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3b9bd4 | (unique, 0x10000436, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3b9bd8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x3b9bdc | *((unique, 0x1000043e, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (register, 0x5020, 4) | exact |
| 69 | 0x3b9bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 70 | 0x3b9bdc | (unique, 0x100001ec, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3b9bdc | (unique, 0x1000043e, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3b9be0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3b9be0 | (unique, 0x100001f4, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100001f4, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 74 | 0x3b9be0 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3b9be0 | (unique, 0x10000446, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3b9be0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000446, 8), (const, 0x4, 8) | inferred |
| 77 | 0x3b9be4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x3b9be4 | (unique, 0x1000020c, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000014c, 8), (const, 0x28, 8)) | (unique, 0x1000020c, 8) | (register, 0x4048, 8), (unique, 0x1000014c, 8), (const, 0x28, 8) | inferred |
| 79 | 0x3b9be4 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3b9be4 | (unique, 0x10000456, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3b9be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000456, 8), (const, 0x4, 8) | inferred |
| 82 | 0x3b9be8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x3b9bec | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 84 | 0x3b9bf0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 85 | 0x3b9bf0 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 86 | 0x3b9bf0 | (unique, 0x10000466, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3b9bf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000466, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3b9bf4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x3b9bf4 | (unique, 0x10000234, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000234, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 90 | 0x3b9bf4 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3b9bf4 | (unique, 0x10000476, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3b9bf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000476, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3b9bf8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x3b9bf8 | (unique, 0x1000024c, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000154, 8), (const, 0x28, 8)) | (unique, 0x1000024c, 8) | (register, 0x4048, 8), (unique, 0x10000154, 8), (const, 0x28, 8) | inferred |
| 95 | 0x3b9bf8 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3b9bf8 | (unique, 0x10000486, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3b9bf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000486, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3b9bfc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x3b9c00 | *((unique, 0x10000496, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000496, 8), (register, 0x5020, 4) | exact |
| 100 | 0x3b9c00 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 101 | 0x3b9c00 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 102 | 0x3b9c00 | (unique, 0x1000026c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x3b9c00 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 104 | 0x3b9c00 | (unique, 0x10000496, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3b9c00 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3b9c00 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000049e, 8), (const, 0x4, 8) | inferred |
| 107 | 0x3b9c04 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 108 | 0x3b9c08 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 109 | 0x3b9c0c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 110 | 0x3b9c0c | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 111 | 0x3b9c0c | (unique, 0x100004ae, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3b9c0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ae, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3b9c10 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004be, 8) | exact |
| 114 | 0x3b9c10 | (unique, 0x10000294, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000015c, 8), (const, 0x28, 8)) | (unique, 0x10000294, 8) | (register, 0x4048, 8), (unique, 0x1000015c, 8), (const, 0x28, 8) | inferred |
| 115 | 0x3b9c10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3b9c10 | (unique, 0x100002a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3b9c10 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3b9c14 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 119 | 0x3b9c18 | *((unique, 0x100004c6, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c6, 8), (register, 0x5020, 4) | exact |
| 120 | 0x3b9c18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 121 | 0x3b9c18 | (unique, 0x100002b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3b9c18 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3b9c1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x3b9c1c | (unique, 0x100002bc, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000164, 8), (const, 0x28, 8)) | (unique, 0x100002bc, 8) | (register, 0x4048, 8), (unique, 0x10000164, 8), (const, 0x28, 8) | inferred |
| 125 | 0x3b9c1c | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x8, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3b9c1c | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3b9c1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ce, 8), (const, 0x4, 8) | inferred |
| 128 | 0x3b9c20 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x3b9c24 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 130 | 0x3b9c24 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 131 | 0x3b9c24 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3b9c24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004de, 8), (const, 0x4, 8) | inferred |
| 133 | 0x3b9c28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x3b9c28 | (unique, 0x100002e4, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000016c, 8), (const, 0x28, 8)) | (unique, 0x100002e4, 8) | (register, 0x4048, 8), (unique, 0x1000016c, 8), (const, 0x28, 8) | inferred |
| 135 | 0x3b9c28 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3b9c28 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3b9c28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ee, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3b9c2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x3b9c30 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 140 | 0x3b9c30 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 141 | 0x3b9c30 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3b9c30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fe, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3b9c34 | branch((ram, 0x3b9c64, 1)) |  | (ram, 0x3b9c64, 1) | inferred |
| 144 | 0x3b9c38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x3b9c38 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 146 | 0x3b9c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | inferred |
| 147 | 0x3b9c40 | (unique, 0x2b00, 1) = int_sless((unique, 0x7cb00, 4), (register, 0x4058, 4)) | (unique, 0x2b00, 1) | (unique, 0x7cb00, 4), (register, 0x4058, 4) | inferred |
| 148 | 0x3b9c40 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b9c5c, 1) |  | (ram, 0x3b9c5c, 1), (unique, 0x2b00, 1) | inferred |
| 149 | 0x3b9c48 | (unique, 0x2b00, 1) = int_sless((unique, 0x7cb00, 4), (register, 0x4058, 4)) | (unique, 0x2b00, 1) | (unique, 0x7cb00, 4), (register, 0x4058, 4) | inferred |
| 150 | 0x3b9c48 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b9c5c, 1) |  | (ram, 0x3b9c5c, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x3b9c50 | (unique, 0x10000334, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0x10000334, 8) | (unique, 0x7cb00, 4) | inferred |
| 152 | 0x3b9c50 | (unique, 0x1000033c, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0x1000033c, 8) | (unique, 0x7cb00, 4) | inferred |
| 153 | 0x3b9c54 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000067e, 8) | exact |
| 154 | 0x3b9c54 | (unique, 0x10000344, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000334, 8), (const, 0x28, 8)) | (unique, 0x10000344, 8) | (register, 0x4048, 8), (unique, 0x10000334, 8), (const, 0x28, 8) | inferred |
| 155 | 0x3b9c54 | (unique, 0x1000035c, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000033c, 8), (const, 0x28, 8)) | (unique, 0x1000035c, 8) | (register, 0x4048, 8), (unique, 0x1000033c, 8), (const, 0x28, 8) | inferred |
| 156 | 0x3b9c54 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x8, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000035c, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3b9c54 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3b9c54 | (unique, 0x10000000, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x1000050e, 8), (const, 0x8, 8) | inferred |
| 159 | 0x3b9c54 | (unique, 0x100005de, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x8, 8)) | (unique, 0x100005de, 8) | (unique, 0x10000344, 8), (const, 0x8, 8) | inferred |
| 160 | 0x3b9c54 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005de, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3b9c54 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 162 | 0x3b9c54 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x8, 8)) | (unique, 0x100005f6, 8) | (unique, 0x10000344, 8), (const, 0x8, 8) | inferred |
| 163 | 0x3b9c54 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 164 | 0x3b9c54 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x4, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x4, 8) | inferred |
| 165 | 0x3b9c54 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x3b9c54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005ee, 8) | exact |
| 167 | 0x3b9c54 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000606, 8) | exact |
| 168 | 0x3b9c54 | (unique, 0x1000067e, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000000, 8) | inferred |
| 169 | 0x3b9c58 | branch((ram, 0x3b9c60, 1)) |  | (ram, 0x3b9c60, 1) | inferred |
| 170 | 0x3b9c5c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000676, 8) | exact |
| 171 | 0x3b9c5c | (unique, 0x10000384, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000384, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3b9c5c | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 173 | 0x3b9c5c | (unique, 0x10000008, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3b9c5c | (unique, 0x1000060e, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000060e, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3b9c5c | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3b9c5c | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3b9c5c | (unique, 0x10000626, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000626, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 178 | 0x3b9c5c | (unique, 0x1000062e, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3b9c5c | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x4, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000062e, 8), (const, 0x4, 8) | inferred |
| 180 | 0x3b9c5c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x3b9c5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000061e, 8) | exact |
| 182 | 0x3b9c5c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000636, 8) | exact |
| 183 | 0x3b9c5c | (unique, 0x10000676, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000676, 8) | (unique, 0x10000008, 8) | inferred |
| 184 | 0x3b9c60 | *((unique, 0x10000686, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000686, 8), (register, 0x5008, 8) | exact |
| 185 | 0x3b9c60 | *((unique, 0x1000064e, 8)) = (unique, 0x10000696, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064e, 8), (unique, 0x10000696, 4) | exact |
| 186 | 0x3b9c60 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 187 | 0x3b9c60 | (register, 0x5008, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5008, 8) | inferred |
| 188 | 0x3b9c60 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 189 | 0x3b9c60 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 190 | 0x3b9c60 | (unique, 0x10000010, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x1000052e, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3b9c60 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 192 | 0x3b9c60 | (register, 0x5004, 4) = subpiece((unique, 0x1000066e, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000066e, 8), (const, 0x0, 4) | inferred |
| 193 | 0x3b9c60 | (unique, 0x1000063e, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000063e, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 194 | 0x3b9c60 | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000063e, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3b9c60 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3b9c60 | (unique, 0x10000656, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000656, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 197 | 0x3b9c60 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3b9c60 | (unique, 0x10000666, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x4, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000065e, 8), (const, 0x4, 8) | inferred |
| 199 | 0x3b9c60 | *((unique, 0x10000666, 8)) = (unique, 0x1000069a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x1000069a, 4) | exact |
| 200 | 0x3b9c60 | (unique, 0x1000066e, 8) = int_right((unique, 0x1000068e, 8), (const, 0x20, 4)) | (unique, 0x1000066e, 8) | (unique, 0x1000068e, 8), (const, 0x20, 4) | inferred |
| 201 | 0x3b9c60 | (unique, 0x10000686, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000686, 8) | (unique, 0x10000010, 8) | inferred |
| 202 | 0x3b9c60 | (unique, 0x1000068e, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000068e, 8) | (register, 0x5000, 8) | inferred |
| 203 | 0x3b9c60 | (unique, 0x10000696, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000696, 4) | (register, 0x5000, 4) | inferred |
| 204 | 0x3b9c60 | (unique, 0x1000069a, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000069a, 4) | (register, 0x5004, 4) | inferred |
| 205 | 0x3b9c64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003bc, 8) | exact |
| 206 | 0x3b9c64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 207 | 0x3b9c64 | (unique, 0x100003bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x3b9c68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x3b9c68 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x3b9c68 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 211 | 0x3b9c68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000053e, 8), (const, 0x3, 8) | inferred |
| 212 | 0x3b9c6c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 213 | 0x3b9c70 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 214 | 0x3b9c74 | *((unique, 0x100003dc, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x100003dc, 8), (unique, 0x24300, 4) | exact |
| 215 | 0x3b9c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 216 | 0x3b9c74 | (unique, 0x100003dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3b9c78 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 218 | 0x3b9c78 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3b9c78 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 220 | 0x3b9c78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000054e, 8), (const, 0x3, 8) | inferred |
| 221 | 0x3b9c7c | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x3b9c7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9b60\n0x3b9b64"]
    BB1["Block 1\n0x3b9c7c\n0x3b9c7c"]
    BB2["Block 2\n0x3b9b68\n0x3b9b7c"]
    BB3["Block 3\n0x3b9b88\n0x3b9b90"]
    BB4["Block 4\n0x3b9b94\n0x3b9b98"]
    BB5["Block 5\n0x3b9b9c\n0x3b9c34"]
    BB6["Block 6\n0x3b9b80\n0x3b9b84"]
    BB7["Block 7\n0x3b9c38\n0x3b9c40"]
    BB8["Block 8\n0x3b9c44\n0x3b9c48"]
    BB9["Block 9\n0x3b9c5c\n0x3b9c5c"]
    BB10["Block 10\n0x3b9c4c\n0x3b9c58"]
    BB11["Block 11\n0x3b9c60\n0x3b9c60"]
    BB12["Block 12\n0x3b9c64\n0x3b9c7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9b60 | 0x3b9b64 | 0 | 2 |
| 1 | 0x3b9c7c | 0x3b9c7c | 1 | 0 |
| 2 | 0x3b9b68 | 0x3b9b7c | 1 | 2 |
| 3 | 0x3b9b88 | 0x3b9b90 | 1 | 2 |
| 4 | 0x3b9b94 | 0x3b9b98 | 1 | 2 |
| 5 | 0x3b9b9c | 0x3b9c34 | 1 | 1 |
| 6 | 0x3b9b80 | 0x3b9b84 | 1 | 1 |
| 7 | 0x3b9c38 | 0x3b9c40 | 3 | 2 |
| 8 | 0x3b9c44 | 0x3b9c48 | 1 | 2 |
| 9 | 0x3b9c5c | 0x3b9c5c | 2 | 1 |
| 10 | 0x3b9c4c | 0x3b9c58 | 1 | 1 |
| 11 | 0x3b9c60 | 0x3b9c60 | 2 | 1 |
| 12 | 0x3b9c64 | 0x3b9c7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9b60\n0x3b9b67"]
    BB1["Block 1\n0x3b9b68\n0x3b9b7f"]
    BB2["Block 2\n0x3b9b80\n0x3b9b87"]
    BB3["Block 3\n0x3b9b88\n0x3b9b93"]
    BB4["Block 4\n0x3b9b94\n0x3b9b9b"]
    BB5["Block 5\n0x3b9b9c\n0x3b9c37"]
    BB6["Block 6\n0x3b9c38\n0x3b9c43"]
    BB7["Block 7\n0x3b9c44\n0x3b9c4b"]
    BB8["Block 8\n0x3b9c4c\n0x3b9c5b"]
    BB9["Block 9\n0x3b9c5c\n0x3b9c5f"]
    BB10["Block 10\n0x3b9c60\n0x3b9c63"]
    BB11["Block 11\n0x3b9c64\n0x3b9c7b"]
    BB12["Block 12\n0x3b9c7c\n0x3b9c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9b60 | 0x3b9b67 | 2 |
| 1 | 0x3b9b68 | 0x3b9b7f | 6 |
| 2 | 0x3b9b80 | 0x3b9b87 | 2 |
| 3 | 0x3b9b88 | 0x3b9b93 | 3 |
| 4 | 0x3b9b94 | 0x3b9b9b | 2 |
| 5 | 0x3b9b9c | 0x3b9c37 | 39 |
| 6 | 0x3b9c38 | 0x3b9c43 | 3 |
| 7 | 0x3b9c44 | 0x3b9c4b | 2 |
| 8 | 0x3b9c4c | 0x3b9c5b | 4 |
| 9 | 0x3b9c5c | 0x3b9c5f | 1 |
| 10 | 0x3b9c60 | 0x3b9c63 | 1 |
| 11 | 0x3b9c64 | 0x3b9c7b | 6 |
| 12 | 0x3b9c7c | 0x3b9c7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 7 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000043e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000496, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004c6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000686, 8) |
| global_write | addr: (unique, 0x1000064e, 8) |
| global_write | addr: (unique, 0x10000666, 8) |
| global_write | addr: (unique, 0x100003dc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpAtomicResyncInterpolatedSphere["_rpAtomicResyncInterpolatedSphere"]
    _rpAtomicResyncInterpolatedSphere_caller["_rpAtomicResyncInterpolatedSphere"]
    _rpAtomicResyncInterpolatedSphere_caller --> _rpAtomicResyncInterpolatedSphere
    RpAtomicGetWorldBoundingSphere_caller["RpAtomicGetWorldBoundingSphere"]
    RpAtomicGetWorldBoundingSphere_caller --> _rpAtomicResyncInterpolatedSphere
    AtomicSync_caller["AtomicSync"]
    AtomicSync_caller --> _rpAtomicResyncInterpolatedSphere
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x3b9c80` |
| `AtomicSync` | `—` | `0x3ba710` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d18` | — | — | DATA | No | Yes |
| `0x3218dc` | _rpAtomicResyncInterpolatedSphere | — | COMPUTED_CALL | Yes | Yes |
| `0x86ace8` | — | — | INDIRECTION | No | Yes |
| `0x897ec8` | — | — | DATA | No | Yes |
| `0x3b9ca0` | RpAtomicGetWorldBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba72c` | AtomicSync | — | UNCONDITIONAL_CALL | Yes | Yes |
