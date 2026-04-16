# Function: `SetPlaybackSpeed`

> **Qualified Name:** `CVehicleRecording::SetPlaybackSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb42c` |
| **Signature** | `void SetPlaybackSpeed(CVehicle * pCar, float Speed)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x4eb42c` .. `0x4eb607` |

## Function Metadata

**Comment:**

record.cpp:561
DWARF DIE: 5c9c00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eb42c
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void SetPlaybackSpeed(CVehicle * pCar, float Speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:561
   DWARF DIE: 5c9c00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicleRecording::SetPlaybackSpeed(CVehicle *pCar,float Speed)

{
  long lVar1;
  
                    /* Unresolved local var: Int32 C@[???] */
  if ((bPlaybackGoingOn[0]) && (pVehicleForPlayback[0] == pCar)) {
    lVar1 = 0;
  }
  else if ((bPlaybackGoingOn[1]) && (pVehicleForPlayback[1] == pCar)) {
    lVar1 = 1;
  }
  else if ((bPlaybackGoingOn[2]) && (pVehicleForPlayback[2] == pCar)) {
    lVar1 = 2;
  }
  else if ((bPlaybackGoingOn[3]) && (pVehicleForPlayback[3] == pCar)) {
    lVar1 = 3;
  }
  else if ((bPlaybackGoingOn[4]) && (pVehicleForPlayback[4] == pCar)) {
    lVar1 = 4;
  }
  else if ((bPlaybackGoingOn[5]) && (pVehicleForPlayback[5] == pCar)) {
    lVar1 = 5;
  }
  else if ((bPlaybackGoingOn[6]) && (pVehicleForPlayback[6] == pCar)) {
    lVar1 = 6;
  }
  else if ((bPlaybackGoingOn[7]) && (pVehicleForPlayback[7] == pCar)) {
    lVar1 = 7;
  }
  else if ((bPlaybackGoingOn[8]) && (pVehicleForPlayback[8] == pCar)) {
    lVar1 = 8;
  }
  else if ((bPlaybackGoingOn[9]) && (pVehicleForPlayback[9] == pCar)) {
    lVar1 = 9;
  }
  else if ((bPlaybackGoingOn[10]) && (pVehicleForPlayback[10] == pCar)) {
    lVar1 = 10;
  }
  else if ((bPlaybackGoingOn[0xb]) && (pVehicleForPlayback[0xb] == pCar)) {
    lVar1 = 0xb;
  }
  else if ((bPlaybackGoingOn[0xc]) && (pVehicleForPlayback[0xc] == pCar)) {
    lVar1 = 0xc;
  }
  else if ((bPlaybackGoingOn[0xd]) && (pVehicleForPlayback[0xd] == pCar)) {
    lVar1 = 0xd;
  }
  else if ((bPlaybackGoingOn[0xe]) && (pVehicleForPlayback[0xe] == pCar)) {
    lVar1 = 0xe;
  }
  else {
    if (!bPlaybackGoingOn[0xf]) {
      return;
    }
    if (pVehicleForPlayback[0xf] != pCar) {
      return;
    }
    lVar1 = 0xf;
  }
  PlaybackSpeed[lVar1] = Speed;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb440` | **CBRANCH** | `` | `(ram, 0x4eb458, 1), (ram, 0xa976e0, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4eb448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974e0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2 | `0x4eb44c` | **CBRANCH** | `` | `(ram, 0x4eb458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4eb450` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x4eb454` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 5 | `0x4eb45c` | **CBRANCH** | `` | `(ram, 0x4eb474, 1), (ram, 0xa976e1, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4eb464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974e8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x4eb468` | **CBRANCH** | `` | `(ram, 0x4eb474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4eb46c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 9 | `0x4eb470` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 10 | `0x4eb478` | **CBRANCH** | `` | `(ram, 0x4eb490, 1), (ram, 0xa976e2, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4eb480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974f0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 12 | `0x4eb484` | **CBRANCH** | `` | `(ram, 0x4eb490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4eb488` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 14 | `0x4eb48c` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 15 | `0x4eb494` | **CBRANCH** | `` | `(ram, 0x4eb4ac, 1), (ram, 0xa976e3, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4eb49c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974f8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x4eb4a0` | **CBRANCH** | `` | `(ram, 0x4eb4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4eb4a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 19 | `0x4eb4a8` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 20 | `0x4eb4b0` | **CBRANCH** | `` | `(ram, 0x4eb4c8, 1), (ram, 0xa976e4, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4eb4b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97500, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 22 | `0x4eb4bc` | **CBRANCH** | `` | `(ram, 0x4eb4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4eb4c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 24 | `0x4eb4c4` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 25 | `0x4eb4cc` | **CBRANCH** | `` | `(ram, 0x4eb4e4, 1), (ram, 0xa976e5, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4eb4d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97508, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 27 | `0x4eb4d8` | **CBRANCH** | `` | `(ram, 0x4eb4e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4eb4dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 29 | `0x4eb4e0` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 30 | `0x4eb4e8` | **CBRANCH** | `` | `(ram, 0x4eb500, 1), (ram, 0xa976e6, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4eb4f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97510, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 32 | `0x4eb4f4` | **CBRANCH** | `` | `(ram, 0x4eb500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4eb4f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 34 | `0x4eb4fc` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 35 | `0x4eb504` | **CBRANCH** | `` | `(ram, 0x4eb51c, 1), (ram, 0xa976e7, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4eb50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97518, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 37 | `0x4eb510` | **CBRANCH** | `` | `(ram, 0x4eb51c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4eb514` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 39 | `0x4eb518` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 40 | `0x4eb520` | **CBRANCH** | `` | `(ram, 0x4eb538, 1), (ram, 0xa976e8, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4eb528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97520, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 42 | `0x4eb52c` | **CBRANCH** | `` | `(ram, 0x4eb538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4eb530` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 44 | `0x4eb534` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 45 | `0x4eb53c` | **CBRANCH** | `` | `(ram, 0x4eb554, 1), (ram, 0xa976e9, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4eb544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97528, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 47 | `0x4eb548` | **CBRANCH** | `` | `(ram, 0x4eb554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4eb54c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 49 | `0x4eb550` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 50 | `0x4eb558` | **CBRANCH** | `` | `(ram, 0x4eb570, 1), (ram, 0xa976ea, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4eb560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97530, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 52 | `0x4eb564` | **CBRANCH** | `` | `(ram, 0x4eb570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4eb568` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 54 | `0x4eb56c` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 55 | `0x4eb574` | **CBRANCH** | `` | `(ram, 0x4eb58c, 1), (ram, 0xa976eb, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4eb57c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97538, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 57 | `0x4eb580` | **CBRANCH** | `` | `(ram, 0x4eb58c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4eb584` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 59 | `0x4eb588` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 60 | `0x4eb590` | **CBRANCH** | `` | `(ram, 0x4eb5a8, 1), (ram, 0xa976ec, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4eb598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97540, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 62 | `0x4eb59c` | **CBRANCH** | `` | `(ram, 0x4eb5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4eb5a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 64 | `0x4eb5a4` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 65 | `0x4eb5ac` | **CBRANCH** | `` | `(ram, 0x4eb5c4, 1), (ram, 0xa976ed, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4eb5b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97548, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 67 | `0x4eb5b8` | **CBRANCH** | `` | `(ram, 0x4eb5c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4eb5bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 69 | `0x4eb5c0` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 70 | `0x4eb5c8` | **CBRANCH** | `` | `(ram, 0x4eb5e0, 1), (ram, 0xa976ee, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4eb5d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97550, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 72 | `0x4eb5d4` | **CBRANCH** | `` | `(ram, 0x4eb5e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4eb5d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 74 | `0x4eb5dc` | **BRANCH** | `` | `(ram, 0x4eb5f8, 1)` | Unconditional jump to target address |
| 75 | `0x4eb5e4` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976ef, 1)` | Boolean NOT (logical negation) |
| 76 | `0x4eb5e4` | **CBRANCH** | `` | `(ram, 0x4eb604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4eb5ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97558, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 78 | `0x4eb5f0` | **CBRANCH** | `` | `(ram, 0x4eb604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4eb5f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 80 | `0x4eb5f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4eb600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 82 | `0x4eb600` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4eb600` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4eb600` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4eb600` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4eb600` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4eb600` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4eb600` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xa976a0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4eb600` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4eb604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x4eb604` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 118 | `0x4eb604` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 119 | `0x4eb604` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 120 | `0x4eb604` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 121 | `0x4eb604` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 122 | `0x4eb604` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 123 | `0x4eb604` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 124 | `0x4eb604` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 125 | `0x4eb604` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 126 | `0x4eb604` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 127 | `0x4eb604` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 128 | `0x4eb604` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 129 | `0x4eb604` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 130 | `0x4eb604` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 131 | `0x4eb604` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 132 | `0x4eb604` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 133 | `0x4eb604` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 134 | `0x4eb604` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 135 | `0x4eb604` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 136 | `0x4eb604` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 137 | `0x4eb604` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 138 | `0x4eb604` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 139 | `0x4eb604` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 140 | `0x4eb604` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 141 | `0x4eb604` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 142 | `0x4eb604` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 143 | `0x4eb604` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 144 | `0x4eb604` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 145 | `0x4eb604` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 146 | `0x4eb604` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 147 | `0x4eb604` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 148 | `0x4eb604` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 149 | `0x4eb604` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 150 | `0x4eb604` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 151 | `0x4eb604` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 152 | `0x4eb604` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 153 | `0x4eb604` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 154 | `0x4eb604` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 155 | `0x4eb604` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 156 | `0x4eb604` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 157 | `0x4eb604` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 158 | `0x4eb604` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 159 | `0x4eb604` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 160 | `0x4eb604` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 161 | `0x4eb604` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 162 | `0x4eb604` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 163 | `0x4eb604` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 164 | `0x4eb604` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 165 | `0x4eb604` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 166 | `0x4eb604` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 167 | `0x4eb604` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 168 | `0x4eb604` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 169 | `0x4eb604` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 170 | `0x4eb604` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 171 | `0x4eb604` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 172 | `0x4eb604` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 173 | `0x4eb604` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 174 | `0x4eb604` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 175 | `0x4eb604` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 176 | `0x4eb604` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 177 | `0x4eb604` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 178 | `0x4eb604` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 179 | `0x4eb604` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 180 | `0x4eb604` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 181 | `0x4eb604` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 182 | `0x4eb604` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 183 | `0x4eb604` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 184 | `0x4eb604` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 185 | `0x4eb604` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 186 | `0x4eb604` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 187 | `0x4eb604` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 188 | `0x4eb604` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 189 | `0x4eb604` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 190 | `0x4eb604` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 191 | `0x4eb604` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 192 | `0x4eb604` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 193 | `0x4eb604` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 194 | `0x4eb604` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 195 | `0x4eb604` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 196 | `0x4eb604` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 197 | `0x4eb604` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 198 | `0x4eb604` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 199 | `0x4eb604` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 200 | `0x4eb604` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 201 | `0x4eb604` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 202 | `0x4eb604` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 203 | `0x4eb604` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 204 | `0x4eb604` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 205 | `0x4eb604` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 206 | `0x4eb604` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 207 | `0x4eb604` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 208 | `0x4eb604` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 209 | `0x4eb604` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 210 | `0x4eb604` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 211 | `0x4eb604` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 212 | `0x4eb604` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 213 | `0x4eb604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 214 | `0x4eb604` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 215 | `0x4eb604` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 216 | `0x4eb604` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 217 | `0x4eb604` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 218 | `0x4eb604` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 219 | `0x4eb604` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 220 | `0x4eb604` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 221 | `0x4eb604` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 222 | `0x4eb604` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 223 | `0x4eb604` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 224 | `0x4eb604` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 225 | `0x4eb604` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 226 | `0x4eb604` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 227 | `0x4eb604` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 228 | `0x4eb604` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 229 | `0x4eb604` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 230 | `0x4eb604` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 231 | `0x4eb604` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 232 | `0x4eb604` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 233 | `0x4eb604` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 234 | `0x4eb604` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 235 | `0x4eb604` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 236 | `0x4eb604` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 237 | `0x4eb604` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 238 | `0x4eb604` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 239 | `0x4eb604` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 240 | `0x4eb604` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 241 | `0x4eb604` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 242 | `0x4eb604` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 243 | `0x4eb604` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 244 | `0x4eb604` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 245 | `0x4eb604` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 246 | `0x4eb604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCar | (register, 0x4000, 8) | ? | — | 17 | 335 | 318 |
| lVar1 | (register, 0x4040, 8) | ? | — | 546 | 826 | 280 |
| lVar1 | (register, 0x4040, 8) | ? | — | 24 | 546 | 522 |
| lVar1 | (register, 0x4040, 8) | ? | — | 52 | 546 | 494 |
| lVar1 | (register, 0x4040, 8) | ? | — | 72 | 546 | 474 |
| lVar1 | (register, 0x4040, 8) | ? | — | 94 | 546 | 452 |
| lVar1 | (register, 0x4040, 8) | ? | — | 114 | 546 | 432 |
| lVar1 | (register, 0x4040, 8) | ? | — | 134 | 546 | 412 |
| lVar1 | (register, 0x4040, 8) | ? | — | 156 | 546 | 390 |
| lVar1 | (register, 0x4040, 8) | ? | — | 178 | 546 | 368 |
| lVar1 | (register, 0x4040, 8) | ? | — | 198 | 546 | 348 |
| lVar1 | (register, 0x4040, 8) | ? | — | 218 | 546 | 328 |
| lVar1 | (register, 0x4040, 8) | ? | — | 238 | 546 | 308 |
| lVar1 | (register, 0x4040, 8) | ? | — | 258 | 546 | 288 |
| lVar1 | (register, 0x4040, 8) | ? | — | 280 | 546 | 266 |
| lVar1 | (register, 0x4040, 8) | ? | — | 300 | 546 | 246 |
| lVar1 | (register, 0x4040, 8) | ? | — | 322 | 546 | 224 |
| lVar1 | (register, 0x4040, 8) | ? | — | 344 | 546 | 202 |
| Speed | (register, 0x5000, 4) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |
| Speed | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x4eb5f8 | PTRADD@0x4eb600 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 51

## Decompiler AST

Nodes: 546 | Edges: 545

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eb42c | — |
| block_1 | BlockNode | B1 | 0x4eb444 | — |
| block_2 | BlockNode | B2 | 0x4eb458 | — |
| block_3 | BlockNode | B3 | 0x4eb460 | — |
| block_4 | BlockNode | B4 | 0x4eb474 | — |
| block_5 | BlockNode | B5 | 0x4eb47c | — |
| block_6 | BlockNode | B6 | 0x4eb490 | — |
| block_7 | BlockNode | B7 | 0x4eb498 | — |
| block_8 | BlockNode | B8 | 0x4eb4ac | — |
| block_9 | BlockNode | B9 | 0x4eb4b4 | — |
| block_10 | BlockNode | B10 | 0x4eb4c8 | — |
| block_11 | BlockNode | B11 | 0x4eb4d0 | — |
| block_12 | BlockNode | B12 | 0x4eb4e4 | — |
| block_13 | BlockNode | B13 | 0x4eb4ec | — |
| block_14 | BlockNode | B14 | 0x4eb500 | — |
| block_15 | BlockNode | B15 | 0x4eb508 | — |
| block_16 | BlockNode | B16 | 0x4eb51c | — |
| block_17 | BlockNode | B17 | 0x4eb524 | — |
| block_18 | BlockNode | B18 | 0x4eb538 | — |
| block_19 | BlockNode | B19 | 0x4eb540 | — |
| block_20 | BlockNode | B20 | 0x4eb554 | — |
| block_21 | BlockNode | B21 | 0x4eb55c | — |
| block_22 | BlockNode | B22 | 0x4eb570 | — |
| block_23 | BlockNode | B23 | 0x4eb578 | — |
| block_24 | BlockNode | B24 | 0x4eb58c | — |
| block_25 | BlockNode | B25 | 0x4eb594 | — |
| block_26 | BlockNode | B26 | 0x4eb5a8 | — |
| block_27 | BlockNode | B27 | 0x4eb5b0 | — |
| block_28 | BlockNode | B28 | 0x4eb5c4 | — |
| block_29 | BlockNode | B29 | 0x4eb5cc | — |
| block_30 | BlockNode | B30 | 0x4eb5e0 | — |
| block_31 | BlockNode | B31 | 0x4eb604 | — |
| block_32 | BlockNode | B32 | 0x4eb5e8 | — |
| block_33 | BlockNode | B33 | 0x4eb604 | — |
| block_34 | BlockNode | B34 | 0x4eb5f4 | — |
| block_35 | BlockNode | B35 | 0x4eb5d8 | — |
| block_36 | BlockNode | B36 | 0x4eb5bc | — |
| block_37 | BlockNode | B37 | 0x4eb5a0 | — |
| block_38 | BlockNode | B38 | 0x4eb584 | — |
| block_39 | BlockNode | B39 | 0x4eb568 | — |
| block_40 | BlockNode | B40 | 0x4eb54c | — |
| block_41 | BlockNode | B41 | 0x4eb530 | — |
| block_42 | BlockNode | B42 | 0x4eb514 | — |
| block_43 | BlockNode | B43 | 0x4eb4f8 | — |
| block_44 | BlockNode | B44 | 0x4eb4dc | — |
| block_45 | BlockNode | B45 | 0x4eb4c0 | — |
| block_46 | BlockNode | B46 | 0x4eb4a4 | — |
| block_47 | BlockNode | B47 | 0x4eb488 | — |
| block_48 | BlockNode | B48 | 0x4eb46c | — |
| block_49 | BlockNode | B49 | 0x4eb450 | — |
| block_50 | BlockNode | B50 | 0x4eb5f8 | — |
| stmt_0 | StmtNode | branch | 0x4eb440 | 0 |
| expr_1 | ExprNode | None (ram, 0x4eb458, 1), (ram, 0xa976e0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eb448 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa974e0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4eb44c | 2 |
| expr_5 | ExprNode | None (ram, 0x4eb458, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4eb450 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4eb454 | 4 |
| expr_9 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4eb45c | 5 |
| expr_11 | ExprNode | None (ram, 0x4eb474, 1), (ram, 0xa976e1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eb464 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa974e8, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4eb468 | 7 |
| expr_15 | ExprNode | None (ram, 0x4eb474, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4eb46c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4eb470 | 9 |
| expr_19 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4eb478 | 10 |
| expr_21 | ExprNode | None (ram, 0x4eb490, 1), (ram, 0xa976e2, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4eb480 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0xa974f0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4eb484 | 12 |
| expr_25 | ExprNode | None (ram, 0x4eb490, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4eb488 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4eb48c | 14 |
| expr_29 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4eb494 | 15 |
| expr_31 | ExprNode | None (ram, 0x4eb4ac, 1), (ram, 0xa976e3, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eb49c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xa974f8, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4eb4a0 | 17 |
| expr_35 | ExprNode | None (ram, 0x4eb4ac, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4eb4a4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4eb4a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4eb4b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x4eb4c8, 1), (ram, 0xa976e4, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4eb4b8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xa97500, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4eb4bc | 22 |
| expr_45 | ExprNode | None (ram, 0x4eb4c8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4eb4c0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4eb4c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x4eb4cc | 25 |
| expr_51 | ExprNode | None (ram, 0x4eb4e4, 1), (ram, 0xa976e5, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4eb4d4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xa97508, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4eb4d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x4eb4e4, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4eb4dc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4eb4e0 | 29 |
| expr_59 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4eb4e8 | 30 |
| expr_61 | ExprNode | None (ram, 0x4eb500, 1), (ram, 0xa976e6, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4eb4f0 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (ram, 0xa97510, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4eb4f4 | 32 |
| expr_65 | ExprNode | None (ram, 0x4eb500, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4eb4f8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4eb4fc | 34 |
| expr_69 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4eb504 | 35 |
| expr_71 | ExprNode | None (ram, 0x4eb51c, 1), (ram, 0xa976e7, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4eb50c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (ram, 0xa97518, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4eb510 | 37 |
| expr_75 | ExprNode | None (ram, 0x4eb51c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4eb514 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4eb518 | 39 |
| expr_79 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4eb520 | 40 |
| expr_81 | ExprNode | None (ram, 0x4eb538, 1), (ram, 0xa976e8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4eb528 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (ram, 0xa97520, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4eb52c | 42 |
| expr_85 | ExprNode | None (ram, 0x4eb538, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4eb530 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4eb534 | 44 |
| expr_89 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x4eb53c | 45 |
| expr_91 | ExprNode | None (ram, 0x4eb554, 1), (ram, 0xa976e9, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4eb544 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (ram, 0xa97528, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4eb548 | 47 |
| expr_95 | ExprNode | None (ram, 0x4eb554, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4eb54c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x9, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4eb550 | 49 |
| expr_99 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x4eb558 | 50 |
| expr_101 | ExprNode | None (ram, 0x4eb570, 1), (ram, 0xa976ea, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4eb560 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (ram, 0xa97530, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4eb564 | 52 |
| expr_105 | ExprNode | None (ram, 0x4eb570, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4eb568 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0xa, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4eb56c | 54 |
| expr_109 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x4eb574 | 55 |
| expr_111 | ExprNode | None (ram, 0x4eb58c, 1), (ram, 0xa976eb, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4eb57c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0xa97538, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4eb580 | 57 |
| expr_115 | ExprNode | None (ram, 0x4eb58c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4eb584 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0xb, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4eb588 | 59 |
| expr_119 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x4eb590 | 60 |
| expr_121 | ExprNode | None (ram, 0x4eb5a8, 1), (ram, 0xa976ec, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4eb598 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (ram, 0xa97540, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4eb59c | 62 |
| expr_125 | ExprNode | None (ram, 0x4eb5a8, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4eb5a0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4eb5a4 | 64 |
| expr_129 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x4eb5ac | 65 |
| expr_131 | ExprNode | None (ram, 0x4eb5c4, 1), (ram, 0xa976ed, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4eb5b4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (ram, 0xa97548, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4eb5b8 | 67 |
| expr_135 | ExprNode | None (ram, 0x4eb5c4, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4eb5bc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0xd, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4eb5c0 | 69 |
| expr_139 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4eb5c8 | 70 |
| expr_141 | ExprNode | None (ram, 0x4eb5e0, 1), (ram, 0xa976ee, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4eb5d0 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0xa97550, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4eb5d4 | 72 |
| expr_145 | ExprNode | None (ram, 0x4eb5e0, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4eb5d8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0xe, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4eb5dc | 74 |
| expr_149 | ExprNode | None (ram, 0x4eb5f8, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4eb5e4 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976ef, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x4eb5e4 | 76 |
| expr_153 | ExprNode | None (ram, 0x4eb604, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4eb5ec | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (ram, 0xa97558, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4eb5f0 | 78 |
| expr_157 | ExprNode | None (ram, 0x4eb604, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4eb5f4 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0xf, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4eb5f8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_162 | StmtNode | store | 0x4eb600 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4eb600 | 82 |
| expr_165 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8), (const, 0x1f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4eb600 | 83 |
| expr_167 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8), (const, 0x1f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4eb600 | 84 |
| expr_169 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8), (const, 0x1f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4eb600 | 85 |
| expr_171 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8), (const, 0x1f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4eb600 | 86 |
| expr_173 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8), (const, 0x1f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4eb600 | 87 |
| expr_175 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8), (const, 0x1f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4eb600 | 88 |
| expr_177 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8), (const, 0x1f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4eb600 | 89 |
| expr_179 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8), (const, 0x1f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4eb600 | 90 |
| expr_181 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8), (const, 0x1f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4eb600 | 91 |
| expr_183 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8), (const, 0x1f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4eb600 | 92 |
| expr_185 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8), (const, 0x1f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4eb600 | 93 |
| expr_187 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8), (const, 0x1f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4eb600 | 94 |
| expr_189 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8), (const, 0x1f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4eb600 | 95 |
| expr_191 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8), (const, 0x1f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4eb600 | 96 |
| expr_193 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8), (const, 0x1f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4eb600 | 97 |
| expr_195 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8), (const, 0x1f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4eb600 | 98 |
| expr_197 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x1f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4eb600 | 99 |
| expr_199 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x1f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4eb600 | 100 |
| expr_201 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x1f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4eb600 | 101 |
| expr_203 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x1f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4eb600 | 102 |
| expr_205 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x1f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4eb600 | 103 |
| expr_207 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x1f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4eb600 | 104 |
| expr_209 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x1f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4eb600 | 105 |
| expr_211 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x1f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4eb600 | 106 |
| expr_213 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x1f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4eb600 | 107 |
| expr_215 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x1f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4eb600 | 108 |
| expr_217 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (const, 0x1f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4eb600 | 109 |
| expr_219 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (const, 0x1f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4eb600 | 110 |
| expr_221 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (const, 0x1f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4eb600 | 111 |
| expr_223 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (const, 0x1f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4eb600 | 112 |
| expr_225 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (const, 0x1f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4eb600 | 113 |
| expr_227 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (const, 0x1f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4eb600 | 114 |
| expr_229 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xa976a0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4eb600 | 115 |
| expr_231 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000080, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_232 | StmtNode | return | 0x4eb604 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4eb604 | 117 |
| expr_235 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4eb604 | 118 |
| expr_237 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4eb604 | 119 |
| expr_239 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4eb604 | 120 |
| expr_241 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4eb604 | 121 |
| expr_243 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4eb604 | 122 |
| expr_245 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4eb604 | 123 |
| expr_247 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4eb604 | 124 |
| expr_249 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4eb604 | 125 |
| expr_251 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4eb604 | 126 |
| expr_253 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4eb604 | 127 |
| expr_255 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4eb604 | 128 |
| expr_257 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4eb604 | 129 |
| expr_259 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4eb604 | 130 |
| expr_261 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4eb604 | 131 |
| expr_263 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4eb604 | 132 |
| expr_265 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4eb604 | 133 |
| expr_267 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4eb604 | 134 |
| expr_269 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4eb604 | 135 |
| expr_271 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4eb604 | 136 |
| expr_273 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4eb604 | 137 |
| expr_275 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4eb604 | 138 |
| expr_277 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4eb604 | 139 |
| expr_279 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4eb604 | 140 |
| expr_281 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4eb604 | 141 |
| expr_283 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4eb604 | 142 |
| expr_285 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4eb604 | 143 |
| expr_287 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4eb604 | 144 |
| expr_289 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4eb604 | 145 |
| expr_291 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4eb604 | 146 |
| expr_293 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4eb604 | 147 |
| expr_295 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4eb604 | 148 |
| expr_297 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4eb604 | 149 |
| expr_299 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4eb604 | 150 |
| expr_301 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4eb604 | 151 |
| expr_303 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4eb604 | 152 |
| expr_305 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4eb604 | 153 |
| expr_307 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4eb604 | 154 |
| expr_309 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4eb604 | 155 |
| expr_311 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4eb604 | 156 |
| expr_313 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4eb604 | 157 |
| expr_315 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4eb604 | 158 |
| expr_317 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4eb604 | 159 |
| expr_319 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4eb604 | 160 |
| expr_321 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4eb604 | 161 |
| expr_323 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4eb604 | 162 |
| expr_325 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4eb604 | 163 |
| expr_327 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4eb604 | 164 |
| expr_329 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4eb604 | 165 |
| expr_331 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4eb604 | 166 |
| expr_333 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4eb604 | 167 |
| expr_335 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4eb604 | 168 |
| expr_337 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4eb604 | 169 |
| expr_339 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4eb604 | 170 |
| expr_341 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4eb604 | 171 |
| expr_343 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4eb604 | 172 |
| expr_345 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4eb604 | 173 |
| expr_347 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4eb604 | 174 |
| expr_349 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4eb604 | 175 |
| expr_351 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4eb604 | 176 |
| expr_353 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4eb604 | 177 |
| expr_355 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4eb604 | 178 |
| expr_357 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4eb604 | 179 |
| expr_359 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4eb604 | 180 |
| expr_361 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4eb604 | 181 |
| expr_363 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4eb604 | 182 |
| expr_365 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4eb604 | 183 |
| expr_367 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4eb604 | 184 |
| expr_369 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4eb604 | 185 |
| expr_371 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4eb604 | 186 |
| expr_373 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4eb604 | 187 |
| expr_375 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4eb604 | 188 |
| expr_377 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4eb604 | 189 |
| expr_379 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4eb604 | 190 |
| expr_381 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4eb604 | 191 |
| expr_383 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4eb604 | 192 |
| expr_385 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4eb604 | 193 |
| expr_387 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4eb604 | 194 |
| expr_389 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4eb604 | 195 |
| expr_391 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4eb604 | 196 |
| expr_393 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4eb604 | 197 |
| expr_395 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4eb604 | 198 |
| expr_397 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4eb604 | 199 |
| expr_399 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4eb604 | 200 |
| expr_401 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4eb604 | 201 |
| expr_403 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4eb604 | 202 |
| expr_405 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4eb604 | 203 |
| expr_407 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4eb604 | 204 |
| expr_409 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4eb604 | 205 |
| expr_411 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4eb604 | 206 |
| expr_413 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4eb604 | 207 |
| expr_415 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4eb604 | 208 |
| expr_417 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4eb604 | 209 |
| expr_419 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4eb604 | 210 |
| expr_421 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4eb604 | 211 |
| expr_423 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4eb604 | 212 |
| expr_425 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1) | — | — |
| stmt_426 | StmtNode | return | 0x4eb604 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4eb604 | 214 |
| expr_429 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4eb604 | 215 |
| expr_431 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4eb604 | 216 |
| expr_433 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4eb604 | 217 |
| expr_435 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4eb604 | 218 |
| expr_437 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4eb604 | 219 |
| expr_439 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4eb604 | 220 |
| expr_441 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4eb604 | 221 |
| expr_443 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4eb604 | 222 |
| expr_445 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4eb604 | 223 |
| expr_447 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eb440 | if ((ram, 0xa976e0, 1)) goto (ram, 0x4eb458, 1) |  | (ram, 0x4eb458, 1), (ram, 0xa976e0, 1) | inferred |
| 1 | 0x4eb448 | (register, 0x108, 1) = int_equal((ram, 0xa974e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974e0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x4eb44c | if ((register, 0x108, 1)) goto (ram, 0x4eb458, 1) |  | (ram, 0x4eb458, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4eb450 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x4eb454 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 5 | 0x4eb45c | if ((ram, 0xa976e1, 1)) goto (ram, 0x4eb474, 1) |  | (ram, 0x4eb474, 1), (ram, 0xa976e1, 1) | inferred |
| 6 | 0x4eb464 | (register, 0x108, 1) = int_equal((ram, 0xa974e8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974e8, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4eb468 | if ((register, 0x108, 1)) goto (ram, 0x4eb474, 1) |  | (ram, 0x4eb474, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4eb46c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 9 | 0x4eb470 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 10 | 0x4eb478 | if ((ram, 0xa976e2, 1)) goto (ram, 0x4eb490, 1) |  | (ram, 0x4eb490, 1), (ram, 0xa976e2, 1) | inferred |
| 11 | 0x4eb480 | (register, 0x108, 1) = int_equal((ram, 0xa974f0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974f0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4eb484 | if ((register, 0x108, 1)) goto (ram, 0x4eb490, 1) |  | (ram, 0x4eb490, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4eb488 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 14 | 0x4eb48c | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 15 | 0x4eb494 | if ((ram, 0xa976e3, 1)) goto (ram, 0x4eb4ac, 1) |  | (ram, 0x4eb4ac, 1), (ram, 0xa976e3, 1) | inferred |
| 16 | 0x4eb49c | (register, 0x108, 1) = int_equal((ram, 0xa974f8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974f8, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4eb4a0 | if ((register, 0x108, 1)) goto (ram, 0x4eb4ac, 1) |  | (ram, 0x4eb4ac, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4eb4a4 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 19 | 0x4eb4a8 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 20 | 0x4eb4b0 | if ((ram, 0xa976e4, 1)) goto (ram, 0x4eb4c8, 1) |  | (ram, 0x4eb4c8, 1), (ram, 0xa976e4, 1) | inferred |
| 21 | 0x4eb4b8 | (register, 0x108, 1) = int_equal((ram, 0xa97500, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97500, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x4eb4bc | if ((register, 0x108, 1)) goto (ram, 0x4eb4c8, 1) |  | (ram, 0x4eb4c8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4eb4c0 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 24 | 0x4eb4c4 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 25 | 0x4eb4cc | if ((ram, 0xa976e5, 1)) goto (ram, 0x4eb4e4, 1) |  | (ram, 0x4eb4e4, 1), (ram, 0xa976e5, 1) | inferred |
| 26 | 0x4eb4d4 | (register, 0x108, 1) = int_equal((ram, 0xa97508, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97508, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x4eb4d8 | if ((register, 0x108, 1)) goto (ram, 0x4eb4e4, 1) |  | (ram, 0x4eb4e4, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4eb4dc | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 29 | 0x4eb4e0 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 30 | 0x4eb4e8 | if ((ram, 0xa976e6, 1)) goto (ram, 0x4eb500, 1) |  | (ram, 0x4eb500, 1), (ram, 0xa976e6, 1) | inferred |
| 31 | 0x4eb4f0 | (register, 0x108, 1) = int_equal((ram, 0xa97510, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97510, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x4eb4f4 | if ((register, 0x108, 1)) goto (ram, 0x4eb500, 1) |  | (ram, 0x4eb500, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4eb4f8 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 34 | 0x4eb4fc | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 35 | 0x4eb504 | if ((ram, 0xa976e7, 1)) goto (ram, 0x4eb51c, 1) |  | (ram, 0x4eb51c, 1), (ram, 0xa976e7, 1) | inferred |
| 36 | 0x4eb50c | (register, 0x108, 1) = int_equal((ram, 0xa97518, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97518, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x4eb510 | if ((register, 0x108, 1)) goto (ram, 0x4eb51c, 1) |  | (ram, 0x4eb51c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4eb514 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 39 | 0x4eb518 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 40 | 0x4eb520 | if ((ram, 0xa976e8, 1)) goto (ram, 0x4eb538, 1) |  | (ram, 0x4eb538, 1), (ram, 0xa976e8, 1) | inferred |
| 41 | 0x4eb528 | (register, 0x108, 1) = int_equal((ram, 0xa97520, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97520, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x4eb52c | if ((register, 0x108, 1)) goto (ram, 0x4eb538, 1) |  | (ram, 0x4eb538, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4eb530 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 44 | 0x4eb534 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 45 | 0x4eb53c | if ((ram, 0xa976e9, 1)) goto (ram, 0x4eb554, 1) |  | (ram, 0x4eb554, 1), (ram, 0xa976e9, 1) | inferred |
| 46 | 0x4eb544 | (register, 0x108, 1) = int_equal((ram, 0xa97528, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97528, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x4eb548 | if ((register, 0x108, 1)) goto (ram, 0x4eb554, 1) |  | (ram, 0x4eb554, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4eb54c | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 49 | 0x4eb550 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 50 | 0x4eb558 | if ((ram, 0xa976ea, 1)) goto (ram, 0x4eb570, 1) |  | (ram, 0x4eb570, 1), (ram, 0xa976ea, 1) | inferred |
| 51 | 0x4eb560 | (register, 0x108, 1) = int_equal((ram, 0xa97530, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97530, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x4eb564 | if ((register, 0x108, 1)) goto (ram, 0x4eb570, 1) |  | (ram, 0x4eb570, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4eb568 | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 54 | 0x4eb56c | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 55 | 0x4eb574 | if ((ram, 0xa976eb, 1)) goto (ram, 0x4eb58c, 1) |  | (ram, 0x4eb58c, 1), (ram, 0xa976eb, 1) | inferred |
| 56 | 0x4eb57c | (register, 0x108, 1) = int_equal((ram, 0xa97538, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97538, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x4eb580 | if ((register, 0x108, 1)) goto (ram, 0x4eb58c, 1) |  | (ram, 0x4eb58c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4eb584 | (register, 0x4040, 8) = copy((const, 0xb, 8)) | (register, 0x4040, 8) | (const, 0xb, 8) | inferred |
| 59 | 0x4eb588 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 60 | 0x4eb590 | if ((ram, 0xa976ec, 1)) goto (ram, 0x4eb5a8, 1) |  | (ram, 0x4eb5a8, 1), (ram, 0xa976ec, 1) | inferred |
| 61 | 0x4eb598 | (register, 0x108, 1) = int_equal((ram, 0xa97540, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97540, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x4eb59c | if ((register, 0x108, 1)) goto (ram, 0x4eb5a8, 1) |  | (ram, 0x4eb5a8, 1), (register, 0x108, 1) | inferred |
| 63 | 0x4eb5a0 | (register, 0x4040, 8) = copy((const, 0xc, 8)) | (register, 0x4040, 8) | (const, 0xc, 8) | inferred |
| 64 | 0x4eb5a4 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 65 | 0x4eb5ac | if ((ram, 0xa976ed, 1)) goto (ram, 0x4eb5c4, 1) |  | (ram, 0x4eb5c4, 1), (ram, 0xa976ed, 1) | inferred |
| 66 | 0x4eb5b4 | (register, 0x108, 1) = int_equal((ram, 0xa97548, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97548, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x4eb5b8 | if ((register, 0x108, 1)) goto (ram, 0x4eb5c4, 1) |  | (ram, 0x4eb5c4, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4eb5bc | (register, 0x4040, 8) = copy((const, 0xd, 8)) | (register, 0x4040, 8) | (const, 0xd, 8) | inferred |
| 69 | 0x4eb5c0 | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 70 | 0x4eb5c8 | if ((ram, 0xa976ee, 1)) goto (ram, 0x4eb5e0, 1) |  | (ram, 0x4eb5e0, 1), (ram, 0xa976ee, 1) | inferred |
| 71 | 0x4eb5d0 | (register, 0x108, 1) = int_equal((ram, 0xa97550, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97550, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x4eb5d4 | if ((register, 0x108, 1)) goto (ram, 0x4eb5e0, 1) |  | (ram, 0x4eb5e0, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4eb5d8 | (register, 0x4040, 8) = copy((const, 0xe, 8)) | (register, 0x4040, 8) | (const, 0xe, 8) | inferred |
| 74 | 0x4eb5dc | branch((ram, 0x4eb5f8, 1)) |  | (ram, 0x4eb5f8, 1) | inferred |
| 75 | 0x4eb5e4 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976ef, 1)) | (unique, 0x31500, 1) | (ram, 0xa976ef, 1) | inferred |
| 76 | 0x4eb5e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb604, 1) |  | (ram, 0x4eb604, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x4eb5ec | (register, 0x108, 1) = int_notequal((ram, 0xa97558, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97558, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x4eb5f0 | if ((register, 0x108, 1)) goto (ram, 0x4eb604, 1) |  | (ram, 0x4eb604, 1), (register, 0x108, 1) | inferred |
| 79 | 0x4eb5f4 | (register, 0x4040, 8) = copy((const, 0xf, 8)) | (register, 0x4040, 8) | (const, 0xf, 8) | inferred |
| 80 | 0x4eb5f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 81 | 0x4eb600 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 82 | 0x4eb600 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1f, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1f, 4) | inferred |
| 83 | 0x4eb600 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1f, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1f, 4) | inferred |
| 84 | 0x4eb600 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1f, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1f, 4) | inferred |
| 85 | 0x4eb600 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1f, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1f, 4) | inferred |
| 86 | 0x4eb600 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1f, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1f, 4) | inferred |
| 87 | 0x4eb600 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1f, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1f, 4) | inferred |
| 88 | 0x4eb600 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1f, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1f, 4) | inferred |
| 89 | 0x4eb600 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1f, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1f, 4) | inferred |
| 90 | 0x4eb600 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1f, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1f, 4) | inferred |
| 91 | 0x4eb600 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1f, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1f, 4) | inferred |
| 92 | 0x4eb600 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1f, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1f, 4) | inferred |
| 93 | 0x4eb600 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1f, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1f, 4) | inferred |
| 94 | 0x4eb600 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1f, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1f, 4) | inferred |
| 95 | 0x4eb600 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1f, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1f, 4) | inferred |
| 96 | 0x4eb600 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1f, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1f, 4) | inferred |
| 97 | 0x4eb600 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1f, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1f, 4) | inferred |
| 98 | 0x4eb600 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1f, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1f, 4) | inferred |
| 99 | 0x4eb600 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1f, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1f, 4) | inferred |
| 100 | 0x4eb600 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1f, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1f, 4) | inferred |
| 101 | 0x4eb600 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1f, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1f, 4) | inferred |
| 102 | 0x4eb600 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1f, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1f, 4) | inferred |
| 103 | 0x4eb600 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1f, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1f, 4) | inferred |
| 104 | 0x4eb600 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1f, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1f, 4) | inferred |
| 105 | 0x4eb600 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1f, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1f, 4) | inferred |
| 106 | 0x4eb600 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1f, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1f, 4) | inferred |
| 107 | 0x4eb600 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1f, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1f, 4) | inferred |
| 108 | 0x4eb600 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1f, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1f, 4) | inferred |
| 109 | 0x4eb600 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1f, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1f, 4) | inferred |
| 110 | 0x4eb600 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1f, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1f, 4) | inferred |
| 111 | 0x4eb600 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1f, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1f, 4) | inferred |
| 112 | 0x4eb600 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1f, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1f, 4) | inferred |
| 113 | 0x4eb600 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1f, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1f, 4) | inferred |
| 114 | 0x4eb600 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xa976a0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xa976a0, 8) | inferred |
| 115 | 0x4eb600 | (unique, 0x284300, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 116 | 0x4eb604 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x4eb604 | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 118 | 0x4eb604 | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 119 | 0x4eb604 | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 120 | 0x4eb604 | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 121 | 0x4eb604 | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 122 | 0x4eb604 | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 123 | 0x4eb604 | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 124 | 0x4eb604 | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 125 | 0x4eb604 | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 126 | 0x4eb604 | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 127 | 0x4eb604 | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 128 | 0x4eb604 | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 129 | 0x4eb604 | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 130 | 0x4eb604 | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 131 | 0x4eb604 | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 132 | 0x4eb604 | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 133 | 0x4eb604 | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 134 | 0x4eb604 | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 135 | 0x4eb604 | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 136 | 0x4eb604 | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 137 | 0x4eb604 | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 138 | 0x4eb604 | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 139 | 0x4eb604 | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 140 | 0x4eb604 | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 141 | 0x4eb604 | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 142 | 0x4eb604 | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 143 | 0x4eb604 | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 144 | 0x4eb604 | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 145 | 0x4eb604 | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 146 | 0x4eb604 | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 147 | 0x4eb604 | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 148 | 0x4eb604 | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 149 | 0x4eb604 | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 150 | 0x4eb604 | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 151 | 0x4eb604 | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 152 | 0x4eb604 | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 153 | 0x4eb604 | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 154 | 0x4eb604 | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 155 | 0x4eb604 | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 156 | 0x4eb604 | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 157 | 0x4eb604 | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |
| 158 | 0x4eb604 | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |
| 159 | 0x4eb604 | (ram, 0xa976e5, 1) = copy((ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1) | inferred |
| 160 | 0x4eb604 | (ram, 0xa976e5, 1) = copy((ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1) | inferred |
| 161 | 0x4eb604 | (ram, 0xa976e6, 1) = copy((ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1) | inferred |
| 162 | 0x4eb604 | (ram, 0xa976e6, 1) = copy((ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1) | inferred |
| 163 | 0x4eb604 | (ram, 0xa976e7, 1) = copy((ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1) | inferred |
| 164 | 0x4eb604 | (ram, 0xa976e7, 1) = copy((ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1) | inferred |
| 165 | 0x4eb604 | (ram, 0xa976e8, 1) = copy((ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1) | inferred |
| 166 | 0x4eb604 | (ram, 0xa976e8, 1) = copy((ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1) | inferred |
| 167 | 0x4eb604 | (ram, 0xa976e9, 1) = copy((ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1) | inferred |
| 168 | 0x4eb604 | (ram, 0xa976e9, 1) = copy((ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1) | inferred |
| 169 | 0x4eb604 | (ram, 0xa976ea, 1) = copy((ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1) | inferred |
| 170 | 0x4eb604 | (ram, 0xa976ea, 1) = copy((ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1) | inferred |
| 171 | 0x4eb604 | (ram, 0xa976eb, 1) = copy((ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1) | inferred |
| 172 | 0x4eb604 | (ram, 0xa976eb, 1) = copy((ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1) | inferred |
| 173 | 0x4eb604 | (ram, 0xa976ec, 1) = copy((ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1) | inferred |
| 174 | 0x4eb604 | (ram, 0xa976ec, 1) = copy((ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1) | inferred |
| 175 | 0x4eb604 | (ram, 0xa976ed, 1) = copy((ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1) | inferred |
| 176 | 0x4eb604 | (ram, 0xa976ed, 1) = copy((ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1) | inferred |
| 177 | 0x4eb604 | (ram, 0xa976ee, 1) = copy((ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1) | inferred |
| 178 | 0x4eb604 | (ram, 0xa976ee, 1) = copy((ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1) | inferred |
| 179 | 0x4eb604 | (ram, 0xa976ef, 1) = copy((ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1) | inferred |
| 180 | 0x4eb604 | (ram, 0xa976ef, 1) = copy((ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1) | inferred |
| 181 | 0x4eb604 | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 182 | 0x4eb604 | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 183 | 0x4eb604 | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 184 | 0x4eb604 | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 185 | 0x4eb604 | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 186 | 0x4eb604 | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 187 | 0x4eb604 | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 188 | 0x4eb604 | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 189 | 0x4eb604 | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 190 | 0x4eb604 | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 191 | 0x4eb604 | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 192 | 0x4eb604 | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 193 | 0x4eb604 | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 194 | 0x4eb604 | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 195 | 0x4eb604 | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 196 | 0x4eb604 | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 197 | 0x4eb604 | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 198 | 0x4eb604 | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 199 | 0x4eb604 | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 200 | 0x4eb604 | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 201 | 0x4eb604 | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |
| 202 | 0x4eb604 | (ram, 0xa976e5, 1) = copy((ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1) | inferred |
| 203 | 0x4eb604 | (ram, 0xa976e6, 1) = copy((ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1) | inferred |
| 204 | 0x4eb604 | (ram, 0xa976e7, 1) = copy((ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1) | inferred |
| 205 | 0x4eb604 | (ram, 0xa976e8, 1) = copy((ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1) | inferred |
| 206 | 0x4eb604 | (ram, 0xa976e9, 1) = copy((ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1) | inferred |
| 207 | 0x4eb604 | (ram, 0xa976ea, 1) = copy((ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1) | inferred |
| 208 | 0x4eb604 | (ram, 0xa976eb, 1) = copy((ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1) | inferred |
| 209 | 0x4eb604 | (ram, 0xa976ec, 1) = copy((ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1) | inferred |
| 210 | 0x4eb604 | (ram, 0xa976ed, 1) = copy((ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1) | inferred |
| 211 | 0x4eb604 | (ram, 0xa976ee, 1) = copy((ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1) | inferred |
| 212 | 0x4eb604 | (ram, 0xa976ef, 1) = copy((ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1) | inferred |
| 213 | 0x4eb604 | return  |  | (const, 0x0, 8) | inferred |
| 214 | 0x4eb604 | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 215 | 0x4eb604 | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 216 | 0x4eb604 | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 217 | 0x4eb604 | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 218 | 0x4eb604 | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 219 | 0x4eb604 | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 220 | 0x4eb604 | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 221 | 0x4eb604 | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 222 | 0x4eb604 | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 223 | 0x4eb604 | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 224 | 0x4eb604 | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 225 | 0x4eb604 | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 226 | 0x4eb604 | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 227 | 0x4eb604 | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 228 | 0x4eb604 | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 229 | 0x4eb604 | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 230 | 0x4eb604 | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 231 | 0x4eb604 | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 232 | 0x4eb604 | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 233 | 0x4eb604 | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 234 | 0x4eb604 | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |
| 235 | 0x4eb604 | (ram, 0xa976e5, 1) = copy((ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1) | inferred |
| 236 | 0x4eb604 | (ram, 0xa976e6, 1) = copy((ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1) | inferred |
| 237 | 0x4eb604 | (ram, 0xa976e7, 1) = copy((ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1) | inferred |
| 238 | 0x4eb604 | (ram, 0xa976e8, 1) = copy((ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1) | inferred |
| 239 | 0x4eb604 | (ram, 0xa976e9, 1) = copy((ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1) | inferred |
| 240 | 0x4eb604 | (ram, 0xa976ea, 1) = copy((ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1) | inferred |
| 241 | 0x4eb604 | (ram, 0xa976eb, 1) = copy((ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1) | inferred |
| 242 | 0x4eb604 | (ram, 0xa976ec, 1) = copy((ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1) | inferred |
| 243 | 0x4eb604 | (ram, 0xa976ed, 1) = copy((ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1) | inferred |
| 244 | 0x4eb604 | (ram, 0xa976ee, 1) = copy((ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1) | inferred |
| 245 | 0x4eb604 | (ram, 0xa976ef, 1) = copy((ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1) | inferred |
| 246 | 0x4eb604 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb42c\n0x4eb440"]
    BB1["Block 1\n0x4eb444\n0x4eb44c"]
    BB2["Block 2\n0x4eb458\n0x4eb45c"]
    BB3["Block 3\n0x4eb460\n0x4eb468"]
    BB4["Block 4\n0x4eb474\n0x4eb478"]
    BB5["Block 5\n0x4eb47c\n0x4eb484"]
    BB6["Block 6\n0x4eb490\n0x4eb494"]
    BB7["Block 7\n0x4eb498\n0x4eb4a0"]
    BB8["Block 8\n0x4eb4ac\n0x4eb4b0"]
    BB9["Block 9\n0x4eb4b4\n0x4eb4bc"]
    BB10["Block 10\n0x4eb4c8\n0x4eb4cc"]
    BB11["Block 11\n0x4eb4d0\n0x4eb4d8"]
    BB12["Block 12\n0x4eb4e4\n0x4eb4e8"]
    BB13["Block 13\n0x4eb4ec\n0x4eb4f4"]
    BB14["Block 14\n0x4eb500\n0x4eb504"]
    BB15["Block 15\n0x4eb508\n0x4eb510"]
    BB16["Block 16\n0x4eb51c\n0x4eb520"]
    BB17["Block 17\n0x4eb524\n0x4eb52c"]
    BB18["Block 18\n0x4eb538\n0x4eb53c"]
    BB19["Block 19\n0x4eb540\n0x4eb548"]
    BB20["Block 20\n0x4eb554\n0x4eb558"]
    BB21["Block 21\n0x4eb55c\n0x4eb564"]
    BB22["Block 22\n0x4eb570\n0x4eb574"]
    BB23["Block 23\n0x4eb578\n0x4eb580"]
    BB24["Block 24\n0x4eb58c\n0x4eb590"]
    BB25["Block 25\n0x4eb594\n0x4eb59c"]
    BB26["Block 26\n0x4eb5a8\n0x4eb5ac"]
    BB27["Block 27\n0x4eb5b0\n0x4eb5b8"]
    BB28["Block 28\n0x4eb5c4\n0x4eb5c8"]
    BB29["Block 29\n0x4eb5cc\n0x4eb5d4"]
    BB30["Block 30\n0x4eb5e0\n0x4eb5e4"]
    BB31["Block 31\n0x4eb604\n0x4eb604"]
    BB32["Block 32\n0x4eb5e8\n0x4eb5f0"]
    BB33["Block 33\n0x4eb604\n0x4eb604"]
    BB34["Block 34\n0x4eb5f4\n0x4eb5f4"]
    BB35["Block 35\n0x4eb5d8\n0x4eb5dc"]
    BB36["Block 36\n0x4eb5bc\n0x4eb5c0"]
    BB37["Block 37\n0x4eb5a0\n0x4eb5a4"]
    BB38["Block 38\n0x4eb584\n0x4eb588"]
    BB39["Block 39\n0x4eb568\n0x4eb56c"]
    BB40["Block 40\n0x4eb54c\n0x4eb550"]
    BB41["Block 41\n0x4eb530\n0x4eb534"]
    BB42["Block 42\n0x4eb514\n0x4eb518"]
    BB43["Block 43\n0x4eb4f8\n0x4eb4fc"]
    BB44["Block 44\n0x4eb4dc\n0x4eb4e0"]
    BB45["Block 45\n0x4eb4c0\n0x4eb4c4"]
    BB46["Block 46\n0x4eb4a4\n0x4eb4a8"]
    BB47["Block 47\n0x4eb488\n0x4eb48c"]
    BB48["Block 48\n0x4eb46c\n0x4eb470"]
    BB49["Block 49\n0x4eb450\n0x4eb454"]
    BB50["Block 50\n0x4eb5f8\n0x4eb604"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB49
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB48
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB47
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB46
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB45
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB44
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB43
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB42
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB41
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB40
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB39
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB37
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB36
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB50
    BB35 -->|"fallthrough"| BB50
    BB36 -->|"fallthrough"| BB50
    BB37 -->|"fallthrough"| BB50
    BB38 -->|"fallthrough"| BB50
    BB39 -->|"fallthrough"| BB50
    BB40 -->|"fallthrough"| BB50
    BB41 -->|"fallthrough"| BB50
    BB42 -->|"fallthrough"| BB50
    BB43 -->|"fallthrough"| BB50
    BB44 -->|"fallthrough"| BB50
    BB45 -->|"fallthrough"| BB50
    BB46 -->|"fallthrough"| BB50
    BB47 -->|"fallthrough"| BB50
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb42c | 0x4eb440 | 0 | 2 |
| 1 | 0x4eb444 | 0x4eb44c | 1 | 2 |
| 2 | 0x4eb458 | 0x4eb45c | 2 | 2 |
| 3 | 0x4eb460 | 0x4eb468 | 1 | 2 |
| 4 | 0x4eb474 | 0x4eb478 | 2 | 2 |
| 5 | 0x4eb47c | 0x4eb484 | 1 | 2 |
| 6 | 0x4eb490 | 0x4eb494 | 2 | 2 |
| 7 | 0x4eb498 | 0x4eb4a0 | 1 | 2 |
| 8 | 0x4eb4ac | 0x4eb4b0 | 2 | 2 |
| 9 | 0x4eb4b4 | 0x4eb4bc | 1 | 2 |
| 10 | 0x4eb4c8 | 0x4eb4cc | 2 | 2 |
| 11 | 0x4eb4d0 | 0x4eb4d8 | 1 | 2 |
| 12 | 0x4eb4e4 | 0x4eb4e8 | 2 | 2 |
| 13 | 0x4eb4ec | 0x4eb4f4 | 1 | 2 |
| 14 | 0x4eb500 | 0x4eb504 | 2 | 2 |
| 15 | 0x4eb508 | 0x4eb510 | 1 | 2 |
| 16 | 0x4eb51c | 0x4eb520 | 2 | 2 |
| 17 | 0x4eb524 | 0x4eb52c | 1 | 2 |
| 18 | 0x4eb538 | 0x4eb53c | 2 | 2 |
| 19 | 0x4eb540 | 0x4eb548 | 1 | 2 |
| 20 | 0x4eb554 | 0x4eb558 | 2 | 2 |
| 21 | 0x4eb55c | 0x4eb564 | 1 | 2 |
| 22 | 0x4eb570 | 0x4eb574 | 2 | 2 |
| 23 | 0x4eb578 | 0x4eb580 | 1 | 2 |
| 24 | 0x4eb58c | 0x4eb590 | 2 | 2 |
| 25 | 0x4eb594 | 0x4eb59c | 1 | 2 |
| 26 | 0x4eb5a8 | 0x4eb5ac | 2 | 2 |
| 27 | 0x4eb5b0 | 0x4eb5b8 | 1 | 2 |
| 28 | 0x4eb5c4 | 0x4eb5c8 | 2 | 2 |
| 29 | 0x4eb5cc | 0x4eb5d4 | 1 | 2 |
| 30 | 0x4eb5e0 | 0x4eb5e4 | 2 | 2 |
| 31 | 0x4eb604 | 0x4eb604 | 1 | 0 |
| 32 | 0x4eb5e8 | 0x4eb5f0 | 1 | 2 |
| 33 | 0x4eb604 | 0x4eb604 | 1 | 0 |
| 34 | 0x4eb5f4 | 0x4eb5f4 | 1 | 1 |
| 35 | 0x4eb5d8 | 0x4eb5dc | 1 | 1 |
| 36 | 0x4eb5bc | 0x4eb5c0 | 1 | 1 |
| 37 | 0x4eb5a0 | 0x4eb5a4 | 1 | 1 |
| 38 | 0x4eb584 | 0x4eb588 | 1 | 1 |
| 39 | 0x4eb568 | 0x4eb56c | 1 | 1 |
| 40 | 0x4eb54c | 0x4eb550 | 1 | 1 |
| 41 | 0x4eb530 | 0x4eb534 | 1 | 1 |
| 42 | 0x4eb514 | 0x4eb518 | 1 | 1 |
| 43 | 0x4eb4f8 | 0x4eb4fc | 1 | 1 |
| 44 | 0x4eb4dc | 0x4eb4e0 | 1 | 1 |
| 45 | 0x4eb4c0 | 0x4eb4c4 | 1 | 1 |
| 46 | 0x4eb4a4 | 0x4eb4a8 | 1 | 1 |
| 47 | 0x4eb488 | 0x4eb48c | 1 | 1 |
| 48 | 0x4eb46c | 0x4eb470 | 1 | 1 |
| 49 | 0x4eb450 | 0x4eb454 | 1 | 1 |
| 50 | 0x4eb5f8 | 0x4eb604 | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb42c\n0x4eb443"]
    BB1["Block 1\n0x4eb444\n0x4eb44f"]
    BB2["Block 2\n0x4eb450\n0x4eb457"]
    BB3["Block 3\n0x4eb458\n0x4eb45f"]
    BB4["Block 4\n0x4eb460\n0x4eb46b"]
    BB5["Block 5\n0x4eb46c\n0x4eb473"]
    BB6["Block 6\n0x4eb474\n0x4eb47b"]
    BB7["Block 7\n0x4eb47c\n0x4eb487"]
    BB8["Block 8\n0x4eb488\n0x4eb48f"]
    BB9["Block 9\n0x4eb490\n0x4eb497"]
    BB10["Block 10\n0x4eb498\n0x4eb4a3"]
    BB11["Block 11\n0x4eb4a4\n0x4eb4ab"]
    BB12["Block 12\n0x4eb4ac\n0x4eb4b3"]
    BB13["Block 13\n0x4eb4b4\n0x4eb4bf"]
    BB14["Block 14\n0x4eb4c0\n0x4eb4c7"]
    BB15["Block 15\n0x4eb4c8\n0x4eb4cf"]
    BB16["Block 16\n0x4eb4d0\n0x4eb4db"]
    BB17["Block 17\n0x4eb4dc\n0x4eb4e3"]
    BB18["Block 18\n0x4eb4e4\n0x4eb4eb"]
    BB19["Block 19\n0x4eb4ec\n0x4eb4f7"]
    BB20["Block 20\n0x4eb4f8\n0x4eb4ff"]
    BB21["Block 21\n0x4eb500\n0x4eb507"]
    BB22["Block 22\n0x4eb508\n0x4eb513"]
    BB23["Block 23\n0x4eb514\n0x4eb51b"]
    BB24["Block 24\n0x4eb51c\n0x4eb523"]
    BB25["Block 25\n0x4eb524\n0x4eb52f"]
    BB26["Block 26\n0x4eb530\n0x4eb537"]
    BB27["Block 27\n0x4eb538\n0x4eb53f"]
    BB28["Block 28\n0x4eb540\n0x4eb54b"]
    BB29["Block 29\n0x4eb54c\n0x4eb553"]
    BB30["Block 30\n0x4eb554\n0x4eb55b"]
    BB31["Block 31\n0x4eb55c\n0x4eb567"]
    BB32["Block 32\n0x4eb568\n0x4eb56f"]
    BB33["Block 33\n0x4eb570\n0x4eb577"]
    BB34["Block 34\n0x4eb578\n0x4eb583"]
    BB35["Block 35\n0x4eb584\n0x4eb58b"]
    BB36["Block 36\n0x4eb58c\n0x4eb593"]
    BB37["Block 37\n0x4eb594\n0x4eb59f"]
    BB38["Block 38\n0x4eb5a0\n0x4eb5a7"]
    BB39["Block 39\n0x4eb5a8\n0x4eb5af"]
    BB40["Block 40\n0x4eb5b0\n0x4eb5bb"]
    BB41["Block 41\n0x4eb5bc\n0x4eb5c3"]
    BB42["Block 42\n0x4eb5c4\n0x4eb5cb"]
    BB43["Block 43\n0x4eb5cc\n0x4eb5d7"]
    BB44["Block 44\n0x4eb5d8\n0x4eb5df"]
    BB45["Block 45\n0x4eb5e0\n0x4eb5e7"]
    BB46["Block 46\n0x4eb5e8\n0x4eb5f3"]
    BB47["Block 47\n0x4eb5f4\n0x4eb5f7"]
    BB48["Block 48\n0x4eb5f8\n0x4eb603"]
    BB49["Block 49\n0x4eb604\n0x4eb607"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB48
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB48
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB48
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB48
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB48
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB48
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB48
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB48
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB48
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB48
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB48
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB48
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB48
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB48
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB48
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4eb42c | 0x4eb443 | 6 |
| 1 | 0x4eb444 | 0x4eb44f | 3 |
| 2 | 0x4eb450 | 0x4eb457 | 2 |
| 3 | 0x4eb458 | 0x4eb45f | 2 |
| 4 | 0x4eb460 | 0x4eb46b | 3 |
| 5 | 0x4eb46c | 0x4eb473 | 2 |
| 6 | 0x4eb474 | 0x4eb47b | 2 |
| 7 | 0x4eb47c | 0x4eb487 | 3 |
| 8 | 0x4eb488 | 0x4eb48f | 2 |
| 9 | 0x4eb490 | 0x4eb497 | 2 |
| 10 | 0x4eb498 | 0x4eb4a3 | 3 |
| 11 | 0x4eb4a4 | 0x4eb4ab | 2 |
| 12 | 0x4eb4ac | 0x4eb4b3 | 2 |
| 13 | 0x4eb4b4 | 0x4eb4bf | 3 |
| 14 | 0x4eb4c0 | 0x4eb4c7 | 2 |
| 15 | 0x4eb4c8 | 0x4eb4cf | 2 |
| 16 | 0x4eb4d0 | 0x4eb4db | 3 |
| 17 | 0x4eb4dc | 0x4eb4e3 | 2 |
| 18 | 0x4eb4e4 | 0x4eb4eb | 2 |
| 19 | 0x4eb4ec | 0x4eb4f7 | 3 |
| 20 | 0x4eb4f8 | 0x4eb4ff | 2 |
| 21 | 0x4eb500 | 0x4eb507 | 2 |
| 22 | 0x4eb508 | 0x4eb513 | 3 |
| 23 | 0x4eb514 | 0x4eb51b | 2 |
| 24 | 0x4eb51c | 0x4eb523 | 2 |
| 25 | 0x4eb524 | 0x4eb52f | 3 |
| 26 | 0x4eb530 | 0x4eb537 | 2 |
| 27 | 0x4eb538 | 0x4eb53f | 2 |
| 28 | 0x4eb540 | 0x4eb54b | 3 |
| 29 | 0x4eb54c | 0x4eb553 | 2 |
| 30 | 0x4eb554 | 0x4eb55b | 2 |
| 31 | 0x4eb55c | 0x4eb567 | 3 |
| 32 | 0x4eb568 | 0x4eb56f | 2 |
| 33 | 0x4eb570 | 0x4eb577 | 2 |
| 34 | 0x4eb578 | 0x4eb583 | 3 |
| 35 | 0x4eb584 | 0x4eb58b | 2 |
| 36 | 0x4eb58c | 0x4eb593 | 2 |
| 37 | 0x4eb594 | 0x4eb59f | 3 |
| 38 | 0x4eb5a0 | 0x4eb5a7 | 2 |
| 39 | 0x4eb5a8 | 0x4eb5af | 2 |
| 40 | 0x4eb5b0 | 0x4eb5bb | 3 |
| 41 | 0x4eb5bc | 0x4eb5c3 | 2 |
| 42 | 0x4eb5c4 | 0x4eb5cb | 2 |
| 43 | 0x4eb5cc | 0x4eb5d7 | 3 |
| 44 | 0x4eb5d8 | 0x4eb5df | 2 |
| 45 | 0x4eb5e0 | 0x4eb5e7 | 2 |
| 46 | 0x4eb5e8 | 0x4eb5f3 | 3 |
| 47 | 0x4eb5f4 | 0x4eb5f7 | 1 |
| 48 | 0x4eb5f8 | 0x4eb603 | 3 |
| 49 | 0x4eb604 | 0x4eb607 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 32 |
| 30 | 33 |
| 32 | 34 |
| 29 | 35 |
| 27 | 36 |
| 25 | 37 |
| 23 | 38 |
| 21 | 39 |
| 19 | 40 |
| 17 | 41 |
| 15 | 42 |
| 13 | 43 |
| 11 | 44 |
| 9 | 45 |
| 7 | 46 |
| 5 | 47 |
| 3 | 48 |
| 1 | 49 |
| 0 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |
| parameter | Speed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlaybackSpeed["SetPlaybackSpeed"]
    SetPlaybackSpeed_caller["SetPlaybackSpeed"]
    SetPlaybackSpeed_caller --> SetPlaybackSpeed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPlaybackSpeed` | `CVehicleRecording` | `0x3238a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d00` | — | — | DATA | No | Yes |
| `0x3238ac` | CVehicleRecording::SetPlaybackSpeed | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872708` | — | — | INDIRECTION | No | Yes |
| `0x8b7db8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CVehicleRecording::SetPlaybackSpeed | CVehicleRecording | DATA | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

