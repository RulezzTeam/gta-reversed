# Function: `IsPlaybackGoingOnForCar`

> **Qualified Name:** `CVehicleRecording::IsPlaybackGoingOnForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb2c0` |
| **Signature** | `bool IsPlaybackGoingOnForCar(CVehicle * pCar)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x4eb2c0` .. `0x4eb423` |

## Function Metadata

**Comment:**

record.cpp:512
DWARF DIE: 5c9b9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eb2c0
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: bool IsPlaybackGoingOnForCar(CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:512
   DWARF DIE: 5c9b9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CVehicleRecording::IsPlaybackGoingOnForCar(CVehicle *pCar)

{
                    /* Unresolved local var: Int32 C@[???] */
  if (((((((!bPlaybackGoingOn[0]) || (pVehicleForPlayback[0] != pCar)) &&
         ((!bPlaybackGoingOn[1] || (pVehicleForPlayback[1] != pCar)))) &&
        ((!bPlaybackGoingOn[2] || (pVehicleForPlayback[2] != pCar)))) &&
       (((!bPlaybackGoingOn[3] || (pVehicleForPlayback[3] != pCar)) &&
        (((!bPlaybackGoingOn[4] || (pVehicleForPlayback[4] != pCar)) &&
         ((!bPlaybackGoingOn[5] || (pVehicleForPlayback[5] != pCar)))))))) &&
      (((!bPlaybackGoingOn[6] || (pVehicleForPlayback[6] != pCar)) &&
       ((!bPlaybackGoingOn[7] || (pVehicleForPlayback[7] != pCar)))))) &&
     (((((!bPlaybackGoingOn[8] || (pVehicleForPlayback[8] != pCar)) &&
        ((!bPlaybackGoingOn[9] || (pVehicleForPlayback[9] != pCar)))) &&
       (((!bPlaybackGoingOn[10] || (pVehicleForPlayback[10] != pCar)) &&
        ((!bPlaybackGoingOn[0xb] || (pVehicleForPlayback[0xb] != pCar)))))) &&
      ((((!bPlaybackGoingOn[0xc] || (pVehicleForPlayback[0xc] != pCar)) &&
        ((!bPlaybackGoingOn[0xd] || (pVehicleForPlayback[0xd] != pCar)))) &&
       ((!bPlaybackGoingOn[0xe] || (pVehicleForPlayback[0xe] != pCar)))))))) {
    return bPlaybackGoingOn[0xf] && pVehicleForPlayback[0xf] == pCar;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb2d4` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e0, 1)` | Boolean NOT (logical negation) |
| 1 | `0x4eb2d4` | **CBRANCH** | `` | `(ram, 0x4eb2e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4eb2dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974e0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4eb2e0` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4eb2e8` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e1, 1)` | Boolean NOT (logical negation) |
| 5 | `0x4eb2e8` | **CBRANCH** | `` | `(ram, 0x4eb2f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4eb2f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974e8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4eb2f4` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4eb2fc` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e2, 1)` | Boolean NOT (logical negation) |
| 9 | `0x4eb2fc` | **CBRANCH** | `` | `(ram, 0x4eb30c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4eb304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974f0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4eb308` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4eb310` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e3, 1)` | Boolean NOT (logical negation) |
| 13 | `0x4eb310` | **CBRANCH** | `` | `(ram, 0x4eb320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4eb318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974f8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4eb31c` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4eb324` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e4, 1)` | Boolean NOT (logical negation) |
| 17 | `0x4eb324` | **CBRANCH** | `` | `(ram, 0x4eb334, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4eb32c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97500, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4eb330` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4eb338` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e5, 1)` | Boolean NOT (logical negation) |
| 21 | `0x4eb338` | **CBRANCH** | `` | `(ram, 0x4eb348, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4eb340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97508, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4eb344` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4eb34c` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e6, 1)` | Boolean NOT (logical negation) |
| 25 | `0x4eb34c` | **CBRANCH** | `` | `(ram, 0x4eb35c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4eb354` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97510, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4eb358` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4eb360` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e7, 1)` | Boolean NOT (logical negation) |
| 29 | `0x4eb360` | **CBRANCH** | `` | `(ram, 0x4eb370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4eb368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97518, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4eb36c` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4eb374` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e8, 1)` | Boolean NOT (logical negation) |
| 33 | `0x4eb374` | **CBRANCH** | `` | `(ram, 0x4eb384, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4eb37c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97520, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4eb380` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4eb388` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976e9, 1)` | Boolean NOT (logical negation) |
| 37 | `0x4eb388` | **CBRANCH** | `` | `(ram, 0x4eb398, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4eb390` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97528, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 39 | `0x4eb394` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4eb39c` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976ea, 1)` | Boolean NOT (logical negation) |
| 41 | `0x4eb39c` | **CBRANCH** | `` | `(ram, 0x4eb3ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4eb3a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97530, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 43 | `0x4eb3a8` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4eb3b0` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976eb, 1)` | Boolean NOT (logical negation) |
| 45 | `0x4eb3b0` | **CBRANCH** | `` | `(ram, 0x4eb3c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4eb3b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97538, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 47 | `0x4eb3bc` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4eb3c4` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976ec, 1)` | Boolean NOT (logical negation) |
| 49 | `0x4eb3c4` | **CBRANCH** | `` | `(ram, 0x4eb3d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4eb3cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97540, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 51 | `0x4eb3d0` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4eb3d8` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976ed, 1)` | Boolean NOT (logical negation) |
| 53 | `0x4eb3d8` | **CBRANCH** | `` | `(ram, 0x4eb3e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4eb3e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97548, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 55 | `0x4eb3e4` | **CBRANCH** | `` | `(ram, 0x4eb3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4eb3ec` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976ee, 1)` | Boolean NOT (logical negation) |
| 57 | `0x4eb3ec` | **CBRANCH** | `` | `(ram, 0x4eb404, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4eb3f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97550, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 59 | `0x4eb3f8` | **CBRANCH** | `` | `(ram, 0x4eb404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4eb400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x4eb400` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x4eb400` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 63 | `0x4eb400` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 64 | `0x4eb400` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 65 | `0x4eb400` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 66 | `0x4eb400` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 67 | `0x4eb400` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 68 | `0x4eb400` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 69 | `0x4eb400` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 70 | `0x4eb400` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 71 | `0x4eb400` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 72 | `0x4eb400` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 73 | `0x4eb400` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 74 | `0x4eb400` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 75 | `0x4eb400` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 76 | `0x4eb400` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 77 | `0x4eb400` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 78 | `0x4eb400` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 79 | `0x4eb400` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 80 | `0x4eb400` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 81 | `0x4eb400` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 82 | `0x4eb400` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 83 | `0x4eb400` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 84 | `0x4eb400` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 85 | `0x4eb400` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 86 | `0x4eb400` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 87 | `0x4eb400` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 88 | `0x4eb400` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 89 | `0x4eb400` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 90 | `0x4eb400` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 91 | `0x4eb400` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 92 | `0x4eb400` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 93 | `0x4eb400` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 94 | `0x4eb414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97558, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 95 | `0x4eb41c` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(ram, 0xa976ef, 1), (register, 0x108, 1)` | Boolean AND |
| 96 | `0x4eb420` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 97 | `0x4eb420` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 98 | `0x4eb420` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 99 | `0x4eb420` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 100 | `0x4eb420` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 101 | `0x4eb420` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 102 | `0x4eb420` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 103 | `0x4eb420` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 104 | `0x4eb420` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 105 | `0x4eb420` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 106 | `0x4eb420` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 107 | `0x4eb420` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 108 | `0x4eb420` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 109 | `0x4eb420` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 110 | `0x4eb420` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 111 | `0x4eb420` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 112 | `0x4eb420` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 113 | `0x4eb420` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 114 | `0x4eb420` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 115 | `0x4eb420` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 116 | `0x4eb420` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 117 | `0x4eb420` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 118 | `0x4eb420` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 119 | `0x4eb420` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 120 | `0x4eb420` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 121 | `0x4eb420` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 122 | `0x4eb420` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 123 | `0x4eb420` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 124 | `0x4eb420` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 125 | `0x4eb420` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 126 | `0x4eb420` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 127 | `0x4eb420` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 128 | `0x4eb420` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 129 | `0x4eb420` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCar | (register, 0x4000, 8) | ? | — | 17 | 286 | 269 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 16

## Decompiler AST

Nodes: 293 | Edges: 292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eb2c0 | — |
| block_1 | BlockNode | B1 | 0x4eb2d8 | — |
| block_2 | BlockNode | B2 | 0x4eb2e4 | — |
| block_3 | BlockNode | B3 | 0x4eb2ec | — |
| block_4 | BlockNode | B4 | 0x4eb2f8 | — |
| block_5 | BlockNode | B5 | 0x4eb300 | — |
| block_6 | BlockNode | B6 | 0x4eb30c | — |
| block_7 | BlockNode | B7 | 0x4eb314 | — |
| block_8 | BlockNode | B8 | 0x4eb320 | — |
| block_9 | BlockNode | B9 | 0x4eb328 | — |
| block_10 | BlockNode | B10 | 0x4eb334 | — |
| block_11 | BlockNode | B11 | 0x4eb33c | — |
| block_12 | BlockNode | B12 | 0x4eb348 | — |
| block_13 | BlockNode | B13 | 0x4eb350 | — |
| block_14 | BlockNode | B14 | 0x4eb35c | — |
| block_15 | BlockNode | B15 | 0x4eb364 | — |
| block_16 | BlockNode | B16 | 0x4eb370 | — |
| block_17 | BlockNode | B17 | 0x4eb378 | — |
| block_18 | BlockNode | B18 | 0x4eb384 | — |
| block_19 | BlockNode | B19 | 0x4eb38c | — |
| block_20 | BlockNode | B20 | 0x4eb398 | — |
| block_21 | BlockNode | B21 | 0x4eb3a0 | — |
| block_22 | BlockNode | B22 | 0x4eb3ac | — |
| block_23 | BlockNode | B23 | 0x4eb3b4 | — |
| block_24 | BlockNode | B24 | 0x4eb3c0 | — |
| block_25 | BlockNode | B25 | 0x4eb3c8 | — |
| block_26 | BlockNode | B26 | 0x4eb3d4 | — |
| block_27 | BlockNode | B27 | 0x4eb3dc | — |
| block_28 | BlockNode | B28 | 0x4eb3e8 | — |
| block_29 | BlockNode | B29 | 0x4eb3f0 | — |
| block_30 | BlockNode | B30 | 0x4eb404 | — |
| block_31 | BlockNode | B31 | 0x4eb3fc | — |
| stmt_0 | StmtNode | assignment | 0x4eb2d4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4eb2d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4eb2e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4eb2dc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa974e0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4eb2e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4eb2e8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4eb2e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x4eb2f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eb2f0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa974e8, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4eb2f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4eb2fc | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e2, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4eb2fc | 9 |
| expr_19 | ExprNode | None (ram, 0x4eb30c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4eb304 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xa974f0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4eb308 | 11 |
| expr_23 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4eb310 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e3, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4eb310 | 13 |
| expr_27 | ExprNode | None (ram, 0x4eb320, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4eb318 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xa974f8, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4eb31c | 15 |
| expr_31 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eb324 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e4, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4eb324 | 17 |
| expr_35 | ExprNode | None (ram, 0x4eb334, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4eb32c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xa97500, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4eb330 | 19 |
| expr_39 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4eb338 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e5, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4eb338 | 21 |
| expr_43 | ExprNode | None (ram, 0x4eb348, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4eb340 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa97508, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4eb344 | 23 |
| expr_47 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4eb34c | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e6, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x4eb34c | 25 |
| expr_51 | ExprNode | None (ram, 0x4eb35c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4eb354 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xa97510, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4eb358 | 27 |
| expr_55 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4eb360 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e7, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4eb360 | 29 |
| expr_59 | ExprNode | None (ram, 0x4eb370, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4eb368 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0xa97518, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4eb36c | 31 |
| expr_63 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4eb374 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e8, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4eb374 | 33 |
| expr_67 | ExprNode | None (ram, 0x4eb384, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4eb37c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xa97520, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4eb380 | 35 |
| expr_71 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4eb388 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976e9, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4eb388 | 37 |
| expr_75 | ExprNode | None (ram, 0x4eb398, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4eb390 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (ram, 0xa97528, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4eb394 | 39 |
| expr_79 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4eb39c | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976ea, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4eb39c | 41 |
| expr_83 | ExprNode | None (ram, 0x4eb3ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4eb3a4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (ram, 0xa97530, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4eb3a8 | 43 |
| expr_87 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4eb3b0 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976eb, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x4eb3b0 | 45 |
| expr_91 | ExprNode | None (ram, 0x4eb3c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4eb3b8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (ram, 0xa97538, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4eb3bc | 47 |
| expr_95 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4eb3c4 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976ec, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x4eb3c4 | 49 |
| expr_99 | ExprNode | None (ram, 0x4eb3d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4eb3cc | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (ram, 0xa97540, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4eb3d0 | 51 |
| expr_103 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4eb3d8 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976ed, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x4eb3d8 | 53 |
| expr_107 | ExprNode | None (ram, 0x4eb3e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4eb3e0 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (ram, 0xa97548, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4eb3e4 | 55 |
| expr_111 | ExprNode | None (ram, 0x4eb3fc, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4eb3ec | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976ee, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x4eb3ec | 57 |
| expr_115 | ExprNode | None (ram, 0x4eb404, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4eb3f4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (ram, 0xa97550, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4eb3f8 | 59 |
| expr_119 | ExprNode | None (ram, 0x4eb404, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | return | 0x4eb400 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4eb400 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4eb400 | 62 |
| expr_125 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4eb400 | 63 |
| expr_127 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4eb400 | 64 |
| expr_129 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4eb400 | 65 |
| expr_131 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4eb400 | 66 |
| expr_133 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4eb400 | 67 |
| expr_135 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4eb400 | 68 |
| expr_137 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4eb400 | 69 |
| expr_139 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4eb400 | 70 |
| expr_141 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4eb400 | 71 |
| expr_143 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4eb400 | 72 |
| expr_145 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4eb400 | 73 |
| expr_147 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4eb400 | 74 |
| expr_149 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4eb400 | 75 |
| expr_151 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4eb400 | 76 |
| expr_153 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4eb400 | 77 |
| expr_155 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4eb400 | 78 |
| expr_157 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4eb400 | 79 |
| expr_159 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4eb400 | 80 |
| expr_161 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4eb400 | 81 |
| expr_163 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4eb400 | 82 |
| expr_165 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4eb400 | 83 |
| expr_167 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4eb400 | 84 |
| expr_169 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4eb400 | 85 |
| expr_171 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4eb400 | 86 |
| expr_173 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4eb400 | 87 |
| expr_175 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4eb400 | 88 |
| expr_177 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4eb400 | 89 |
| expr_179 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4eb400 | 90 |
| expr_181 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4eb400 | 91 |
| expr_183 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4eb400 | 92 |
| expr_185 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4eb400 | 93 |
| expr_187 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4eb414 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (ram, 0xa97558, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4eb41c | 95 |
| expr_191 | ExprNode | (unique, 0x24900, 1) (ram, 0xa976ef, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | return | 0x4eb420 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4eb420 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4eb420 | 98 |
| expr_197 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4eb420 | 99 |
| expr_199 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4eb420 | 100 |
| expr_201 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4eb420 | 101 |
| expr_203 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4eb420 | 102 |
| expr_205 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4eb420 | 103 |
| expr_207 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4eb420 | 104 |
| expr_209 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4eb420 | 105 |
| expr_211 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4eb420 | 106 |
| expr_213 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4eb420 | 107 |
| expr_215 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4eb420 | 108 |
| expr_217 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4eb420 | 109 |
| expr_219 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4eb420 | 110 |
| expr_221 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4eb420 | 111 |
| expr_223 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4eb420 | 112 |
| expr_225 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4eb420 | 113 |
| expr_227 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4eb420 | 114 |
| expr_229 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4eb420 | 115 |
| expr_231 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4eb420 | 116 |
| expr_233 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4eb420 | 117 |
| expr_235 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4eb420 | 118 |
| expr_237 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4eb420 | 119 |
| expr_239 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4eb420 | 120 |
| expr_241 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4eb420 | 121 |
| expr_243 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4eb420 | 122 |
| expr_245 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4eb420 | 123 |
| expr_247 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4eb420 | 124 |
| expr_249 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4eb420 | 125 |
| expr_251 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4eb420 | 126 |
| expr_253 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4eb420 | 127 |
| expr_255 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4eb420 | 128 |
| expr_257 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4eb420 | 129 |
| expr_259 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eb2d4 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e0, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e0, 1) | inferred |
| 1 | 0x4eb2d4 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb2e4, 1) |  | (ram, 0x4eb2e4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4eb2dc | (register, 0x108, 1) = int_notequal((ram, 0xa974e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974e0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4eb2e0 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4eb2e8 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e1, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e1, 1) | inferred |
| 5 | 0x4eb2e8 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb2f8, 1) |  | (ram, 0x4eb2f8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4eb2f0 | (register, 0x108, 1) = int_notequal((ram, 0xa974e8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974e8, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4eb2f4 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4eb2fc | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e2, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e2, 1) | inferred |
| 9 | 0x4eb2fc | if ((unique, 0x31500, 1)) goto (ram, 0x4eb30c, 1) |  | (ram, 0x4eb30c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4eb304 | (register, 0x108, 1) = int_notequal((ram, 0xa974f0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974f0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4eb308 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4eb310 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e3, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e3, 1) | inferred |
| 13 | 0x4eb310 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb320, 1) |  | (ram, 0x4eb320, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x4eb318 | (register, 0x108, 1) = int_notequal((ram, 0xa974f8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974f8, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4eb31c | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4eb324 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e4, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e4, 1) | inferred |
| 17 | 0x4eb324 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb334, 1) |  | (ram, 0x4eb334, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x4eb32c | (register, 0x108, 1) = int_notequal((ram, 0xa97500, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97500, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4eb330 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4eb338 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e5, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e5, 1) | inferred |
| 21 | 0x4eb338 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb348, 1) |  | (ram, 0x4eb348, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x4eb340 | (register, 0x108, 1) = int_notequal((ram, 0xa97508, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97508, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4eb344 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4eb34c | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e6, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e6, 1) | inferred |
| 25 | 0x4eb34c | if ((unique, 0x31500, 1)) goto (ram, 0x4eb35c, 1) |  | (ram, 0x4eb35c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x4eb354 | (register, 0x108, 1) = int_notequal((ram, 0xa97510, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97510, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x4eb358 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4eb360 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e7, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e7, 1) | inferred |
| 29 | 0x4eb360 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb370, 1) |  | (ram, 0x4eb370, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x4eb368 | (register, 0x108, 1) = int_notequal((ram, 0xa97518, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97518, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x4eb36c | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4eb374 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e8, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e8, 1) | inferred |
| 33 | 0x4eb374 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb384, 1) |  | (ram, 0x4eb384, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x4eb37c | (register, 0x108, 1) = int_notequal((ram, 0xa97520, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97520, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x4eb380 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4eb388 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976e9, 1)) | (unique, 0x31500, 1) | (ram, 0xa976e9, 1) | inferred |
| 37 | 0x4eb388 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb398, 1) |  | (ram, 0x4eb398, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4eb390 | (register, 0x108, 1) = int_notequal((ram, 0xa97528, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97528, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x4eb394 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4eb39c | (unique, 0x31500, 1) = bool_negate((ram, 0xa976ea, 1)) | (unique, 0x31500, 1) | (ram, 0xa976ea, 1) | inferred |
| 41 | 0x4eb39c | if ((unique, 0x31500, 1)) goto (ram, 0x4eb3ac, 1) |  | (ram, 0x4eb3ac, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x4eb3a4 | (register, 0x108, 1) = int_notequal((ram, 0xa97530, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97530, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x4eb3a8 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4eb3b0 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976eb, 1)) | (unique, 0x31500, 1) | (ram, 0xa976eb, 1) | inferred |
| 45 | 0x4eb3b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb3c0, 1) |  | (ram, 0x4eb3c0, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x4eb3b8 | (register, 0x108, 1) = int_notequal((ram, 0xa97538, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97538, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x4eb3bc | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4eb3c4 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976ec, 1)) | (unique, 0x31500, 1) | (ram, 0xa976ec, 1) | inferred |
| 49 | 0x4eb3c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb3d4, 1) |  | (ram, 0x4eb3d4, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x4eb3cc | (register, 0x108, 1) = int_notequal((ram, 0xa97540, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97540, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x4eb3d0 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 52 | 0x4eb3d8 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976ed, 1)) | (unique, 0x31500, 1) | (ram, 0xa976ed, 1) | inferred |
| 53 | 0x4eb3d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb3e8, 1) |  | (ram, 0x4eb3e8, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x4eb3e0 | (register, 0x108, 1) = int_notequal((ram, 0xa97548, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97548, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x4eb3e4 | if ((register, 0x108, 1)) goto (ram, 0x4eb3fc, 1) |  | (ram, 0x4eb3fc, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4eb3ec | (unique, 0x31500, 1) = bool_negate((ram, 0xa976ee, 1)) | (unique, 0x31500, 1) | (ram, 0xa976ee, 1) | inferred |
| 57 | 0x4eb3ec | if ((unique, 0x31500, 1)) goto (ram, 0x4eb404, 1) |  | (ram, 0x4eb404, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x4eb3f4 | (register, 0x108, 1) = int_notequal((ram, 0xa97550, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97550, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x4eb3f8 | if ((register, 0x108, 1)) goto (ram, 0x4eb404, 1) |  | (ram, 0x4eb404, 1), (register, 0x108, 1) | inferred |
| 60 | 0x4eb400 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x4eb400 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x4eb400 | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 63 | 0x4eb400 | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 64 | 0x4eb400 | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 65 | 0x4eb400 | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 66 | 0x4eb400 | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 67 | 0x4eb400 | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 68 | 0x4eb400 | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 69 | 0x4eb400 | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 70 | 0x4eb400 | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 71 | 0x4eb400 | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 72 | 0x4eb400 | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 73 | 0x4eb400 | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 74 | 0x4eb400 | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 75 | 0x4eb400 | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 76 | 0x4eb400 | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 77 | 0x4eb400 | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 78 | 0x4eb400 | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 79 | 0x4eb400 | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 80 | 0x4eb400 | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 81 | 0x4eb400 | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 82 | 0x4eb400 | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |
| 83 | 0x4eb400 | (ram, 0xa976e5, 1) = copy((ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1) | inferred |
| 84 | 0x4eb400 | (ram, 0xa976e6, 1) = copy((ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1) | inferred |
| 85 | 0x4eb400 | (ram, 0xa976e7, 1) = copy((ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1) | inferred |
| 86 | 0x4eb400 | (ram, 0xa976e8, 1) = copy((ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1) | inferred |
| 87 | 0x4eb400 | (ram, 0xa976e9, 1) = copy((ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1) | inferred |
| 88 | 0x4eb400 | (ram, 0xa976ea, 1) = copy((ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1) | inferred |
| 89 | 0x4eb400 | (ram, 0xa976eb, 1) = copy((ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1) | inferred |
| 90 | 0x4eb400 | (ram, 0xa976ec, 1) = copy((ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1) | inferred |
| 91 | 0x4eb400 | (ram, 0xa976ed, 1) = copy((ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1) | inferred |
| 92 | 0x4eb400 | (ram, 0xa976ee, 1) = copy((ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1) | inferred |
| 93 | 0x4eb400 | (ram, 0xa976ef, 1) = copy((ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1) | inferred |
| 94 | 0x4eb414 | (register, 0x108, 1) = int_equal((ram, 0xa97558, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97558, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x4eb41c | (unique, 0x24900, 1) = bool_and((ram, 0xa976ef, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (ram, 0xa976ef, 1), (register, 0x108, 1) | inferred |
| 96 | 0x4eb420 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 97 | 0x4eb420 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 98 | 0x4eb420 | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 99 | 0x4eb420 | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 100 | 0x4eb420 | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 101 | 0x4eb420 | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 102 | 0x4eb420 | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 103 | 0x4eb420 | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 104 | 0x4eb420 | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 105 | 0x4eb420 | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 106 | 0x4eb420 | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 107 | 0x4eb420 | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 108 | 0x4eb420 | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 109 | 0x4eb420 | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 110 | 0x4eb420 | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 111 | 0x4eb420 | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 112 | 0x4eb420 | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 113 | 0x4eb420 | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 114 | 0x4eb420 | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 115 | 0x4eb420 | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 116 | 0x4eb420 | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 117 | 0x4eb420 | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 118 | 0x4eb420 | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |
| 119 | 0x4eb420 | (ram, 0xa976e5, 1) = copy((ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1) | inferred |
| 120 | 0x4eb420 | (ram, 0xa976e6, 1) = copy((ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1) | inferred |
| 121 | 0x4eb420 | (ram, 0xa976e7, 1) = copy((ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1) | inferred |
| 122 | 0x4eb420 | (ram, 0xa976e8, 1) = copy((ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1) | inferred |
| 123 | 0x4eb420 | (ram, 0xa976e9, 1) = copy((ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1) | inferred |
| 124 | 0x4eb420 | (ram, 0xa976ea, 1) = copy((ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1) | inferred |
| 125 | 0x4eb420 | (ram, 0xa976eb, 1) = copy((ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1) | inferred |
| 126 | 0x4eb420 | (ram, 0xa976ec, 1) = copy((ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1) | inferred |
| 127 | 0x4eb420 | (ram, 0xa976ed, 1) = copy((ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1) | inferred |
| 128 | 0x4eb420 | (ram, 0xa976ee, 1) = copy((ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1) | inferred |
| 129 | 0x4eb420 | (ram, 0xa976ef, 1) = copy((ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb2c0\n0x4eb2d4"]
    BB1["Block 1\n0x4eb2d8\n0x4eb2e0"]
    BB2["Block 2\n0x4eb2e4\n0x4eb2e8"]
    BB3["Block 3\n0x4eb2ec\n0x4eb2f4"]
    BB4["Block 4\n0x4eb2f8\n0x4eb2fc"]
    BB5["Block 5\n0x4eb300\n0x4eb308"]
    BB6["Block 6\n0x4eb30c\n0x4eb310"]
    BB7["Block 7\n0x4eb314\n0x4eb31c"]
    BB8["Block 8\n0x4eb320\n0x4eb324"]
    BB9["Block 9\n0x4eb328\n0x4eb330"]
    BB10["Block 10\n0x4eb334\n0x4eb338"]
    BB11["Block 11\n0x4eb33c\n0x4eb344"]
    BB12["Block 12\n0x4eb348\n0x4eb34c"]
    BB13["Block 13\n0x4eb350\n0x4eb358"]
    BB14["Block 14\n0x4eb35c\n0x4eb360"]
    BB15["Block 15\n0x4eb364\n0x4eb36c"]
    BB16["Block 16\n0x4eb370\n0x4eb374"]
    BB17["Block 17\n0x4eb378\n0x4eb380"]
    BB18["Block 18\n0x4eb384\n0x4eb388"]
    BB19["Block 19\n0x4eb38c\n0x4eb394"]
    BB20["Block 20\n0x4eb398\n0x4eb39c"]
    BB21["Block 21\n0x4eb3a0\n0x4eb3a8"]
    BB22["Block 22\n0x4eb3ac\n0x4eb3b0"]
    BB23["Block 23\n0x4eb3b4\n0x4eb3bc"]
    BB24["Block 24\n0x4eb3c0\n0x4eb3c4"]
    BB25["Block 25\n0x4eb3c8\n0x4eb3d0"]
    BB26["Block 26\n0x4eb3d4\n0x4eb3d8"]
    BB27["Block 27\n0x4eb3dc\n0x4eb3e4"]
    BB28["Block 28\n0x4eb3e8\n0x4eb3ec"]
    BB29["Block 29\n0x4eb3f0\n0x4eb3f8"]
    BB30["Block 30\n0x4eb404\n0x4eb420"]
    BB31["Block 31\n0x4eb3fc\n0x4eb400"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB31
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB31
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb2c0 | 0x4eb2d4 | 0 | 2 |
| 1 | 0x4eb2d8 | 0x4eb2e0 | 1 | 2 |
| 2 | 0x4eb2e4 | 0x4eb2e8 | 2 | 2 |
| 3 | 0x4eb2ec | 0x4eb2f4 | 1 | 2 |
| 4 | 0x4eb2f8 | 0x4eb2fc | 2 | 2 |
| 5 | 0x4eb300 | 0x4eb308 | 1 | 2 |
| 6 | 0x4eb30c | 0x4eb310 | 2 | 2 |
| 7 | 0x4eb314 | 0x4eb31c | 1 | 2 |
| 8 | 0x4eb320 | 0x4eb324 | 2 | 2 |
| 9 | 0x4eb328 | 0x4eb330 | 1 | 2 |
| 10 | 0x4eb334 | 0x4eb338 | 2 | 2 |
| 11 | 0x4eb33c | 0x4eb344 | 1 | 2 |
| 12 | 0x4eb348 | 0x4eb34c | 2 | 2 |
| 13 | 0x4eb350 | 0x4eb358 | 1 | 2 |
| 14 | 0x4eb35c | 0x4eb360 | 2 | 2 |
| 15 | 0x4eb364 | 0x4eb36c | 1 | 2 |
| 16 | 0x4eb370 | 0x4eb374 | 2 | 2 |
| 17 | 0x4eb378 | 0x4eb380 | 1 | 2 |
| 18 | 0x4eb384 | 0x4eb388 | 2 | 2 |
| 19 | 0x4eb38c | 0x4eb394 | 1 | 2 |
| 20 | 0x4eb398 | 0x4eb39c | 2 | 2 |
| 21 | 0x4eb3a0 | 0x4eb3a8 | 1 | 2 |
| 22 | 0x4eb3ac | 0x4eb3b0 | 2 | 2 |
| 23 | 0x4eb3b4 | 0x4eb3bc | 1 | 2 |
| 24 | 0x4eb3c0 | 0x4eb3c4 | 2 | 2 |
| 25 | 0x4eb3c8 | 0x4eb3d0 | 1 | 2 |
| 26 | 0x4eb3d4 | 0x4eb3d8 | 2 | 2 |
| 27 | 0x4eb3dc | 0x4eb3e4 | 1 | 2 |
| 28 | 0x4eb3e8 | 0x4eb3ec | 2 | 2 |
| 29 | 0x4eb3f0 | 0x4eb3f8 | 1 | 2 |
| 30 | 0x4eb404 | 0x4eb420 | 2 | 0 |
| 31 | 0x4eb3fc | 0x4eb400 | 15 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb2c0\n0x4eb2d7"]
    BB1["Block 1\n0x4eb2d8\n0x4eb2e3"]
    BB2["Block 2\n0x4eb2e4\n0x4eb2eb"]
    BB3["Block 3\n0x4eb2ec\n0x4eb2f7"]
    BB4["Block 4\n0x4eb2f8\n0x4eb2ff"]
    BB5["Block 5\n0x4eb300\n0x4eb30b"]
    BB6["Block 6\n0x4eb30c\n0x4eb313"]
    BB7["Block 7\n0x4eb314\n0x4eb31f"]
    BB8["Block 8\n0x4eb320\n0x4eb327"]
    BB9["Block 9\n0x4eb328\n0x4eb333"]
    BB10["Block 10\n0x4eb334\n0x4eb33b"]
    BB11["Block 11\n0x4eb33c\n0x4eb347"]
    BB12["Block 12\n0x4eb348\n0x4eb34f"]
    BB13["Block 13\n0x4eb350\n0x4eb35b"]
    BB14["Block 14\n0x4eb35c\n0x4eb363"]
    BB15["Block 15\n0x4eb364\n0x4eb36f"]
    BB16["Block 16\n0x4eb370\n0x4eb377"]
    BB17["Block 17\n0x4eb378\n0x4eb383"]
    BB18["Block 18\n0x4eb384\n0x4eb38b"]
    BB19["Block 19\n0x4eb38c\n0x4eb397"]
    BB20["Block 20\n0x4eb398\n0x4eb39f"]
    BB21["Block 21\n0x4eb3a0\n0x4eb3ab"]
    BB22["Block 22\n0x4eb3ac\n0x4eb3b3"]
    BB23["Block 23\n0x4eb3b4\n0x4eb3bf"]
    BB24["Block 24\n0x4eb3c0\n0x4eb3c7"]
    BB25["Block 25\n0x4eb3c8\n0x4eb3d3"]
    BB26["Block 26\n0x4eb3d4\n0x4eb3db"]
    BB27["Block 27\n0x4eb3dc\n0x4eb3e7"]
    BB28["Block 28\n0x4eb3e8\n0x4eb3ef"]
    BB29["Block 29\n0x4eb3f0\n0x4eb3fb"]
    BB30["Block 30\n0x4eb3fc\n0x4eb403"]
    BB31["Block 31\n0x4eb404\n0x4eb423"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB30
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB30
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4eb2c0 | 0x4eb2d7 | 6 |
| 1 | 0x4eb2d8 | 0x4eb2e3 | 3 |
| 2 | 0x4eb2e4 | 0x4eb2eb | 2 |
| 3 | 0x4eb2ec | 0x4eb2f7 | 3 |
| 4 | 0x4eb2f8 | 0x4eb2ff | 2 |
| 5 | 0x4eb300 | 0x4eb30b | 3 |
| 6 | 0x4eb30c | 0x4eb313 | 2 |
| 7 | 0x4eb314 | 0x4eb31f | 3 |
| 8 | 0x4eb320 | 0x4eb327 | 2 |
| 9 | 0x4eb328 | 0x4eb333 | 3 |
| 10 | 0x4eb334 | 0x4eb33b | 2 |
| 11 | 0x4eb33c | 0x4eb347 | 3 |
| 12 | 0x4eb348 | 0x4eb34f | 2 |
| 13 | 0x4eb350 | 0x4eb35b | 3 |
| 14 | 0x4eb35c | 0x4eb363 | 2 |
| 15 | 0x4eb364 | 0x4eb36f | 3 |
| 16 | 0x4eb370 | 0x4eb377 | 2 |
| 17 | 0x4eb378 | 0x4eb383 | 3 |
| 18 | 0x4eb384 | 0x4eb38b | 2 |
| 19 | 0x4eb38c | 0x4eb397 | 3 |
| 20 | 0x4eb398 | 0x4eb39f | 2 |
| 21 | 0x4eb3a0 | 0x4eb3ab | 3 |
| 22 | 0x4eb3ac | 0x4eb3b3 | 2 |
| 23 | 0x4eb3b4 | 0x4eb3bf | 3 |
| 24 | 0x4eb3c0 | 0x4eb3c7 | 2 |
| 25 | 0x4eb3c8 | 0x4eb3d3 | 3 |
| 26 | 0x4eb3d4 | 0x4eb3db | 2 |
| 27 | 0x4eb3dc | 0x4eb3e7 | 3 |
| 28 | 0x4eb3e8 | 0x4eb3ef | 2 |
| 29 | 0x4eb3f0 | 0x4eb3fb | 3 |
| 30 | 0x4eb3fc | 0x4eb403 | 2 |
| 31 | 0x4eb404 | 0x4eb423 | 8 |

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
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlaybackGoingOnForCar["IsPlaybackGoingOnForCar"]
    IsPlaybackGoingOnForCar_caller["IsPlaybackGoingOnForCar"]
    IsPlaybackGoingOnForCar_caller --> IsPlaybackGoingOnForCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlaybackGoingOnForCar` | `CVehicleRecording` | `0x32b330` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a48` | — | — | DATA | No | Yes |
| `0x32b33c` | CVehicleRecording::IsPlaybackGoingOnForCar | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x8726f8` | — | — | INDIRECTION | No | Yes |
| `0x8b7d88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CVehicleRecording::IsPlaybackGoingOnForCar | CVehicleRecording | DATA | Yes | Yes |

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

