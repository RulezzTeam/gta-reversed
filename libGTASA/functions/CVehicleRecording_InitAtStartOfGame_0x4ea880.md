# Function: `InitAtStartOfGame`

> **Qualified Name:** `CVehicleRecording::InitAtStartOfGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea880` |
| **Signature** | `void InitAtStartOfGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x4ea880` .. `0x4ea913` |

## Function Metadata

**Comment:**

record.cpp:83
DWARF DIE: 5c923c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ea880
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void InitAtStartOfGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:83
   DWARF DIE: 5c923c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::InitAtStartOfGame(void)

{
  long lVar1;
  UInt8 *pUVar2;
  long lVar3;
  
  lVar3 = -0x2c70;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    lVar1 = lVar3 + 0x30;
    *(undefined8 *)((long)&StreamingArray[0x1da].pRecordingData + lVar3) = 0;
    *(undefined8 *)((long)&CRestart::HospitalRestartPoints[0].super_RwV3d.y + lVar3) = 0;
    lVar3 = lVar1;
  } while (lVar1 != 0);
  StreamingArray[0x1da].pRecordingData = (UInt8 *)0x0;
                    /* Begin: inline void Init(void)
                       Unresolved local var: Int32 C@[???] */
  memset(pVehicleForPlayback,0,0x80);
  memset(pPlaybackBuffer,0,0x80);
  bPlaybackGoingOn[0] = false;
  bPlaybackGoingOn[1] = false;
  bPlaybackGoingOn[2] = false;
  bPlaybackGoingOn[3] = false;
  bPlaybackGoingOn[4] = false;
  bPlaybackGoingOn[5] = false;
  bPlaybackGoingOn[6] = false;
  bPlaybackGoingOn[7] = false;
  bPlaybackGoingOn[8] = false;
  bPlaybackGoingOn[9] = false;
  bPlaybackGoingOn[10] = false;
  bPlaybackGoingOn[0xb] = false;
  bPlaybackGoingOn[0xc] = false;
  bPlaybackGoingOn[0xd] = false;
  bPlaybackGoingOn[0xe] = false;
  bPlaybackGoingOn[0xf] = false;
  lVar3 = 0x1db;
  bPlaybackPaused[0] = false;
  bPlaybackPaused[1] = false;
  bPlaybackPaused[2] = false;
  bPlaybackPaused[3] = false;
  bPlaybackPaused[4] = false;
  bPlaybackPaused[5] = false;
  bPlaybackPaused[6] = false;
  bPlaybackPaused[7] = false;
  bPlaybackPaused[8] = false;
  bPlaybackPaused[9] = false;
  bPlaybackPaused[10] = false;
  bPlaybackPaused[0xb] = false;
  bPlaybackPaused[0xc] = false;
  bPlaybackPaused[0xd] = false;
  bPlaybackPaused[0xe] = false;
  bPlaybackPaused[0xf] = false;
  pUVar2 = &StreamingArray[0].NumTimesUsed;
  do {
    *(UInt8 **)(pUVar2 + -0xc) = (UInt8 *)0x0;
    *pUVar2 = '\0';
    lVar3 = lVar3 + -1;
    pUVar2 = pUVar2 + 0x18;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ea894` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffd390, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ea894` | **COPY** | `(unique, 0x100000c2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x4ea898` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000c2, 8), (unique, 0x100000ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4ea898` | **MULTIEQUAL** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (ram, 0xa976e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4ea898` | **MULTIEQUAL** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (ram, 0xa976e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4ea898` | **MULTIEQUAL** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (ram, 0xa97700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4ea898` | **MULTIEQUAL** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (ram, 0xa97708, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4ea89c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 8 | `0x4ea8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x4ea8a0` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ea8a0` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ea8a0` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ea8a0` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ea8a0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ea8a0` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x10000032, 8), (const, 0x1da, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4ea8a0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ea8a0` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8)` | Integer addition |
| 17 | `0x4ea8a0` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 18 | `0x4ea8a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 19 | `0x4ea8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x4ea8a4` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ea8a4` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ea8a4` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ea8a4` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ea8a4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ea8a4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ea8a4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ea8a4` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (register, 0x4040, 8)` | Integer addition |
| 28 | `0x4ea8a4` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 29 | `0x4ea8a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 30 | `0x4ea8a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4ea8a8` | **CBRANCH** | `` | `(ram, 0x4ea898, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4ea8a8` | **COPY** | `(unique, 0x100000ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x4ea8ac` | **COPY** | `(ram, 0xa9a3e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x4ea8c0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 35 | `0x4ea8c0` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ea8c0` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ea8c0` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4ea8c0` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4ea8c0` | **INDIRECT** | `(ram, 0xa9a3e8, 8)` | `(ram, 0xa9a3e8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4ea8c0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ea8d4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000022, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 42 | `0x4ea8d4` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4ea8d4` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4ea8d4` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ea8d4` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4ea8d4` | **INDIRECT** | `(ram, 0xa9a3e8, 8)` | `(ram, 0xa9a3e8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ea8d4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ea8e8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4ea8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976e6, 2)` | `(ram, 0xa976e7, 1), (ram, 0xa976e6, 1)` | Concatenate two values into a larger one |
| 51 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976e5, 3)` | `(ram, 0xa976e6, 2), (ram, 0xa976e5, 1)` | Concatenate two values into a larger one |
| 52 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976e4, 4)` | `(ram, 0xa976e5, 3), (ram, 0xa976e4, 1)` | Concatenate two values into a larger one |
| 53 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976e3, 5)` | `(ram, 0xa976e4, 4), (ram, 0xa976e3, 1)` | Concatenate two values into a larger one |
| 54 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976e2, 6)` | `(ram, 0xa976e3, 5), (ram, 0xa976e2, 1)` | Concatenate two values into a larger one |
| 55 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976e1, 7)` | `(ram, 0xa976e2, 6), (ram, 0xa976e1, 1)` | Concatenate two values into a larger one |
| 56 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e1, 7), (ram, 0xa976e0, 1)` | Concatenate two values into a larger one |
| 57 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976ee, 2)` | `(ram, 0xa976ef, 1), (ram, 0xa976ee, 1)` | Concatenate two values into a larger one |
| 66 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976ed, 3)` | `(ram, 0xa976ee, 2), (ram, 0xa976ed, 1)` | Concatenate two values into a larger one |
| 67 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976ec, 4)` | `(ram, 0xa976ed, 3), (ram, 0xa976ec, 1)` | Concatenate two values into a larger one |
| 68 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976eb, 5)` | `(ram, 0xa976ec, 4), (ram, 0xa976eb, 1)` | Concatenate two values into a larger one |
| 69 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976ea, 6)` | `(ram, 0xa976eb, 5), (ram, 0xa976ea, 1)` | Concatenate two values into a larger one |
| 70 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976e9, 7)` | `(ram, 0xa976ea, 6), (ram, 0xa976e9, 1)` | Concatenate two values into a larger one |
| 71 | `0x4ea8ec` | **PIECE** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e9, 7), (ram, 0xa976e8, 1)` | Concatenate two values into a larger one |
| 72 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x4ea8ec` | **COPY** | `(ram, 0xa976e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x4ea8ec` | **COPY** | `(ram, 0xa976ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x4ea8ec` | **COPY** | `(ram, 0xa976eb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x4ea8ec` | **COPY** | `(ram, 0xa976ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x4ea8ec` | **COPY** | `(ram, 0xa976ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x4ea8ec` | **COPY** | `(ram, 0xa976ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x4ea8ec` | **COPY** | `(ram, 0xa976ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x4ea8f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1db, 8)` | Direct copy/assignment of a value |
| 81 | `0x4ea8f4` | **PIECE** | `(ram, 0xa97706, 2)` | `(ram, 0xa97707, 1), (ram, 0xa97706, 1)` | Concatenate two values into a larger one |
| 82 | `0x4ea8f4` | **PIECE** | `(ram, 0xa97705, 3)` | `(ram, 0xa97706, 2), (ram, 0xa97705, 1)` | Concatenate two values into a larger one |
| 83 | `0x4ea8f4` | **PIECE** | `(ram, 0xa97704, 4)` | `(ram, 0xa97705, 3), (ram, 0xa97704, 1)` | Concatenate two values into a larger one |
| 84 | `0x4ea8f4` | **PIECE** | `(ram, 0xa97703, 5)` | `(ram, 0xa97704, 4), (ram, 0xa97703, 1)` | Concatenate two values into a larger one |
| 85 | `0x4ea8f4` | **PIECE** | `(ram, 0xa97702, 6)` | `(ram, 0xa97703, 5), (ram, 0xa97702, 1)` | Concatenate two values into a larger one |
| 86 | `0x4ea8f4` | **PIECE** | `(ram, 0xa97701, 7)` | `(ram, 0xa97702, 6), (ram, 0xa97701, 1)` | Concatenate two values into a larger one |
| 87 | `0x4ea8f4` | **PIECE** | `(ram, 0xa97700, 8)` | `(ram, 0xa97701, 7), (ram, 0xa97700, 1)` | Concatenate two values into a larger one |
| 88 | `0x4ea8f4` | **COPY** | `(ram, 0xa97700, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x4ea8f4` | **COPY** | `(ram, 0xa97701, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x4ea8f4` | **COPY** | `(ram, 0xa97702, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x4ea8f4` | **COPY** | `(ram, 0xa97703, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x4ea8f4` | **COPY** | `(ram, 0xa97704, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x4ea8f4` | **COPY** | `(ram, 0xa97705, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x4ea8f4` | **COPY** | `(ram, 0xa97706, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x4ea8f4` | **COPY** | `(ram, 0xa97707, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x4ea8f4` | **PIECE** | `(ram, 0xa9770e, 2)` | `(ram, 0xa9770f, 1), (ram, 0xa9770e, 1)` | Concatenate two values into a larger one |
| 97 | `0x4ea8f4` | **PIECE** | `(ram, 0xa9770d, 3)` | `(ram, 0xa9770e, 2), (ram, 0xa9770d, 1)` | Concatenate two values into a larger one |
| 98 | `0x4ea8f4` | **PIECE** | `(ram, 0xa9770c, 4)` | `(ram, 0xa9770d, 3), (ram, 0xa9770c, 1)` | Concatenate two values into a larger one |
| 99 | `0x4ea8f4` | **PIECE** | `(ram, 0xa9770b, 5)` | `(ram, 0xa9770c, 4), (ram, 0xa9770b, 1)` | Concatenate two values into a larger one |
| 100 | `0x4ea8f4` | **PIECE** | `(ram, 0xa9770a, 6)` | `(ram, 0xa9770b, 5), (ram, 0xa9770a, 1)` | Concatenate two values into a larger one |
| 101 | `0x4ea8f4` | **PIECE** | `(ram, 0xa97709, 7)` | `(ram, 0xa9770a, 6), (ram, 0xa97709, 1)` | Concatenate two values into a larger one |
| 102 | `0x4ea8f4` | **PIECE** | `(ram, 0xa97708, 8)` | `(ram, 0xa97709, 7), (ram, 0xa97708, 1)` | Concatenate two values into a larger one |
| 103 | `0x4ea8f4` | **COPY** | `(ram, 0xa97708, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x4ea8f4` | **COPY** | `(ram, 0xa97709, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x4ea8f4` | **COPY** | `(ram, 0xa9770a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x4ea8f4` | **COPY** | `(ram, 0xa9770b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x4ea8f4` | **COPY** | `(ram, 0xa9770c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x4ea8f4` | **COPY** | `(ram, 0xa9770d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x4ea8f4` | **COPY** | `(ram, 0xa9770e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x4ea8f4` | **COPY** | `(ram, 0xa9770f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x4ea8f4` | **COPY** | `(unique, 0x100000b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 112 | `0x4ea8f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4ea8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x4ea8f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000b2, 8), (unique, 0x100000ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4ea8f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4ea8f8` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4ea8f8` | **MULTIEQUAL** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (ram, 0xa976e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4ea8f8` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4ea8f8` | **MULTIEQUAL** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (ram, 0xa976e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4ea8f8` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4ea8f8` | **MULTIEQUAL** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (ram, 0xa97700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4ea8f8` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4ea8f8` | **MULTIEQUAL** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (ram, 0xa97708, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4ea8f8` | **INDIRECT** | `(ram, 0xa9a3e8, 8)` | `(ram, 0xa9a3e8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4ea8f8` | **MULTIEQUAL** | `(ram, 0xa9a3e8, 8)` | `(ram, 0xa9a3e8, 8), (ram, 0xa9a3e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4ea8f8` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 127 | `0x4ea8fc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4ea8fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x4ea8fc` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4ea8fc` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4ea8fc` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4ea8fc` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4ea8fc` | **INDIRECT** | `(ram, 0xa9a3e8, 8)` | `(ram, 0xa9a3e8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4ea900` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 135 | `0x4ea904` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x4ea904` | **CBRANCH** | `` | `(ram, 0x4ea8f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4ea904` | **COPY** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 138 | `0x4ea910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x4ea910` | **COPY** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8)` | Direct copy/assignment of a value |
| 140 | `0x4ea910` | **COPY** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8)` | Direct copy/assignment of a value |
| 141 | `0x4ea910` | **COPY** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8)` | Direct copy/assignment of a value |
| 142 | `0x4ea910` | **COPY** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8)` | Direct copy/assignment of a value |
| 143 | `0x4ea910` | **COPY** | `(ram, 0xa9a3e8, 8)` | `(ram, 0xa9a3e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar2 | (unique, 0x100000b2, 8) | ? | — | 155 | 296 | 141 |
| pUVar2 | (unique, 0x100000ba, 8) | ? | — | 155 | 297 | 142 |
| pUVar2 | (register, 0x4040, 8) | ? | — | 93 | 155 | 62 |
| lVar3 | (unique, 0x100000c2, 8) | ? | — | 156 | 298 | 142 |
| lVar3 | (unique, 0x100000ca, 8) | ? | — | 156 | 299 | 143 |
| lVar3 | (register, 0x4040, 8) | ? | — | 30 | 235 | 205 |
| lVar3 | (register, 0x4048, 8) | ? | — | 100 | 159 | 59 |
| lVar3 | (register, 0x4048, 8) | ? | — | 82 | 159 | 77 |
| lVar3 | (register, 0x4048, 8) | ? | — | 100 | 159 | 59 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 30 | 299 | 269 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar2 | (register, 0x4040, 8) | 0x4ea8f8 | PTRADD@0x4ea8f8, PTRADD@0x4ea8fc, STORE@0x4ea8fc |
| lVar3 | (register, 0x4040, 8) | 0x4ea898 | INT_ADD@0x4ea89c, INT_ADD@0x4ea8a0, INT_ADD@0x4ea8a4 |
| lVar3 | (register, 0x4048, 8) | 0x4ea8f8 | INT_ADD@0x4ea900 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ea880 | — |
| block_1 | BlockNode | B1 | 0x4ea898 | — |
| block_2 | BlockNode | B2 | 0x4ea8ac | — |
| block_3 | BlockNode | B3 | 0x4ea8f8 | — |
| block_4 | BlockNode | B4 | 0x4ea908 | — |
| stmt_0 | StmtNode | assignment | 0x4ea894 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffd390, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ea894 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ea898 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c2, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ea898 | 3 |
| expr_7 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (ram, 0xa976e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ea898 | 4 |
| expr_9 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (ram, 0xa976e8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ea898 | 5 |
| expr_11 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (ram, 0xa97700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ea898 | 6 |
| expr_13 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (ram, 0xa97708, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ea89c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4ea8a0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ea8a0 | 9 |
| expr_19 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ea8a0 | 10 |
| expr_21 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ea8a0 | 11 |
| expr_23 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ea8a0 | 12 |
| expr_25 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ea8a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ea8a0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000032, 8), (const, 0x1da, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x4ea8a0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ea8a0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ea8a0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ea8a0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4ea8a4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ea8a4 | 20 |
| expr_41 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ea8a4 | 21 |
| expr_43 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0x27, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ea8a4 | 22 |
| expr_45 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0x27, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ea8a4 | 23 |
| expr_47 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ea8a4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ea8a4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ea8a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ea8a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ea8a4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ea8a4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ea8a8 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4ea8a8 | 31 |
| expr_63 | ExprNode | None (ram, 0x4ea898, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ea8a8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ea8ac | 33 |
| expr_67 | ExprNode | (ram, 0xa9a3e8, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4ea8c0 | 34 |
| expr_69 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x4ea8c0 | 35 |
| expr_71 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0x34, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ea8c0 | 36 |
| expr_73 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0x34, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ea8c0 | 37 |
| expr_75 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0x34, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ea8c0 | 38 |
| expr_77 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0x34, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ea8c0 | 39 |
| expr_79 | ExprNode | (ram, 0xa9a3e8, 8) (ram, 0xa9a3e8, 8), (const, 0x34, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ea8c0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4ea8d4 | 41 |
| expr_83 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000022, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x4ea8d4 | 42 |
| expr_85 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ea8d4 | 43 |
| expr_87 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0x3c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ea8d4 | 44 |
| expr_89 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0x3c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ea8d4 | 45 |
| expr_91 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0x3c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ea8d4 | 46 |
| expr_93 | ExprNode | (ram, 0xa9a3e8, 8) (ram, 0xa9a3e8, 8), (const, 0x3c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ea8d4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xa97560, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ea8e8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ea8e8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ea8ec | 50 |
| expr_101 | ExprNode | (ram, 0xa976e6, 2) (ram, 0xa976e7, 1), (ram, 0xa976e6, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ea8ec | 51 |
| expr_103 | ExprNode | (ram, 0xa976e5, 3) (ram, 0xa976e6, 2), (ram, 0xa976e5, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ea8ec | 52 |
| expr_105 | ExprNode | (ram, 0xa976e4, 4) (ram, 0xa976e5, 3), (ram, 0xa976e4, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ea8ec | 53 |
| expr_107 | ExprNode | (ram, 0xa976e3, 5) (ram, 0xa976e4, 4), (ram, 0xa976e3, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ea8ec | 54 |
| expr_109 | ExprNode | (ram, 0xa976e2, 6) (ram, 0xa976e3, 5), (ram, 0xa976e2, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ea8ec | 55 |
| expr_111 | ExprNode | (ram, 0xa976e1, 7) (ram, 0xa976e2, 6), (ram, 0xa976e1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ea8ec | 56 |
| expr_113 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e1, 7), (ram, 0xa976e0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ea8ec | 57 |
| expr_115 | ExprNode | (ram, 0xa976e0, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ea8ec | 58 |
| expr_117 | ExprNode | (ram, 0xa976e1, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ea8ec | 59 |
| expr_119 | ExprNode | (ram, 0xa976e2, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ea8ec | 60 |
| expr_121 | ExprNode | (ram, 0xa976e3, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ea8ec | 61 |
| expr_123 | ExprNode | (ram, 0xa976e4, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ea8ec | 62 |
| expr_125 | ExprNode | (ram, 0xa976e5, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ea8ec | 63 |
| expr_127 | ExprNode | (ram, 0xa976e6, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ea8ec | 64 |
| expr_129 | ExprNode | (ram, 0xa976e7, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ea8ec | 65 |
| expr_131 | ExprNode | (ram, 0xa976ee, 2) (ram, 0xa976ef, 1), (ram, 0xa976ee, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ea8ec | 66 |
| expr_133 | ExprNode | (ram, 0xa976ed, 3) (ram, 0xa976ee, 2), (ram, 0xa976ed, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ea8ec | 67 |
| expr_135 | ExprNode | (ram, 0xa976ec, 4) (ram, 0xa976ed, 3), (ram, 0xa976ec, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ea8ec | 68 |
| expr_137 | ExprNode | (ram, 0xa976eb, 5) (ram, 0xa976ec, 4), (ram, 0xa976eb, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ea8ec | 69 |
| expr_139 | ExprNode | (ram, 0xa976ea, 6) (ram, 0xa976eb, 5), (ram, 0xa976ea, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ea8ec | 70 |
| expr_141 | ExprNode | (ram, 0xa976e9, 7) (ram, 0xa976ea, 6), (ram, 0xa976e9, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ea8ec | 71 |
| expr_143 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e9, 7), (ram, 0xa976e8, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ea8ec | 72 |
| expr_145 | ExprNode | (ram, 0xa976e8, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ea8ec | 73 |
| expr_147 | ExprNode | (ram, 0xa976e9, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ea8ec | 74 |
| expr_149 | ExprNode | (ram, 0xa976ea, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ea8ec | 75 |
| expr_151 | ExprNode | (ram, 0xa976eb, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ea8ec | 76 |
| expr_153 | ExprNode | (ram, 0xa976ec, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ea8ec | 77 |
| expr_155 | ExprNode | (ram, 0xa976ed, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ea8ec | 78 |
| expr_157 | ExprNode | (ram, 0xa976ee, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ea8ec | 79 |
| expr_159 | ExprNode | (ram, 0xa976ef, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ea8f0 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1db, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ea8f4 | 81 |
| expr_163 | ExprNode | (ram, 0xa97706, 2) (ram, 0xa97707, 1), (ram, 0xa97706, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ea8f4 | 82 |
| expr_165 | ExprNode | (ram, 0xa97705, 3) (ram, 0xa97706, 2), (ram, 0xa97705, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ea8f4 | 83 |
| expr_167 | ExprNode | (ram, 0xa97704, 4) (ram, 0xa97705, 3), (ram, 0xa97704, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ea8f4 | 84 |
| expr_169 | ExprNode | (ram, 0xa97703, 5) (ram, 0xa97704, 4), (ram, 0xa97703, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ea8f4 | 85 |
| expr_171 | ExprNode | (ram, 0xa97702, 6) (ram, 0xa97703, 5), (ram, 0xa97702, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ea8f4 | 86 |
| expr_173 | ExprNode | (ram, 0xa97701, 7) (ram, 0xa97702, 6), (ram, 0xa97701, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ea8f4 | 87 |
| expr_175 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97701, 7), (ram, 0xa97700, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ea8f4 | 88 |
| expr_177 | ExprNode | (ram, 0xa97700, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ea8f4 | 89 |
| expr_179 | ExprNode | (ram, 0xa97701, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ea8f4 | 90 |
| expr_181 | ExprNode | (ram, 0xa97702, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ea8f4 | 91 |
| expr_183 | ExprNode | (ram, 0xa97703, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ea8f4 | 92 |
| expr_185 | ExprNode | (ram, 0xa97704, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ea8f4 | 93 |
| expr_187 | ExprNode | (ram, 0xa97705, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ea8f4 | 94 |
| expr_189 | ExprNode | (ram, 0xa97706, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ea8f4 | 95 |
| expr_191 | ExprNode | (ram, 0xa97707, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ea8f4 | 96 |
| expr_193 | ExprNode | (ram, 0xa9770e, 2) (ram, 0xa9770f, 1), (ram, 0xa9770e, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ea8f4 | 97 |
| expr_195 | ExprNode | (ram, 0xa9770d, 3) (ram, 0xa9770e, 2), (ram, 0xa9770d, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ea8f4 | 98 |
| expr_197 | ExprNode | (ram, 0xa9770c, 4) (ram, 0xa9770d, 3), (ram, 0xa9770c, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ea8f4 | 99 |
| expr_199 | ExprNode | (ram, 0xa9770b, 5) (ram, 0xa9770c, 4), (ram, 0xa9770b, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ea8f4 | 100 |
| expr_201 | ExprNode | (ram, 0xa9770a, 6) (ram, 0xa9770b, 5), (ram, 0xa9770a, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ea8f4 | 101 |
| expr_203 | ExprNode | (ram, 0xa97709, 7) (ram, 0xa9770a, 6), (ram, 0xa97709, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ea8f4 | 102 |
| expr_205 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97709, 7), (ram, 0xa97708, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ea8f4 | 103 |
| expr_207 | ExprNode | (ram, 0xa97708, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ea8f4 | 104 |
| expr_209 | ExprNode | (ram, 0xa97709, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ea8f4 | 105 |
| expr_211 | ExprNode | (ram, 0xa9770a, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ea8f4 | 106 |
| expr_213 | ExprNode | (ram, 0xa9770b, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ea8f4 | 107 |
| expr_215 | ExprNode | (ram, 0xa9770c, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ea8f4 | 108 |
| expr_217 | ExprNode | (ram, 0xa9770d, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ea8f4 | 109 |
| expr_219 | ExprNode | (ram, 0xa9770e, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ea8f4 | 110 |
| expr_221 | ExprNode | (ram, 0xa9770f, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ea8f4 | 111 |
| expr_223 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ea8f8 | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (c... | — | — |
| stmt_226 | StmtNode | store | 0x4ea8f8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ea8f8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ea8f8 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ea8f8 | 116 |
| expr_233 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0x5e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ea8f8 | 117 |
| expr_235 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (ram, 0xa976e0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ea8f8 | 118 |
| expr_237 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0x5e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ea8f8 | 119 |
| expr_239 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (ram, 0xa976e8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ea8f8 | 120 |
| expr_241 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0x5e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ea8f8 | 121 |
| expr_243 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (ram, 0xa97700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ea8f8 | 122 |
| expr_245 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0x5e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ea8f8 | 123 |
| expr_247 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (ram, 0xa97708, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ea8f8 | 124 |
| expr_249 | ExprNode | (ram, 0xa9a3e8, 8) (ram, 0xa9a3e8, 8), (const, 0x5e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ea8f8 | 125 |
| expr_251 | ExprNode | (ram, 0xa9a3e8, 8) (ram, 0xa9a3e8, 8), (ram, 0xa9a3e8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ea8f8 | 126 |
| expr_253 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ea8fc | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4ea8fc | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ea8fc | 129 |
| expr_259 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0x63, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ea8fc | 130 |
| expr_261 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0x63, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ea8fc | 131 |
| expr_263 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0x63, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ea8fc | 132 |
| expr_265 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0x63, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ea8fc | 133 |
| expr_267 | ExprNode | (ram, 0xa9a3e8, 8) (ram, 0xa9a3e8, 8), (const, 0x63, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ea900 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ea904 | 135 |
| expr_271 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x4ea904 | 136 |
| expr_273 | ExprNode | None (ram, 0x4ea8f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ea904 | 137 |
| expr_275 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | return | 0x4ea910 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ea910 | 139 |
| expr_279 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ea910 | 140 |
| expr_281 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ea910 | 141 |
| expr_283 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ea910 | 142 |
| expr_285 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ea910 | 143 |
| expr_287 | ExprNode | (ram, 0xa9a3e8, 8) (ram, 0xa9a3e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ea894 | (register, 0x4040, 8) = copy((const, 0xffffffffffffd390, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffd390, 8) | inferred |
| 1 | 0x4ea894 | (unique, 0x100000c2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000c2, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x4ea898 | (register, 0x4040, 8) = phi((unique, 0x100000c2, 8), (unique, 0x100000ca, 8)) | (register, 0x4040, 8) | (unique, 0x100000c2, 8), (unique, 0x100000ca, 8) | inferred |
| 3 | 0x4ea898 | (ram, 0xa976e0, 8) = phi((ram, 0xa976e0, 8), (ram, 0xa976e0, 8)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (ram, 0xa976e0, 8) | inferred |
| 4 | 0x4ea898 | (ram, 0xa976e8, 8) = phi((ram, 0xa976e8, 8), (ram, 0xa976e8, 8)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (ram, 0xa976e8, 8) | inferred |
| 5 | 0x4ea898 | (ram, 0xa97700, 8) = phi((ram, 0xa97700, 8), (ram, 0xa97700, 8)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (ram, 0xa97700, 8) | inferred |
| 6 | 0x4ea898 | (ram, 0xa97708, 8) = phi((ram, 0xa97708, 8), (ram, 0xa97708, 8)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (ram, 0xa97708, 8) | inferred |
| 7 | 0x4ea89c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 8 | 0x4ea8a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x4ea8a0 | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0x24, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0x24, 4) | inferred |
| 10 | 0x4ea8a0 | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0x24, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0x24, 4) | inferred |
| 11 | 0x4ea8a0 | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0x24, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0x24, 4) | inferred |
| 12 | 0x4ea8a0 | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0x24, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0x24, 4) | inferred |
| 13 | 0x4ea8a0 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 14 | 0x4ea8a0 | (unique, 0x10000072, 8) = ptradd((unique, 0x10000032, 8), (const, 0x1da, 8), (const, 0x18, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000032, 8), (const, 0x1da, 8), (const, 0x18, 8) | inferred |
| 15 | 0x4ea8a0 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4ea8a0 | (unique, 0x100000da, 8) = (unique, 0x100000d2, 8) + (register, 0x4040, 8) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8) | exact |
| 17 | 0x4ea8a0 | (unique, 0x100000d2, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000007a, 8) | inferred |
| 18 | 0x4ea8a0 | (unique, 0xc200, 8) = cast((unique, 0x100000da, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8) | inferred |
| 19 | 0x4ea8a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x4ea8a4 | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0x27, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0x27, 4) | inferred |
| 21 | 0x4ea8a4 | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0x27, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0x27, 4) | inferred |
| 22 | 0x4ea8a4 | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0x27, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0x27, 4) | inferred |
| 23 | 0x4ea8a4 | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0x27, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0x27, 4) | inferred |
| 24 | 0x4ea8a4 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 25 | 0x4ea8a4 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4ea8a4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4ea8a4 | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (register, 0x4040, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (register, 0x4040, 8) | exact |
| 28 | 0x4ea8a4 | (unique, 0x100000e2, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000a2, 8) | inferred |
| 29 | 0x4ea8a4 | (unique, 0xc200, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8) | inferred |
| 30 | 0x4ea8a8 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4ea8a8 | if ((unique, 0x31400, 1)) goto (ram, 0x4ea898, 1) |  | (ram, 0x4ea898, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x4ea8a8 | (unique, 0x100000ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ca, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x4ea8ac | (ram, 0xa9a3e8, 8) = copy((const, 0x0, 8)) | (ram, 0xa9a3e8, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x4ea8c0 | (ram, 0x31fff0, 8)((unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (cons... | inferred |
| 35 | 0x4ea8c0 | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0x34, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0x34, 4) | inferred |
| 36 | 0x4ea8c0 | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0x34, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0x34, 4) | inferred |
| 37 | 0x4ea8c0 | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0x34, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0x34, 4) | inferred |
| 38 | 0x4ea8c0 | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0x34, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0x34, 4) | inferred |
| 39 | 0x4ea8c0 | (ram, 0xa9a3e8, 8) = indirect((ram, 0xa9a3e8, 8), (const, 0x34, 4)) | (ram, 0xa9a3e8, 8) | (ram, 0xa9a3e8, 8), (const, 0x34, 4) | inferred |
| 40 | 0x4ea8c0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 41 | 0x4ea8d4 | (ram, 0x31fff0, 8)((unique, 0x10000022, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000022, 8), (const, 0x0, 4), (cons... | inferred |
| 42 | 0x4ea8d4 | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0x3c, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0x3c, 4) | inferred |
| 43 | 0x4ea8d4 | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0x3c, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0x3c, 4) | inferred |
| 44 | 0x4ea8d4 | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0x3c, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0x3c, 4) | inferred |
| 45 | 0x4ea8d4 | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0x3c, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0x3c, 4) | inferred |
| 46 | 0x4ea8d4 | (ram, 0xa9a3e8, 8) = indirect((ram, 0xa9a3e8, 8), (const, 0x3c, 4)) | (ram, 0xa9a3e8, 8) | (ram, 0xa9a3e8, 8), (const, 0x3c, 4) | inferred |
| 47 | 0x4ea8d4 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 48 | 0x4ea8e8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 49 | 0x4ea8e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (const, 0x14, 8) | inferred |
| 50 | 0x4ea8ec | (ram, 0xa976e6, 2) = piece((ram, 0xa976e7, 1), (ram, 0xa976e6, 1)) | (ram, 0xa976e6, 2) | (ram, 0xa976e7, 1), (ram, 0xa976e6, 1) | inferred |
| 51 | 0x4ea8ec | (ram, 0xa976e5, 3) = piece((ram, 0xa976e6, 2), (ram, 0xa976e5, 1)) | (ram, 0xa976e5, 3) | (ram, 0xa976e6, 2), (ram, 0xa976e5, 1) | inferred |
| 52 | 0x4ea8ec | (ram, 0xa976e4, 4) = piece((ram, 0xa976e5, 3), (ram, 0xa976e4, 1)) | (ram, 0xa976e4, 4) | (ram, 0xa976e5, 3), (ram, 0xa976e4, 1) | inferred |
| 53 | 0x4ea8ec | (ram, 0xa976e3, 5) = piece((ram, 0xa976e4, 4), (ram, 0xa976e3, 1)) | (ram, 0xa976e3, 5) | (ram, 0xa976e4, 4), (ram, 0xa976e3, 1) | inferred |
| 54 | 0x4ea8ec | (ram, 0xa976e2, 6) = piece((ram, 0xa976e3, 5), (ram, 0xa976e2, 1)) | (ram, 0xa976e2, 6) | (ram, 0xa976e3, 5), (ram, 0xa976e2, 1) | inferred |
| 55 | 0x4ea8ec | (ram, 0xa976e1, 7) = piece((ram, 0xa976e2, 6), (ram, 0xa976e1, 1)) | (ram, 0xa976e1, 7) | (ram, 0xa976e2, 6), (ram, 0xa976e1, 1) | inferred |
| 56 | 0x4ea8ec | (ram, 0xa976e0, 8) = piece((ram, 0xa976e1, 7), (ram, 0xa976e0, 1)) | (ram, 0xa976e0, 8) | (ram, 0xa976e1, 7), (ram, 0xa976e0, 1) | inferred |
| 57 | 0x4ea8ec | (ram, 0xa976e0, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e0, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x4ea8ec | (ram, 0xa976e1, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e1, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x4ea8ec | (ram, 0xa976e2, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e2, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x4ea8ec | (ram, 0xa976e3, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e3, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x4ea8ec | (ram, 0xa976e4, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e4, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x4ea8ec | (ram, 0xa976e5, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e5, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x4ea8ec | (ram, 0xa976e6, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e6, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x4ea8ec | (ram, 0xa976e7, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e7, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x4ea8ec | (ram, 0xa976ee, 2) = piece((ram, 0xa976ef, 1), (ram, 0xa976ee, 1)) | (ram, 0xa976ee, 2) | (ram, 0xa976ef, 1), (ram, 0xa976ee, 1) | inferred |
| 66 | 0x4ea8ec | (ram, 0xa976ed, 3) = piece((ram, 0xa976ee, 2), (ram, 0xa976ed, 1)) | (ram, 0xa976ed, 3) | (ram, 0xa976ee, 2), (ram, 0xa976ed, 1) | inferred |
| 67 | 0x4ea8ec | (ram, 0xa976ec, 4) = piece((ram, 0xa976ed, 3), (ram, 0xa976ec, 1)) | (ram, 0xa976ec, 4) | (ram, 0xa976ed, 3), (ram, 0xa976ec, 1) | inferred |
| 68 | 0x4ea8ec | (ram, 0xa976eb, 5) = piece((ram, 0xa976ec, 4), (ram, 0xa976eb, 1)) | (ram, 0xa976eb, 5) | (ram, 0xa976ec, 4), (ram, 0xa976eb, 1) | inferred |
| 69 | 0x4ea8ec | (ram, 0xa976ea, 6) = piece((ram, 0xa976eb, 5), (ram, 0xa976ea, 1)) | (ram, 0xa976ea, 6) | (ram, 0xa976eb, 5), (ram, 0xa976ea, 1) | inferred |
| 70 | 0x4ea8ec | (ram, 0xa976e9, 7) = piece((ram, 0xa976ea, 6), (ram, 0xa976e9, 1)) | (ram, 0xa976e9, 7) | (ram, 0xa976ea, 6), (ram, 0xa976e9, 1) | inferred |
| 71 | 0x4ea8ec | (ram, 0xa976e8, 8) = piece((ram, 0xa976e9, 7), (ram, 0xa976e8, 1)) | (ram, 0xa976e8, 8) | (ram, 0xa976e9, 7), (ram, 0xa976e8, 1) | inferred |
| 72 | 0x4ea8ec | (ram, 0xa976e8, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e8, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x4ea8ec | (ram, 0xa976e9, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e9, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x4ea8ec | (ram, 0xa976ea, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ea, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x4ea8ec | (ram, 0xa976eb, 1) = copy((const, 0x0, 1)) | (ram, 0xa976eb, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x4ea8ec | (ram, 0xa976ec, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ec, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x4ea8ec | (ram, 0xa976ed, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ed, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x4ea8ec | (ram, 0xa976ee, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ee, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x4ea8ec | (ram, 0xa976ef, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ef, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x4ea8f0 | (register, 0x4048, 8) = copy((const, 0x1db, 8)) | (register, 0x4048, 8) | (const, 0x1db, 8) | inferred |
| 81 | 0x4ea8f4 | (ram, 0xa97706, 2) = piece((ram, 0xa97707, 1), (ram, 0xa97706, 1)) | (ram, 0xa97706, 2) | (ram, 0xa97707, 1), (ram, 0xa97706, 1) | inferred |
| 82 | 0x4ea8f4 | (ram, 0xa97705, 3) = piece((ram, 0xa97706, 2), (ram, 0xa97705, 1)) | (ram, 0xa97705, 3) | (ram, 0xa97706, 2), (ram, 0xa97705, 1) | inferred |
| 83 | 0x4ea8f4 | (ram, 0xa97704, 4) = piece((ram, 0xa97705, 3), (ram, 0xa97704, 1)) | (ram, 0xa97704, 4) | (ram, 0xa97705, 3), (ram, 0xa97704, 1) | inferred |
| 84 | 0x4ea8f4 | (ram, 0xa97703, 5) = piece((ram, 0xa97704, 4), (ram, 0xa97703, 1)) | (ram, 0xa97703, 5) | (ram, 0xa97704, 4), (ram, 0xa97703, 1) | inferred |
| 85 | 0x4ea8f4 | (ram, 0xa97702, 6) = piece((ram, 0xa97703, 5), (ram, 0xa97702, 1)) | (ram, 0xa97702, 6) | (ram, 0xa97703, 5), (ram, 0xa97702, 1) | inferred |
| 86 | 0x4ea8f4 | (ram, 0xa97701, 7) = piece((ram, 0xa97702, 6), (ram, 0xa97701, 1)) | (ram, 0xa97701, 7) | (ram, 0xa97702, 6), (ram, 0xa97701, 1) | inferred |
| 87 | 0x4ea8f4 | (ram, 0xa97700, 8) = piece((ram, 0xa97701, 7), (ram, 0xa97700, 1)) | (ram, 0xa97700, 8) | (ram, 0xa97701, 7), (ram, 0xa97700, 1) | inferred |
| 88 | 0x4ea8f4 | (ram, 0xa97700, 1) = copy((const, 0x0, 1)) | (ram, 0xa97700, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x4ea8f4 | (ram, 0xa97701, 1) = copy((const, 0x0, 1)) | (ram, 0xa97701, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x4ea8f4 | (ram, 0xa97702, 1) = copy((const, 0x0, 1)) | (ram, 0xa97702, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x4ea8f4 | (ram, 0xa97703, 1) = copy((const, 0x0, 1)) | (ram, 0xa97703, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x4ea8f4 | (ram, 0xa97704, 1) = copy((const, 0x0, 1)) | (ram, 0xa97704, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x4ea8f4 | (ram, 0xa97705, 1) = copy((const, 0x0, 1)) | (ram, 0xa97705, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x4ea8f4 | (ram, 0xa97706, 1) = copy((const, 0x0, 1)) | (ram, 0xa97706, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x4ea8f4 | (ram, 0xa97707, 1) = copy((const, 0x0, 1)) | (ram, 0xa97707, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x4ea8f4 | (ram, 0xa9770e, 2) = piece((ram, 0xa9770f, 1), (ram, 0xa9770e, 1)) | (ram, 0xa9770e, 2) | (ram, 0xa9770f, 1), (ram, 0xa9770e, 1) | inferred |
| 97 | 0x4ea8f4 | (ram, 0xa9770d, 3) = piece((ram, 0xa9770e, 2), (ram, 0xa9770d, 1)) | (ram, 0xa9770d, 3) | (ram, 0xa9770e, 2), (ram, 0xa9770d, 1) | inferred |
| 98 | 0x4ea8f4 | (ram, 0xa9770c, 4) = piece((ram, 0xa9770d, 3), (ram, 0xa9770c, 1)) | (ram, 0xa9770c, 4) | (ram, 0xa9770d, 3), (ram, 0xa9770c, 1) | inferred |
| 99 | 0x4ea8f4 | (ram, 0xa9770b, 5) = piece((ram, 0xa9770c, 4), (ram, 0xa9770b, 1)) | (ram, 0xa9770b, 5) | (ram, 0xa9770c, 4), (ram, 0xa9770b, 1) | inferred |
| 100 | 0x4ea8f4 | (ram, 0xa9770a, 6) = piece((ram, 0xa9770b, 5), (ram, 0xa9770a, 1)) | (ram, 0xa9770a, 6) | (ram, 0xa9770b, 5), (ram, 0xa9770a, 1) | inferred |
| 101 | 0x4ea8f4 | (ram, 0xa97709, 7) = piece((ram, 0xa9770a, 6), (ram, 0xa97709, 1)) | (ram, 0xa97709, 7) | (ram, 0xa9770a, 6), (ram, 0xa97709, 1) | inferred |
| 102 | 0x4ea8f4 | (ram, 0xa97708, 8) = piece((ram, 0xa97709, 7), (ram, 0xa97708, 1)) | (ram, 0xa97708, 8) | (ram, 0xa97709, 7), (ram, 0xa97708, 1) | inferred |
| 103 | 0x4ea8f4 | (ram, 0xa97708, 1) = copy((const, 0x0, 1)) | (ram, 0xa97708, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x4ea8f4 | (ram, 0xa97709, 1) = copy((const, 0x0, 1)) | (ram, 0xa97709, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x4ea8f4 | (ram, 0xa9770a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770a, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x4ea8f4 | (ram, 0xa9770b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770b, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x4ea8f4 | (ram, 0xa9770c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770c, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x4ea8f4 | (ram, 0xa9770d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770d, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x4ea8f4 | (ram, 0xa9770e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770e, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x4ea8f4 | (ram, 0xa9770f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770f, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x4ea8f4 | (unique, 0x100000b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b2, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x4ea8f8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 113 | 0x4ea8f8 | *((unique, 0x100000f2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 8) | exact |
| 114 | 0x4ea8f8 | (register, 0x4040, 8) = phi((unique, 0x100000b2, 8), (unique, 0x100000ba, 8)) | (register, 0x4040, 8) | (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | inferred |
| 115 | 0x4ea8f8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 116 | 0x4ea8f8 | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0x5e, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0x5e, 4) | inferred |
| 117 | 0x4ea8f8 | (ram, 0xa976e0, 8) = phi((ram, 0xa976e0, 8), (ram, 0xa976e0, 8)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (ram, 0xa976e0, 8) | inferred |
| 118 | 0x4ea8f8 | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0x5e, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0x5e, 4) | inferred |
| 119 | 0x4ea8f8 | (ram, 0xa976e8, 8) = phi((ram, 0xa976e8, 8), (ram, 0xa976e8, 8)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (ram, 0xa976e8, 8) | inferred |
| 120 | 0x4ea8f8 | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0x5e, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0x5e, 4) | inferred |
| 121 | 0x4ea8f8 | (ram, 0xa97700, 8) = phi((ram, 0xa97700, 8), (ram, 0xa97700, 8)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (ram, 0xa97700, 8) | inferred |
| 122 | 0x4ea8f8 | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0x5e, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0x5e, 4) | inferred |
| 123 | 0x4ea8f8 | (ram, 0xa97708, 8) = phi((ram, 0xa97708, 8), (ram, 0xa97708, 8)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (ram, 0xa97708, 8) | inferred |
| 124 | 0x4ea8f8 | (ram, 0xa9a3e8, 8) = indirect((ram, 0xa9a3e8, 8), (const, 0x5e, 4)) | (ram, 0xa9a3e8, 8) | (ram, 0xa9a3e8, 8), (const, 0x5e, 4) | inferred |
| 125 | 0x4ea8f8 | (ram, 0xa9a3e8, 8) = phi((ram, 0xa9a3e8, 8), (ram, 0xa9a3e8, 8)) | (ram, 0xa9a3e8, 8) | (ram, 0xa9a3e8, 8), (ram, 0xa9a3e8, 8) | inferred |
| 126 | 0x4ea8f8 | (unique, 0x100000f2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f2, 8) | (unique, 0xcb00, 8) | inferred |
| 127 | 0x4ea8fc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 128 | 0x4ea8fc | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 129 | 0x4ea8fc | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0x63, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0x63, 4) | inferred |
| 130 | 0x4ea8fc | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0x63, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0x63, 4) | inferred |
| 131 | 0x4ea8fc | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0x63, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0x63, 4) | inferred |
| 132 | 0x4ea8fc | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0x63, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0x63, 4) | inferred |
| 133 | 0x4ea8fc | (ram, 0xa9a3e8, 8) = indirect((ram, 0xa9a3e8, 8), (const, 0x63, 4)) | (ram, 0xa9a3e8, 8) | (ram, 0xa9a3e8, 8), (const, 0x63, 4) | inferred |
| 134 | 0x4ea900 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 135 | 0x4ea904 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4ea904 | if ((unique, 0x31400, 1)) goto (ram, 0x4ea8f8, 1) |  | (ram, 0x4ea8f8, 1), (unique, 0x31400, 1) | inferred |
| 137 | 0x4ea904 | (unique, 0x100000ba, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000ba, 8) | (register, 0x4040, 8) | inferred |
| 138 | 0x4ea910 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x4ea910 | (ram, 0xa976e0, 8) = copy((ram, 0xa976e0, 8)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8) | inferred |
| 140 | 0x4ea910 | (ram, 0xa976e8, 8) = copy((ram, 0xa976e8, 8)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8) | inferred |
| 141 | 0x4ea910 | (ram, 0xa97700, 8) = copy((ram, 0xa97700, 8)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8) | inferred |
| 142 | 0x4ea910 | (ram, 0xa97708, 8) = copy((ram, 0xa97708, 8)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8) | inferred |
| 143 | 0x4ea910 | (ram, 0xa9a3e8, 8) = copy((ram, 0xa9a3e8, 8)) | (ram, 0xa9a3e8, 8) | (ram, 0xa9a3e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea880\n0x4ea894"]
    BB1["Block 1\n0x4ea898\n0x4ea8a8"]
    BB2["Block 2\n0x4ea8ac\n0x4ea8f4"]
    BB3["Block 3\n0x4ea8f8\n0x4ea904"]
    BB4["Block 4\n0x4ea908\n0x4ea910"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea880 | 0x4ea894 | 0 | 1 |
| 1 | 0x4ea898 | 0x4ea8a8 | 2 | 2 |
| 2 | 0x4ea8ac | 0x4ea8f4 | 1 | 1 |
| 3 | 0x4ea8f8 | 0x4ea904 | 2 | 2 |
| 4 | 0x4ea908 | 0x4ea910 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea880\n0x4ea897"]
    BB1["Block 1\n0x4ea898\n0x4ea8ab"]
    BB2["Block 2\n0x4ea8ac\n0x4ea8f7"]
    BB3["Block 3\n0x4ea8f8\n0x4ea907"]
    BB4["Block 4\n0x4ea908\n0x4ea913"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ea880 | 0x4ea897 | 6 |
| 1 | 0x4ea898 | 0x4ea8ab | 5 |
| 2 | 0x4ea8ac | 0x4ea8f7 | 19 |
| 3 | 0x4ea8f8 | 0x4ea907 | 4 |
| 4 | 0x4ea908 | 0x4ea913 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitAtStartOfGame["InitAtStartOfGame"]
    InitAtStartOfGame_caller["InitAtStartOfGame"]
    InitAtStartOfGame_caller --> InitAtStartOfGame
    memset_callee["memset"]
    InitAtStartOfGame -->|"call"| memset_callee
    memset_callee["memset"]
    InitAtStartOfGame -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitAtStartOfGame` | `CVehicleRecording` | `0x327920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4ea8c0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4ea8d4` | No | Yes | memset |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d40` | — | — | DATA | No | Yes |
| `0x32792c` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x8726b0` | — | — | INDIRECTION | No | Yes |
| `0x8b7c70` | — | — | DATA | No | Yes |
| `0x4e9880` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | WRITE | Yes | Yes |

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

