# Function: `SlowCarOnRailsDownForTrafficAndLights`

> **Qualified Name:** `CCarCtrl::SlowCarOnRailsDownForTrafficAndLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1090` |
| **Signature** | `void SlowCarOnRailsDownForTrafficAndLights(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x4b1090` .. `0x4b1187` |

## Function Metadata

**Comment:**

carctrl.cpp:3231
DWARF DIE: 4f2504
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b1090
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SlowCarOnRailsDownForTrafficAndLights(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldCarStopForLight @ 0x31f6d0 | CTrafficLights
 * CALLEE: ShouldCarStopForBridge @ 0x32d850 | CTrafficLights
 * CALLEE: CarHasReasonToStop @ 0x32de20 | CCarAI
 * CALLEE: FindMaximumSpeedForThisCarInTraffic @ 0x4b17a8 | CCarCtrl
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ModifySpeed @ 0x31f970 | CAutoPilot
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:3231
   DWARF DIE: 4f2504
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SlowCarOnRailsDownForTrafficAndLights(CVehicle *pVehicle)

{
  UInt8 UVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float MaxSpeed@[???] */
  if ((CTimer::m_FrameCounter + (pVehicle->super_CPhysical).super_CEntity.RandomSeed & 3) == 0) {
    UVar1 = CTrafficLights::ShouldCarStopForLight(pVehicle,false);
    if ((UVar1 != '\0') || (bVar2 = CTrafficLights::ShouldCarStopForBridge(pVehicle), bVar2)) {
      CCarAI::CarHasReasonToStop(pVehicle);
      fVar3 = 0.0;
    }
    else {
      fVar3 = FindMaximumSpeedForThisCarInTraffic(pVehicle);
    }
    (pVehicle->AutoPilot).MaxSpeedBuffer = fVar3;
  }
  else {
    fVar3 = (pVehicle->AutoPilot).MaxSpeedBuffer;
  }
  fVar4 = (pVehicle->AutoPilot).ActualSpeed;
  if (fVar4 <= fVar3) {
    if (fVar3 <= fVar4) {
      return;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar4 = (float)NEON_fminnm(fVar4 + CTimer::ms_fTimeStep * 0.05,fVar3);
  }
  else {
    if (fVar4 == 0.0) {
      return;
    }
    if (0.1 <= fVar4) {
                    /* Begin: inline float GetTimeStep(void) */
      fVar4 = fVar4 + CTimer::ms_fTimeStep * -0.7;
    }
    else {
      fVar4 = 0.0;
    }
  }
  CAutoPilot::ModifySpeed(&pVehicle->AutoPilot,fVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b10a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4b10a8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b10a8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b10a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000089, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b10b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 5 | `0x4b10b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4b10b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 7 | `0x4b10b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x4b10b8` | **CBRANCH** | `` | `(ram, 0x4b10c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4b10bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x4b10bc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b10bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b10c0` | **BRANCH** | `` | `(ram, 0x4b1100, 1)` | Unconditional jump to target address |
| 13 | `0x4b10cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f6d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 14 | `0x4b10cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4b10cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4b10d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x4b10d4` | **CBRANCH** | `` | `(ram, 0x4b10e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4b10dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d850, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x4b10dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4b10dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4b10e0` | **CBRANCH** | `` | `(ram, 0x4b10f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4b10e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4b10e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4b10e8` | **CALL** | `` | `(ram, 0x32de20, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x4b10e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4b10e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4b10ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x4b10f0` | **BRANCH** | `` | `(ram, 0x4b10fc, 1)` | Unconditional jump to target address |
| 29 | `0x4b10f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b17a8, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x4b10f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4b10f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4b10fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x4b10fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4b10fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4b10fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4b10fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4b10fc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4b10fc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b10fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b1100` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4b1100` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4b1100` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4b1100` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4b1100` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b1100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b1104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b1108` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 48 | `0x4b110c` | **CBRANCH** | `` | `(ram, 0x4b1130, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4b1110` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 50 | `0x4b1114` | **CBRANCH** | `` | `(ram, 0x4b1154, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4b1120` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 52 | `0x4b1124` | **CBRANCH** | `` | `(ram, 0x4b1160, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4b1128` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x4b112c` | **BRANCH** | `` | `(ram, 0x4b117c, 1)` | Unconditional jump to target address |
| 55 | `0x4b1130` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 56 | `0x4b1130` | **CBRANCH** | `` | `(ram, 0x4b1154, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4b1148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 58 | `0x4b1148` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x4b114c` | **CALLOTHER** | `(unique, 0x100000b9, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x4b114c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| 61 | `0x4b1150` | **BRANCH** | `` | `(ram, 0x4b117c, 1)` | Unconditional jump to target address |
| 62 | `0x4b115c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x4b115c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 64 | `0x4b115c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 65 | `0x4b115c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 66 | `0x4b115c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 67 | `0x4b115c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x4b1174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf333333, 4)` | Floating-point multiplication |
| 69 | `0x4b1174` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x4b117c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4b1184` | **CALL** | `` | `(ram, 0x31f970, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 72 | `0x4b1184` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x4b1184` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4b1184` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 75 | `0x4b1184` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4b1184` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 166 | 594 | 428 |
| fVar3 | (register, 0x5000, 4) | ? | — | 38 | 420 | 382 |
| fVar3 | (register, 0x5000, 4) | ? | — | 216 | 420 | 204 |
| fVar3 | (register, 0x5000, 4) | ? | — | 209 | 419 | 210 |
| fVar3 | (register, 0x5000, 4) | ? | — | 219 | 419 | 200 |
| bVar2 | (register, 0x4000, 1) | ? | — | 199 | 204 | 5 |
| fVar4 | (register, 0x5000, 4) | ? | — | 122 | 418 | 296 |
| fVar4 | (register, 0x5000, 4) | ? | — | 107 | 418 | 311 |
| fVar4 | (register, 0x5000, 4) | ? | — | 418 | 681 | 263 |
| fVar4 | (register, 0x5020, 4) | ? | — | 141 | 418 | 277 |
| fVar4 | (register, 0x5020, 4) | ? | — | 45 | 606 | 561 |
| UVar1 | (register, 0x4000, 1) | ? | — | 192 | 195 | 3 |
| pVehicle | (register, 0x4000, 8) | ? | — | 192 | 671 | 479 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x4b1100 | FLOAT_LESSEQUAL@0x4b1108, FLOAT_LESSEQUAL@0x4b1130, CALLOTHER@0x4b114c |
| fVar3 | (register, 0x5000, 4) | 0x4b10fc | STORE@0x4b10fc, MULTIEQUAL@0x4b1100 |
| fVar4 | (register, 0x5000, 4) | 0x4b117c | CALL@0x4b1184 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 41

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b1090 | — |
| block_1 | BlockNode | B1 | 0x4b10c4 | — |
| block_2 | BlockNode | B2 | 0x4b10d8 | — |
| block_3 | BlockNode | B3 | 0x4b10e4 | — |
| block_4 | BlockNode | B4 | 0x4b10f4 | — |
| block_5 | BlockNode | B5 | 0x4b10fc | — |
| block_6 | BlockNode | B6 | 0x4b10bc | — |
| block_7 | BlockNode | B7 | 0x4b1100 | — |
| block_8 | BlockNode | B8 | 0x4b1130 | — |
| block_9 | BlockNode | B9 | 0x4b1154 | — |
| block_10 | BlockNode | B10 | 0x4b1134 | — |
| block_11 | BlockNode | B11 | 0x4b1110 | — |
| block_12 | BlockNode | B12 | 0x4b1154 | — |
| block_13 | BlockNode | B13 | 0x4b1118 | — |
| block_14 | BlockNode | B14 | 0x4b1160 | — |
| block_15 | BlockNode | B15 | 0x4b1128 | — |
| block_16 | BlockNode | B16 | 0x4b117c | — |
| stmt_0 | StmtNode | load | 0x4b10a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b10a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b10a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b10a8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000089, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b10b0 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b10b0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b10b4 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b10b8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4b10b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x4b10c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4b10bc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b10bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b10bc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x3c, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4b10c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x4b1100, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4b10cc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x31f6d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b10cc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b10cc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b10d4 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4b10d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4b10e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4b10dc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x32d850, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b10dc | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b10dc | 20 |
| expr_41 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc7, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4b10e0 | 21 |
| expr_43 | ExprNode | None (ram, 0x4b10f4, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b10e4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b10e4 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4b10e8 | 24 |
| expr_49 | ExprNode | None (ram, 0x32de20, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b10e8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcf, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b10e8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xcf, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b10ec | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4b10f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4b10fc, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4b10f8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x4b17a8, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b10f8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdb, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b10f8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xdb, 4) | — | — |
| stmt_64 | StmtNode | store | 0x4b10fc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b10fc | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b10fc | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b10fc | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b10fc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b10fc | 37 |
| expr_75 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b10fc | 38 |
| expr_77 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b10fc | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x3c, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4b1100 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b1100 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b1100 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b1100 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b1100 | 44 |
| expr_89 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b1100 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b1104 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b1108 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4b110c | 48 |
| expr_97 | ExprNode | None (ram, 0x4b1130, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b1110 | 49 |
| expr_99 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4b1114 | 50 |
| expr_101 | ExprNode | None (ram, 0x4b1154, 1), (register, 0x101, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b1120 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4b1124 | 52 |
| expr_105 | ExprNode | None (ram, 0x4b1160, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b1128 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4b112c | 54 |
| expr_109 | ExprNode | None (ram, 0x4b117c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b1130 | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4b1130 | 56 |
| expr_113 | ExprNode | None (ram, 0x4b1154, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b1148 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b1148 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4b114c | 59 |
| expr_119 | ExprNode | (unique, 0x100000b9, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x4b114c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b9, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4b1150 | 61 |
| expr_123 | ExprNode | None (ram, 0x4b117c, 1) | — | — |
| stmt_124 | StmtNode | return | 0x4b115c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b115c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b115c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b115c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b115c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_134 | StmtNode | return | 0x4b115c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b1174 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0xbf333333, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b1174 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b117c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_142 | StmtNode | call | 0x4b1184 | 71 |
| expr_143 | ExprNode | None (ram, 0x31f970, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | return | 0x4b1184 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b1184 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b1184 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b1184 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x7a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b1184 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b10a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4b10a8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b10a8 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b10a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000089, 8), (const, 0x30, 8) | inferred |
| 4 | 0x4b10b0 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 5 | 0x4b10b0 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x4b10b4 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 7 | 0x4b10b8 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4b10b8 | if ((unique, 0x31500, 1)) goto (ram, 0x4b10c4, 1) |  | (ram, 0x4b10c4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4b10bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x4b10bc | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 11 | 0x4b10bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x3c, 8) | inferred |
| 12 | 0x4b10c0 | branch((ram, 0x4b1100, 1)) |  | (ram, 0x4b1100, 1) | inferred |
| 13 | 0x4b10cc | (register, 0x4000, 1) = (ram, 0x31f6d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f6d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 14 | 0x4b10cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc0, 4) | inferred |
| 15 | 0x4b10cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc0, 4) | inferred |
| 16 | 0x4b10d4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 17 | 0x4b10d4 | if ((unique, 0x31300, 1)) goto (ram, 0x4b10e4, 1) |  | (ram, 0x4b10e4, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x4b10dc | (register, 0x4000, 1) = (ram, 0x32d850, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d850, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4b10dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc7, 4) | inferred |
| 20 | 0x4b10dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc7, 4) | inferred |
| 21 | 0x4b10e0 | if ((register, 0x4000, 1)) goto (ram, 0x4b10f4, 1) |  | (ram, 0x4b10f4, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x4b10e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 23 | 0x4b10e4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 24 | 0x4b10e8 | (ram, 0x32de20, 8)((register, 0x4000, 8)) |  | (ram, 0x32de20, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x4b10e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcf, 4) | inferred |
| 26 | 0x4b10e8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcf, 4) | inferred |
| 27 | 0x4b10ec | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x4b10f0 | branch((ram, 0x4b10fc, 1)) |  | (ram, 0x4b10fc, 1) | inferred |
| 29 | 0x4b10f8 | (register, 0x5000, 4) = (ram, 0x4b17a8, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x4b17a8, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x4b10f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdb, 4) | inferred |
| 31 | 0x4b10f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdb, 4) | inferred |
| 32 | 0x4b10fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 33 | 0x4b10fc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x4b10fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd8, 4) | inferred |
| 35 | 0x4b10fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 36 | 0x4b10fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd8, 4) | inferred |
| 37 | 0x4b10fc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 38 | 0x4b10fc | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 39 | 0x4b10fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x3c, 8) | inferred |
| 40 | 0x4b1100 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4b1100 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x4b1100 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 43 | 0x4b1100 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 44 | 0x4b1100 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 45 | 0x4b1100 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x38, 8) | inferred |
| 46 | 0x4b1104 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 47 | 0x4b1108 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x4b110c | if ((register, 0x100, 1)) goto (ram, 0x4b1130, 1) |  | (ram, 0x4b1130, 1), (register, 0x100, 1) | inferred |
| 49 | 0x4b1110 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 50 | 0x4b1114 | if ((register, 0x101, 1)) goto (ram, 0x4b1154, 1) |  | (ram, 0x4b1154, 1), (register, 0x101, 1) | inferred |
| 51 | 0x4b1120 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x4b1124 | if ((register, 0x100, 1)) goto (ram, 0x4b1160, 1) |  | (ram, 0x4b1160, 1), (register, 0x100, 1) | inferred |
| 53 | 0x4b1128 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x4b112c | branch((ram, 0x4b117c, 1)) |  | (ram, 0x4b117c, 1) | inferred |
| 55 | 0x4b1130 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x4b1130 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b1154, 1) |  | (ram, 0x4b1154, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x4b1148 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4) | inferred |
| 58 | 0x4b1148 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x4b114c | (unique, 0x100000b9, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x100000b9, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x4b114c | (register, 0x5000, 4) = cast((unique, 0x100000b9, 4)) | (register, 0x5000, 4) | (unique, 0x100000b9, 4) | inferred |
| 61 | 0x4b1150 | branch((ram, 0x4b117c, 1)) |  | (ram, 0x4b117c, 1) | inferred |
| 62 | 0x4b115c | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x4b115c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 64 | 0x4b115c | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 65 | 0x4b115c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 66 | 0x4b115c | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 67 | 0x4b115c | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x4b1174 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbf333333, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbf333333, 4) | inferred |
| 69 | 0x4b1174 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x4b117c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x4b1184 | (ram, 0x31f970, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x31f970, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 72 | 0x4b1184 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x4b1184 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a, 4) | inferred |
| 74 | 0x4b1184 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 75 | 0x4b1184 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7a, 4) | inferred |
| 76 | 0x4b1184 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1090\n0x4b10b8"]
    BB1["Block 1\n0x4b10c4\n0x4b10d4"]
    BB2["Block 2\n0x4b10d8\n0x4b10e0"]
    BB3["Block 3\n0x4b10e4\n0x4b10f0"]
    BB4["Block 4\n0x4b10f4\n0x4b10f8"]
    BB5["Block 5\n0x4b10fc\n0x4b10fc"]
    BB6["Block 6\n0x4b10bc\n0x4b10c0"]
    BB7["Block 7\n0x4b1100\n0x4b110c"]
    BB8["Block 8\n0x4b1130\n0x4b1130"]
    BB9["Block 9\n0x4b1154\n0x4b115c"]
    BB10["Block 10\n0x4b1134\n0x4b1150"]
    BB11["Block 11\n0x4b1110\n0x4b1114"]
    BB12["Block 12\n0x4b1154\n0x4b115c"]
    BB13["Block 13\n0x4b1118\n0x4b1124"]
    BB14["Block 14\n0x4b1160\n0x4b1178"]
    BB15["Block 15\n0x4b1128\n0x4b112c"]
    BB16["Block 16\n0x4b117c\n0x4b1184"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1090 | 0x4b10b8 | 0 | 2 |
| 1 | 0x4b10c4 | 0x4b10d4 | 1 | 2 |
| 2 | 0x4b10d8 | 0x4b10e0 | 1 | 2 |
| 3 | 0x4b10e4 | 0x4b10f0 | 2 | 1 |
| 4 | 0x4b10f4 | 0x4b10f8 | 1 | 1 |
| 5 | 0x4b10fc | 0x4b10fc | 2 | 1 |
| 6 | 0x4b10bc | 0x4b10c0 | 1 | 1 |
| 7 | 0x4b1100 | 0x4b110c | 2 | 2 |
| 8 | 0x4b1130 | 0x4b1130 | 1 | 2 |
| 9 | 0x4b1154 | 0x4b115c | 1 | 0 |
| 10 | 0x4b1134 | 0x4b1150 | 1 | 1 |
| 11 | 0x4b1110 | 0x4b1114 | 1 | 2 |
| 12 | 0x4b1154 | 0x4b115c | 1 | 0 |
| 13 | 0x4b1118 | 0x4b1124 | 1 | 2 |
| 14 | 0x4b1160 | 0x4b1178 | 1 | 1 |
| 15 | 0x4b1128 | 0x4b112c | 1 | 1 |
| 16 | 0x4b117c | 0x4b1184 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1090\n0x4b10bb"]
    BB1["Block 1\n0x4b10bc\n0x4b10c3"]
    BB2["Block 2\n0x4b10c4\n0x4b10d7"]
    BB3["Block 3\n0x4b10d8\n0x4b10e3"]
    BB4["Block 4\n0x4b10e4\n0x4b10f3"]
    BB5["Block 5\n0x4b10f4\n0x4b10fb"]
    BB6["Block 6\n0x4b10fc\n0x4b10ff"]
    BB7["Block 7\n0x4b1100\n0x4b110f"]
    BB8["Block 8\n0x4b1110\n0x4b1117"]
    BB9["Block 9\n0x4b1118\n0x4b1127"]
    BB10["Block 10\n0x4b1128\n0x4b112f"]
    BB11["Block 11\n0x4b1130\n0x4b1133"]
    BB12["Block 12\n0x4b1134\n0x4b1153"]
    BB13["Block 13\n0x4b1154\n0x4b115f"]
    BB14["Block 14\n0x4b1160\n0x4b117b"]
    BB15["Block 15\n0x4b117c\n0x4b1187"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b1090 | 0x4b10bb | 11 |
| 1 | 0x4b10bc | 0x4b10c3 | 2 |
| 2 | 0x4b10c4 | 0x4b10d7 | 5 |
| 3 | 0x4b10d8 | 0x4b10e3 | 3 |
| 4 | 0x4b10e4 | 0x4b10f3 | 4 |
| 5 | 0x4b10f4 | 0x4b10fb | 2 |
| 6 | 0x4b10fc | 0x4b10ff | 1 |
| 7 | 0x4b1100 | 0x4b110f | 4 |
| 8 | 0x4b1110 | 0x4b1117 | 2 |
| 9 | 0x4b1118 | 0x4b1127 | 4 |
| 10 | 0x4b1128 | 0x4b112f | 2 |
| 11 | 0x4b1130 | 0x4b1133 | 1 |
| 12 | 0x4b1134 | 0x4b1153 | 8 |
| 13 | 0x4b1154 | 0x4b115f | 3 |
| 14 | 0x4b1160 | 0x4b117b | 7 |
| 15 | 0x4b117c | 0x4b1187 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 10 |
| 7 | 11 |
| 7 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f6d0, 8) |
| call_arg | callee: (ram, 0x32d850, 8) |
| call_arg | callee: (ram, 0x32de20, 8) |
| call_arg | callee: (ram, 0x4b17a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f970, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SlowCarOnRailsDownForTrafficAndLights["SlowCarOnRailsDownForTrafficAndLights"]
    UpdateCarOnRails_caller["UpdateCarOnRails"]
    UpdateCarOnRails_caller --> SlowCarOnRailsDownForTrafficAndLights
    ShouldCarStopForLight_callee["ShouldCarStopForLight"]
    SlowCarOnRailsDownForTrafficAndLights -->|"call"| ShouldCarStopForLight_callee
    ShouldCarStopForBridge_callee["ShouldCarStopForBridge"]
    SlowCarOnRailsDownForTrafficAndLights -->|"call"| ShouldCarStopForBridge_callee
    CarHasReasonToStop_callee["CarHasReasonToStop"]
    SlowCarOnRailsDownForTrafficAndLights -->|"call"| CarHasReasonToStop_callee
    FindMaximumSpeedForThisCarInTraffic_callee["FindMaximumSpeedForThisCarInTraffic"]
    SlowCarOnRailsDownForTrafficAndLights -->|"call"| FindMaximumSpeedForThisCarInTraffic_callee
    None_callee[""]
    SlowCarOnRailsDownForTrafficAndLights -->|"call"| None_callee
    ModifySpeed_callee["ModifySpeed"]
    SlowCarOnRailsDownForTrafficAndLights -->|"call"| ModifySpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarOnRails` | `CCarCtrl` | `0x4b0b88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldCarStopForLight` | `CTrafficLights` | `0x31f6d0` | `0x4b10cc` | No | Yes | ShouldCarStopForLight |
| `ShouldCarStopForBridge` | `CTrafficLights` | `0x32d850` | `0x4b10dc` | No | Yes | ShouldCarStopForBridge |
| `CarHasReasonToStop` | `CCarAI` | `0x32de20` | `0x4b10e8` | No | Yes | CarHasReasonToStop |
| `FindMaximumSpeedForThisCarInTraffic` | `CCarCtrl` | `0x4b17a8` | `0x4b10f8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b114c` | No | No |  |
| `ModifySpeed` | `CAutoPilot` | `0x31f970` | `0x4b1184` | No | Yes | ModifySpeed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871338` | — | — | INDIRECTION | No | Yes |
| `0x8b27a0` | — | — | DATA | No | Yes |
| `0x4b0cd0` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::SlowCarOnRailsDownForTrafficAndLights | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

