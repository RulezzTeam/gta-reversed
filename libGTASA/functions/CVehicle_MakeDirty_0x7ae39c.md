# Function: `MakeDirty`

> **Qualified Name:** `CVehicle::MakeDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae39c` |
| **Signature** | `void MakeDirty(CVehicle * this, CColPoint * WheelColPoint)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x7ae39c` .. `0x7ae4e3` |

## Function Metadata

**Comment:**

Vehicle.cpp:6297
DWARF DIE: 11cacee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakeDirty(CVehicle * this, CColPoint * WheelColPoint)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ae39c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void MakeDirty(CVehicle * this, CColPoint * WheelColPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsWater @ 0x322020 | SurfaceInfos_c
 * CALLEE: MakesCarDirty @ 0x330880 | SurfaceInfos_c
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: MakesCarClean @ 0x326500 | SurfaceInfos_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CColPoint * | CColPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:6297
   DWARF DIE: 11cacee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakeDirty(CVehicle * this, CColPoint * WheelColPoint) */

void __thiscall CVehicle::MakeDirty(CVehicle *this,CColPoint *WheelColPoint)

{
  bool8 bVar1;
  float fVar2;
  float fVar3;
  
  bVar1 = SurfaceInfos_c::IsWater(&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType);
                    /* Begin: inline bool IsRaining(void) */
  if ((bVar1 != '\0') || (0.2 <= CWeather::Rain)) {
    if (this->nBodyDirtLevel <= 1.0) {
      return;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar2 = this->nBodyDirtLevel + CTimer::ms_fTimeStep * -0.01;
  }
  else {
    bVar1 = SurfaceInfos_c::MakesCarDirty
                      (&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType);
    if (bVar1 == '\0') {
      bVar1 = SurfaceInfos_c::MakesCarClean
                        (&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType);
      if (bVar1 == '\0') {
        return;
      }
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar3 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      if (SQRT(fVar2 * fVar2 + fVar3 * fVar3) <= 0.04) {
        return;
      }
      if (this->nBodyDirtLevel <= 4.0) {
        return;
      }
                    /* Begin: inline float GetTimeStep(void) */
      fVar2 = this->nBodyDirtLevel + CTimer::ms_fTimeStep * -0.02;
      if (fVar2 <= 4.0) {
        fVar2 = 4.0;
      }
    }
    else {
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar3 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      if (SQRT(fVar2 * fVar2 + fVar3 * fVar3) <= 0.06) {
        return;
      }
                    /* Begin: inline float GetTimeStep(void) */
      fVar2 = (float)NEON_fminnm(this->nBodyDirtLevel + CTimer::ms_fTimeStep * 0.003,0x41700000);
    }
  }
  this->nBodyDirtLevel = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ae3b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 1 | `0x7ae3b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ae3b4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ae3bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322020, 8), (unique, 0x10000042, 8), (register, 0x4008, 4)` | Direct function call |
| 4 | `0x7ae3bc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7ae3bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ae3bc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ae3bc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ae3c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7ae3c4` | **CBRANCH** | `` | `(ram, 0x7ae444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7ae3dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xe21720, 4)` | Floating-point less-than-or-equal |
| 11 | `0x7ae3e0` | **CBRANCH** | `` | `(ram, 0x7ae444, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7ae3e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 13 | `0x7ae3e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ae3e8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ae3f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330880, 8), (unique, 0x1000004a, 8), (register, 0x4008, 4)` | Direct function call |
| 16 | `0x7ae3f0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7ae3f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ae3f0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ae3f0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ae3f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x7ae3f8` | **CBRANCH** | `` | `(ram, 0x7ae47c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7ae3fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 23 | `0x7ae3fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x7ae3fc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ae3fc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ae3fc` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ae3fc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ae3fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ae3fc` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000092, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ae3fc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ae3fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ae408` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 33 | `0x7ae40c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x7ae40c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x7ae410` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 36 | `0x7ae418` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d75c28f, 4)` | Floating-point less-than-or-equal |
| 37 | `0x7ae418` | **CBRANCH** | `` | `(ram, 0x7ae470, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7ae420` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x7ae420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x624, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ae434` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b449ba6, 4)` | Floating-point multiplication |
| 41 | `0x7ae434` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x7ae43c` | **CALLOTHER** | `(unique, 0x1000016a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41700000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x7ae43c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| 44 | `0x7ae440` | **BRANCH** | `` | `(ram, 0x7ae46c, 1)` | Unconditional jump to target address |
| 45 | `0x7ae444` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x7ae444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x624, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ae450` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 48 | `0x7ae450` | **CBRANCH** | `` | `(ram, 0x7ae470, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7ae468` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc23d70a, 4)` | Floating-point multiplication |
| 50 | `0x7ae468` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7ae46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 52 | `0x7ae46c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7ae46c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ae46c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7ae46c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ae46c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7ae46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x624, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ae470` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 59 | `0x7ae470` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 60 | `0x7ae478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x7ae478` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 62 | `0x7ae478` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 63 | `0x7ae478` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 64 | `0x7ae478` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 65 | `0x7ae478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x7ae478` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 67 | `0x7ae478` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 68 | `0x7ae478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x7ae478` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 70 | `0x7ae478` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 71 | `0x7ae478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x7ae478` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 73 | `0x7ae478` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 74 | `0x7ae478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x7ae478` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 76 | `0x7ae478` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 77 | `0x7ae478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x7ae480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 79 | `0x7ae480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ae480` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ae488` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326500, 8), (unique, 0x10000052, 8), (register, 0x4008, 4)` | Direct function call |
| 82 | `0x7ae488` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x7ae488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ae488` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ae488` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ae490` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x7ae490` | **CBRANCH** | `` | `(ram, 0x7ae470, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7ae494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 89 | `0x7ae494` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 90 | `0x7ae494` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ae494` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ae494` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ae494` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ae494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ca, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ae494` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000e2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ae494` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ae494` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ae4a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x7ae4a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 100 | `0x7ae4a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x7ae4a8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 102 | `0x7ae4b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point less-than-or-equal |
| 103 | `0x7ae4b0` | **CBRANCH** | `` | `(ram, 0x7ae470, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7ae4b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7ae4b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x624, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ae4c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point less-than-or-equal |
| 107 | `0x7ae4c0` | **CBRANCH** | `` | `(ram, 0x7ae470, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7ae4d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 109 | `0x7ae4d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x7ae4dc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point less-than-or-equal |
| 111 | `0x7ae4dc` | **CBRANCH** | `` | `(ram, 0x7ae4e0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7ae4dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 31 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 70 | 73 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 176 | 179 | 3 |
| fVar2 | (register, 0x5000, 4) | ? | — | 153 | 493 | 340 |
| fVar2 | (register, 0x5000, 4) | ? | — | 493 | 748 | 255 |
| fVar2 | (register, 0x5000, 4) | ? | — | 327 | 493 | 166 |
| fVar2 | (register, 0x5000, 4) | ? | — | 270 | 493 | 223 |
| fVar2 | (register, 0x5000, 4) | ? | — | 278 | 493 | 215 |
| fVar2 | (register, 0x5000, 4) | ? | — | 188 | 200 | 12 |
| fVar2 | (register, 0x5000, 4) | ? | — | 82 | 94 | 12 |
| fVar3 | (register, 0x5020, 4) | ? | — | 182 | 205 | 23 |
| fVar3 | (register, 0x5020, 4) | ? | — | 76 | 99 | 23 |
| this | (register, 0x4000, 8) | ? | — | 693 | 708 | 15 |
| WheelColPoint | (register, 0x4008, 8) | ? | — | 689 | 701 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| WheelColPoint | CColPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x7ae46c | STORE@0x7ae46c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 245 | Edges: 244

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ae39c | — |
| block_1 | BlockNode | B1 | 0x7ae3c8 | — |
| block_2 | BlockNode | B2 | 0x7ae444 | — |
| block_3 | BlockNode | B3 | 0x7ae470 | — |
| block_4 | BlockNode | B4 | 0x7ae454 | — |
| block_5 | BlockNode | B5 | 0x7ae3e4 | — |
| block_6 | BlockNode | B6 | 0x7ae47c | — |
| block_7 | BlockNode | B7 | 0x7ae470 | — |
| block_8 | BlockNode | B8 | 0x7ae494 | — |
| block_9 | BlockNode | B9 | 0x7ae470 | — |
| block_10 | BlockNode | B10 | 0x7ae4b4 | — |
| block_11 | BlockNode | B11 | 0x7ae470 | — |
| block_12 | BlockNode | B12 | 0x7ae4c4 | — |
| block_13 | BlockNode | B13 | 0x7ae4dc | — |
| block_14 | BlockNode | B14 | 0x7ae3fc | — |
| block_15 | BlockNode | B15 | 0x7ae470 | — |
| block_16 | BlockNode | B16 | 0x7ae41c | — |
| block_17 | BlockNode | B17 | 0x7ae46c | — |
| stmt_0 | StmtNode | load | 0x7ae3b4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ae3b4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ae3b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000062, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7ae3bc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x322020, 8), (unique, 0x10000042, 8), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x7ae3bc | 4 |
| expr_9 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ae3bc | 5 |
| expr_11 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ae3bc | 6 |
| expr_13 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ae3bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ae3c4 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7ae3c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7ae444, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ae3dc | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (ram, 0xe21720, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7ae3e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7ae444, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7ae3e8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ae3e8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ae3e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7ae3f0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x330880, 8), (unique, 0x1000004a, 8), (register,... | — | — |
| stmt_32 | StmtNode | assignment | 0x7ae3f0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ae3f0 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ae3f0 | 18 |
| expr_37 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ae3f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ae3f8 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7ae3f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x7ae47c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7ae3fc | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7ae3fc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ae3fc | 24 |
| expr_49 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ae3fc | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ae3fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ae3fc | 27 |
| expr_55 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ae3fc | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007a, 8), (const, 0x68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ae3fc | 29 |
| expr_59 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000092, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ae3fc | 30 |
| expr_61 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ae3fc | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013a, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ae408 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ae40c | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ae40c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ae410 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ae418 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d75c28f, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7ae418 | 37 |
| expr_75 | ExprNode | None (ram, 0x7ae470, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7ae420 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ae420 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x624, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ae434 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3b449ba6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ae434 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | call | 0x7ae43c | 42 |
| expr_85 | ExprNode | (unique, 0x1000016a, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41... | — | — |
| stmt_86 | StmtNode | assignment | 0x7ae43c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (unique, 0x1000016a, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7ae440 | 44 |
| expr_89 | ExprNode | None (ram, 0x7ae46c, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7ae444 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ae444 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x624, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ae450 | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7ae450 | 48 |
| expr_97 | ExprNode | None (ram, 0x7ae470, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ae468 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0xbc23d70a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ae468 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | store | 0x7ae46c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ae46c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x7ae46c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x99, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ae46c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_110 | StmtNode | assignment | 0x7ae46c | 55 |
| expr_111 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x99, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ae46c | 56 |
| expr_113 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)... | — | — |
| stmt_114 | StmtNode | assignment | 0x7ae46c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x624, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ae470 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ae470 | 59 |
| expr_119 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_120 | StmtNode | return | 0x7ae478 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ae478 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ae478 | 62 |
| expr_125 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ae478 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ae478 | 64 |
| expr_129 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_130 | StmtNode | return | 0x7ae478 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ae478 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ae478 | 67 |
| expr_135 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_136 | StmtNode | return | 0x7ae478 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ae478 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ae478 | 70 |
| expr_141 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_142 | StmtNode | return | 0x7ae478 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ae478 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ae478 | 73 |
| expr_147 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_148 | StmtNode | return | 0x7ae478 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ae478 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ae478 | 76 |
| expr_153 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_154 | StmtNode | return | 0x7ae478 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7ae480 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ae480 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ae480 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x7ae488 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x326500, 8), (unique, 0x10000052, 8), (register,... | — | — |
| stmt_164 | StmtNode | assignment | 0x7ae488 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ae488 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ae488 | 84 |
| expr_169 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xb0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ae488 | 85 |
| expr_171 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ae490 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x7ae490 | 87 |
| expr_175 | ExprNode | None (ram, 0x7ae470, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | load | 0x7ae494 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7ae494 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ae494 | 90 |
| expr_181 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ae494 | 91 |
| expr_183 | ExprNode | (unique, 0x100000da, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ae494 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ae494 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ae494 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ca, 8), (const, 0x68, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ae494 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000e2, 8), (const, 0x68, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ae494 | 96 |
| expr_193 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ae494 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ae4a0 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ae4a4 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ae4a4 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ae4a8 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ae4b0 | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7ae4b0 | 103 |
| expr_207 | ExprNode | None (ram, 0x7ae470, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | load | 0x7ae4b4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ae4b4 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x624, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ae4c0 | 106 |
| expr_213 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7ae4c0 | 107 |
| expr_215 | ExprNode | None (ram, 0x7ae470, 1), (unique, 0x2b00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ae4d8 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0xbca3d70a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ae4d8 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ae4dc | 110 |
| expr_221 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x7ae4dc | 111 |
| expr_223 | ExprNode | None (ram, 0x7ae4e0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ae4dc | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x40800000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ae3b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 1 | 0x7ae3b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 2 | 0x7ae3b4 | (unique, 0x10000062, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ae3bc | (register, 0x4000, 1) = (ram, 0x322020, 8)((unique, 0x10000042, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322020, 8), (unique, 0x10000042, 8), (register, 0x4008, 4) | inferred |
| 4 | 0x7ae3bc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x7ae3bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x7ae3bc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1c, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1c, 4) | inferred |
| 7 | 0x7ae3bc | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 8 | 0x7ae3c4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7ae3c4 | if ((unique, 0x31300, 1)) goto (ram, 0x7ae444, 1) |  | (ram, 0x7ae444, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x7ae3dc | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (ram, 0xe21720, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (ram, 0xe21720, 4) | inferred |
| 11 | 0x7ae3e0 | if ((register, 0x100, 1)) goto (ram, 0x7ae444, 1) |  | (ram, 0x7ae444, 1), (register, 0x100, 1) | inferred |
| 12 | 0x7ae3e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 13 | 0x7ae3e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 14 | 0x7ae3e8 | (unique, 0x10000072, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ae3f0 | (register, 0x4000, 1) = (ram, 0x330880, 8)((unique, 0x1000004a, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x330880, 8), (unique, 0x1000004a, 8), (register, 0x4008, 4) | inferred |
| 16 | 0x7ae3f0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x7ae3f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 18 | 0x7ae3f0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x46, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x46, 4) | inferred |
| 19 | 0x7ae3f0 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 20 | 0x7ae3f8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 21 | 0x7ae3f8 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae47c, 1) |  | (ram, 0x7ae47c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x7ae3fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 23 | 0x7ae3fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x7ae3fc | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ae3fc | (unique, 0x1000008a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7ae3fc | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7ae3fc | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ae3fc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007a, 8), (const, 0x68, 8) | inferred |
| 29 | 0x7ae3fc | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x68, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000092, 8), (const, 0x68, 8) | inferred |
| 30 | 0x7ae3fc | (unique, 0x1000013a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7ae3fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013a, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7ae408 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7ae40c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x7ae40c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x7ae410 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x7ae418 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d75c28f, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d75c28f, 4) | inferred |
| 37 | 0x7ae418 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ae470, 1) |  | (ram, 0x7ae470, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x7ae420 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x7ae420 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x624, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x624, 8) | inferred |
| 40 | 0x7ae434 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b449ba6, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3b449ba6, 4) | inferred |
| 41 | 0x7ae434 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x7ae43c | (unique, 0x1000016a, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x41700000, 4)) | (unique, 0x1000016a, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 43 | 0x7ae43c | (register, 0x5000, 4) = cast((unique, 0x1000016a, 4)) | (register, 0x5000, 4) | (unique, 0x1000016a, 4) | inferred |
| 44 | 0x7ae440 | branch((ram, 0x7ae46c, 1)) |  | (ram, 0x7ae46c, 1) | inferred |
| 45 | 0x7ae444 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x7ae444 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x624, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x624, 8) | inferred |
| 47 | 0x7ae450 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 48 | 0x7ae450 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ae470, 1) |  | (ram, 0x7ae470, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x7ae468 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbc23d70a, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbc23d70a, 4) | inferred |
| 50 | 0x7ae468 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7ae46c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 52 | 0x7ae46c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 53 | 0x7ae46c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99, 4) | inferred |
| 54 | 0x7ae46c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 55 | 0x7ae46c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x99, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x99, 4) | inferred |
| 56 | 0x7ae46c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 57 | 0x7ae46c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x624, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x624, 8) | inferred |
| 58 | 0x7ae470 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 59 | 0x7ae470 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 60 | 0x7ae478 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x7ae478 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 62 | 0x7ae478 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 63 | 0x7ae478 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 64 | 0x7ae478 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 65 | 0x7ae478 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x7ae478 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 67 | 0x7ae478 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 68 | 0x7ae478 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x7ae478 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 70 | 0x7ae478 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 71 | 0x7ae478 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x7ae478 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 73 | 0x7ae478 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 74 | 0x7ae478 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x7ae478 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 76 | 0x7ae478 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 77 | 0x7ae478 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x7ae480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 79 | 0x7ae480 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 80 | 0x7ae480 | (unique, 0x100000c2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7ae488 | (register, 0x4000, 1) = (ram, 0x326500, 8)((unique, 0x10000052, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x326500, 8), (unique, 0x10000052, 8), (register, 0x4008, 4) | inferred |
| 82 | 0x7ae488 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 83 | 0x7ae488 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb0, 4) | inferred |
| 84 | 0x7ae488 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xb0, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xb0, 4) | inferred |
| 85 | 0x7ae488 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 86 | 0x7ae490 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 87 | 0x7ae490 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae470, 1) |  | (ram, 0x7ae470, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x7ae494 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 89 | 0x7ae494 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 90 | 0x7ae494 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7ae494 | (unique, 0x100000da, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7ae494 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7ae494 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ae494 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ca, 8), (const, 0x68, 8) | inferred |
| 95 | 0x7ae494 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x68, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000e2, 8), (const, 0x68, 8) | inferred |
| 96 | 0x7ae494 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ae494 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | inferred |
| 98 | 0x7ae4a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x7ae4a4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x7ae4a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x7ae4a8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x7ae4b0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 103 | 0x7ae4b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ae470, 1) |  | (ram, 0x7ae470, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x7ae4b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7ae4b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x624, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x624, 8) | inferred |
| 106 | 0x7ae4c0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 107 | 0x7ae4c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ae470, 1) |  | (ram, 0x7ae470, 1), (unique, 0x2b00, 1) | inferred |
| 108 | 0x7ae4d8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbca3d70a, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbca3d70a, 4) | inferred |
| 109 | 0x7ae4d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x7ae4dc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 111 | 0x7ae4dc | if ((unique, 0x177b00, 1)) goto (ram, 0x7ae4e0, 1) |  | (ram, 0x7ae4e0, 1), (unique, 0x177b00, 1) | inferred |
| 112 | 0x7ae4dc | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae39c\n0x7ae3c4"]
    BB1["Block 1\n0x7ae3c8\n0x7ae3e0"]
    BB2["Block 2\n0x7ae444\n0x7ae450"]
    BB3["Block 3\n0x7ae470\n0x7ae478"]
    BB4["Block 4\n0x7ae454\n0x7ae468"]
    BB5["Block 5\n0x7ae3e4\n0x7ae3f8"]
    BB6["Block 6\n0x7ae47c\n0x7ae490"]
    BB7["Block 7\n0x7ae470\n0x7ae478"]
    BB8["Block 8\n0x7ae494\n0x7ae4b0"]
    BB9["Block 9\n0x7ae470\n0x7ae478"]
    BB10["Block 10\n0x7ae4b4\n0x7ae4c0"]
    BB11["Block 11\n0x7ae470\n0x7ae478"]
    BB12["Block 12\n0x7ae4c4\n0x7ae4dc"]
    BB13["Block 13\n0x7ae4dc\n0x7ae4dc"]
    BB14["Block 14\n0x7ae3fc\n0x7ae418"]
    BB15["Block 15\n0x7ae470\n0x7ae478"]
    BB16["Block 16\n0x7ae41c\n0x7ae440"]
    BB17["Block 17\n0x7ae46c\n0x7ae478"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB15
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae39c | 0x7ae3c4 | 0 | 2 |
| 1 | 0x7ae3c8 | 0x7ae3e0 | 1 | 2 |
| 2 | 0x7ae444 | 0x7ae450 | 2 | 2 |
| 3 | 0x7ae470 | 0x7ae478 | 1 | 0 |
| 4 | 0x7ae454 | 0x7ae468 | 1 | 1 |
| 5 | 0x7ae3e4 | 0x7ae3f8 | 1 | 2 |
| 6 | 0x7ae47c | 0x7ae490 | 1 | 2 |
| 7 | 0x7ae470 | 0x7ae478 | 1 | 0 |
| 8 | 0x7ae494 | 0x7ae4b0 | 1 | 2 |
| 9 | 0x7ae470 | 0x7ae478 | 1 | 0 |
| 10 | 0x7ae4b4 | 0x7ae4c0 | 1 | 2 |
| 11 | 0x7ae470 | 0x7ae478 | 1 | 0 |
| 12 | 0x7ae4c4 | 0x7ae4dc | 1 | 2 |
| 13 | 0x7ae4dc | 0x7ae4dc | 1 | 1 |
| 14 | 0x7ae3fc | 0x7ae418 | 1 | 2 |
| 15 | 0x7ae470 | 0x7ae478 | 1 | 0 |
| 16 | 0x7ae41c | 0x7ae440 | 1 | 1 |
| 17 | 0x7ae46c | 0x7ae478 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae39c\n0x7ae3c7"]
    BB1["Block 1\n0x7ae3c8\n0x7ae3e3"]
    BB2["Block 2\n0x7ae3e4\n0x7ae3fb"]
    BB3["Block 3\n0x7ae3fc\n0x7ae41b"]
    BB4["Block 4\n0x7ae41c\n0x7ae443"]
    BB5["Block 5\n0x7ae444\n0x7ae453"]
    BB6["Block 6\n0x7ae454\n0x7ae46b"]
    BB7["Block 7\n0x7ae46c\n0x7ae46f"]
    BB8["Block 8\n0x7ae470\n0x7ae47b"]
    BB9["Block 9\n0x7ae47c\n0x7ae493"]
    BB10["Block 10\n0x7ae494\n0x7ae4b3"]
    BB11["Block 11\n0x7ae4b4\n0x7ae4c3"]
    BB12["Block 12\n0x7ae4c4\n0x7ae4e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ae39c | 0x7ae3c7 | 11 |
| 1 | 0x7ae3c8 | 0x7ae3e3 | 7 |
| 2 | 0x7ae3e4 | 0x7ae3fb | 6 |
| 3 | 0x7ae3fc | 0x7ae41b | 8 |
| 4 | 0x7ae41c | 0x7ae443 | 10 |
| 5 | 0x7ae444 | 0x7ae453 | 4 |
| 6 | 0x7ae454 | 0x7ae46b | 6 |
| 7 | 0x7ae46c | 0x7ae46f | 1 |
| 8 | 0x7ae470 | 0x7ae47b | 3 |
| 9 | 0x7ae47c | 0x7ae493 | 6 |
| 10 | 0x7ae494 | 0x7ae4b3 | 8 |
| 11 | 0x7ae4b4 | 0x7ae4c3 | 4 |
| 12 | 0x7ae4c4 | 0x7ae4e3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 13 |
| 5 | 14 |
| 0 | 15 |
| 14 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | WheelColPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322020, 8) |
| call_arg | callee: (ram, 0x330880, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326500, 8) |

## Call Graph

```mermaid
flowchart LR
    MakeDirty["MakeDirty"]
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> MakeDirty
    IsWater_callee["IsWater"]
    MakeDirty -->|"call"| IsWater_callee
    MakesCarDirty_callee["MakesCarDirty"]
    MakeDirty -->|"call"| MakesCarDirty_callee
    None_callee[""]
    MakeDirty -->|"call"| None_callee
    MakesCarClean_callee["MakesCarClean"]
    MakeDirty -->|"call"| MakesCarClean_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsWater` | `SurfaceInfos_c` | `0x322020` | `0x7ae3bc` | No | Yes | IsWater |
| `MakesCarDirty` | `SurfaceInfos_c` | `0x330880` | `0x7ae3f0` | No | Yes | MakesCarDirty |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ae43c` | No | No |  |
| `MakesCarClean` | `SurfaceInfos_c` | `0x326500` | `0x7ae488` | No | Yes | MakesCarClean |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885a28` | — | — | INDIRECTION | No | Yes |
| `0x9071d0` | — | — | DATA | No | Yes |
| `0x7af260` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::MakeDirty | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
