# Function: `RemoveUnnecessaryPickups`

> **Qualified Name:** `CPickups::RemoveUnnecessaryPickups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e88f8` |
| **Signature** | `void RemoveUnnecessaryPickups(CVector * Centre, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x4e88f8` .. `0x4e89ff` |

## Function Metadata

**Comment:**

pickups.cpp:2841
DWARF DIE: 5c408a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e88f8
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemoveUnnecessaryPickups(CVector * Centre, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CVector * | CVector
 * TYPE: undefined8 | undefined8
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:2841
   DWARF DIE: 5c408a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::RemoveUnnecessaryPickups(CVector *Centre,float Radius)

{
  float fVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  
                    /* Unresolved local var: Int32 Pickup@[???] */
  lVar2 = 0;
  pbVar3 = &aPickUps[0].field_0x21;
  do {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if (((pbVar3[-1] == 8) || (pbVar3[-1] == 4)) &&
       (uVar5 = (Centre->super_RwV3d).y, uVar7 = (Centre->super_RwV3d).z,
       fVar1 = (float)(int)*(short *)(pbVar3 + -0xd) * 0.125 - (Centre->super_RwV3d).x,
       uVar4 = NEON_scvtf(CONCAT44((int)*(short *)(pbVar3 + -9),(int)*(short *)(pbVar3 + -0xb)),4),
       fVar6 = -(float)uVar5 + (float)uVar4 * 0.125,
       fVar8 = -(float)uVar7 + (float)((ulong)uVar4 >> 0x20) * 0.125,
       SQRT(fVar6 * fVar6 + fVar1 * fVar1 + fVar8 * fVar8) < Radius)) {
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 UniqueIndex@[???]
                       Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
      CRadar::ClearBlipForEntity
                (BLIPTYPE_PICKUP,(uint)lVar2 | (uint)*(ushort *)(pbVar3 + -3) << 0x10);
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      if (*(CEntity **)(pbVar3 + -0x1d) != (CEntity *)0x0) {
        CWorld::Remove(*(CEntity **)(pbVar3 + -0x1d));
        if (*(long **)(pbVar3 + -0x1d) != (long *)0x0) {
          (**(code **)(**(long **)(pbVar3 + -0x1d) + 8))();
        }
        pbVar3[-0x1d] = 0;
        pbVar3[-0x1c] = 0;
        pbVar3[-0x1b] = 0;
        pbVar3[-0x1a] = 0;
        pbVar3[-0x19] = 0;
        pbVar3[-0x18] = 0;
        pbVar3[-0x17] = 0;
        pbVar3[-0x16] = 0;
      }
      pbVar3[-1] = 0;
      *pbVar3 = *pbVar3 | 1;
    }
    lVar2 = lVar2 + 1;
    pbVar3 = pbVar3 + 0x24;
  } while (lVar2 != 0x26c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8920` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e8928` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e8928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000093, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e8930` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4e8930` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x4e8930` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e8930` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4e8934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 8 | `0x4e8938` | **CBRANCH** | `` | `(ram, 0x4e8944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e893c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 10 | `0x4e8940` | **CBRANCH** | `` | `(ram, 0x4e89d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4e8944` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4e8944` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 13 | `0x4e8944` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 14 | `0x4e8948` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4e8948` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 16 | `0x4e8948` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17 | `0x4e894c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 18 | `0x4e894c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e894c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e8950` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4e8950` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 22 | `0x4e8950` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 23 | `0x4e8954` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e8954` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4e8954` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e8954` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e8954` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 28 | `0x4e8954` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 29 | `0x4e895c` | **INT2FLOAT** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000001b, 4)` | P-code operation |
| 30 | `0x4e895c` | **INT_SEXT** | `(unique, 0x1000001b, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4e8960` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000005f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 32 | `0x4e8960` | **FLOAT_SUB** | `(unique, 0x10000063, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 33 | `0x4e8964` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4e8968` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4e8968` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 36 | `0x4e896c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x1000014b, 4)` | Floating-point negation (unary minus) |
| 37 | `0x4e896c` | **FLOAT_NEG** | `(register, 0x5044, 4)` | `(unique, 0x1000014f, 4)` | Floating-point negation (unary minus) |
| 38 | `0x4e896c` | **CAST** | `(unique, 0x1000014b, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 39 | `0x4e896c` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 40 | `0x4e8970` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x4e8974` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 42 | `0x4e8974` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 43 | `0x4e8974` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 44 | `0x4e8974` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 45 | `0x4e8974` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x4e8974` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100000eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x4e8974` | **INT_RIGHT** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000153, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x4e8974` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 49 | `0x4e8978` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x4e8978` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 51 | `0x4e897c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000063, 4)` | Floating-point multiplication |
| 52 | `0x4e897c` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x4e8984` | **FLOAT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000067, 4), (register, 0x5024, 4)` | Floating-point addition |
| 54 | `0x4e8988` | **FLOAT_SQRT** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000006b, 4)` | Floating-point square root |
| 55 | `0x4e898c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000006f, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 56 | `0x4e8990` | **CBRANCH** | `` | `(ram, 0x4e89d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4e8994` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4e8994` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 59 | `0x4e8994` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x4e899c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 61 | `0x4e899c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40a0, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 62 | `0x4e899c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x4e899c` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4e89a0` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 65 | `0x4e89a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4e89a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 67 | `0x4e89a4` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 68 | `0x4e89a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x4e89a8` | **CBRANCH** | `` | `(ram, 0x4e89c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4e89ac` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x4e89b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4e89b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 73 | `0x4e89b0` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 74 | `0x4e89b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4e89b4` | **CBRANCH** | `` | `(ram, 0x4e89c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4e89b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 77 | `0x4e89bc` | **INT_ADD** | `(unique, 0x10000173, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 78 | `0x4e89bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4e89bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 80 | `0x4e89c0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x4e89c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x4e89c4` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4e89c4` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4e89c4` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4e89c4` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4e89c4` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4e89c4` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4e89c4` | **PTRADD** | `(unique, 0x10000123, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4e89c4` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4e89c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x4e89c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x4e89c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x4e89c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x4e89c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x4e89c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x4e89c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x4e89c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 98 | `0x4e89cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4e89cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x4e89d0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 101 | `0x4e89d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 102 | `0x4e89d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 103 | `0x4e89dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x26c, 8)` | Integer inequality comparison (!=) |
| 104 | `0x4e89e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4e89e4` | **CBRANCH** | `` | `(ram, 0x4e8930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4e89fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5000, 4) | ? | — | 759 | 759 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 222 | 474 | 252 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 222 | 474 | 252 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 34 | 474 | 440 |
| Centre | (register, 0x4000, 8) | ? | — | 838 | 845 | 7 |
| fVar1 | (unique, 0x10000063, 4) | ? | — | 113 | 144 | 31 |
| uVar4 | (register, 0x5020, 8) | ? | — | 131 | 871 | 740 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 475 | 837 | 362 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 239 | 475 | 236 |
| pbVar3 | (register, 0x40a8, 8) | ? | — | 51 | 858 | 807 |
| fVar6 | (register, 0x5040, 4) | ? | — | 134 | 139 | 5 |
| uVar5 | (register, 0x5040, 4) | ? | — | 848 | 869 | 21 |
| fVar8 | (register, 0x5044, 4) | ? | — | 135 | 140 | 5 |
| uVar7 | (register, 0x5044, 4) | ? | — | 849 | 870 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x4e8930 | SUBPIECE@0x4e899c, INT_ADD@0x4e89d8 |
| pbVar3 | (register, 0x40a8, 8) | 0x4e8930 | PTRADD@0x4e8930, PTRADD@0x4e8944, PTRADD@0x4e8948, PTRADD@0x4e8950, PTRADD@0x4e8994, PT... |

### SSA Def-Use Graph

Nodes: 14 | Edges: 52

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e88f8 | — |
| block_1 | BlockNode | B1 | 0x4e8930 | — |
| block_2 | BlockNode | B2 | 0x4e893c | — |
| block_3 | BlockNode | B3 | 0x4e8944 | — |
| block_4 | BlockNode | B4 | 0x4e8994 | — |
| block_5 | BlockNode | B5 | 0x4e89ac | — |
| block_6 | BlockNode | B6 | 0x4e89b8 | — |
| block_7 | BlockNode | B7 | 0x4e89c4 | — |
| block_8 | BlockNode | B8 | 0x4e89c8 | — |
| block_9 | BlockNode | B9 | 0x4e89d8 | — |
| block_10 | BlockNode | B10 | 0x4e89e8 | — |
| stmt_0 | StmtNode | assignment | 0x4e8920 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e8928 | 1 |
| expr_3 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e8928 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000093, 8), (const, 0x21, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e8930 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_8 | StmtNode | load | 0x4e8930 | 4 |
| expr_9 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e8930 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e8930 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e8934 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x8, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4e8938 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e8944, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e893c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x4, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4e8940 | 10 |
| expr_21 | ExprNode | None (ram, 0x4e89d8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e8944 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff3, 8), (c... | — | — |
| stmt_24 | StmtNode | load | 0x4e8944 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e8944 | 13 |
| expr_27 | ExprNode | (unique, 0x10000133, 8) (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e8948 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_30 | StmtNode | load | 0x4e8948 | 15 |
| expr_31 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e8948 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4e894c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e894c | 18 |
| expr_37 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e894c | 19 |
| expr_39 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e8950 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_42 | StmtNode | load | 0x4e8950 | 21 |
| expr_43 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e8950 | 22 |
| expr_45 | ExprNode | (unique, 0x10000143, 8) (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e8954 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e8954 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e8954 | 25 |
| expr_51 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e8954 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4e8954 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4e8954 | 28 |
| expr_57 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e895c | 29 |
| expr_59 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x1000001b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e895c | 30 |
| expr_61 | ExprNode | (unique, 0x1000001b, 4) (register, 0x5000, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e8960 | 31 |
| expr_63 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000005f, 4), (const, 0x3e000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e8960 | 32 |
| expr_65 | ExprNode | (unique, 0x10000063, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e8964 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e8968 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e8968 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 8) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e896c | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (unique, 0x1000014b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e896c | 37 |
| expr_75 | ExprNode | (register, 0x5044, 4) (unique, 0x1000014f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e896c | 38 |
| expr_77 | ExprNode | (unique, 0x1000014b, 4) (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e896c | 39 |
| expr_79 | ExprNode | (unique, 0x1000014f, 4) (register, 0x5044, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4e8970 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 8) (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e8974 | 41 |
| expr_83 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e8974 | 42 |
| expr_85 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (const, 0x3e000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e8974 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e8974 | 44 |
| expr_89 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e8974 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e8974 | 46 |
| expr_93 | ExprNode | (register, 0x5024, 4) (unique, 0x100000eb, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e8974 | 47 |
| expr_95 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000153, 8), (const, 0x20, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e8974 | 48 |
| expr_97 | ExprNode | (unique, 0x10000153, 8) (register, 0x5020, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e8978 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e8978 | 50 |
| expr_101 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e897c | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000063, 4), (unique, 0x10000063, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e897c | 52 |
| expr_105 | ExprNode | (unique, 0x10000067, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e8984 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x10000067, 4), (register, 0x5024, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e8988 | 54 |
| expr_109 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e898c | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (unique, 0x1000006f, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4e8990 | 56 |
| expr_113 | ExprNode | None (ram, 0x4e89d8, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e8994 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_116 | StmtNode | load | 0x4e8994 | 58 |
| expr_117 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e8994 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e899c | 60 |
| expr_121 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e899c | 61 |
| expr_123 | ExprNode | (unique, 0x5a100, 4) (register, 0x40a0, 4), (unique, 0x7d00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e899c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e899c | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x4e89a0 | 64 |
| expr_129 | ExprNode | None (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e89a4 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_132 | StmtNode | load | 0x4e89a4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e89a4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000163, 8) (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e89a8 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4e89a8 | 69 |
| expr_139 | ExprNode | None (ram, 0x4e89c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x4e89ac | 70 |
| expr_141 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e89b0 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_144 | StmtNode | load | 0x4e89b0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e89b0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000016b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e89b4 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4e89b4 | 75 |
| expr_151 | ExprNode | None (ram, 0x4e89c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4e89b8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e89bc | 77 |
| expr_155 | ExprNode | (unique, 0x10000173, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4e89bc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e89bc | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8) | — | — |
| stmt_160 | StmtNode | call | 0x4e89c0 | 80 |
| expr_161 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | store | 0x4e89c4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e89c4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f3, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8)... | — | — |
| stmt_166 | StmtNode | assignment | 0x4e89c4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000fb, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe4, 8)... | — | — |
| stmt_168 | StmtNode | assignment | 0x4e89c4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000103, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe5, 8)... | — | — |
| stmt_170 | StmtNode | assignment | 0x4e89c4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000010b, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe6, 8)... | — | — |
| stmt_172 | StmtNode | assignment | 0x4e89c4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000113, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe7, 8)... | — | — |
| stmt_174 | StmtNode | assignment | 0x4e89c4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000011b, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8)... | — | — |
| stmt_176 | StmtNode | assignment | 0x4e89c4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000123, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe9, 8)... | — | — |
| stmt_178 | StmtNode | assignment | 0x4e89c4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000012b, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffea, 8)... | — | — |
| stmt_180 | StmtNode | store | 0x4e89c4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | store | 0x4e89c4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | store | 0x4e89c4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | store | 0x4e89c4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x4e89c4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x4e89c4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x4e89c4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | load | 0x4e89c8 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e89cc | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_198 | StmtNode | store | 0x4e89cc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e89d0 | 100 |
| expr_201 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | store | 0x4e89d4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x59b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e89d8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e89dc | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x26c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e89e0 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4e89e4 | 105 |
| expr_211 | ExprNode | None (ram, 0x4e8930, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | return | 0x4e89fc | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e8920 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4e8928 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 2 | 0x4e8928 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x21, 8)) | (unique, 0x23700, 8) | (unique, 0x10000093, 8), (const, 0x21, 8) | inferred |
| 3 | 0x4e8930 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 4 | 0x4e8930 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x4e8930 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4e8930 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4e8934 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x8, 1) | inferred |
| 8 | 0x4e8938 | if ((register, 0x108, 1)) goto (ram, 0x4e8944, 1) |  | (ram, 0x4e8944, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4e893c | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x4, 1) | inferred |
| 10 | 0x4e8940 | if ((register, 0x108, 1)) goto (ram, 0x4e89d8, 1) |  | (ram, 0x4e89d8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4e8944 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4e8944 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 13 | 0x4e8944 | (unique, 0x10000133, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000133, 8) | (unique, 0xcb00, 8) | inferred |
| 14 | 0x4e8948 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 15 | 0x4e8948 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 16 | 0x4e8948 | (unique, 0x1000013b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000013b, 8) | (unique, 0xcb00, 8) | inferred |
| 17 | 0x4e894c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 18 | 0x4e894c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4e894c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4e8950 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4e8950 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 22 | 0x4e8950 | (unique, 0x10000143, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000143, 8) | (unique, 0xcb00, 8) | inferred |
| 23 | 0x4e8954 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4e8954 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4e8954 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4e8954 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4e8954 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 28 | 0x4e8954 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 29 | 0x4e895c | (unique, 0x1000005f, 4) = int2float((unique, 0x1000001b, 4)) | (unique, 0x1000005f, 4) | (unique, 0x1000001b, 4) | inferred |
| 30 | 0x4e895c | (unique, 0x1000001b, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000001b, 4) | (register, 0x5000, 2) | inferred |
| 31 | 0x4e8960 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000005f, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000005f, 4), (const, 0x3e000000, 4) | inferred |
| 32 | 0x4e8960 | (unique, 0x10000063, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (unique, 0x10000063, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x4e8964 | (register, 0x4040, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4040, 4) | (unique, 0x4bd00, 2) | inferred |
| 34 | 0x4e8968 | (register, 0x4048, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4048, 4) | (unique, 0x4bd00, 2) | inferred |
| 35 | 0x4e8968 | (register, 0x5020, 8) = piece((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x5020, 8) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 36 | 0x4e896c | (register, 0x5040, 4) = float_neg((unique, 0x1000014b, 4)) | (register, 0x5040, 4) | (unique, 0x1000014b, 4) | inferred |
| 37 | 0x4e896c | (register, 0x5044, 4) = float_neg((unique, 0x1000014f, 4)) | (register, 0x5044, 4) | (unique, 0x1000014f, 4) | inferred |
| 38 | 0x4e896c | (unique, 0x1000014b, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000014b, 4) | (register, 0x5040, 4) | inferred |
| 39 | 0x4e896c | (unique, 0x1000014f, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000014f, 4) | (register, 0x5044, 4) | inferred |
| 40 | 0x4e8970 | (register, 0x5020, 8) = (const, 0xc8, 4)((register, 0x5020, 8), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | inferred |
| 41 | 0x4e8974 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 42 | 0x4e8974 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (const, 0x3e000000, 4) | inferred |
| 43 | 0x4e8974 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 44 | 0x4e8974 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 45 | 0x4e8974 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4e8974 | (register, 0x5024, 4) = subpiece((unique, 0x100000eb, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100000eb, 8), (const, 0x0, 4) | inferred |
| 47 | 0x4e8974 | (unique, 0x100000eb, 8) = int_right((unique, 0x10000153, 8), (const, 0x20, 4)) | (unique, 0x100000eb, 8) | (unique, 0x10000153, 8), (const, 0x20, 4) | inferred |
| 48 | 0x4e8974 | (unique, 0x10000153, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000153, 8) | (register, 0x5020, 8) | inferred |
| 49 | 0x4e8978 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x4e8978 | (register, 0x5024, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 51 | 0x4e897c | (unique, 0x176400, 4) = float_mult((unique, 0x10000063, 4), (unique, 0x10000063, 4)) | (unique, 0x176400, 4) | (unique, 0x10000063, 4), (unique, 0x10000063, 4) | inferred |
| 52 | 0x4e897c | (unique, 0x10000067, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (unique, 0x10000067, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x4e8984 | (unique, 0x1000006b, 4) = float_add((unique, 0x10000067, 4), (register, 0x5024, 4)) | (unique, 0x1000006b, 4) | (unique, 0x10000067, 4), (register, 0x5024, 4) | inferred |
| 54 | 0x4e8988 | (unique, 0x1000006f, 4) = float_sqrt((unique, 0x1000006b, 4)) | (unique, 0x1000006f, 4) | (unique, 0x1000006b, 4) | inferred |
| 55 | 0x4e898c | (register, 0x100, 1) = float_less((unique, 0x1000006f, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x1000006f, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x4e8990 | if ((register, 0x100, 1)) goto (ram, 0x4e89d8, 1) |  | (ram, 0x4e89d8, 1), (register, 0x100, 1) | inferred |
| 57 | 0x4e8994 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 58 | 0x4e8994 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 59 | 0x4e8994 | (unique, 0x1000015b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000015b, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x4e899c | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 61 | 0x4e899c | (unique, 0x5a100, 4) = int_or((register, 0x40a0, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x40a0, 4), (unique, 0x7d00, 4) | inferred |
| 62 | 0x4e899c | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 63 | 0x4e899c | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 64 | 0x4e89a0 | (ram, 0x326990, 8)((const, 0x7, 4), (unique, 0x5a100, 4)) |  | (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | inferred |
| 65 | 0x4e89a4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4e89a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 67 | 0x4e89a4 | (unique, 0x10000163, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000163, 8) | (unique, 0xcb00, 8) | inferred |
| 68 | 0x4e89a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4e89a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4e89c8, 1) |  | (ram, 0x4e89c8, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x4e89ac | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x4e89b0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 72 | 0x4e89b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 73 | 0x4e89b0 | (unique, 0x1000016b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000016b, 8) | (unique, 0xcb00, 8) | inferred |
| 74 | 0x4e89b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4e89b4 | if ((unique, 0x31600, 1)) goto (ram, 0x4e89c4, 1) |  | (ram, 0x4e89c4, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x4e89b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 77 | 0x4e89bc | (unique, 0x10000173, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000173, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 78 | 0x4e89bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4e89bc | (unique, 0xc200, 8) = cast((unique, 0x10000173, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8) | inferred |
| 80 | 0x4e89c0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 81 | 0x4e89c4 | *((unique, 0x100000f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | exact |
| 82 | 0x4e89c4 | (unique, 0x100000f3, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 83 | 0x4e89c4 | (unique, 0x100000fb, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0x100000fb, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 84 | 0x4e89c4 | (unique, 0x10000103, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (unique, 0x10000103, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 85 | 0x4e89c4 | (unique, 0x1000010b, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (unique, 0x1000010b, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 86 | 0x4e89c4 | (unique, 0x10000113, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (unique, 0x10000113, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 87 | 0x4e89c4 | (unique, 0x1000011b, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0x1000011b, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 88 | 0x4e89c4 | (unique, 0x10000123, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (unique, 0x10000123, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4e89c4 | (unique, 0x1000012b, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0x1000012b, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 90 | 0x4e89c4 | *((unique, 0x100000fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | exact |
| 91 | 0x4e89c4 | *((unique, 0x10000103, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | exact |
| 92 | 0x4e89c4 | *((unique, 0x1000010b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | exact |
| 93 | 0x4e89c4 | *((unique, 0x10000113, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | exact |
| 94 | 0x4e89c4 | *((unique, 0x1000011b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1) | exact |
| 95 | 0x4e89c4 | *((unique, 0x10000123, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | exact |
| 96 | 0x4e89c4 | *((unique, 0x1000012b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | exact |
| 97 | 0x4e89c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 98 | 0x4e89cc | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 99 | 0x4e89cc | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 100 | 0x4e89d0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 101 | 0x4e89d4 | *((register, 0x40a8, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x59b00, 1) | exact |
| 102 | 0x4e89d8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 103 | 0x4e89dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x26c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x26c, 8) | inferred |
| 104 | 0x4e89e0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 105 | 0x4e89e4 | if ((register, 0x108, 1)) goto (ram, 0x4e8930, 1) |  | (ram, 0x4e8930, 1), (register, 0x108, 1) | inferred |
| 106 | 0x4e89fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4e88f8\n0x4e892c"]
    BB1["Block 1\n0x4e8930\n0x4e8938"]
    BB2["Block 2\n0x4e893c\n0x4e8940"]
    BB3["Block 3\n0x4e8944\n0x4e8990"]
    BB4["Block 4\n0x4e8994\n0x4e89a8"]
    BB5["Block 5\n0x4e89ac\n0x4e89b4"]
    BB6["Block 6\n0x4e89b8\n0x4e89c0"]
    BB7["Block 7\n0x4e89c4\n0x4e89c4"]
    BB8["Block 8\n0x4e89c8\n0x4e89d4"]
    BB9["Block 9\n0x4e89d8\n0x4e89e4"]
    BB10["Block 10\n0x4e89e8\n0x4e89fc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e88f8 | 0x4e892c | 0 | 1 |
| 1 | 0x4e8930 | 0x4e8938 | 2 | 2 |
| 2 | 0x4e893c | 0x4e8940 | 1 | 2 |
| 3 | 0x4e8944 | 0x4e8990 | 2 | 2 |
| 4 | 0x4e8994 | 0x4e89a8 | 1 | 2 |
| 5 | 0x4e89ac | 0x4e89b4 | 1 | 2 |
| 6 | 0x4e89b8 | 0x4e89c0 | 1 | 1 |
| 7 | 0x4e89c4 | 0x4e89c4 | 2 | 1 |
| 8 | 0x4e89c8 | 0x4e89d4 | 2 | 1 |
| 9 | 0x4e89d8 | 0x4e89e4 | 3 | 2 |
| 10 | 0x4e89e8 | 0x4e89fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4e88f8\n0x4e892f"]
    BB1["Block 1\n0x4e8930\n0x4e893b"]
    BB2["Block 2\n0x4e893c\n0x4e8943"]
    BB3["Block 3\n0x4e8944\n0x4e8993"]
    BB4["Block 4\n0x4e8994\n0x4e89ab"]
    BB5["Block 5\n0x4e89ac\n0x4e89b7"]
    BB6["Block 6\n0x4e89b8\n0x4e89c3"]
    BB7["Block 7\n0x4e89c4\n0x4e89c7"]
    BB8["Block 8\n0x4e89c8\n0x4e89d7"]
    BB9["Block 9\n0x4e89d8\n0x4e89e7"]
    BB10["Block 10\n0x4e89e8\n0x4e89ff"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e88f8 | 0x4e892f | 14 |
| 1 | 0x4e8930 | 0x4e893b | 3 |
| 2 | 0x4e893c | 0x4e8943 | 2 |
| 3 | 0x4e8944 | 0x4e8993 | 20 |
| 4 | 0x4e8994 | 0x4e89ab | 6 |
| 5 | 0x4e89ac | 0x4e89b7 | 3 |
| 6 | 0x4e89b8 | 0x4e89c3 | 3 |
| 7 | 0x4e89c4 | 0x4e89c7 | 1 |
| 8 | 0x4e89c8 | 0x4e89d7 | 4 |
| 9 | 0x4e89d8 | 0x4e89e7 | 4 |
| 10 | 0x4e89e8 | 0x4e89ff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 1 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveUnnecessaryPickups["RemoveUnnecessaryPickups"]
    RemoveUnnecessaryPickups_caller["RemoveUnnecessaryPickups"]
    RemoveUnnecessaryPickups_caller --> RemoveUnnecessaryPickups
    None_callee[""]
    RemoveUnnecessaryPickups -->|"call"| None_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    RemoveUnnecessaryPickups -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    RemoveUnnecessaryPickups -->|"call"| Remove_callee
    None_callee[""]
    RemoveUnnecessaryPickups --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveUnnecessaryPickups` | `CPickups` | `0x324940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4e8970` | No | No |  |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4e89a0` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e89ac` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e89c0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943550` | — | — | DATA | No | Yes |
| `0x32494c` | CPickups::RemoveUnnecessaryPickups | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872640` | — | — | INDIRECTION | No | Yes |
| `0x8b7a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPickups::RemoveUnnecessaryPickups | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

