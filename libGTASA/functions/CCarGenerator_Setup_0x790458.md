# Function: `Setup`

> **Qualified Name:** `CCarGenerator::Setup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790458` |
| **Signature** | `void Setup(CCarGenerator * this, float ix, float iy, float iz, float new_rot, int visible_model, Int16 remap1_for_car, Int16 remap2_for_car, Bool8 high_priority, UInt8 alarm_likelihood, UInt8 locked_likelihood, UInt16 imin_delay, UInt16 imax_delay, uint8 level, Bool8 ignore_population_limit)` |
| **Return Type** | `void` |
| **Namespace** | `CCarGenerator` |
| **Class** | `CCarGenerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x790458` .. `0x79055f` |

## Function Metadata

**Comment:**

cargen.cpp:541
DWARF DIE: 11207c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Setup(CCarGenerator * this, float ix, float iy, float iz, float new_rot, int visible_model, Int16 remap1_for_car, Int16 remap2_for_car, Bool8 high_priority, UInt8 alarm_likelihood, UInt8 locked_likelihood, UInt16 imin_delay, UInt16 imax_delay, uint8 level, Bool8 ignore_population_limit)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790458
 * Qualified namespace: CCarGenerator
 * Class / struct (namespace): CCarGenerator
 * Signature: void Setup(CCarGenerator * this, float ix, float iy, float iz, float new_rot, int visible_model, Int16 remap1_for_car, Int16 remap2_for_car, Bool8 high_priority, UInt8 alarm_likelihood, UInt8 locked_likelihood, UInt16 imin_delay, UInt16 imax_delay, uint8 level, Bool8 ignore_population_limit)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CCarGenerator * | CCarGenerator
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* cargen.cpp:541
   DWARF DIE: 11207c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Setup(CCarGenerator * this, float ix, float iy, float iz, float
   new_rot, int visible_model, Int16 remap1_for_car, Int16 remap2_for_car, Bool8 high_priority,
   UInt8 alarm_likelihood, UInt8 locked_likelihood, UInt16 imin_delay, UInt16 imax_delay, uint8
   level, Bool8 ignore_population_limit) */

void __thiscall
CCarGenerator::Setup
          (CCarGenerator *this,float ix,float iy,float iz,float new_rot,int visible_model,
          Int16 remap1_for_car,Int16 remap2_for_car,Bool8 high_priority,UInt8 alarm_likelihood,
          UInt8 locked_likelihood,UInt16 imin_delay,UInt16 imax_delay,uint8 level,
          Bool8 ignore_population_limit)

{
  uint32 uVar1;
  float fVar2;
  float myRot;
  
                    /* Begin: inline void SetX(CCarGenerator * this, float Crs) */
  this->nX = (Int16)(int)(ix * 8.0);
                    /* Begin: inline void SetY(CCarGenerator * this, float Crs) */
  this->nY = (Int16)(int)(iy * 8.0);
                    /* Begin: inline void SetZ(CCarGenerator * this, float Crs) */
  this->nZ = (Int16)(int)(iz * 8.0);
  for (; new_rot < 0.0; new_rot = new_rot + 360.0) {
  }
  for (; 360.0 <= new_rot; new_rot = new_rot + -360.0) {
  }
                    /* Begin: inline void SetRot(CCarGenerator * this, float Radians) */
  for (fVar2 = new_rot * 0.017453292; fVar2 < 0.0; fVar2 = fVar2 + 6.2831855) {
  }
  this->VisibleModel = (Int16)visible_model;
  this->car_remap1 = (uint8)remap1_for_car;
  this->car_remap2 = (uint8)remap2_for_car;
  this->ChanceOfCarAlarm = alarm_likelihood;
  this->ChanceOfCarLocked = locked_likelihood;
  this->MinDelay = imin_delay;
  this->MaxDelay = imax_delay;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->LatestCarID = -1;
  this->rot = (UInt8)(int)(fVar2 * 40.743664);
  uVar1 = CTimer::m_snTimeInMilliseconds;
  this->m_level = level;
  this->GenerateCount = 0;
  this->field_0xd =
       (high_priority & 1) << 1 | (ignore_population_limit & 1) << 4 | this->field_0xd & 0xe4;
  this->NextGen = uVar1 + 1;
  this->m_used = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790458` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 1 | `0x790458` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 2 | `0x79045c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3 | `0x79045c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x79045c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x79045c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x790460` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 7 | `0x790460` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 8 | `0x790464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 9 | `0x790464` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x790464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x790464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x790468` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 13 | `0x790468` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 14 | `0x79046c` | **FLOAT_LESS** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000d3, 4), (const, 0x0, 4)` | Floating-point less-than |
| 15 | `0x790470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 16 | `0x790470` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x790470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x790470` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x790474` | **CBRANCH** | `` | `(ram, 0x79048c, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 20 | `0x790474` | **MULTIEQUAL** | `(unique, 0x100000d3, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x790480` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100000d3, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 22 | `0x790494` | **FLOAT_LESSEQUAL** | `(unique, 0x100000dc, 1)` | `(const, 0x43b40000, 4), (unique, 0x100000d8, 4)` | Floating-point less-than-or-equal |
| 23 | `0x790498` | **CBRANCH** | `` | `(ram, 0x7904b0, 1), (unique, 0x100000dc, 1)` | Conditional branch based on boolean condition |
| 24 | `0x790498` | **MULTIEQUAL** | `(unique, 0x100000d8, 4)` | `(register, 0x5060, 4), (unique, 0x100000d3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7904a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100000d8, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 26 | `0x7904c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000d8, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 27 | `0x7904c8` | **FLOAT_LESS** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000dd, 4), (const, 0x0, 4)` | Floating-point less-than |
| 28 | `0x7904cc` | **CBRANCH** | `` | `(ram, 0x7904e4, 1), (unique, 0x100000e1, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7904cc` | **MULTIEQUAL** | `(unique, 0x100000dd, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7904d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000dd, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 31 | `0x7904ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 32 | `0x7904ec` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7904ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7904ec` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7904f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 36 | `0x7904f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x7904f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7904f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7904f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 40 | `0x7904f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x7904f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7904f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7904f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 44 | `0x7904f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7904f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7904fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 47 | `0x7904fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7904fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x790500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2)` | Store value to memory address |
| 50 | `0x790500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x790500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x790504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2)` | Store value to memory address |
| 53 | `0x790504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x790504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x79050c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x79050c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x790518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000dd, 4), (const, 0x4222f983, 4)` | Floating-point multiplication |
| 58 | `0x79051c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 59 | `0x79051c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x79051c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x790520` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 62 | `0x790524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 63 | `0x790524` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x790524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x790524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x790524` | **COPY** | `(unique, 0x100000e2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 67 | `0x79052c` | **INT_LEFT** | `(unique, 0x7f400, 1)` | `(unique, 0x1000001e, 1), (const, 0x1, 1)` | Left bit shift |
| 68 | `0x79052c` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(register, 0x4020, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x790534` | **INT_OR** | `(unique, 0x1000002d, 1)` | `(unique, 0x7f400, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 70 | `0x790534` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000026, 1), (const, 0x4, 1)` | Left bit shift |
| 71 | `0x790534` | **INT_AND** | `(unique, 0x10000026, 1)` | `(stack, 0x10, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x790538` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 73 | `0x790540` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002b, 1)` | Bitwise OR |
| 74 | `0x790544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x8, 1)` | Store value to memory address |
| 75 | `0x790544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x790544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x790548` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000e2, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x79054c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 79 | `0x79054c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x79054c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x790550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 82 | `0x790550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x790550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x790554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 85 | `0x790554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x790554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x790558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 88 | `0x790558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x790558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x79055c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x79055c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ix | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| iz | (register, 0x5040, 4) | ? | — | 15 | 15 | 0 |
| fVar2 | (unique, 0x100000dd, 4) | ? | — | 153 | 621 | 468 |
| fVar2 | (register, 0x5000, 4) | ? | — | 126 | 621 | 495 |
| fVar2 | (register, 0x5000, 4) | ? | — | 153 | 621 | 468 |
| iy | (register, 0x5020, 4) | ? | — | 8 | 8 | 0 |
| uVar1 | (unique, 0x100000e2, 4) | ? | — | 263 | 623 | 360 |
| visible_model | (register, 0x4008, 4) | ? | — | 330 | 330 | 0 |
| new_rot | (unique, 0x100000d3, 4) | ? | — | 43 | 619 | 576 |
| new_rot | (unique, 0x100000d8, 4) | ? | — | 91 | 619 | 528 |
| new_rot | (register, 0x5060, 4) | ? | — | 91 | 619 | 528 |
| new_rot | (register, 0x5060, 4) | ? | — | 617 | 617 | 0 |
| new_rot | (register, 0x5060, 4) | ? | — | 43 | 617 | 574 |
| this | (register, 0x4000, 8) | ? | — | 599 | 616 | 17 |
| remap2_for_car | (register, 0x4018, 2) | ? | — | 320 | 320 | 0 |
| remap1_for_car | (register, 0x4010, 2) | ? | — | 319 | 319 | 0 |
| alarm_likelihood | (register, 0x4028, 1) | ? | — | 191 | 191 | 0 |
| high_priority | (register, 0x4020, 1) | ? | — | 579 | 579 | 0 |
| imin_delay | (register, 0x4038, 2) | ? | — | 197 | 197 | 0 |
| locked_likelihood | (register, 0x4030, 1) | ? | — | 194 | 194 | 0 |
| level | (stack, 0x8, 1) | ? | — | 259 | 259 | 0 |
| imax_delay | (stack, 0x0, 2) | ? | — | 200 | 200 | 0 |
| ignore_population_limit | (stack, 0x10, 1) | ? | — | 576 | 576 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ix | float | 1 |
| iz | float | 1 |
| iy | float | 1 |
| visible_model | int | 1 |
| new_rot | float | 5 |
| this | CCarGenerator * | 1 |
| remap2_for_car | typedef Int16 sword | 1 |
| remap1_for_car | typedef Int16 sword | 1 |
| alarm_likelihood | typedef UInt8 uchar | 1 |
| high_priority | typedef Bool8 uchar | 1 |
| imin_delay | typedef UInt16 word | 1 |
| locked_likelihood | typedef UInt8 uchar | 1 |
| level | typedef uint8 uchar | 1 |
| imax_delay | typedef UInt16 word | 1 |
| ignore_population_limit | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (unique, 0x100000dd, 4) | 0x7904cc | FLOAT_LESS@0x7904c8, FLOAT_ADD@0x7904d8, FLOAT_MULT@0x790518 |
| new_rot | (unique, 0x100000d3, 4) | 0x790474 | FLOAT_LESS@0x79046c, FLOAT_ADD@0x790480, MULTIEQUAL@0x790498 |
| new_rot | (unique, 0x100000d8, 4) | 0x790498 | FLOAT_LESSEQUAL@0x790494, FLOAT_ADD@0x7904a4, FLOAT_MULT@0x7904c4 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 54

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790458 | — |
| block_1 | BlockNode | B1 | 0x790474 | — |
| block_2 | BlockNode | B2 | 0x790480 | — |
| block_3 | BlockNode | B3 | 0x790498 | — |
| block_4 | BlockNode | B4 | 0x7904a4 | — |
| block_5 | BlockNode | B5 | 0x7904b0 | — |
| block_6 | BlockNode | B6 | 0x7904cc | — |
| block_7 | BlockNode | B7 | 0x7904d8 | — |
| block_8 | BlockNode | B8 | 0x7904e4 | — |
| stmt_0 | StmtNode | assignment | 0x790458 | 0 |
| expr_1 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x790458 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_4 | StmtNode | store | 0x79045c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x79045c | 3 |
| expr_7 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x79045c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x79045c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x790460 | 6 |
| expr_13 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x790460 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_16 | StmtNode | store | 0x790464 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x790464 | 9 |
| expr_19 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x790464 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x790464 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x790468 | 12 |
| expr_25 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x41000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x790468 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x79046c | 14 |
| expr_29 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000d3, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x790470 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x790470 | 16 |
| expr_33 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x790470 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x790470 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x790474 | 19 |
| expr_39 | ExprNode | None (ram, 0x79048c, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x790474 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d3, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x790480 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (unique, 0x100000d3, 4), (const, 0x43b40000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x790494 | 22 |
| expr_45 | ExprNode | (unique, 0x100000dc, 1) (const, 0x43b40000, 4), (unique, 0x100000d8, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x790498 | 23 |
| expr_47 | ExprNode | None (ram, 0x7904b0, 1), (unique, 0x100000dc, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x790498 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d8, 4) (register, 0x5060, 4), (unique, 0x100000d3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7904a4 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (unique, 0x100000d8, 4), (const, 0xc3b40000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7904c4 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x100000d8, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7904c8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000dd, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7904cc | 28 |
| expr_57 | ExprNode | None (ram, 0x7904e4, 1), (unique, 0x100000e1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7904cc | 29 |
| expr_59 | ExprNode | (unique, 0x100000dd, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7904d8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x100000dd, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_62 | StmtNode | store | 0x7904ec | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x7904ec | 32 |
| expr_65 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7904ec | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7904ec | 34 |
| expr_69 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x7904f0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7904f0 | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 2), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7904f0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7904f0 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7904f4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7904f4 | 40 |
| expr_81 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 2), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7904f4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7904f4 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7904f8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7904f8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbf, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7904f8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7904fc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7904fc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7904fc | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | store | 0x790500 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x790500 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x790500 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_104 | StmtNode | store | 0x790504 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x790504 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x790504 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x79050c | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79050c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x790518 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x100000dd, 4), (const, 0x4222f983, 4) | — | — |
| stmt_116 | StmtNode | store | 0x79051c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x79051c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x79051c | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x790520 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | store | 0x790524 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x790524 | 63 |
| expr_127 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x790524 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x790524 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x790524 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e2, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79052c | 67 |
| expr_135 | ExprNode | (unique, 0x7f400, 1) (unique, 0x1000001e, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x79052c | 68 |
| expr_137 | ExprNode | (unique, 0x1000001e, 1) (register, 0x4020, 1), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x790534 | 69 |
| expr_139 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x7f400, 1), (unique, 0x28200, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x790534 | 70 |
| expr_141 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000026, 1), (const, 0x4, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x790534 | 71 |
| expr_143 | ExprNode | (unique, 0x10000026, 1) (stack, 0x10, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x790538 | 72 |
| expr_145 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x790540 | 73 |
| expr_147 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_148 | StmtNode | store | 0x790544 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x8, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x790544 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x103, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x790544 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x790548 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000e2, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | store | 0x79054c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x79054c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x79054c | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_162 | StmtNode | store | 0x790550 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x790550 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x790550 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_168 | StmtNode | store | 0x790554 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x790554 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x113, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x790554 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_174 | StmtNode | store | 0x790558 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x790558 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x790558 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_180 | StmtNode | return | 0x79055c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x79055c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790458 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 1 | 0x790458 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 2 | 0x79045c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 3 | 0x79045c | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 4 | 0x79045c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6, 4) | inferred |
| 5 | 0x79045c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x790460 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 7 | 0x790460 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 8 | 0x790464 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 9 | 0x790464 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 10 | 0x790464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd, 4) | inferred |
| 11 | 0x790464 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 12 | 0x790468 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 13 | 0x790468 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 14 | 0x79046c | (unique, 0x100000d7, 1) = float_less((unique, 0x100000d3, 4), (const, 0x0, 4)) | (unique, 0x100000d7, 1) | (unique, 0x100000d3, 4), (const, 0x0, 4) | inferred |
| 15 | 0x790470 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 16 | 0x790470 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 17 | 0x790470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 18 | 0x790470 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x790474 | if ((unique, 0x100000d7, 1)) goto (ram, 0x79048c, 1) |  | (ram, 0x79048c, 1), (unique, 0x100000d7, 1) | inferred |
| 20 | 0x790474 | (unique, 0x100000d3, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x100000d3, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x790480 | (register, 0x5060, 4) = float_add((unique, 0x100000d3, 4), (const, 0x43b40000, 4)) | (register, 0x5060, 4) | (unique, 0x100000d3, 4), (const, 0x43b40000, 4) | inferred |
| 22 | 0x790494 | (unique, 0x100000dc, 1) = float_lessequal((const, 0x43b40000, 4), (unique, 0x100000d8, 4)) | (unique, 0x100000dc, 1) | (const, 0x43b40000, 4), (unique, 0x100000d8, 4) | inferred |
| 23 | 0x790498 | if ((unique, 0x100000dc, 1)) goto (ram, 0x7904b0, 1) |  | (ram, 0x7904b0, 1), (unique, 0x100000dc, 1) | inferred |
| 24 | 0x790498 | (unique, 0x100000d8, 4) = phi((register, 0x5060, 4), (unique, 0x100000d3, 4)) | (unique, 0x100000d8, 4) | (register, 0x5060, 4), (unique, 0x100000d3, 4) | inferred |
| 25 | 0x7904a4 | (register, 0x5060, 4) = float_add((unique, 0x100000d8, 4), (const, 0xc3b40000, 4)) | (register, 0x5060, 4) | (unique, 0x100000d8, 4), (const, 0xc3b40000, 4) | inferred |
| 26 | 0x7904c4 | (register, 0x5000, 4) = float_mult((unique, 0x100000d8, 4), (const, 0x3c8efa35, 4)) | (register, 0x5000, 4) | (unique, 0x100000d8, 4), (const, 0x3c8efa35, 4) | inferred |
| 27 | 0x7904c8 | (unique, 0x100000e1, 1) = float_less((unique, 0x100000dd, 4), (const, 0x0, 4)) | (unique, 0x100000e1, 1) | (unique, 0x100000dd, 4), (const, 0x0, 4) | inferred |
| 28 | 0x7904cc | if ((unique, 0x100000e1, 1)) goto (ram, 0x7904e4, 1) |  | (ram, 0x7904e4, 1), (unique, 0x100000e1, 1) | inferred |
| 29 | 0x7904cc | (unique, 0x100000dd, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100000dd, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x7904d8 | (register, 0x5000, 4) = float_add((unique, 0x100000dd, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100000dd, 4), (const, 0x40c90fdb, 4) | inferred |
| 31 | 0x7904ec | *((unique, 0x1000005b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x74a00, 2) | exact |
| 32 | 0x7904ec | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 33 | 0x7904ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 34 | 0x7904ec | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7904f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 36 | 0x7904f0 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 2), (const, 0x0, 4) | inferred |
| 37 | 0x7904f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 38 | 0x7904f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 39 | 0x7904f4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 40 | 0x7904f4 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 2), (const, 0x0, 4) | inferred |
| 41 | 0x7904f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 42 | 0x7904f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 43 | 0x7904f8 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 44 | 0x7904f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf, 4) | inferred |
| 45 | 0x7904f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb, 8) | inferred |
| 46 | 0x7904fc | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 47 | 0x7904fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 48 | 0x7904fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 49 | 0x790500 | *((unique, 0xbe00, 8)) = (register, 0x4038, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | exact |
| 50 | 0x790500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 51 | 0x790500 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 52 | 0x790504 | *((unique, 0xbe00, 8)) = (stack, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | exact |
| 53 | 0x790504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 54 | 0x790504 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x79050c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x79050c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 57 | 0x790518 | (register, 0x5000, 4) = float_mult((unique, 0x100000dd, 4), (const, 0x4222f983, 4)) | (register, 0x5000, 4) | (unique, 0x100000dd, 4), (const, 0x4222f983, 4) | inferred |
| 58 | 0x79051c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 59 | 0x79051c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 60 | 0x79051c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x790520 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x790524 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 63 | 0x790524 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 64 | 0x790524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 65 | 0x790524 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 66 | 0x790524 | (unique, 0x100000e2, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000e2, 4) | (ram, 0xcdc558, 4) | inferred |
| 67 | 0x79052c | (unique, 0x7f400, 1) = int_left((unique, 0x1000001e, 1), (const, 0x1, 1)) | (unique, 0x7f400, 1) | (unique, 0x1000001e, 1), (const, 0x1, 1) | inferred |
| 68 | 0x79052c | (unique, 0x1000001e, 1) = int_and((register, 0x4020, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (register, 0x4020, 1), (const, 0x1, 1) | inferred |
| 69 | 0x790534 | (unique, 0x1000002d, 1) = int_or((unique, 0x7f400, 1), (unique, 0x28200, 1)) | (unique, 0x1000002d, 1) | (unique, 0x7f400, 1), (unique, 0x28200, 1) | inferred |
| 70 | 0x790534 | (unique, 0x28200, 1) = int_left((unique, 0x10000026, 1), (const, 0x4, 1)) | (unique, 0x28200, 1) | (unique, 0x10000026, 1), (const, 0x4, 1) | inferred |
| 71 | 0x790534 | (unique, 0x10000026, 1) = int_and((stack, 0x10, 1), (const, 0x1, 1)) | (unique, 0x10000026, 1) | (stack, 0x10, 1), (const, 0x1, 1) | inferred |
| 72 | 0x790538 | (unique, 0x1000002b, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 73 | 0x790540 | (unique, 0x74700, 1) = int_or((unique, 0x1000002d, 1), (unique, 0x1000002b, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | inferred |
| 74 | 0x790544 | *((unique, 0xbc00, 8)) = (stack, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x8, 1) | exact |
| 75 | 0x790544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x103, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x103, 4) | inferred |
| 76 | 0x790544 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 77 | 0x790548 | (unique, 0x22f00, 4) = (unique, 0x100000e2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000e2, 4), (const, 0x1, 4) | exact |
| 78 | 0x79054c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 79 | 0x79054c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 80 | 0x79054c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 81 | 0x790550 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 82 | 0x790550 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 83 | 0x790550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 84 | 0x790554 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 85 | 0x790554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 86 | 0x790554 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 87 | 0x790558 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 88 | 0x790558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 89 | 0x790558 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 90 | 0x79055c | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x79055c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | imax_delay | typedef UInt16 word | parameter | 0 | 0 | 0 |
| 8 | level | typedef uint8 uchar | parameter | 0 | 0 | 0 |
| 16 | ignore_population_limit | typedef Bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x790458\n0x790474"]
    BB1["Block 1\n0x790474\n0x790474"]
    BB2["Block 2\n0x790480\n0x790488"]
    BB3["Block 3\n0x790498\n0x790498"]
    BB4["Block 4\n0x7904a4\n0x7904ac"]
    BB5["Block 5\n0x7904b0\n0x7904cc"]
    BB6["Block 6\n0x7904cc\n0x7904cc"]
    BB7["Block 7\n0x7904d8\n0x7904e0"]
    BB8["Block 8\n0x7904e4\n0x79055c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790458 | 0x790474 | 0 | 1 |
| 1 | 0x790474 | 0x790474 | 2 | 2 |
| 2 | 0x790480 | 0x790488 | 1 | 1 |
| 3 | 0x790498 | 0x790498 | 2 | 2 |
| 4 | 0x7904a4 | 0x7904ac | 1 | 1 |
| 5 | 0x7904b0 | 0x7904cc | 1 | 1 |
| 6 | 0x7904cc | 0x7904cc | 2 | 2 |
| 7 | 0x7904d8 | 0x7904e0 | 1 | 1 |
| 8 | 0x7904e4 | 0x79055c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x790458\n0x790477"]
    BB1["Block 1\n0x790478\n0x79047f"]
    BB2["Block 2\n0x790480\n0x79048b"]
    BB3["Block 3\n0x79048c\n0x79049b"]
    BB4["Block 4\n0x79049c\n0x7904a3"]
    BB5["Block 5\n0x7904a4\n0x7904af"]
    BB6["Block 6\n0x7904b0\n0x7904cf"]
    BB7["Block 7\n0x7904d0\n0x7904d7"]
    BB8["Block 8\n0x7904d8\n0x7904e3"]
    BB9["Block 9\n0x7904e4\n0x79055f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790458 | 0x790477 | 8 |
| 1 | 0x790478 | 0x79047f | 2 |
| 2 | 0x790480 | 0x79048b | 3 |
| 3 | 0x79048c | 0x79049b | 4 |
| 4 | 0x79049c | 0x7904a3 | 2 |
| 5 | 0x7904a4 | 0x7904af | 3 |
| 6 | 0x7904b0 | 0x7904cf | 8 |
| 7 | 0x7904d0 | 0x7904d7 | 2 |
| 8 | 0x7904d8 | 0x7904e3 | 3 |
| 9 | 0x7904e4 | 0x79055f | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ix | float |
| parameter | iz | float |
| parameter | iy | float |
| parameter | visible_model | int |
| parameter | new_rot | float |
| parameter | this | CCarGenerator * |
| parameter | remap2_for_car | typedef Int16 sword |
| parameter | remap1_for_car | typedef Int16 sword |
| parameter | alarm_likelihood | typedef UInt8 uchar |
| parameter | high_priority | typedef Bool8 uchar |
| parameter | imin_delay | typedef UInt16 word |
| parameter | locked_likelihood | typedef UInt8 uchar |
| parameter | level | typedef uint8 uchar |
| parameter | imax_delay | typedef UInt16 word |
| parameter | ignore_population_limit | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885050` | — | — | INDIRECTION | No | Yes |
| `0x904898` | — | — | DATA | No | Yes |

## Class Context: `CCarGenerator`

```mermaid
classDiagram
    class CCarGenerator {
        Int16 VisibleModel
        uint8 car_remap1
        uint8 car_remap2
        Int16 nX
        Int16 nY
        SwitchOn()
        SwitchOff()
        SwitchOff()
        SwitchOn()
        CalcNextGen()
    }
    note "No inheritance relations found"
```

