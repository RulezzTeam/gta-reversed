# Function: `PreRenderWater`

> **Qualified Name:** `CWaterLevel::PreRenderWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bb3a8` |
| **Signature** | `void PreRenderWater(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x7bb3a8` .. `0x7bb4cb` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1764
DWARF DIE: 11e5ce2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bb3a8
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void PreRenderWater(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanSeeWaterFromCurrArea @ 0x321490 | CGame
 * CALLEE: emu_SetWaterTime @ 0x3208b0 | (global)
 * CALLEE: ScanThroughBlocks @ 0x7bb4cc | CWaterLevel
 * CALLEE: FindNearestWaterAndItsFlow @ 0x7bb5f8 | CWaterLevel
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:1764
   DWARF DIE: 11e5ce2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::PreRenderWater(void)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: float MaxChange@[???]
                       Unresolved local var: float Diff@[???] */
  bVar1 = CGame::CanSeeWaterFromCurrArea();
  if (bVar1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    emu_SetWaterTime((float)(float16)ZEXT416((uint)((float)(CTimer::m_snTimeInMilliseconds & 0xfffff
                                                           ) * 0.00024414063)));
    ScanThroughBlocks();
    if ((CTimer::m_FrameCounter & 0x1f) == 0x1d) {
      FindNearestWaterAndItsFlow();
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar3 = CTimer::ms_fTimeStep * 0.001;
    fVar4 = m_CurrentDesiredFlowX;
    if (fVar3 <= ABS(m_CurrentDesiredFlowX - m_CurrentFlowX)) {
      fVar4 = -fVar3;
      if (0.0 <= m_CurrentDesiredFlowX - m_CurrentFlowX) {
        fVar4 = fVar3;
      }
      fVar4 = m_CurrentFlowX + fVar4;
    }
    fVar5 = m_CurrentDesiredFlowY;
    if (fVar3 <= ABS(m_CurrentDesiredFlowY - m_CurrentFlowY)) {
      fVar5 = -fVar3;
      if (0.0 <= m_CurrentDesiredFlowY - m_CurrentFlowY) {
        fVar5 = fVar3;
      }
      fVar5 = m_CurrentFlowY + fVar5;
    }
                    /* Begin: inline void HandleBeachToysStuff(void) */
    m_CurrentFlowX = fVar4;
    m_CurrentFlowY = fVar5;
    FindPlayerPed(-1);
    if (((HandleBeachToysStuff()::prevBeachBallCreatedPos & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&HandleBeachToysStuff()::prevBeachBallCreatedPos), iVar2 != 0))
    {
      __cxa_guard_release(&HandleBeachToysStuff()::prevBeachBallCreatedPos);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bb3b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321490, 8)` | Direct function call |
| 1 | `0x7bb3b0` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7bb3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7bb3b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7bb3b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7bb3b0` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7bb3b0` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7bb3b0` | **INDIRECT** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7bb3b0` | **INDIRECT** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7bb3b4` | **CBRANCH** | `` | `(ram, 0x7bb4c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7bb3cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 11 | `0x7bb3d0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x7bb3d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 13 | `0x7bb3d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 14 | `0x7bb3d4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000b0, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7bb3d4` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 16 | `0x7bb3d8` | **CALL** | `` | `(ram, 0x3208b0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 17 | `0x7bb3d8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000b4, 16)` | P-code operation |
| 18 | `0x7bb3d8` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7bb3d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7bb3d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7bb3d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7bb3d8` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bb3d8` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7bb3d8` | **INDIRECT** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7bb3d8` | **INDIRECT** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7bb3d8` | **CAST** | `(unique, 0x100000b4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 27 | `0x7bb3dc` | **CALL** | `` | `(ram, 0x7bb4cc, 8)` | Direct function call |
| 28 | `0x7bb3dc` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7bb3dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7bb3dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7bb3dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7bb3dc` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7bb3dc` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7bb3dc` | **INDIRECT** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bb3dc` | **INDIRECT** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7bb3ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f, 4)` | Bitwise AND |
| 37 | `0x7bb3f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| 38 | `0x7bb3f4` | **CBRANCH** | `` | `(ram, 0x7bb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7bb3f8` | **CALL** | `` | `(ram, 0x7bb5f8, 8)` | Direct function call |
| 40 | `0x7bb3f8` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7bb3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7bb3f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7bb3f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7bb3f8` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7bb3f8` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7bb3f8` | **INDIRECT** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7bb3f8` | **INDIRECT** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7bb3fc` | **MULTIEQUAL** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7bb3fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7bb3fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7bb3fc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7bb3fc` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7bb3fc` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7bb3fc` | **MULTIEQUAL** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7bb3fc` | **MULTIEQUAL** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7bb428` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 57 | `0x7bb42c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(ram, 0xdbccfc, 4), (ram, 0xdbccf4, 4)` | Floating-point subtraction |
| 58 | `0x7bb430` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 59 | `0x7bb434` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 60 | `0x7bb438` | **CBRANCH** | `` | `(ram, 0x7bb44c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7bb438` | **COPY** | `(unique, 0x10000090, 4)` | `(ram, 0xdbccfc, 4)` | Direct copy/assignment of a value |
| 62 | `0x7bb43c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 63 | `0x7bb440` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 64 | `0x7bb444` | **CBRANCH** | `` | `(ram, 0x7bb448, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7bb444` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 66 | `0x7bb444` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 67 | `0x7bb448` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xdbccf4, 4), (register, 0x5020, 4)` | Floating-point addition |
| 68 | `0x7bb448` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7bb44c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000090, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7bb468` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(ram, 0xdbcd00, 4), (ram, 0xdbccf8, 4)` | Floating-point subtraction |
| 71 | `0x7bb46c` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 72 | `0x7bb470` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 73 | `0x7bb474` | **CBRANCH** | `` | `(ram, 0x7bb488, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7bb474` | **COPY** | `(unique, 0x1000009c, 4)` | `(ram, 0xdbcd00, 4)` | Direct copy/assignment of a value |
| 75 | `0x7bb478` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 76 | `0x7bb47c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 77 | `0x7bb480` | **CBRANCH** | `` | `(ram, 0x7bb484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7bb480` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 79 | `0x7bb480` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 80 | `0x7bb484` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xdbccf8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 81 | `0x7bb484` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7bb488` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000009c, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7bb490` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 84 | `0x7bb490` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7bb490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7bb490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7bb490` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7bb490` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(unique, 0x100000a8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7bb490` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(unique, 0x100000ac, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7bb490` | **INDIRECT** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7bb490` | **INDIRECT** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7bb490` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 93 | `0x7bb490` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 94 | `0x7bb4a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x7bb4a0` | **CBRANCH** | `` | `(ram, 0x7bb4c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7bb4a0` | **INT_AND** | `(unique, 0x1000006f, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x7bb4ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000080, 8)` | Direct function call |
| 98 | `0x7bb4ac` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7bb4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7bb4ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7bb4ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7bb4ac` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7bb4ac` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7bb4ac` | **INDIRECT** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7bb4ac` | **INDIRECT** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7bb4ac` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xdbe8c8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7bb4b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x7bb4b0` | **CBRANCH** | `` | `(ram, 0x7bb4c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7bb4c0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000088, 8)` | Direct function call |
| 110 | `0x7bb4c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x7bb4c0` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7bb4c0` | **COPY** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1)` | Direct copy/assignment of a value |
| 113 | `0x7bb4c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7bb4c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 115 | `0x7bb4c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7bb4c0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 117 | `0x7bb4c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7bb4c0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 119 | `0x7bb4c0` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7bb4c0` | **COPY** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4)` | Direct copy/assignment of a value |
| 121 | `0x7bb4c0` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7bb4c0` | **COPY** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4)` | Direct copy/assignment of a value |
| 123 | `0x7bb4c0` | **INDIRECT** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7bb4c0` | **COPY** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4)` | Direct copy/assignment of a value |
| 125 | `0x7bb4c0` | **INDIRECT** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7bb4c0` | **COPY** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4)` | Direct copy/assignment of a value |
| 127 | `0x7bb4c0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xdbe8c8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7bb4c4` | **MULTIEQUAL** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7bb4c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7bb4c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7bb4c4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7bb4c4` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7bb4c4` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7bb4c4` | **MULTIEQUAL** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7bb4c4` | **MULTIEQUAL** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7bb4c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x7bb4c8` | **COPY** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1)` | Direct copy/assignment of a value |
| 138 | `0x7bb4c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 139 | `0x7bb4c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 140 | `0x7bb4c8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 141 | `0x7bb4c8` | **COPY** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4)` | Direct copy/assignment of a value |
| 142 | `0x7bb4c8` | **COPY** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4)` | Direct copy/assignment of a value |
| 143 | `0x7bb4c8` | **COPY** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4)` | Direct copy/assignment of a value |
| 144 | `0x7bb4c8` | **COPY** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 100 | 1031 | 931 |
| fVar4 | (unique, 0x10000090, 4) | ? | — | 625 | 1026 | 401 |
| fVar4 | (unique, 0x10000094, 4) | ? | — | 626 | 1027 | 401 |
| fVar4 | (unique, 0x10000098, 4) | ? | — | 626 | 1028 | 402 |
| fVar4 | (register, 0x5020, 4) | ? | — | 625 | 1032 | 407 |
| fVar4 | (register, 0x5020, 4) | ? | — | 160 | 625 | 465 |
| fVar4 | (register, 0x5020, 4) | ? | — | 160 | 626 | 466 |
| fVar5 | (unique, 0x1000009c, 4) | ? | — | 683 | 1029 | 346 |
| fVar5 | (unique, 0x100000a0, 4) | ? | — | 892 | 1030 | 138 |
| fVar5 | (unique, 0x100000a4, 4) | ? | — | 892 | 1031 | 139 |
| fVar5 | (register, 0x5000, 4) | ? | — | 240 | 892 | 652 |
| fVar5 | (register, 0x5040, 4) | ? | — | 683 | 1033 | 350 |
| fVar5 | (register, 0x5040, 4) | ? | — | 240 | 683 | 443 |
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 13 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 274 | 275 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | 0x7bb44c | COPY@0x7bb490 |
| fVar4 | (register, 0x5020, 4) | 0x7bb448 | FLOAT_ADD@0x7bb448 |
| fVar5 | (register, 0x5000, 4) | 0x7bb484 | FLOAT_ADD@0x7bb484 |
| fVar5 | (register, 0x5040, 4) | 0x7bb488 | COPY@0x7bb490 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bb3a8 | — |
| block_1 | BlockNode | B1 | 0x7bb3b8 | — |
| block_2 | BlockNode | B2 | 0x7bb3f8 | — |
| block_3 | BlockNode | B3 | 0x7bb3fc | — |
| block_4 | BlockNode | B4 | 0x7bb43c | — |
| block_5 | BlockNode | B5 | 0x7bb444 | — |
| block_6 | BlockNode | B6 | 0x7bb448 | — |
| block_7 | BlockNode | B7 | 0x7bb44c | — |
| block_8 | BlockNode | B8 | 0x7bb478 | — |
| block_9 | BlockNode | B9 | 0x7bb480 | — |
| block_10 | BlockNode | B10 | 0x7bb484 | — |
| block_11 | BlockNode | B11 | 0x7bb488 | — |
| block_12 | BlockNode | B12 | 0x7bb4a4 | — |
| block_13 | BlockNode | B13 | 0x7bb4b4 | — |
| block_14 | BlockNode | B14 | 0x7bb4c4 | — |
| stmt_0 | StmtNode | call | 0x7bb3b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321490, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bb3b0 | 1 |
| expr_3 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bb3b0 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bb3b0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bb3b0 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bb3b0 | 5 |
| expr_11 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bb3b0 | 6 |
| expr_13 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bb3b0 | 7 |
| expr_15 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bb3b0 | 8 |
| expr_17 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7bb3b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7bb4c4, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bb3cc | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0xfffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bb3d0 | 11 |
| expr_23 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bb3d0 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bb3d4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x39800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bb3d4 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 16) (unique, 0x100000b0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bb3d4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b0, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x7bb3d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3208b0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bb3d8 | 17 |
| expr_35 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000b4, 16) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bb3d8 | 18 |
| expr_37 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0x29, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bb3d8 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bb3d8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x29, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bb3d8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x29, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bb3d8 | 22 |
| expr_45 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0x29, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bb3d8 | 23 |
| expr_47 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0x29, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bb3d8 | 24 |
| expr_49 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (const, 0x29, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bb3d8 | 25 |
| expr_51 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (const, 0x29, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bb3d8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b4, 16) (register, 0x5000, 16) | — | — |
| stmt_54 | StmtNode | call | 0x7bb3dc | 27 |
| expr_55 | ExprNode | None (ram, 0x7bb4cc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bb3dc | 28 |
| expr_57 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0x2b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bb3dc | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bb3dc | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bb3dc | 31 |
| expr_63 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bb3dc | 32 |
| expr_65 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0x2b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bb3dc | 33 |
| expr_67 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0x2b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bb3dc | 34 |
| expr_69 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (const, 0x2b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bb3dc | 35 |
| expr_71 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (const, 0x2b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bb3ec | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bb3f0 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1d, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7bb3f4 | 38 |
| expr_77 | ExprNode | None (ram, 0x7bb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x7bb3f8 | 39 |
| expr_79 | ExprNode | None (ram, 0x7bb5f8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bb3f8 | 40 |
| expr_81 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0x41, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bb3f8 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bb3f8 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x41, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bb3f8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x41, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bb3f8 | 44 |
| expr_89 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0x41, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bb3f8 | 45 |
| expr_91 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0x41, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bb3f8 | 46 |
| expr_93 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (const, 0x41, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bb3f8 | 47 |
| expr_95 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (const, 0x41, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bb3fc | 48 |
| expr_97 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bb3fc | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bb3fc | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bb3fc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bb3fc | 52 |
| expr_105 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bb3fc | 53 |
| expr_107 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bb3fc | 54 |
| expr_109 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bb3fc | 55 |
| expr_111 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bb428 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bb42c | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (ram, 0xdbccfc, 4), (ram, 0xdbccf4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bb430 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bb434 | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7bb438 | 60 |
| expr_121 | ExprNode | None (ram, 0x7bb44c, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bb438 | 61 |
| expr_123 | ExprNode | (unique, 0x10000090, 4) (ram, 0xdbccfc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bb43c | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bb440 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7bb444 | 64 |
| expr_129 | ExprNode | None (ram, 0x7bb448, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bb444 | 65 |
| expr_131 | ExprNode | (unique, 0x10000094, 4) (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bb444 | 66 |
| expr_133 | ExprNode | (unique, 0x10000098, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bb448 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (ram, 0xdbccf4, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bb448 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (unique, 0x10000094, 4), (unique, 0x10000098, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bb44c | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (unique, 0x10000090, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bb468 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (ram, 0xdbcd00, 4), (ram, 0xdbccf8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bb46c | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bb470 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7bb474 | 73 |
| expr_147 | ExprNode | None (ram, 0x7bb488, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bb474 | 74 |
| expr_149 | ExprNode | (unique, 0x1000009c, 4) (ram, 0xdbcd00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bb478 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bb47c | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7bb480 | 77 |
| expr_155 | ExprNode | None (ram, 0x7bb484, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bb480 | 78 |
| expr_157 | ExprNode | (unique, 0x100000a0, 4) (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bb480 | 79 |
| expr_159 | ExprNode | (unique, 0x100000a4, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bb484 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (ram, 0xdbccf8, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bb484 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bb488 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (unique, 0x1000009c, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | call | 0x7bb490 | 83 |
| expr_167 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bb490 | 84 |
| expr_169 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0xf9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bb490 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bb490 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bb490 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bb490 | 88 |
| expr_177 | ExprNode | (ram, 0xdbccf4, 4) (unique, 0x100000a8, 4), (const, 0xf9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bb490 | 89 |
| expr_179 | ExprNode | (ram, 0xdbccf8, 4) (unique, 0x100000ac, 4), (const, 0xf9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bb490 | 90 |
| expr_181 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (const, 0xf9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bb490 | 91 |
| expr_183 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (const, 0xf9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bb490 | 92 |
| expr_185 | ExprNode | (unique, 0x100000a8, 4) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bb490 | 93 |
| expr_187 | ExprNode | (unique, 0x100000ac, 4) (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bb4a0 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006f, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x7bb4a0 | 95 |
| expr_191 | ExprNode | None (ram, 0x7bb4c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bb4a0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000006f, 1) (ram, 0xdbe8c8, 1), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | call | 0x7bb4ac | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000080, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bb4ac | 98 |
| expr_197 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0x112, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bb4ac | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bb4ac | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x112, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bb4ac | 101 |
| expr_203 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x112, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bb4ac | 102 |
| expr_205 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0x112, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bb4ac | 103 |
| expr_207 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0x112, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bb4ac | 104 |
| expr_209 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (const, 0x112, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bb4ac | 105 |
| expr_211 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (const, 0x112, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bb4ac | 106 |
| expr_213 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xdbe8c8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bb4b0 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7bb4b0 | 108 |
| expr_217 | ExprNode | None (ram, 0x7bb4c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | call | 0x7bb4c0 | 109 |
| expr_219 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000088, 8) | — | — |
| stmt_220 | StmtNode | return | 0x7bb4c0 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bb4c0 | 111 |
| expr_223 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0x124, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bb4c0 | 112 |
| expr_225 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bb4c0 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bb4c0 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bb4c0 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x124, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bb4c0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bb4c0 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x124, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bb4c0 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bb4c0 | 119 |
| expr_239 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0x124, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bb4c0 | 120 |
| expr_241 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bb4c0 | 121 |
| expr_243 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0x124, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bb4c0 | 122 |
| expr_245 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bb4c0 | 123 |
| expr_247 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (const, 0x124, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bb4c0 | 124 |
| expr_249 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bb4c0 | 125 |
| expr_251 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (const, 0x124, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bb4c0 | 126 |
| expr_253 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bb4c0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xdbe8c8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bb4c4 | 128 |
| expr_257 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bb4c4 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bb4c4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bb4c4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bb4c4 | 132 |
| expr_265 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bb4c4 | 133 |
| expr_267 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bb4c4 | 134 |
| expr_269 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bb4c4 | 135 |
| expr_271 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4) | — | — |
| stmt_272 | StmtNode | return | 0x7bb4c8 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bb4c8 | 137 |
| expr_275 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bb4c8 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bb4c8 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bb4c8 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bb4c8 | 141 |
| expr_283 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bb4c8 | 142 |
| expr_285 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bb4c8 | 143 |
| expr_287 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bb4c8 | 144 |
| expr_289 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bb3b0 | (register, 0x4000, 1) = (ram, 0x321490, 8)() | (register, 0x4000, 1) | (ram, 0x321490, 8) | inferred |
| 1 | 0x7bb3b0 | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0x8, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0x8, 4) | inferred |
| 2 | 0x7bb3b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 3 | 0x7bb3b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8, 4) | inferred |
| 4 | 0x7bb3b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8, 4) | inferred |
| 5 | 0x7bb3b0 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0x8, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0x8, 4) | inferred |
| 6 | 0x7bb3b0 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0x8, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0x8, 4) | inferred |
| 7 | 0x7bb3b0 | (ram, 0xdbccfc, 4) = indirect((ram, 0xdbccfc, 4), (const, 0x8, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (const, 0x8, 4) | inferred |
| 8 | 0x7bb3b0 | (ram, 0xdbcd00, 4) = indirect((ram, 0xdbcd00, 4), (const, 0x8, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (const, 0x8, 4) | inferred |
| 9 | 0x7bb3b4 | if ((register, 0x4000, 1)) goto (ram, 0x7bb4c4, 1) |  | (ram, 0x7bb4c4, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x7bb3cc | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0xfffff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0xfffff, 4) | inferred |
| 11 | 0x7bb3d0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 12 | 0x7bb3d0 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 13 | 0x7bb3d4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x39800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x39800000, 4) | inferred |
| 14 | 0x7bb3d4 | (register, 0x5000, 16) = int_zext((unique, 0x100000b0, 4)) | (register, 0x5000, 16) | (unique, 0x100000b0, 4) | inferred |
| 15 | 0x7bb3d4 | (unique, 0x100000b0, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000b0, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x7bb3d8 | (ram, 0x3208b0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3208b0, 8), (VARIABLE, 0x0, 4) | inferred |
| 17 | 0x7bb3d8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000b4, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000b4, 16) | inferred |
| 18 | 0x7bb3d8 | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0x29, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0x29, 4) | inferred |
| 19 | 0x7bb3d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 20 | 0x7bb3d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29, 4) | inferred |
| 21 | 0x7bb3d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x29, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x29, 4) | inferred |
| 22 | 0x7bb3d8 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0x29, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0x29, 4) | inferred |
| 23 | 0x7bb3d8 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0x29, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0x29, 4) | inferred |
| 24 | 0x7bb3d8 | (ram, 0xdbccfc, 4) = indirect((ram, 0xdbccfc, 4), (const, 0x29, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (const, 0x29, 4) | inferred |
| 25 | 0x7bb3d8 | (ram, 0xdbcd00, 4) = indirect((ram, 0xdbcd00, 4), (const, 0x29, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (const, 0x29, 4) | inferred |
| 26 | 0x7bb3d8 | (unique, 0x100000b4, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000b4, 16) | (register, 0x5000, 16) | inferred |
| 27 | 0x7bb3dc | (ram, 0x7bb4cc, 8)() |  | (ram, 0x7bb4cc, 8) | inferred |
| 28 | 0x7bb3dc | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0x2b, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0x2b, 4) | inferred |
| 29 | 0x7bb3dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 30 | 0x7bb3dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b, 4) | inferred |
| 31 | 0x7bb3dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2b, 4) | inferred |
| 32 | 0x7bb3dc | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0x2b, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0x2b, 4) | inferred |
| 33 | 0x7bb3dc | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0x2b, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0x2b, 4) | inferred |
| 34 | 0x7bb3dc | (ram, 0xdbccfc, 4) = indirect((ram, 0xdbccfc, 4), (const, 0x2b, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (const, 0x2b, 4) | inferred |
| 35 | 0x7bb3dc | (ram, 0xdbcd00, 4) = indirect((ram, 0xdbcd00, 4), (const, 0x2b, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (const, 0x2b, 4) | inferred |
| 36 | 0x7bb3ec | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x1f, 4) | inferred |
| 37 | 0x7bb3f0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1d, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1d, 4) | inferred |
| 38 | 0x7bb3f4 | if ((register, 0x108, 1)) goto (ram, 0x7bb3fc, 1) |  | (ram, 0x7bb3fc, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7bb3f8 | (ram, 0x7bb5f8, 8)() |  | (ram, 0x7bb5f8, 8) | inferred |
| 40 | 0x7bb3f8 | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0x41, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0x41, 4) | inferred |
| 41 | 0x7bb3f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 42 | 0x7bb3f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41, 4) | inferred |
| 43 | 0x7bb3f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x41, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x41, 4) | inferred |
| 44 | 0x7bb3f8 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0x41, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0x41, 4) | inferred |
| 45 | 0x7bb3f8 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0x41, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0x41, 4) | inferred |
| 46 | 0x7bb3f8 | (ram, 0xdbccfc, 4) = indirect((ram, 0xdbccfc, 4), (const, 0x41, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (const, 0x41, 4) | inferred |
| 47 | 0x7bb3f8 | (ram, 0xdbcd00, 4) = indirect((ram, 0xdbcd00, 4), (const, 0x41, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (const, 0x41, 4) | inferred |
| 48 | 0x7bb3fc | (ram, 0xdbe8c8, 1) = phi((ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1) | inferred |
| 49 | 0x7bb3fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 50 | 0x7bb3fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 51 | 0x7bb3fc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 52 | 0x7bb3fc | (ram, 0xdbccf4, 4) = phi((ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4) | inferred |
| 53 | 0x7bb3fc | (ram, 0xdbccf8, 4) = phi((ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4) | inferred |
| 54 | 0x7bb3fc | (ram, 0xdbccfc, 4) = phi((ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4) | inferred |
| 55 | 0x7bb3fc | (ram, 0xdbcd00, 4) = phi((ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4) | inferred |
| 56 | 0x7bb428 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3a83126f, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x3a83126f, 4) | inferred |
| 57 | 0x7bb42c | (register, 0x5060, 4) = float_sub((ram, 0xdbccfc, 4), (ram, 0xdbccf4, 4)) | (register, 0x5060, 4) | (ram, 0xdbccfc, 4), (ram, 0xdbccf4, 4) | inferred |
| 58 | 0x7bb430 | (register, 0x5080, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 59 | 0x7bb434 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x7bb438 | if ((register, 0x100, 1)) goto (ram, 0x7bb44c, 1) |  | (ram, 0x7bb44c, 1), (register, 0x100, 1) | inferred |
| 61 | 0x7bb438 | (unique, 0x10000090, 4) = copy((ram, 0xdbccfc, 4)) | (unique, 0x10000090, 4) | (ram, 0xdbccfc, 4) | inferred |
| 62 | 0x7bb43c | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x7bb440 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x7bb444 | if ((register, 0x100, 1)) goto (ram, 0x7bb448, 1) |  | (ram, 0x7bb448, 1), (register, 0x100, 1) | inferred |
| 65 | 0x7bb444 | (unique, 0x10000094, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000094, 4) | (register, 0x5020, 4) | inferred |
| 66 | 0x7bb444 | (unique, 0x10000098, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000098, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x7bb448 | (register, 0x5020, 4) = float_add((ram, 0xdbccf4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xdbccf4, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x7bb448 | (register, 0x5020, 4) = phi((unique, 0x10000094, 4), (unique, 0x10000098, 4)) | (register, 0x5020, 4) | (unique, 0x10000094, 4), (unique, 0x10000098, 4) | inferred |
| 69 | 0x7bb44c | (register, 0x5020, 4) = phi((unique, 0x10000090, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000090, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x7bb468 | (register, 0x5080, 4) = float_sub((ram, 0xdbcd00, 4), (ram, 0xdbccf8, 4)) | (register, 0x5080, 4) | (ram, 0xdbcd00, 4), (ram, 0xdbccf8, 4) | inferred |
| 71 | 0x7bb46c | (register, 0x50a0, 4) = float_abs((register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4) | inferred |
| 72 | 0x7bb470 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 73 | 0x7bb474 | if ((register, 0x100, 1)) goto (ram, 0x7bb488, 1) |  | (ram, 0x7bb488, 1), (register, 0x100, 1) | inferred |
| 74 | 0x7bb474 | (unique, 0x1000009c, 4) = copy((ram, 0xdbcd00, 4)) | (unique, 0x1000009c, 4) | (ram, 0xdbcd00, 4) | inferred |
| 75 | 0x7bb478 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x7bb47c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 77 | 0x7bb480 | if ((register, 0x100, 1)) goto (ram, 0x7bb484, 1) |  | (ram, 0x7bb484, 1), (register, 0x100, 1) | inferred |
| 78 | 0x7bb480 | (unique, 0x100000a0, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a0, 4) | (register, 0x5020, 4) | inferred |
| 79 | 0x7bb480 | (unique, 0x100000a4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000a4, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x7bb484 | (register, 0x5040, 4) = float_add((ram, 0xdbccf8, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (ram, 0xdbccf8, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x7bb484 | (register, 0x5000, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4)) | (register, 0x5000, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | inferred |
| 82 | 0x7bb488 | (register, 0x5040, 4) = phi((unique, 0x1000009c, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000009c, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x7bb490 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 84 | 0x7bb490 | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0xf9, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0xf9, 4) | inferred |
| 85 | 0x7bb490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 86 | 0x7bb490 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf9, 4) | inferred |
| 87 | 0x7bb490 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf9, 4) | inferred |
| 88 | 0x7bb490 | (ram, 0xdbccf4, 4) = indirect((unique, 0x100000a8, 4), (const, 0xf9, 4)) | (ram, 0xdbccf4, 4) | (unique, 0x100000a8, 4), (const, 0xf9, 4) | inferred |
| 89 | 0x7bb490 | (ram, 0xdbccf8, 4) = indirect((unique, 0x100000ac, 4), (const, 0xf9, 4)) | (ram, 0xdbccf8, 4) | (unique, 0x100000ac, 4), (const, 0xf9, 4) | inferred |
| 90 | 0x7bb490 | (ram, 0xdbccfc, 4) = indirect((ram, 0xdbccfc, 4), (const, 0xf9, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (const, 0xf9, 4) | inferred |
| 91 | 0x7bb490 | (ram, 0xdbcd00, 4) = indirect((ram, 0xdbcd00, 4), (const, 0xf9, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (const, 0xf9, 4) | inferred |
| 92 | 0x7bb490 | (unique, 0x100000a8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a8, 4) | (register, 0x5020, 4) | inferred |
| 93 | 0x7bb490 | (unique, 0x100000ac, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000ac, 4) | (register, 0x5040, 4) | inferred |
| 94 | 0x7bb4a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006f, 1), (const, 0x0, 1) | inferred |
| 95 | 0x7bb4a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bb4c4, 1) |  | (ram, 0x7bb4c4, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x7bb4a0 | (unique, 0x1000006f, 1) = int_and((ram, 0xdbe8c8, 1), (const, 0x1, 1)) | (unique, 0x1000006f, 1) | (ram, 0xdbe8c8, 1), (const, 0x1, 1) | inferred |
| 97 | 0x7bb4ac | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000080, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000080, 8) | inferred |
| 98 | 0x7bb4ac | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0x112, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0x112, 4) | inferred |
| 99 | 0x7bb4ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 100 | 0x7bb4ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x112, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x112, 4) | inferred |
| 101 | 0x7bb4ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x112, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x112, 4) | inferred |
| 102 | 0x7bb4ac | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0x112, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0x112, 4) | inferred |
| 103 | 0x7bb4ac | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0x112, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0x112, 4) | inferred |
| 104 | 0x7bb4ac | (ram, 0xdbccfc, 4) = indirect((ram, 0xdbccfc, 4), (const, 0x112, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (const, 0x112, 4) | inferred |
| 105 | 0x7bb4ac | (ram, 0xdbcd00, 4) = indirect((ram, 0xdbcd00, 4), (const, 0x112, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (const, 0x112, 4) | inferred |
| 106 | 0x7bb4ac | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xdbe8c8, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xdbe8c8, 8) | inferred |
| 107 | 0x7bb4b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 108 | 0x7bb4b0 | if ((unique, 0x31500, 1)) goto (ram, 0x7bb4c4, 1) |  | (ram, 0x7bb4c4, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x7bb4c0 | (ram, 0x32b5b0, 8)((unique, 0x10000088, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000088, 8) | inferred |
| 110 | 0x7bb4c0 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x7bb4c0 | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0x124, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0x124, 4) | inferred |
| 112 | 0x7bb4c0 | (ram, 0xdbe8c8, 1) = copy((ram, 0xdbe8c8, 1)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1) | inferred |
| 113 | 0x7bb4c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 114 | 0x7bb4c0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 115 | 0x7bb4c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x124, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x124, 4) | inferred |
| 116 | 0x7bb4c0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 117 | 0x7bb4c0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x124, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x124, 4) | inferred |
| 118 | 0x7bb4c0 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 119 | 0x7bb4c0 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0x124, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0x124, 4) | inferred |
| 120 | 0x7bb4c0 | (ram, 0xdbccf4, 4) = copy((ram, 0xdbccf4, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4) | inferred |
| 121 | 0x7bb4c0 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0x124, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0x124, 4) | inferred |
| 122 | 0x7bb4c0 | (ram, 0xdbccf8, 4) = copy((ram, 0xdbccf8, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4) | inferred |
| 123 | 0x7bb4c0 | (ram, 0xdbccfc, 4) = indirect((ram, 0xdbccfc, 4), (const, 0x124, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (const, 0x124, 4) | inferred |
| 124 | 0x7bb4c0 | (ram, 0xdbccfc, 4) = copy((ram, 0xdbccfc, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4) | inferred |
| 125 | 0x7bb4c0 | (ram, 0xdbcd00, 4) = indirect((ram, 0xdbcd00, 4), (const, 0x124, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (const, 0x124, 4) | inferred |
| 126 | 0x7bb4c0 | (ram, 0xdbcd00, 4) = copy((ram, 0xdbcd00, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4) | inferred |
| 127 | 0x7bb4c0 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xdbe8c8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xdbe8c8, 8) | inferred |
| 128 | 0x7bb4c4 | (ram, 0xdbe8c8, 1) = phi((ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1) | inferred |
| 129 | 0x7bb4c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 130 | 0x7bb4c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 131 | 0x7bb4c4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 132 | 0x7bb4c4 | (ram, 0xdbccf4, 4) = phi((ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4) | inferred |
| 133 | 0x7bb4c4 | (ram, 0xdbccf8, 4) = phi((ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4) | inferred |
| 134 | 0x7bb4c4 | (ram, 0xdbccfc, 4) = phi((ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4) | inferred |
| 135 | 0x7bb4c4 | (ram, 0xdbcd00, 4) = phi((ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4) | inferred |
| 136 | 0x7bb4c8 | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x7bb4c8 | (ram, 0xdbe8c8, 1) = copy((ram, 0xdbe8c8, 1)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1) | inferred |
| 138 | 0x7bb4c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 139 | 0x7bb4c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 140 | 0x7bb4c8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 141 | 0x7bb4c8 | (ram, 0xdbccf4, 4) = copy((ram, 0xdbccf4, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4) | inferred |
| 142 | 0x7bb4c8 | (ram, 0xdbccf8, 4) = copy((ram, 0xdbccf8, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4) | inferred |
| 143 | 0x7bb4c8 | (ram, 0xdbccfc, 4) = copy((ram, 0xdbccfc, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4) | inferred |
| 144 | 0x7bb4c8 | (ram, 0xdbcd00, 4) = copy((ram, 0xdbcd00, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb3a8\n0x7bb3b4"]
    BB1["Block 1\n0x7bb3b8\n0x7bb3f4"]
    BB2["Block 2\n0x7bb3f8\n0x7bb3f8"]
    BB3["Block 3\n0x7bb3fc\n0x7bb438"]
    BB4["Block 4\n0x7bb43c\n0x7bb444"]
    BB5["Block 5\n0x7bb444\n0x7bb444"]
    BB6["Block 6\n0x7bb448\n0x7bb448"]
    BB7["Block 7\n0x7bb44c\n0x7bb474"]
    BB8["Block 8\n0x7bb478\n0x7bb480"]
    BB9["Block 9\n0x7bb480\n0x7bb480"]
    BB10["Block 10\n0x7bb484\n0x7bb484"]
    BB11["Block 11\n0x7bb488\n0x7bb4a0"]
    BB12["Block 12\n0x7bb4a4\n0x7bb4b0"]
    BB13["Block 13\n0x7bb4b4\n0x7bb4c0"]
    BB14["Block 14\n0x7bb4c4\n0x7bb4c8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bb3a8 | 0x7bb3b4 | 0 | 2 |
| 1 | 0x7bb3b8 | 0x7bb3f4 | 1 | 2 |
| 2 | 0x7bb3f8 | 0x7bb3f8 | 1 | 1 |
| 3 | 0x7bb3fc | 0x7bb438 | 2 | 2 |
| 4 | 0x7bb43c | 0x7bb444 | 1 | 2 |
| 5 | 0x7bb444 | 0x7bb444 | 1 | 1 |
| 6 | 0x7bb448 | 0x7bb448 | 2 | 1 |
| 7 | 0x7bb44c | 0x7bb474 | 2 | 2 |
| 8 | 0x7bb478 | 0x7bb480 | 1 | 2 |
| 9 | 0x7bb480 | 0x7bb480 | 1 | 1 |
| 10 | 0x7bb484 | 0x7bb484 | 2 | 1 |
| 11 | 0x7bb488 | 0x7bb4a0 | 2 | 2 |
| 12 | 0x7bb4a4 | 0x7bb4b0 | 1 | 2 |
| 13 | 0x7bb4b4 | 0x7bb4c0 | 1 | 0 |
| 14 | 0x7bb4c4 | 0x7bb4c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb3a8\n0x7bb3b7"]
    BB1["Block 1\n0x7bb3b8\n0x7bb3f7"]
    BB2["Block 2\n0x7bb3f8\n0x7bb3fb"]
    BB3["Block 3\n0x7bb3fc\n0x7bb43b"]
    BB4["Block 4\n0x7bb43c\n0x7bb44b"]
    BB5["Block 5\n0x7bb44c\n0x7bb477"]
    BB6["Block 6\n0x7bb478\n0x7bb487"]
    BB7["Block 7\n0x7bb488\n0x7bb4a3"]
    BB8["Block 8\n0x7bb4a4\n0x7bb4b3"]
    BB9["Block 9\n0x7bb4b4\n0x7bb4c3"]
    BB10["Block 10\n0x7bb4c4\n0x7bb4cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bb3a8 | 0x7bb3b7 | 4 |
| 1 | 0x7bb3b8 | 0x7bb3f7 | 16 |
| 2 | 0x7bb3f8 | 0x7bb3fb | 1 |
| 3 | 0x7bb3fc | 0x7bb43b | 16 |
| 4 | 0x7bb43c | 0x7bb44b | 4 |
| 5 | 0x7bb44c | 0x7bb477 | 11 |
| 6 | 0x7bb478 | 0x7bb487 | 4 |
| 7 | 0x7bb488 | 0x7bb4a3 | 7 |
| 8 | 0x7bb4a4 | 0x7bb4b3 | 4 |
| 9 | 0x7bb4b4 | 0x7bb4c3 | 4 |
| 10 | 0x7bb4c4 | 0x7bb4cb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321490, 8) |
| call_arg | callee: (ram, 0x3208b0, 8) |
| call_arg | callee: (ram, 0x7bb4cc, 8) |
| call_arg | callee: (ram, 0x7bb5f8, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRenderWater["PreRenderWater"]
    PreRenderWater_caller["PreRenderWater"]
    PreRenderWater_caller --> PreRenderWater
    CanSeeWaterFromCurrArea_callee["CanSeeWaterFromCurrArea"]
    PreRenderWater -->|"call"| CanSeeWaterFromCurrArea_callee
    emu_SetWaterTime_callee["emu_SetWaterTime"]
    PreRenderWater -->|"call"| emu_SetWaterTime_callee
    ScanThroughBlocks_callee["ScanThroughBlocks"]
    PreRenderWater -->|"call"| ScanThroughBlocks_callee
    FindNearestWaterAndItsFlow_callee["FindNearestWaterAndItsFlow"]
    PreRenderWater -->|"call"| FindNearestWaterAndItsFlow_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PreRenderWater -->|"call"| FindPlayerPed_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    PreRenderWater -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    PreRenderWater -->|"call"| __cxa_guard_release_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderWater` | `CWaterLevel` | `0x326520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanSeeWaterFromCurrArea` | `CGame` | `0x321490` | `0x7bb3b0` | No | Yes | CanSeeWaterFromCurrArea |
| `emu_SetWaterTime` | `—` | `0x3208b0` | `0x7bb3d8` | No | Yes | emu_SetWaterTime |
| `ScanThroughBlocks` | `CWaterLevel` | `0x7bb4cc` | `0x7bb3dc` | No | No |  |
| `FindNearestWaterAndItsFlow` | `CWaterLevel` | `0x7bb5f8` | `0x7bb3f8` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7bb490` | No | Yes | FindPlayerPed |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7bb4ac` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7bb4c0` | No | Yes | __cxa_guard_release |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944340` | — | — | DATA | No | Yes |
| `0x32652c` | CWaterLevel::PreRenderWater | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885df8` | — | — | INDIRECTION | No | Yes |
| `0x9082e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWaterLevel::PreRenderWater | CWaterLevel | WRITE | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

