# Function: `CreateCarGenerator`

> **Qualified Name:** `CTheCarGenerators::CreateCarGenerator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7905fc` |
| **Signature** | `Int32 CreateCarGenerator(float x, float y, float z, float rot, int VisMod, Int16 car_rmap1, Int16 car_rmap2, Bool8 high_priority, UInt8 chance_of_alarm, UInt8 chance_of_locked, UInt16 imin_delay, UInt16 imax_delay, uint8 level, Bool8 ignore_population_limit)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CTheCarGenerators` |
| **Class** | `CTheCarGenerators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x7905fc` .. `0x790763` |

## Function Metadata

**Comment:**

cargen.cpp:901
DWARF DIE: 1121631
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7905fc
 * Qualified namespace: CTheCarGenerators
 * Class / struct (namespace): CTheCarGenerators
 * Signature: Int32 CreateCarGenerator(float x, float y, float z, float rot, int VisMod, Int16 car_rmap1, Int16 car_rmap2, Bool8 high_priority, UInt8 chance_of_alarm, UInt8 chance_of_locked, UInt16 imin_delay, UInt16 imax_delay, uint8 level, Bool8 ignore_population_limit)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: UInt16 * | UInt16
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 */

/* cargen.cpp:901
   DWARF DIE: 1121631
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CTheCarGenerators::CreateCarGenerator
                (float x,float y,float z,float rot,int VisMod,Int16 car_rmap1,Int16 car_rmap2,
                Bool8 high_priority,UInt8 chance_of_alarm,UInt8 chance_of_locked,UInt16 imin_delay,
                UInt16 imax_delay,uint8 level,Bool8 ignore_population_limit)

{
  uint32 uVar1;
  long lVar2;
  UInt16 *pUVar3;
  float fVar4;
  
                    /* Unresolved local var: int32 i@[???] */
  if ((VisMod == -1) || (VisMod - 400U < 0xe7)) {
    pUVar3 = &CarGeneratorArray[0].MinDelay;
    lVar2 = -1;
    do {
      if (*(uint8 *)((long)pUVar3 + 0xf) == '\0') {
                    /* Begin: inline void Setup(CCarGenerator * this, float ix, float iy, float iz,
                       float new_rot, int visible_model, Int16 remap1_for_car, Int16 remap2_for_car,
                       Bool8 high_priority, UInt8 alarm_likelihood, UInt8 locked_likelihood, UInt16
                       imin_delay, UInt16 imax_delay, uint8 level, Bool8 ignore_population_limit)
                       Unresolved local var: float myRot@[???]
                       Begin: inline void SetX(CCarGenerator * this, float Crs) */
                    /* Begin: inline void SetY(CCarGenerator * this, float Crs) */
                    /* Begin: inline void SetZ(CCarGenerator * this, float Crs) */
        pUVar3[-5] = (Int16)(int)(x * 8.0);
        pUVar3[-4] = (Int16)(int)(y * 8.0);
        pUVar3[-3] = (Int16)(int)(z * 8.0);
        for (; rot < 0.0; rot = rot + 360.0) {
        }
        for (; 360.0 <= rot; rot = rot + -360.0) {
        }
                    /* Begin: inline void SetRot(CCarGenerator * this, float Radians) */
        for (fVar4 = rot * 0.017453292; fVar4 < 0.0; fVar4 = fVar4 + 6.2831855) {
        }
        ((CCarGenerator *)(pUVar3 + -7))->VisibleModel = (Int16)VisMod;
        *(uint8 *)(pUVar3 + -6) = (uint8)car_rmap1;
        *(uint8 *)((long)pUVar3 + -0xb) = (uint8)car_rmap2;
        *(UInt8 *)((long)pUVar3 + -3) = chance_of_alarm;
        *(UInt8 *)(pUVar3 + -1) = chance_of_locked;
        *pUVar3 = imin_delay;
        pUVar3[1] = imax_delay;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        pUVar3[6] = 0;
        *(uint8 *)(pUVar3 + 7) = level;
        uVar1 = CTimer::m_snTimeInMilliseconds;
        *(uint8 *)((long)pUVar3 + 0xf) = '\x01';
        pUVar3[5] = -1;
        *(uint32 *)(pUVar3 + 3) = uVar1 + 1;
        *(byte *)((long)pUVar3 + -1) =
             (high_priority & 1) << 1 | (ignore_population_limit & 1) << 4 |
             *(byte *)((long)pUVar3 + -1) & 0xe4;
        *(UInt8 *)(pUVar3 + -2) = (UInt8)(int)(fVar4 * 40.743664);
        NumOfCarGenerators = NumOfCarGenerators + 1;
        return (int)lVar2 + 1;
      }
      lVar2 = lVar2 + 1;
      pUVar3 = pUVar3 + 0x10;
    } while (lVar2 < 499);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7905fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x790600` | **CBRANCH** | `` | `(ram, 0x790610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x790604` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x190, 4)` | Integer subtraction |
| 3 | `0x79060c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xe7, 4)` | Unsigned integer less-than (<) |
| 4 | `0x79060c` | **CBRANCH** | `` | `(ram, 0x790640, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x790620` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x790620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000064, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x790624` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 8 | `0x790628` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0xf, 8)` | Integer addition |
| 9 | `0x790628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x790628` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x790628` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x790628` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 13 | `0x790628` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 14 | `0x79062c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x79062c` | **CBRANCH** | `` | `(ram, 0x79064c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x790630` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x790638` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x79063c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1f3, 8)` | Signed integer less-than (<) |
| 19 | `0x79063c` | **CBRANCH** | `` | `(ram, 0x790628, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x790648` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x790648` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 22 | `0x790648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 23 | `0x790648` | **COPY** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4)` | Direct copy/assignment of a value |
| 24 | `0x79064c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 25 | `0x79064c` | **TRUNC** | `(register, 0x4060, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 26 | `0x790650` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 27 | `0x790650` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 28 | `0x790654` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 29 | `0x790654` | **TRUNC** | `(register, 0x4070, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 30 | `0x790658` | **FLOAT_LESS** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Floating-point less-than |
| 31 | `0x79065c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 32 | `0x79065c` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x79065c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x79065c` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x79065c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x790660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 37 | `0x790660` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x790660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x790660` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x790660` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x790664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 42 | `0x790664` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x790664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x790664` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x790664` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x790668` | **CBRANCH** | `` | `(ram, 0x790680, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 47 | `0x790668` | **MULTIEQUAL** | `(unique, 0x100000dc, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x790674` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100000dc, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 49 | `0x790688` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000032, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x79068c` | **FLOAT_LESSEQUAL** | `(unique, 0x100000e5, 1)` | `(const, 0x43b40000, 4), (unique, 0x100000e1, 4)` | Floating-point less-than-or-equal |
| 51 | `0x790690` | **CBRANCH** | `` | `(ram, 0x7906a8, 1), (unique, 0x100000e5, 1)` | Conditional branch based on boolean condition |
| 52 | `0x790690` | **MULTIEQUAL** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dc, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x79069c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100000e1, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 54 | `0x7906b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000e1, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 55 | `0x7906b4` | **FLOAT_LESS** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Floating-point less-than |
| 56 | `0x7906b8` | **CBRANCH** | `` | `(ram, 0x7906d0, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7906b8` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7906c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000e6, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 59 | `0x7906d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 60 | `0x7906d0` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x7906d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7906d0` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7906d0` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7906d0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7906d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 66 | `0x7906d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 67 | `0x7906d4` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4008, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x7906d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7906d4` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7906d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7906d4` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 72 | `0x7906d8` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0xfffffffffffffff5, 8)` | Integer addition |
| 73 | `0x7906d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 74 | `0x7906d8` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4010, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7906d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7906d8` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7906d8` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 78 | `0x7906d8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 79 | `0x7906dc` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 80 | `0x7906dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 81 | `0x7906dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7906dc` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7906dc` | **CAST** | `(unique, 0x10000127, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 84 | `0x7906dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 85 | `0x7906e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x4028, 1)` | Store value to memory address |
| 86 | `0x7906e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7906e0` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7906e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7906e0` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 90 | `0x7906e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4030, 2)` | Store value to memory address |
| 91 | `0x7906e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7906e4` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7906e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2)` | Store value to memory address |
| 94 | `0x7906e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7906e8` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7906e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7906f0` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 98 | `0x7906f0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 99 | `0x7906f0` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 100 | `0x7906f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 101 | `0x7906f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 102 | `0x7906f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7906f8` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7906f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7906fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (stack, 0x0, 1)` | Store value to memory address |
| 106 | `0x7906fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7906fc` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7906fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7906fc` | **COPY** | `(unique, 0x100000f3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 110 | `0x7906fc` | **CAST** | `(unique, 0x1000014f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 111 | `0x79070c` | **INT_LEFT** | `(unique, 0x7f400, 1)` | `(unique, 0x1000003e, 1), (const, 0x1, 1)` | Left bit shift |
| 112 | `0x79070c` | **INT_AND** | `(unique, 0x1000003e, 1)` | `(register, 0x4018, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x790718` | **INT_OR** | `(unique, 0x1000004d, 1)` | `(unique, 0x7f400, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 114 | `0x790718` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000046, 1), (const, 0x4, 1)` | Left bit shift |
| 115 | `0x790718` | **INT_AND** | `(unique, 0x10000046, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x790720` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0xf, 8)` | Integer addition |
| 117 | `0x790720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 118 | `0x790720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x790720` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x790720` | **CAST** | `(unique, 0x10000157, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 121 | `0x790720` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 122 | `0x79072c` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x4d400, 1), (const, 0xe4, 1)` | Bitwise AND |
| 123 | `0x790730` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000e6, 4), (const, 0x4222f983, 4)` | Floating-point multiplication |
| 124 | `0x790738` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004b, 1)` | Bitwise OR |
| 125 | `0x79073c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000f3, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x790740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xda6630, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x790744` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 128 | `0x790748` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000002a, 4)` | Direct copy/assignment of a value |
| 129 | `0x79074c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 130 | `0x79074c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x79074c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x790750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 133 | `0x790750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x790750` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x790750` | **CAST** | `(unique, 0x10000167, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 136 | `0x790754` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 137 | `0x790754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 138 | `0x790754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x790754` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 140 | `0x790754` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 141 | `0x790758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 142 | `0x790758` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x790758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x790758` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x790758` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 146 | `0x79075c` | **COPY** | `(ram, 0xda6630, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 147 | `0x790760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 148 | `0x790760` | **SUBPIECE** | `(unique, 0x10000032, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x790760` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 150 | `0x790760` | **COPY** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 83 | 83 | 0 |
| x | (register, 0x5000, 4) | ? | — | 79 | 79 | 0 |
| rot | (unique, 0x100000dc, 4) | ? | — | 121 | 819 | 698 |
| rot | (unique, 0x100000e1, 4) | ? | — | 176 | 819 | 643 |
| rot | (register, 0x5060, 4) | ? | — | 817 | 817 | 0 |
| rot | (register, 0x5060, 4) | ? | — | 121 | 817 | 696 |
| rot | (register, 0x5060, 4) | ? | — | 176 | 819 | 643 |
| z | (register, 0x5040, 4) | ? | — | 87 | 87 | 0 |
| car_rmap1 | (register, 0x4008, 2) | ? | — | 445 | 445 | 0 |
| VisMod | (register, 0x4000, 4) | ? | — | 5 | 454 | 449 |
| high_priority | (register, 0x4018, 1) | ? | — | 762 | 762 | 0 |
| car_rmap2 | (register, 0x4010, 2) | ? | — | 446 | 446 | 0 |
| chance_of_locked | (register, 0x4028, 1) | ? | — | 263 | 263 | 0 |
| chance_of_alarm | (register, 0x4020, 1) | ? | — | 260 | 260 | 0 |
| imax_delay | (register, 0x4038, 2) | ? | — | 269 | 269 | 0 |
| imin_delay | (register, 0x4030, 2) | ? | — | 266 | 266 | 0 |
| ignore_population_limit | (stack, 0x8, 1) | ? | — | 759 | 759 | 0 |
| level | (stack, 0x0, 1) | ? | — | 282 | 282 | 0 |
| pUVar3 | (unique, 0x23700, 8) | ? | — | 566 | 803 | 237 |
| pUVar3 | (unique, 0x23700, 8) | ? | — | 566 | 804 | 238 |
| pUVar3 | (register, 0x4050, 8) | ? | — | 266 | 840 | 574 |
| fVar4 | (unique, 0x100000e6, 4) | ? | — | 229 | 821 | 592 |
| fVar4 | (register, 0x5000, 4) | ? | — | 202 | 821 | 619 |
| fVar4 | (register, 0x5000, 4) | ? | — | 229 | 821 | 592 |
| uVar1 | (unique, 0x100000f3, 4) | ? | — | 344 | 824 | 480 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 51 | 557 | 506 |
| lVar2 | (register, 0x4040, 8) | ? | — | 51 | 726 | 675 |
| lVar2 | (register, 0x4040, 8) | ? | — | 42 | 557 | 515 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| rot | float | 5 |
| z | float | 1 |
| car_rmap1 | typedef Int16 sword | 1 |
| VisMod | int | 1 |
| high_priority | typedef Bool8 uchar | 1 |
| car_rmap2 | typedef Int16 sword | 1 |
| chance_of_locked | typedef UInt8 uchar | 1 |
| chance_of_alarm | typedef UInt8 uchar | 1 |
| imax_delay | typedef UInt16 word | 1 |
| imin_delay | typedef UInt16 word | 1 |
| ignore_population_limit | typedef Bool8 uchar | 1 |
| level | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| VisMod | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rot | (unique, 0x100000dc, 4) | 0x790668 | FLOAT_LESS@0x790658, FLOAT_ADD@0x790674, MULTIEQUAL@0x790690 |
| rot | (unique, 0x100000e1, 4) | 0x790690 | FLOAT_LESSEQUAL@0x79068c, FLOAT_ADD@0x79069c, FLOAT_MULT@0x7906b0 |
| pUVar3 | (register, 0x4050, 8) | 0x790628 | CAST@0x790628, PTRADD@0x79065c, PTRADD@0x790660, PTRADD@0x790664, PTRADD@0x7906d0, PTRA... |
| fVar4 | (unique, 0x100000e6, 4) | 0x7906b8 | FLOAT_LESS@0x7906b4, FLOAT_ADD@0x7906c4, FLOAT_MULT@0x790730 |
| lVar2 | (register, 0x4040, 8) | 0x790628 | SUBPIECE@0x790760, INT_ADD@0x790630 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 71

## Decompiler AST

Nodes: 319 | Edges: 318

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7905fc | — |
| block_1 | BlockNode | B1 | 0x790604 | — |
| block_2 | BlockNode | B2 | 0x790610 | — |
| block_3 | BlockNode | B3 | 0x790628 | — |
| block_4 | BlockNode | B4 | 0x79064c | — |
| block_5 | BlockNode | B5 | 0x790668 | — |
| block_6 | BlockNode | B6 | 0x790674 | — |
| block_7 | BlockNode | B7 | 0x790680 | — |
| block_8 | BlockNode | B8 | 0x790690 | — |
| block_9 | BlockNode | B9 | 0x79069c | — |
| block_10 | BlockNode | B10 | 0x7906a8 | — |
| block_11 | BlockNode | B11 | 0x7906b8 | — |
| block_12 | BlockNode | B12 | 0x7906c4 | — |
| block_13 | BlockNode | B13 | 0x7906d0 | — |
| block_14 | BlockNode | B14 | 0x790630 | — |
| block_15 | BlockNode | B15 | 0x790640 | — |
| stmt_0 | StmtNode | assignment | 0x7905fc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x790600 | 1 |
| expr_3 | ExprNode | None (ram, 0x790610, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x790604 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x190, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79060c | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xe7, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x79060c | 4 |
| expr_9 | ExprNode | None (ram, 0x790640, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x790620 | 5 |
| expr_11 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xda27b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x790620 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000064, 8), (const, 0xe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x790624 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x790628 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0xf, 8) | — | — |
| stmt_18 | StmtNode | load | 0x790628 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x790628 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x790628 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x790628 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4050, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x790628 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79062c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x79062c | 15 |
| expr_31 | ExprNode | None (ram, 0x79064c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x790630 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x790638 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79063c | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x1f3, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x79063c | 19 |
| expr_39 | ExprNode | None (ram, 0x790628, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | return | 0x790648 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x790648 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x790648 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x790648 | 23 |
| expr_47 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x79064c | 24 |
| expr_49 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79064c | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (unique, 0x170900, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x790650 | 26 |
| expr_53 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x790650 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 4) (unique, 0x170900, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x790654 | 28 |
| expr_57 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x41000000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x790654 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 4) (unique, 0x170900, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x790658 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000dc, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x79065c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x79065c | 32 |
| expr_65 | ExprNode | (unique, 0x74f00, 2) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79065c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x79065c | 34 |
| expr_69 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x79065c | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_72 | StmtNode | store | 0x790660 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x790660 | 37 |
| expr_75 | ExprNode | (unique, 0x74f00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x790660 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x790660 | 39 |
| expr_79 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x6c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x790660 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_82 | StmtNode | store | 0x790664 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x790664 | 42 |
| expr_85 | ExprNode | (unique, 0x74f00, 2) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x790664 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x790664 | 44 |
| expr_89 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x6f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x790664 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_92 | StmtNode | branch | 0x790668 | 46 |
| expr_93 | ExprNode | None (ram, 0x790680, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x790668 | 47 |
| expr_95 | ExprNode | (unique, 0x100000dc, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x790674 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (unique, 0x100000dc, 4), (const, 0x43b40000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x790688 | 49 |
| expr_99 | ExprNode | (unique, 0x1000002a, 4) (unique, 0x10000032, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x79068c | 50 |
| expr_101 | ExprNode | (unique, 0x100000e5, 1) (const, 0x43b40000, 4), (unique, 0x100000e1, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x790690 | 51 |
| expr_103 | ExprNode | None (ram, 0x7906a8, 1), (unique, 0x100000e5, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x790690 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x100000dc, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x79069c | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (unique, 0x100000e1, 4), (const, 0xc3b40000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7906b0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e1, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7906b4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x100000e6, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7906b8 | 56 |
| expr_113 | ExprNode | None (ram, 0x7906d0, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7906b8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e6, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7906c4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e6, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_118 | StmtNode | store | 0x7906d0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x74f00, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7906d0 | 60 |
| expr_121 | ExprNode | (unique, 0x74f00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7906d0 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7906d0 | 62 |
| expr_125 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xfb, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7906d0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000107, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8)... | — | — |
| stmt_128 | StmtNode | assignment | 0x7906d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7906d0 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000107, 8) | — | — |
| stmt_132 | StmtNode | store | 0x7906d4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x74e00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7906d4 | 67 |
| expr_135 | ExprNode | (unique, 0x74e00, 1) (register, 0x4008, 2), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7906d4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7906d4 | 69 |
| expr_139 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xfe, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7906d4 | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_142 | StmtNode | assignment | 0x7906d4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7906d8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0xfffffffffffffff5, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7906d8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7906d8 | 74 |
| expr_149 | ExprNode | (unique, 0x74e00, 1) (register, 0x4010, 2), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7906d8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7906d8 | 76 |
| expr_153 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x101, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7906d8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000117, 8) (register, 0x4050, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7906d8 | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7906dc | 79 |
| expr_159 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7906dc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7906dc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7906dc | 82 |
| expr_165 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x104, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7906dc | 83 |
| expr_167 | ExprNode | (unique, 0x10000127, 8) (register, 0x4050, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7906dc | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_170 | StmtNode | store | 0x7906e0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x4028, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7906e0 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7906e0 | 87 |
| expr_175 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x107, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7906e0 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_178 | StmtNode | assignment | 0x7906e0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000137, 8) (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | store | 0x7906e4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4030, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x7906e4 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7906e4 | 92 |
| expr_185 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x10a, 4) | — | — |
| stmt_186 | StmtNode | store | 0x7906e8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x7906e8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7906e8 | 95 |
| expr_191 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x10d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7906e8 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7906f0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7906f0 | 98 |
| expr_197 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7906f0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4050, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7906f0 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000147, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7906f8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x7906f8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7906f8 | 103 |
| expr_207 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x117, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7906f8 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7906fc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (stack, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7906fc | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7906fc | 107 |
| expr_215 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x11a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7906fc | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7906fc | 109 |
| expr_219 | ExprNode | (unique, 0x100000f3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7906fc | 110 |
| expr_221 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x79070c | 111 |
| expr_223 | ExprNode | (unique, 0x7f400, 1) (unique, 0x1000003e, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x79070c | 112 |
| expr_225 | ExprNode | (unique, 0x1000003e, 1) (register, 0x4018, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x790718 | 113 |
| expr_227 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x7f400, 1), (unique, 0x28200, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x790718 | 114 |
| expr_229 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000046, 1), (const, 0x4, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x790718 | 115 |
| expr_231 | ExprNode | (unique, 0x10000046, 1) (stack, 0x8, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x790720 | 116 |
| expr_233 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0xf, 8) | — | — |
| stmt_234 | StmtNode | store | 0x790720 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x790720 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x144, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x790720 | 119 |
| expr_239 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x144, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x790720 | 120 |
| expr_241 | ExprNode | (unique, 0x10000157, 8) (register, 0x4050, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x790720 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x79072c | 122 |
| expr_245 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x4d400, 1), (const, 0xe4, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x790730 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e6, 4), (const, 0x4222f983, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x790738 | 124 |
| expr_249 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000004d, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x79073c | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000f3, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x790740 | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (ram, 0xda6630, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x790744 | 127 |
| expr_255 | ExprNode | (register, 0x4068, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x790748 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (unique, 0x1000002a, 4) | — | — |
| stmt_258 | StmtNode | store | 0x79074c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x79074c | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x168, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x79074c | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_264 | StmtNode | store | 0x790750 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x22f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x790750 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x790750 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x790750 | 135 |
| expr_271 | ExprNode | (unique, 0x10000167, 8) (unique, 0xcb00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x790754 | 136 |
| expr_273 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_274 | StmtNode | store | 0x790754 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x790754 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x790754 | 139 |
| expr_279 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4050, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x790754 | 140 |
| expr_281 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000177, 8) | — | — |
| stmt_282 | StmtNode | store | 0x790758 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (unique, 0x74e00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x790758 | 142 |
| expr_285 | ExprNode | (unique, 0x74e00, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x790758 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x171, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x790758 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_290 | StmtNode | assignment | 0x790758 | 145 |
| expr_291 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x79075c | 146 |
| expr_293 | ExprNode | (ram, 0xda6630, 4) (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | return | 0x790760 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x790760 | 148 |
| expr_297 | ExprNode | (unique, 0x10000032, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x790760 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x790760 | 150 |
| expr_301 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7905fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x790600 | if ((register, 0x108, 1)) goto (ram, 0x790610, 1) |  | (ram, 0x790610, 1), (register, 0x108, 1) | inferred |
| 2 | 0x790604 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x190, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x190, 4) | exact |
| 3 | 0x79060c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xe7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xe7, 4) | inferred |
| 4 | 0x79060c | if ((unique, 0x1d00, 1)) goto (ram, 0x790640, 1) |  | (ram, 0x790640, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x790620 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xda27b0, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xda27b0, 8) | inferred |
| 6 | 0x790620 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000064, 8), (const, 0xe, 8)) | (unique, 0x23700, 8) | (unique, 0x10000064, 8), (const, 0xe, 8) | inferred |
| 7 | 0x790624 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 8 | 0x790628 | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0xf, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0xf, 8) | exact |
| 9 | 0x790628 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x790628 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x790628 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x790628 | (unique, 0x100000f7, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000f7, 8) | (register, 0x4050, 8) | inferred |
| 13 | 0x790628 | (unique, 0xbc00, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8) | inferred |
| 14 | 0x79062c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x79062c | if ((unique, 0x31500, 1)) goto (ram, 0x79064c, 1) |  | (ram, 0x79064c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x790630 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 17 | 0x790638 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 18 | 0x79063c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f3, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x1f3, 8) | inferred |
| 19 | 0x79063c | if ((unique, 0x2400, 1)) goto (ram, 0x790628, 1) |  | (ram, 0x790628, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x790648 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x790648 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 22 | 0x790648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 23 | 0x790648 | (ram, 0xda6630, 4) = copy((ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4) | inferred |
| 24 | 0x79064c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 25 | 0x79064c | (register, 0x4060, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4060, 4) | (unique, 0x170900, 4) | inferred |
| 26 | 0x790650 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 27 | 0x790650 | (register, 0x4068, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4068, 4) | (unique, 0x170900, 4) | inferred |
| 28 | 0x790654 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 29 | 0x790654 | (register, 0x4070, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4070, 4) | (unique, 0x170900, 4) | inferred |
| 30 | 0x790658 | (unique, 0x100000e0, 1) = float_less((unique, 0x100000dc, 4), (const, 0x0, 4)) | (unique, 0x100000e0, 1) | (unique, 0x100000dc, 4), (const, 0x0, 4) | inferred |
| 31 | 0x79065c | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 32 | 0x79065c | (unique, 0x74f00, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 33 | 0x79065c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 34 | 0x79065c | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x69, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x69, 4) | inferred |
| 35 | 0x79065c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 36 | 0x790660 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 37 | 0x790660 | (unique, 0x74f00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 38 | 0x790660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 39 | 0x790660 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x6c, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x6c, 4) | inferred |
| 40 | 0x790660 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 41 | 0x790664 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 42 | 0x790664 | (unique, 0x74f00, 2) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 43 | 0x790664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 44 | 0x790664 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x6f, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x6f, 4) | inferred |
| 45 | 0x790664 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 46 | 0x790668 | if ((unique, 0x100000e0, 1)) goto (ram, 0x790680, 1) |  | (ram, 0x790680, 1), (unique, 0x100000e0, 1) | inferred |
| 47 | 0x790668 | (unique, 0x100000dc, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x100000dc, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 48 | 0x790674 | (register, 0x5060, 4) = float_add((unique, 0x100000dc, 4), (const, 0x43b40000, 4)) | (register, 0x5060, 4) | (unique, 0x100000dc, 4), (const, 0x43b40000, 4) | inferred |
| 49 | 0x790688 | (unique, 0x1000002a, 4) = (unique, 0x10000032, 4) + (const, 0x1, 4) | (unique, 0x1000002a, 4) | (unique, 0x10000032, 4), (const, 0x1, 4) | exact |
| 50 | 0x79068c | (unique, 0x100000e5, 1) = float_lessequal((const, 0x43b40000, 4), (unique, 0x100000e1, 4)) | (unique, 0x100000e5, 1) | (const, 0x43b40000, 4), (unique, 0x100000e1, 4) | inferred |
| 51 | 0x790690 | if ((unique, 0x100000e5, 1)) goto (ram, 0x7906a8, 1) |  | (ram, 0x7906a8, 1), (unique, 0x100000e5, 1) | inferred |
| 52 | 0x790690 | (unique, 0x100000e1, 4) = phi((unique, 0x100000dc, 4), (register, 0x5060, 4)) | (unique, 0x100000e1, 4) | (unique, 0x100000dc, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x79069c | (register, 0x5060, 4) = float_add((unique, 0x100000e1, 4), (const, 0xc3b40000, 4)) | (register, 0x5060, 4) | (unique, 0x100000e1, 4), (const, 0xc3b40000, 4) | inferred |
| 54 | 0x7906b0 | (register, 0x5000, 4) = float_mult((unique, 0x100000e1, 4), (const, 0x3c8efa35, 4)) | (register, 0x5000, 4) | (unique, 0x100000e1, 4), (const, 0x3c8efa35, 4) | inferred |
| 55 | 0x7906b4 | (unique, 0x100000ea, 1) = float_less((unique, 0x100000e6, 4), (const, 0x0, 4)) | (unique, 0x100000ea, 1) | (unique, 0x100000e6, 4), (const, 0x0, 4) | inferred |
| 56 | 0x7906b8 | if ((unique, 0x100000ea, 1)) goto (ram, 0x7906d0, 1) |  | (ram, 0x7906d0, 1), (unique, 0x100000ea, 1) | inferred |
| 57 | 0x7906b8 | (unique, 0x100000e6, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100000e6, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7906c4 | (register, 0x5000, 4) = float_add((unique, 0x100000e6, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100000e6, 4), (const, 0x40c90fdb, 4) | inferred |
| 59 | 0x7906d0 | *((unique, 0x100000eb, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x74f00, 2) | exact |
| 60 | 0x7906d0 | (unique, 0x74f00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7906d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 62 | 0x7906d0 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xfb, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xfb, 4) | inferred |
| 63 | 0x7906d0 | (unique, 0x10000107, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x2, 8)) | (unique, 0x10000107, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x2, 8) | inferred |
| 64 | 0x7906d0 | (unique, 0x100000eb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7906d0 | (unique, 0xcb00, 8) = cast((unique, 0x10000107, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000107, 8) | inferred |
| 66 | 0x7906d4 | *((unique, 0x1000010f, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x74e00, 1) | exact |
| 67 | 0x7906d4 | (unique, 0x74e00, 1) = subpiece((register, 0x4008, 2), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4008, 2), (const, 0x0, 4) | inferred |
| 68 | 0x7906d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 69 | 0x7906d4 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xfe, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xfe, 4) | inferred |
| 70 | 0x7906d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8) | inferred |
| 71 | 0x7906d4 | (unique, 0x1000010f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000010f, 8) | (unique, 0xcb00, 8) | inferred |
| 72 | 0x7906d8 | (unique, 0x1000011f, 8) = (unique, 0x10000117, 8) + (const, 0xfffffffffffffff5, 8) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0xfffffffffffffff5, 8) | exact |
| 73 | 0x7906d8 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 74 | 0x7906d8 | (unique, 0x74e00, 1) = subpiece((register, 0x4010, 2), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4010, 2), (const, 0x0, 4) | inferred |
| 75 | 0x7906d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 76 | 0x7906d8 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x101, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x101, 4) | inferred |
| 77 | 0x7906d8 | (unique, 0x10000117, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000117, 8) | (register, 0x4050, 8) | inferred |
| 78 | 0x7906d8 | (unique, 0xcb00, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000011f, 8) | inferred |
| 79 | 0x7906dc | (unique, 0x1000012f, 8) = (unique, 0x10000127, 8) + (const, 0xfffffffffffffffd, 8) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 80 | 0x7906dc | *((unique, 0xcb00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1) | exact |
| 81 | 0x7906dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 82 | 0x7906dc | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x104, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x104, 4) | inferred |
| 83 | 0x7906dc | (unique, 0x10000127, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000127, 8) | (register, 0x4050, 8) | inferred |
| 84 | 0x7906dc | (unique, 0xcb00, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000012f, 8) | inferred |
| 85 | 0x7906e0 | *((unique, 0x10000137, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x4028, 1) | exact |
| 86 | 0x7906e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 87 | 0x7906e0 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x107, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x107, 4) | inferred |
| 88 | 0x7906e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 89 | 0x7906e0 | (unique, 0x10000137, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000137, 8) | (unique, 0xcb00, 8) | inferred |
| 90 | 0x7906e4 | *((register, 0x4050, 8)) = (register, 0x4030, 2) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4030, 2) | exact |
| 91 | 0x7906e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 92 | 0x7906e4 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x10a, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x10a, 4) | inferred |
| 93 | 0x7906e8 | *((unique, 0xbe00, 8)) = (register, 0x4038, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | exact |
| 94 | 0x7906e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 95 | 0x7906e8 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x10d, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x10d, 4) | inferred |
| 96 | 0x7906e8 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 97 | 0x7906f0 | (unique, 0x10000147, 8) = (unique, 0x1000013f, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0xffffffffffffffff, 8) | exact |
| 98 | 0x7906f0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 99 | 0x7906f0 | (unique, 0x1000013f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000013f, 8) | (register, 0x4050, 8) | inferred |
| 100 | 0x7906f0 | (unique, 0xcb00, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000147, 8) | inferred |
| 101 | 0x7906f8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 102 | 0x7906f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 103 | 0x7906f8 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x117, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x117, 4) | inferred |
| 104 | 0x7906f8 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 105 | 0x7906fc | *((unique, 0x1000014f, 8)) = (stack, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (stack, 0x0, 1) | exact |
| 106 | 0x7906fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 107 | 0x7906fc | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x11a, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x11a, 4) | inferred |
| 108 | 0x7906fc | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 109 | 0x7906fc | (unique, 0x100000f3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000f3, 4) | (ram, 0xcdc558, 4) | inferred |
| 110 | 0x7906fc | (unique, 0x1000014f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000014f, 8) | (unique, 0xbc00, 8) | inferred |
| 111 | 0x79070c | (unique, 0x7f400, 1) = int_left((unique, 0x1000003e, 1), (const, 0x1, 1)) | (unique, 0x7f400, 1) | (unique, 0x1000003e, 1), (const, 0x1, 1) | inferred |
| 112 | 0x79070c | (unique, 0x1000003e, 1) = int_and((register, 0x4018, 1), (const, 0x1, 1)) | (unique, 0x1000003e, 1) | (register, 0x4018, 1), (const, 0x1, 1) | inferred |
| 113 | 0x790718 | (unique, 0x1000004d, 1) = int_or((unique, 0x7f400, 1), (unique, 0x28200, 1)) | (unique, 0x1000004d, 1) | (unique, 0x7f400, 1), (unique, 0x28200, 1) | inferred |
| 114 | 0x790718 | (unique, 0x28200, 1) = int_left((unique, 0x10000046, 1), (const, 0x4, 1)) | (unique, 0x28200, 1) | (unique, 0x10000046, 1), (const, 0x4, 1) | inferred |
| 115 | 0x790718 | (unique, 0x10000046, 1) = int_and((stack, 0x8, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (stack, 0x8, 1), (const, 0x1, 1) | inferred |
| 116 | 0x790720 | (unique, 0x1000015f, 8) = (unique, 0x10000157, 8) + (const, 0xf, 8) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0xf, 8) | exact |
| 117 | 0x790720 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 118 | 0x790720 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 119 | 0x790720 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x144, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x144, 4) | inferred |
| 120 | 0x790720 | (unique, 0x10000157, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000157, 8) | (register, 0x4050, 8) | inferred |
| 121 | 0x790720 | (unique, 0xbc00, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015f, 8) | inferred |
| 122 | 0x79072c | (unique, 0x1000004b, 1) = int_and((unique, 0x4d400, 1), (const, 0xe4, 1)) | (unique, 0x1000004b, 1) | (unique, 0x4d400, 1), (const, 0xe4, 1) | inferred |
| 123 | 0x790730 | (register, 0x5000, 4) = float_mult((unique, 0x100000e6, 4), (const, 0x4222f983, 4)) | (register, 0x5000, 4) | (unique, 0x100000e6, 4), (const, 0x4222f983, 4) | inferred |
| 124 | 0x790738 | (unique, 0x74e00, 1) = int_or((unique, 0x1000004d, 1), (unique, 0x1000004b, 1)) | (unique, 0x74e00, 1) | (unique, 0x1000004d, 1), (unique, 0x1000004b, 1) | inferred |
| 125 | 0x79073c | (unique, 0x22f00, 4) = (unique, 0x100000f3, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000f3, 4), (const, 0x1, 4) | exact |
| 126 | 0x790740 | (unique, 0x22f00, 4) = (ram, 0xda6630, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xda6630, 4), (const, 0x1, 4) | exact |
| 127 | 0x790744 | (register, 0x4068, 4) = trunc((register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x790748 | (register, 0x4000, 4) = copy((unique, 0x1000002a, 4)) | (register, 0x4000, 4) | (unique, 0x1000002a, 4) | inferred |
| 129 | 0x79074c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 130 | 0x79074c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 131 | 0x79074c | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 132 | 0x790750 | *((unique, 0x10000167, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x22f00, 4) | exact |
| 133 | 0x790750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16b, 4) | inferred |
| 134 | 0x790750 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 135 | 0x790750 | (unique, 0x10000167, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000167, 8) | (unique, 0xcb00, 8) | inferred |
| 136 | 0x790754 | (unique, 0x10000177, 8) = (unique, 0x1000016f, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (const, 0xffffffffffffffff, 8) | exact |
| 137 | 0x790754 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 138 | 0x790754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16e, 4) | inferred |
| 139 | 0x790754 | (unique, 0x1000016f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000016f, 8) | (register, 0x4050, 8) | inferred |
| 140 | 0x790754 | (unique, 0xcb00, 8) = cast((unique, 0x10000177, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000177, 8) | inferred |
| 141 | 0x790758 | *((unique, 0x1000017f, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (unique, 0x74e00, 1) | exact |
| 142 | 0x790758 | (unique, 0x74e00, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 143 | 0x790758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 144 | 0x790758 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 145 | 0x790758 | (unique, 0x1000017f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000017f, 8) | (unique, 0xcb00, 8) | inferred |
| 146 | 0x79075c | (ram, 0xda6630, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xda6630, 4) | (unique, 0x22f00, 4) | inferred |
| 147 | 0x790760 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x790760 | (unique, 0x10000032, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000032, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 149 | 0x790760 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 150 | 0x790760 | (ram, 0xda6630, 4) = copy((ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | level | typedef uint8 uchar | parameter | 0 | 0 | 0 |
| 8 | ignore_population_limit | typedef Bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7905fc\n0x790600"]
    BB1["Block 1\n0x790604\n0x79060c"]
    BB2["Block 2\n0x790610\n0x790624"]
    BB3["Block 3\n0x790628\n0x79062c"]
    BB4["Block 4\n0x79064c\n0x790668"]
    BB5["Block 5\n0x790668\n0x790668"]
    BB6["Block 6\n0x790674\n0x79067c"]
    BB7["Block 7\n0x790680\n0x790690"]
    BB8["Block 8\n0x790690\n0x790690"]
    BB9["Block 9\n0x79069c\n0x7906a4"]
    BB10["Block 10\n0x7906a8\n0x7906b8"]
    BB11["Block 11\n0x7906b8\n0x7906b8"]
    BB12["Block 12\n0x7906c4\n0x7906cc"]
    BB13["Block 13\n0x7906d0\n0x790760"]
    BB14["Block 14\n0x790630\n0x79063c"]
    BB15["Block 15\n0x790640\n0x790648"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7905fc | 0x790600 | 0 | 2 |
| 1 | 0x790604 | 0x79060c | 1 | 2 |
| 2 | 0x790610 | 0x790624 | 2 | 1 |
| 3 | 0x790628 | 0x79062c | 2 | 2 |
| 4 | 0x79064c | 0x790668 | 1 | 1 |
| 5 | 0x790668 | 0x790668 | 2 | 2 |
| 6 | 0x790674 | 0x79067c | 1 | 1 |
| 7 | 0x790680 | 0x790690 | 1 | 1 |
| 8 | 0x790690 | 0x790690 | 2 | 2 |
| 9 | 0x79069c | 0x7906a4 | 1 | 1 |
| 10 | 0x7906a8 | 0x7906b8 | 1 | 1 |
| 11 | 0x7906b8 | 0x7906b8 | 2 | 2 |
| 12 | 0x7906c4 | 0x7906cc | 1 | 1 |
| 13 | 0x7906d0 | 0x790760 | 1 | 0 |
| 14 | 0x790630 | 0x79063c | 1 | 2 |
| 15 | 0x790640 | 0x790648 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7905fc\n0x790603"]
    BB1["Block 1\n0x790604\n0x79060f"]
    BB2["Block 2\n0x790610\n0x790627"]
    BB3["Block 3\n0x790628\n0x79062f"]
    BB4["Block 4\n0x790630\n0x79063f"]
    BB5["Block 5\n0x790640\n0x79064b"]
    BB6["Block 6\n0x79064c\n0x79066b"]
    BB7["Block 7\n0x79066c\n0x790673"]
    BB8["Block 8\n0x790674\n0x79067f"]
    BB9["Block 9\n0x790680\n0x790693"]
    BB10["Block 10\n0x790694\n0x79069b"]
    BB11["Block 11\n0x79069c\n0x7906a7"]
    BB12["Block 12\n0x7906a8\n0x7906bb"]
    BB13["Block 13\n0x7906bc\n0x7906c3"]
    BB14["Block 14\n0x7906c4\n0x7906cf"]
    BB15["Block 15\n0x7906d0\n0x790763"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7905fc | 0x790603 | 2 |
| 1 | 0x790604 | 0x79060f | 3 |
| 2 | 0x790610 | 0x790627 | 6 |
| 3 | 0x790628 | 0x79062f | 2 |
| 4 | 0x790630 | 0x79063f | 4 |
| 5 | 0x790640 | 0x79064b | 3 |
| 6 | 0x79064c | 0x79066b | 8 |
| 7 | 0x79066c | 0x790673 | 2 |
| 8 | 0x790674 | 0x79067f | 3 |
| 9 | 0x790680 | 0x790693 | 5 |
| 10 | 0x790694 | 0x79069b | 2 |
| 11 | 0x79069c | 0x7906a7 | 3 |
| 12 | 0x7906a8 | 0x7906bb | 5 |
| 13 | 0x7906bc | 0x7906c3 | 2 |
| 14 | 0x7906c4 | 0x7906cf | 3 |
| 15 | 0x7906d0 | 0x790763 | 37 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 3 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | rot | float |
| parameter | z | float |
| parameter | car_rmap1 | typedef Int16 sword |
| parameter | VisMod | int |
| parameter | high_priority | typedef Bool8 uchar |
| parameter | car_rmap2 | typedef Int16 sword |
| parameter | chance_of_locked | typedef UInt8 uchar |
| parameter | chance_of_alarm | typedef UInt8 uchar |
| parameter | imax_delay | typedef UInt16 word |
| parameter | imin_delay | typedef UInt16 word |
| parameter | ignore_population_limit | typedef Bool8 uchar |
| parameter | level | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateCarGenerator["CreateCarGenerator"]
    CreateCarGenerator_caller["CreateCarGenerator"]
    CreateCarGenerator_caller --> CreateCarGenerator
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateCarGenerator` | `CTheCarGenerators` | `0x326870` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9444e8` | — | — | DATA | No | Yes |
| `0x32687c` | CTheCarGenerators::CreateCarGenerator | CTheCarGenerators | COMPUTED_CALL | Yes | Yes |
| `0x885060` | — | — | INDIRECTION | No | Yes |
| `0x9048d0` | — | — | DATA | No | Yes |

## Class Context: `CTheCarGenerators`

```mermaid
classDiagram
    class CTheCarGenerators {
        undefined ?
        Load()
        Save()
        Init()
        Process()
        CreateCarGenerator()
    }
    note "No inheritance relations found"
```

