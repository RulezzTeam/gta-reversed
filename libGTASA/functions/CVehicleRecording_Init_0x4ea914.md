# Function: `Init`

> **Qualified Name:** `CVehicleRecording::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea914` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x4ea914` .. `0x4ea983` |

## Function Metadata

**Comment:**

record.cpp:135
DWARF DIE: 5c9286
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ea914
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: UInt8 * | UInt8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:135
   DWARF DIE: 5c9286
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::Init(void)

{
  UInt8 *pUVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 C@[???] */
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
  lVar2 = 0x1db;
  pUVar1 = &StreamingArray[0].NumTimesUsed;
  do {
    *(UInt8 **)(pUVar1 + -0xc) = (UInt8 *)0x0;
    *pUVar1 = '\0';
    lVar2 = lVar2 + -1;
    pUVar1 = pUVar1 + 0x18;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ea92c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x4ea92c` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4ea92c` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4ea92c` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4ea92c` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4ea92c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ea940` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000022, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 7 | `0x4ea940` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ea940` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ea940` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ea940` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ea940` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ea95c` | **PIECE** | `(ram, 0xa976e6, 2)` | `(ram, 0xa976e7, 1), (ram, 0xa976e6, 1)` | Concatenate two values into a larger one |
| 13 | `0x4ea95c` | **PIECE** | `(ram, 0xa976e5, 3)` | `(ram, 0xa976e6, 2), (ram, 0xa976e5, 1)` | Concatenate two values into a larger one |
| 14 | `0x4ea95c` | **PIECE** | `(ram, 0xa976e4, 4)` | `(ram, 0xa976e5, 3), (ram, 0xa976e4, 1)` | Concatenate two values into a larger one |
| 15 | `0x4ea95c` | **PIECE** | `(ram, 0xa976e3, 5)` | `(ram, 0xa976e4, 4), (ram, 0xa976e3, 1)` | Concatenate two values into a larger one |
| 16 | `0x4ea95c` | **PIECE** | `(ram, 0xa976e2, 6)` | `(ram, 0xa976e3, 5), (ram, 0xa976e2, 1)` | Concatenate two values into a larger one |
| 17 | `0x4ea95c` | **PIECE** | `(ram, 0xa976e1, 7)` | `(ram, 0xa976e2, 6), (ram, 0xa976e1, 1)` | Concatenate two values into a larger one |
| 18 | `0x4ea95c` | **PIECE** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e1, 7), (ram, 0xa976e0, 1)` | Concatenate two values into a larger one |
| 19 | `0x4ea95c` | **COPY** | `(ram, 0xa976e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x4ea95c` | **COPY** | `(ram, 0xa976e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x4ea95c` | **COPY** | `(ram, 0xa976e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x4ea95c` | **COPY** | `(ram, 0xa976e3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x4ea95c` | **COPY** | `(ram, 0xa976e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x4ea95c` | **COPY** | `(ram, 0xa976e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x4ea95c` | **COPY** | `(ram, 0xa976e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x4ea95c` | **COPY** | `(ram, 0xa976e7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x4ea95c` | **PIECE** | `(ram, 0xa976ee, 2)` | `(ram, 0xa976ef, 1), (ram, 0xa976ee, 1)` | Concatenate two values into a larger one |
| 28 | `0x4ea95c` | **PIECE** | `(ram, 0xa976ed, 3)` | `(ram, 0xa976ee, 2), (ram, 0xa976ed, 1)` | Concatenate two values into a larger one |
| 29 | `0x4ea95c` | **PIECE** | `(ram, 0xa976ec, 4)` | `(ram, 0xa976ed, 3), (ram, 0xa976ec, 1)` | Concatenate two values into a larger one |
| 30 | `0x4ea95c` | **PIECE** | `(ram, 0xa976eb, 5)` | `(ram, 0xa976ec, 4), (ram, 0xa976eb, 1)` | Concatenate two values into a larger one |
| 31 | `0x4ea95c` | **PIECE** | `(ram, 0xa976ea, 6)` | `(ram, 0xa976eb, 5), (ram, 0xa976ea, 1)` | Concatenate two values into a larger one |
| 32 | `0x4ea95c` | **PIECE** | `(ram, 0xa976e9, 7)` | `(ram, 0xa976ea, 6), (ram, 0xa976e9, 1)` | Concatenate two values into a larger one |
| 33 | `0x4ea95c` | **PIECE** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e9, 7), (ram, 0xa976e8, 1)` | Concatenate two values into a larger one |
| 34 | `0x4ea95c` | **COPY** | `(ram, 0xa976e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x4ea95c` | **COPY** | `(ram, 0xa976e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x4ea95c` | **COPY** | `(ram, 0xa976ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x4ea95c` | **COPY** | `(ram, 0xa976eb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x4ea95c` | **COPY** | `(ram, 0xa976ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x4ea95c` | **COPY** | `(ram, 0xa976ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x4ea95c` | **COPY** | `(ram, 0xa976ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x4ea95c` | **COPY** | `(ram, 0xa976ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x4ea960` | **PIECE** | `(ram, 0xa97706, 2)` | `(ram, 0xa97707, 1), (ram, 0xa97706, 1)` | Concatenate two values into a larger one |
| 43 | `0x4ea960` | **PIECE** | `(ram, 0xa97705, 3)` | `(ram, 0xa97706, 2), (ram, 0xa97705, 1)` | Concatenate two values into a larger one |
| 44 | `0x4ea960` | **PIECE** | `(ram, 0xa97704, 4)` | `(ram, 0xa97705, 3), (ram, 0xa97704, 1)` | Concatenate two values into a larger one |
| 45 | `0x4ea960` | **PIECE** | `(ram, 0xa97703, 5)` | `(ram, 0xa97704, 4), (ram, 0xa97703, 1)` | Concatenate two values into a larger one |
| 46 | `0x4ea960` | **PIECE** | `(ram, 0xa97702, 6)` | `(ram, 0xa97703, 5), (ram, 0xa97702, 1)` | Concatenate two values into a larger one |
| 47 | `0x4ea960` | **PIECE** | `(ram, 0xa97701, 7)` | `(ram, 0xa97702, 6), (ram, 0xa97701, 1)` | Concatenate two values into a larger one |
| 48 | `0x4ea960` | **PIECE** | `(ram, 0xa97700, 8)` | `(ram, 0xa97701, 7), (ram, 0xa97700, 1)` | Concatenate two values into a larger one |
| 49 | `0x4ea960` | **COPY** | `(ram, 0xa97700, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x4ea960` | **COPY** | `(ram, 0xa97701, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x4ea960` | **COPY** | `(ram, 0xa97702, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x4ea960` | **COPY** | `(ram, 0xa97703, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x4ea960` | **COPY** | `(ram, 0xa97704, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x4ea960` | **COPY** | `(ram, 0xa97705, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x4ea960` | **COPY** | `(ram, 0xa97706, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x4ea960` | **COPY** | `(ram, 0xa97707, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x4ea960` | **PIECE** | `(ram, 0xa9770e, 2)` | `(ram, 0xa9770f, 1), (ram, 0xa9770e, 1)` | Concatenate two values into a larger one |
| 58 | `0x4ea960` | **PIECE** | `(ram, 0xa9770d, 3)` | `(ram, 0xa9770e, 2), (ram, 0xa9770d, 1)` | Concatenate two values into a larger one |
| 59 | `0x4ea960` | **PIECE** | `(ram, 0xa9770c, 4)` | `(ram, 0xa9770d, 3), (ram, 0xa9770c, 1)` | Concatenate two values into a larger one |
| 60 | `0x4ea960` | **PIECE** | `(ram, 0xa9770b, 5)` | `(ram, 0xa9770c, 4), (ram, 0xa9770b, 1)` | Concatenate two values into a larger one |
| 61 | `0x4ea960` | **PIECE** | `(ram, 0xa9770a, 6)` | `(ram, 0xa9770b, 5), (ram, 0xa9770a, 1)` | Concatenate two values into a larger one |
| 62 | `0x4ea960` | **PIECE** | `(ram, 0xa97709, 7)` | `(ram, 0xa9770a, 6), (ram, 0xa97709, 1)` | Concatenate two values into a larger one |
| 63 | `0x4ea960` | **PIECE** | `(ram, 0xa97708, 8)` | `(ram, 0xa97709, 7), (ram, 0xa97708, 1)` | Concatenate two values into a larger one |
| 64 | `0x4ea960` | **COPY** | `(ram, 0xa97708, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x4ea960` | **COPY** | `(ram, 0xa97709, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x4ea960` | **COPY** | `(ram, 0xa9770a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x4ea960` | **COPY** | `(ram, 0xa9770b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x4ea960` | **COPY** | `(ram, 0xa9770c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x4ea960` | **COPY** | `(ram, 0xa9770d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x4ea960` | **COPY** | `(ram, 0xa9770e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x4ea960` | **COPY** | `(ram, 0xa9770f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x4ea964` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4ea964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4ea968` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1db, 8)` | Direct copy/assignment of a value |
| 75 | `0x4ea968` | **COPY** | `(unique, 0x1000003a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x4ea96c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4ea96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x4ea96c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4ea96c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4ea96c` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4ea96c` | **MULTIEQUAL** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (ram, 0xa976e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4ea96c` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ea96c` | **MULTIEQUAL** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (ram, 0xa976e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4ea96c` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ea96c` | **MULTIEQUAL** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (ram, 0xa97700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4ea96c` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ea96c` | **MULTIEQUAL** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (ram, 0xa97708, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4ea96c` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 89 | `0x4ea970` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4ea970` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x4ea970` | **INDIRECT** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4ea970` | **INDIRECT** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4ea970` | **INDIRECT** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4ea970` | **INDIRECT** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4ea974` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 96 | `0x4ea978` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x4ea978` | **CBRANCH** | `` | `(ram, 0x4ea96c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4ea978` | **COPY** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 99 | `0x4ea980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x4ea980` | **COPY** | `(ram, 0xa976e0, 8)` | `(ram, 0xa976e0, 8)` | Direct copy/assignment of a value |
| 101 | `0x4ea980` | **COPY** | `(ram, 0xa976e8, 8)` | `(ram, 0xa976e8, 8)` | Direct copy/assignment of a value |
| 102 | `0x4ea980` | **COPY** | `(ram, 0xa97700, 8)` | `(ram, 0xa97700, 8)` | Direct copy/assignment of a value |
| 103 | `0x4ea980` | **COPY** | `(ram, 0xa97708, 8)` | `(ram, 0xa97708, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 65 | 110 | 45 |
| lVar2 | (register, 0x4048, 8) | ? | — | 55 | 110 | 55 |
| lVar2 | (register, 0x4048, 8) | ? | — | 65 | 110 | 45 |
| pUVar1 | (unique, 0x1000003a, 8) | ? | — | 107 | 208 | 101 |
| pUVar1 | (unique, 0x10000042, 8) | ? | — | 107 | 209 | 102 |
| pUVar1 | (register, 0x4040, 8) | ? | — | 58 | 107 | 49 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x4ea96c | INT_ADD@0x4ea974 |
| pUVar1 | (register, 0x4040, 8) | 0x4ea96c | PTRADD@0x4ea96c, PTRADD@0x4ea970, STORE@0x4ea970 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ea914 | — |
| block_1 | BlockNode | B1 | 0x4ea96c | — |
| block_2 | BlockNode | B2 | 0x4ea97c | — |
| stmt_0 | StmtNode | call | 0x4ea92c | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x4ea92c | 1 |
| expr_3 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0xe, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ea92c | 2 |
| expr_5 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0xe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ea92c | 3 |
| expr_7 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0xe, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ea92c | 4 |
| expr_9 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0xe, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ea92c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4ea940 | 6 |
| expr_13 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000022, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x4ea940 | 7 |
| expr_15 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ea940 | 8 |
| expr_17 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0x16, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ea940 | 9 |
| expr_19 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ea940 | 10 |
| expr_21 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0x16, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ea940 | 11 |
| expr_23 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xa97560, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ea95c | 12 |
| expr_25 | ExprNode | (ram, 0xa976e6, 2) (ram, 0xa976e7, 1), (ram, 0xa976e6, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ea95c | 13 |
| expr_27 | ExprNode | (ram, 0xa976e5, 3) (ram, 0xa976e6, 2), (ram, 0xa976e5, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ea95c | 14 |
| expr_29 | ExprNode | (ram, 0xa976e4, 4) (ram, 0xa976e5, 3), (ram, 0xa976e4, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ea95c | 15 |
| expr_31 | ExprNode | (ram, 0xa976e3, 5) (ram, 0xa976e4, 4), (ram, 0xa976e3, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ea95c | 16 |
| expr_33 | ExprNode | (ram, 0xa976e2, 6) (ram, 0xa976e3, 5), (ram, 0xa976e2, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ea95c | 17 |
| expr_35 | ExprNode | (ram, 0xa976e1, 7) (ram, 0xa976e2, 6), (ram, 0xa976e1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ea95c | 18 |
| expr_37 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e1, 7), (ram, 0xa976e0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ea95c | 19 |
| expr_39 | ExprNode | (ram, 0xa976e0, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ea95c | 20 |
| expr_41 | ExprNode | (ram, 0xa976e1, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ea95c | 21 |
| expr_43 | ExprNode | (ram, 0xa976e2, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ea95c | 22 |
| expr_45 | ExprNode | (ram, 0xa976e3, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ea95c | 23 |
| expr_47 | ExprNode | (ram, 0xa976e4, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ea95c | 24 |
| expr_49 | ExprNode | (ram, 0xa976e5, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ea95c | 25 |
| expr_51 | ExprNode | (ram, 0xa976e6, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ea95c | 26 |
| expr_53 | ExprNode | (ram, 0xa976e7, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ea95c | 27 |
| expr_55 | ExprNode | (ram, 0xa976ee, 2) (ram, 0xa976ef, 1), (ram, 0xa976ee, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ea95c | 28 |
| expr_57 | ExprNode | (ram, 0xa976ed, 3) (ram, 0xa976ee, 2), (ram, 0xa976ed, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ea95c | 29 |
| expr_59 | ExprNode | (ram, 0xa976ec, 4) (ram, 0xa976ed, 3), (ram, 0xa976ec, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ea95c | 30 |
| expr_61 | ExprNode | (ram, 0xa976eb, 5) (ram, 0xa976ec, 4), (ram, 0xa976eb, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ea95c | 31 |
| expr_63 | ExprNode | (ram, 0xa976ea, 6) (ram, 0xa976eb, 5), (ram, 0xa976ea, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ea95c | 32 |
| expr_65 | ExprNode | (ram, 0xa976e9, 7) (ram, 0xa976ea, 6), (ram, 0xa976e9, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ea95c | 33 |
| expr_67 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e9, 7), (ram, 0xa976e8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ea95c | 34 |
| expr_69 | ExprNode | (ram, 0xa976e8, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ea95c | 35 |
| expr_71 | ExprNode | (ram, 0xa976e9, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ea95c | 36 |
| expr_73 | ExprNode | (ram, 0xa976ea, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ea95c | 37 |
| expr_75 | ExprNode | (ram, 0xa976eb, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ea95c | 38 |
| expr_77 | ExprNode | (ram, 0xa976ec, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ea95c | 39 |
| expr_79 | ExprNode | (ram, 0xa976ed, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ea95c | 40 |
| expr_81 | ExprNode | (ram, 0xa976ee, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ea95c | 41 |
| expr_83 | ExprNode | (ram, 0xa976ef, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ea960 | 42 |
| expr_85 | ExprNode | (ram, 0xa97706, 2) (ram, 0xa97707, 1), (ram, 0xa97706, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ea960 | 43 |
| expr_87 | ExprNode | (ram, 0xa97705, 3) (ram, 0xa97706, 2), (ram, 0xa97705, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ea960 | 44 |
| expr_89 | ExprNode | (ram, 0xa97704, 4) (ram, 0xa97705, 3), (ram, 0xa97704, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ea960 | 45 |
| expr_91 | ExprNode | (ram, 0xa97703, 5) (ram, 0xa97704, 4), (ram, 0xa97703, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ea960 | 46 |
| expr_93 | ExprNode | (ram, 0xa97702, 6) (ram, 0xa97703, 5), (ram, 0xa97702, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ea960 | 47 |
| expr_95 | ExprNode | (ram, 0xa97701, 7) (ram, 0xa97702, 6), (ram, 0xa97701, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ea960 | 48 |
| expr_97 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97701, 7), (ram, 0xa97700, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ea960 | 49 |
| expr_99 | ExprNode | (ram, 0xa97700, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ea960 | 50 |
| expr_101 | ExprNode | (ram, 0xa97701, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ea960 | 51 |
| expr_103 | ExprNode | (ram, 0xa97702, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ea960 | 52 |
| expr_105 | ExprNode | (ram, 0xa97703, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ea960 | 53 |
| expr_107 | ExprNode | (ram, 0xa97704, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ea960 | 54 |
| expr_109 | ExprNode | (ram, 0xa97705, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ea960 | 55 |
| expr_111 | ExprNode | (ram, 0xa97706, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ea960 | 56 |
| expr_113 | ExprNode | (ram, 0xa97707, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ea960 | 57 |
| expr_115 | ExprNode | (ram, 0xa9770e, 2) (ram, 0xa9770f, 1), (ram, 0xa9770e, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ea960 | 58 |
| expr_117 | ExprNode | (ram, 0xa9770d, 3) (ram, 0xa9770e, 2), (ram, 0xa9770d, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ea960 | 59 |
| expr_119 | ExprNode | (ram, 0xa9770c, 4) (ram, 0xa9770d, 3), (ram, 0xa9770c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ea960 | 60 |
| expr_121 | ExprNode | (ram, 0xa9770b, 5) (ram, 0xa9770c, 4), (ram, 0xa9770b, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ea960 | 61 |
| expr_123 | ExprNode | (ram, 0xa9770a, 6) (ram, 0xa9770b, 5), (ram, 0xa9770a, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ea960 | 62 |
| expr_125 | ExprNode | (ram, 0xa97709, 7) (ram, 0xa9770a, 6), (ram, 0xa97709, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ea960 | 63 |
| expr_127 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97709, 7), (ram, 0xa97708, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ea960 | 64 |
| expr_129 | ExprNode | (ram, 0xa97708, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ea960 | 65 |
| expr_131 | ExprNode | (ram, 0xa97709, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ea960 | 66 |
| expr_133 | ExprNode | (ram, 0xa9770a, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ea960 | 67 |
| expr_135 | ExprNode | (ram, 0xa9770b, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ea960 | 68 |
| expr_137 | ExprNode | (ram, 0xa9770c, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ea960 | 69 |
| expr_139 | ExprNode | (ram, 0xa9770d, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ea960 | 70 |
| expr_141 | ExprNode | (ram, 0xa9770e, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ea960 | 71 |
| expr_143 | ExprNode | (ram, 0xa9770f, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ea964 | 72 |
| expr_145 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ea964 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ea968 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1db, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ea968 | 75 |
| expr_151 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ea96c | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (c... | — | — |
| stmt_154 | StmtNode | store | 0x4ea96c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ea96c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ea96c | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ea96c | 80 |
| expr_161 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0x3b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ea96c | 81 |
| expr_163 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (ram, 0xa976e0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ea96c | 82 |
| expr_165 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0x3b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ea96c | 83 |
| expr_167 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (ram, 0xa976e8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ea96c | 84 |
| expr_169 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0x3b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ea96c | 85 |
| expr_171 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (ram, 0xa97700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ea96c | 86 |
| expr_173 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0x3b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ea96c | 87 |
| expr_175 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (ram, 0xa97708, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ea96c | 88 |
| expr_177 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ea970 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | store | 0x4ea970 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ea970 | 91 |
| expr_183 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8), (const, 0x40, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ea970 | 92 |
| expr_185 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8), (const, 0x40, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ea970 | 93 |
| expr_187 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8), (const, 0x40, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ea970 | 94 |
| expr_189 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8), (const, 0x40, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ea974 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ea978 | 96 |
| expr_193 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x4ea978 | 97 |
| expr_195 | ExprNode | None (ram, 0x4ea96c, 1), (unique, 0x31400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ea978 | 98 |
| expr_197 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | return | 0x4ea980 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ea980 | 100 |
| expr_201 | ExprNode | (ram, 0xa976e0, 8) (ram, 0xa976e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ea980 | 101 |
| expr_203 | ExprNode | (ram, 0xa976e8, 8) (ram, 0xa976e8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ea980 | 102 |
| expr_205 | ExprNode | (ram, 0xa97700, 8) (ram, 0xa97700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ea980 | 103 |
| expr_207 | ExprNode | (ram, 0xa97708, 8) (ram, 0xa97708, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ea92c | (ram, 0x31fff0, 8)((unique, 0x1000001a, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000001a, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x4ea92c | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0xe, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0xe, 4) | inferred |
| 2 | 0x4ea92c | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0xe, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0xe, 4) | inferred |
| 3 | 0x4ea92c | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0xe, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0xe, 4) | inferred |
| 4 | 0x4ea92c | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0xe, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0xe, 4) | inferred |
| 5 | 0x4ea92c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 6 | 0x4ea940 | (ram, 0x31fff0, 8)((unique, 0x10000022, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000022, 8), (const, 0x0, 4), (cons... | inferred |
| 7 | 0x4ea940 | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0x16, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0x16, 4) | inferred |
| 8 | 0x4ea940 | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0x16, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0x16, 4) | inferred |
| 9 | 0x4ea940 | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0x16, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0x16, 4) | inferred |
| 10 | 0x4ea940 | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0x16, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0x16, 4) | inferred |
| 11 | 0x4ea940 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 12 | 0x4ea95c | (ram, 0xa976e6, 2) = piece((ram, 0xa976e7, 1), (ram, 0xa976e6, 1)) | (ram, 0xa976e6, 2) | (ram, 0xa976e7, 1), (ram, 0xa976e6, 1) | inferred |
| 13 | 0x4ea95c | (ram, 0xa976e5, 3) = piece((ram, 0xa976e6, 2), (ram, 0xa976e5, 1)) | (ram, 0xa976e5, 3) | (ram, 0xa976e6, 2), (ram, 0xa976e5, 1) | inferred |
| 14 | 0x4ea95c | (ram, 0xa976e4, 4) = piece((ram, 0xa976e5, 3), (ram, 0xa976e4, 1)) | (ram, 0xa976e4, 4) | (ram, 0xa976e5, 3), (ram, 0xa976e4, 1) | inferred |
| 15 | 0x4ea95c | (ram, 0xa976e3, 5) = piece((ram, 0xa976e4, 4), (ram, 0xa976e3, 1)) | (ram, 0xa976e3, 5) | (ram, 0xa976e4, 4), (ram, 0xa976e3, 1) | inferred |
| 16 | 0x4ea95c | (ram, 0xa976e2, 6) = piece((ram, 0xa976e3, 5), (ram, 0xa976e2, 1)) | (ram, 0xa976e2, 6) | (ram, 0xa976e3, 5), (ram, 0xa976e2, 1) | inferred |
| 17 | 0x4ea95c | (ram, 0xa976e1, 7) = piece((ram, 0xa976e2, 6), (ram, 0xa976e1, 1)) | (ram, 0xa976e1, 7) | (ram, 0xa976e2, 6), (ram, 0xa976e1, 1) | inferred |
| 18 | 0x4ea95c | (ram, 0xa976e0, 8) = piece((ram, 0xa976e1, 7), (ram, 0xa976e0, 1)) | (ram, 0xa976e0, 8) | (ram, 0xa976e1, 7), (ram, 0xa976e0, 1) | inferred |
| 19 | 0x4ea95c | (ram, 0xa976e0, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e0, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x4ea95c | (ram, 0xa976e1, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e1, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x4ea95c | (ram, 0xa976e2, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e2, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x4ea95c | (ram, 0xa976e3, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e3, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x4ea95c | (ram, 0xa976e4, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e4, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x4ea95c | (ram, 0xa976e5, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e5, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x4ea95c | (ram, 0xa976e6, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e6, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x4ea95c | (ram, 0xa976e7, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e7, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x4ea95c | (ram, 0xa976ee, 2) = piece((ram, 0xa976ef, 1), (ram, 0xa976ee, 1)) | (ram, 0xa976ee, 2) | (ram, 0xa976ef, 1), (ram, 0xa976ee, 1) | inferred |
| 28 | 0x4ea95c | (ram, 0xa976ed, 3) = piece((ram, 0xa976ee, 2), (ram, 0xa976ed, 1)) | (ram, 0xa976ed, 3) | (ram, 0xa976ee, 2), (ram, 0xa976ed, 1) | inferred |
| 29 | 0x4ea95c | (ram, 0xa976ec, 4) = piece((ram, 0xa976ed, 3), (ram, 0xa976ec, 1)) | (ram, 0xa976ec, 4) | (ram, 0xa976ed, 3), (ram, 0xa976ec, 1) | inferred |
| 30 | 0x4ea95c | (ram, 0xa976eb, 5) = piece((ram, 0xa976ec, 4), (ram, 0xa976eb, 1)) | (ram, 0xa976eb, 5) | (ram, 0xa976ec, 4), (ram, 0xa976eb, 1) | inferred |
| 31 | 0x4ea95c | (ram, 0xa976ea, 6) = piece((ram, 0xa976eb, 5), (ram, 0xa976ea, 1)) | (ram, 0xa976ea, 6) | (ram, 0xa976eb, 5), (ram, 0xa976ea, 1) | inferred |
| 32 | 0x4ea95c | (ram, 0xa976e9, 7) = piece((ram, 0xa976ea, 6), (ram, 0xa976e9, 1)) | (ram, 0xa976e9, 7) | (ram, 0xa976ea, 6), (ram, 0xa976e9, 1) | inferred |
| 33 | 0x4ea95c | (ram, 0xa976e8, 8) = piece((ram, 0xa976e9, 7), (ram, 0xa976e8, 1)) | (ram, 0xa976e8, 8) | (ram, 0xa976e9, 7), (ram, 0xa976e8, 1) | inferred |
| 34 | 0x4ea95c | (ram, 0xa976e8, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e8, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x4ea95c | (ram, 0xa976e9, 1) = copy((const, 0x0, 1)) | (ram, 0xa976e9, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x4ea95c | (ram, 0xa976ea, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ea, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x4ea95c | (ram, 0xa976eb, 1) = copy((const, 0x0, 1)) | (ram, 0xa976eb, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x4ea95c | (ram, 0xa976ec, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ec, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x4ea95c | (ram, 0xa976ed, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ed, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x4ea95c | (ram, 0xa976ee, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ee, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x4ea95c | (ram, 0xa976ef, 1) = copy((const, 0x0, 1)) | (ram, 0xa976ef, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x4ea960 | (ram, 0xa97706, 2) = piece((ram, 0xa97707, 1), (ram, 0xa97706, 1)) | (ram, 0xa97706, 2) | (ram, 0xa97707, 1), (ram, 0xa97706, 1) | inferred |
| 43 | 0x4ea960 | (ram, 0xa97705, 3) = piece((ram, 0xa97706, 2), (ram, 0xa97705, 1)) | (ram, 0xa97705, 3) | (ram, 0xa97706, 2), (ram, 0xa97705, 1) | inferred |
| 44 | 0x4ea960 | (ram, 0xa97704, 4) = piece((ram, 0xa97705, 3), (ram, 0xa97704, 1)) | (ram, 0xa97704, 4) | (ram, 0xa97705, 3), (ram, 0xa97704, 1) | inferred |
| 45 | 0x4ea960 | (ram, 0xa97703, 5) = piece((ram, 0xa97704, 4), (ram, 0xa97703, 1)) | (ram, 0xa97703, 5) | (ram, 0xa97704, 4), (ram, 0xa97703, 1) | inferred |
| 46 | 0x4ea960 | (ram, 0xa97702, 6) = piece((ram, 0xa97703, 5), (ram, 0xa97702, 1)) | (ram, 0xa97702, 6) | (ram, 0xa97703, 5), (ram, 0xa97702, 1) | inferred |
| 47 | 0x4ea960 | (ram, 0xa97701, 7) = piece((ram, 0xa97702, 6), (ram, 0xa97701, 1)) | (ram, 0xa97701, 7) | (ram, 0xa97702, 6), (ram, 0xa97701, 1) | inferred |
| 48 | 0x4ea960 | (ram, 0xa97700, 8) = piece((ram, 0xa97701, 7), (ram, 0xa97700, 1)) | (ram, 0xa97700, 8) | (ram, 0xa97701, 7), (ram, 0xa97700, 1) | inferred |
| 49 | 0x4ea960 | (ram, 0xa97700, 1) = copy((const, 0x0, 1)) | (ram, 0xa97700, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x4ea960 | (ram, 0xa97701, 1) = copy((const, 0x0, 1)) | (ram, 0xa97701, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x4ea960 | (ram, 0xa97702, 1) = copy((const, 0x0, 1)) | (ram, 0xa97702, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x4ea960 | (ram, 0xa97703, 1) = copy((const, 0x0, 1)) | (ram, 0xa97703, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x4ea960 | (ram, 0xa97704, 1) = copy((const, 0x0, 1)) | (ram, 0xa97704, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x4ea960 | (ram, 0xa97705, 1) = copy((const, 0x0, 1)) | (ram, 0xa97705, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x4ea960 | (ram, 0xa97706, 1) = copy((const, 0x0, 1)) | (ram, 0xa97706, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x4ea960 | (ram, 0xa97707, 1) = copy((const, 0x0, 1)) | (ram, 0xa97707, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x4ea960 | (ram, 0xa9770e, 2) = piece((ram, 0xa9770f, 1), (ram, 0xa9770e, 1)) | (ram, 0xa9770e, 2) | (ram, 0xa9770f, 1), (ram, 0xa9770e, 1) | inferred |
| 58 | 0x4ea960 | (ram, 0xa9770d, 3) = piece((ram, 0xa9770e, 2), (ram, 0xa9770d, 1)) | (ram, 0xa9770d, 3) | (ram, 0xa9770e, 2), (ram, 0xa9770d, 1) | inferred |
| 59 | 0x4ea960 | (ram, 0xa9770c, 4) = piece((ram, 0xa9770d, 3), (ram, 0xa9770c, 1)) | (ram, 0xa9770c, 4) | (ram, 0xa9770d, 3), (ram, 0xa9770c, 1) | inferred |
| 60 | 0x4ea960 | (ram, 0xa9770b, 5) = piece((ram, 0xa9770c, 4), (ram, 0xa9770b, 1)) | (ram, 0xa9770b, 5) | (ram, 0xa9770c, 4), (ram, 0xa9770b, 1) | inferred |
| 61 | 0x4ea960 | (ram, 0xa9770a, 6) = piece((ram, 0xa9770b, 5), (ram, 0xa9770a, 1)) | (ram, 0xa9770a, 6) | (ram, 0xa9770b, 5), (ram, 0xa9770a, 1) | inferred |
| 62 | 0x4ea960 | (ram, 0xa97709, 7) = piece((ram, 0xa9770a, 6), (ram, 0xa97709, 1)) | (ram, 0xa97709, 7) | (ram, 0xa9770a, 6), (ram, 0xa97709, 1) | inferred |
| 63 | 0x4ea960 | (ram, 0xa97708, 8) = piece((ram, 0xa97709, 7), (ram, 0xa97708, 1)) | (ram, 0xa97708, 8) | (ram, 0xa97709, 7), (ram, 0xa97708, 1) | inferred |
| 64 | 0x4ea960 | (ram, 0xa97708, 1) = copy((const, 0x0, 1)) | (ram, 0xa97708, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x4ea960 | (ram, 0xa97709, 1) = copy((const, 0x0, 1)) | (ram, 0xa97709, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x4ea960 | (ram, 0xa9770a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770a, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x4ea960 | (ram, 0xa9770b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770b, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x4ea960 | (ram, 0xa9770c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770c, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x4ea960 | (ram, 0xa9770d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770d, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x4ea960 | (ram, 0xa9770e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770e, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x4ea960 | (ram, 0xa9770f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9770f, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x4ea964 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 73 | 0x4ea964 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (const, 0x14, 8) | inferred |
| 74 | 0x4ea968 | (register, 0x4048, 8) = copy((const, 0x1db, 8)) | (register, 0x4048, 8) | (const, 0x1db, 8) | inferred |
| 75 | 0x4ea968 | (unique, 0x1000003a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003a, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x4ea96c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 77 | 0x4ea96c | *((unique, 0x1000004a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8) | exact |
| 78 | 0x4ea96c | (register, 0x4040, 8) = phi((unique, 0x1000003a, 8), (unique, 0x10000042, 8)) | (register, 0x4040, 8) | (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | inferred |
| 79 | 0x4ea96c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 80 | 0x4ea96c | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0x3b, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0x3b, 4) | inferred |
| 81 | 0x4ea96c | (ram, 0xa976e0, 8) = phi((ram, 0xa976e0, 8), (ram, 0xa976e0, 8)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (ram, 0xa976e0, 8) | inferred |
| 82 | 0x4ea96c | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0x3b, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0x3b, 4) | inferred |
| 83 | 0x4ea96c | (ram, 0xa976e8, 8) = phi((ram, 0xa976e8, 8), (ram, 0xa976e8, 8)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (ram, 0xa976e8, 8) | inferred |
| 84 | 0x4ea96c | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0x3b, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0x3b, 4) | inferred |
| 85 | 0x4ea96c | (ram, 0xa97700, 8) = phi((ram, 0xa97700, 8), (ram, 0xa97700, 8)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (ram, 0xa97700, 8) | inferred |
| 86 | 0x4ea96c | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0x3b, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0x3b, 4) | inferred |
| 87 | 0x4ea96c | (ram, 0xa97708, 8) = phi((ram, 0xa97708, 8), (ram, 0xa97708, 8)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (ram, 0xa97708, 8) | inferred |
| 88 | 0x4ea96c | (unique, 0x1000004a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000004a, 8) | (unique, 0xcb00, 8) | inferred |
| 89 | 0x4ea970 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 90 | 0x4ea970 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 91 | 0x4ea970 | (ram, 0xa976e0, 8) = indirect((ram, 0xa976e0, 8), (const, 0x40, 4)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8), (const, 0x40, 4) | inferred |
| 92 | 0x4ea970 | (ram, 0xa976e8, 8) = indirect((ram, 0xa976e8, 8), (const, 0x40, 4)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8), (const, 0x40, 4) | inferred |
| 93 | 0x4ea970 | (ram, 0xa97700, 8) = indirect((ram, 0xa97700, 8), (const, 0x40, 4)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8), (const, 0x40, 4) | inferred |
| 94 | 0x4ea970 | (ram, 0xa97708, 8) = indirect((ram, 0xa97708, 8), (const, 0x40, 4)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8), (const, 0x40, 4) | inferred |
| 95 | 0x4ea974 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 96 | 0x4ea978 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4ea978 | if ((unique, 0x31400, 1)) goto (ram, 0x4ea96c, 1) |  | (ram, 0x4ea96c, 1), (unique, 0x31400, 1) | inferred |
| 98 | 0x4ea978 | (unique, 0x10000042, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x4ea980 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x4ea980 | (ram, 0xa976e0, 8) = copy((ram, 0xa976e0, 8)) | (ram, 0xa976e0, 8) | (ram, 0xa976e0, 8) | inferred |
| 101 | 0x4ea980 | (ram, 0xa976e8, 8) = copy((ram, 0xa976e8, 8)) | (ram, 0xa976e8, 8) | (ram, 0xa976e8, 8) | inferred |
| 102 | 0x4ea980 | (ram, 0xa97700, 8) = copy((ram, 0xa97700, 8)) | (ram, 0xa97700, 8) | (ram, 0xa97700, 8) | inferred |
| 103 | 0x4ea980 | (ram, 0xa97708, 8) = copy((ram, 0xa97708, 8)) | (ram, 0xa97708, 8) | (ram, 0xa97708, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea914\n0x4ea968"]
    BB1["Block 1\n0x4ea96c\n0x4ea978"]
    BB2["Block 2\n0x4ea97c\n0x4ea980"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea914 | 0x4ea968 | 0 | 1 |
| 1 | 0x4ea96c | 0x4ea978 | 2 | 2 |
| 2 | 0x4ea97c | 0x4ea980 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea914\n0x4ea96b"]
    BB1["Block 1\n0x4ea96c\n0x4ea97b"]
    BB2["Block 2\n0x4ea97c\n0x4ea983"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ea914 | 0x4ea96b | 22 |
| 1 | 0x4ea96c | 0x4ea97b | 4 |
| 2 | 0x4ea97c | 0x4ea983 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CVehicleRecording` | `0x330bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4ea92c` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4ea940` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949698` | — | — | DATA | No | Yes |
| `0x330bdc` | CVehicleRecording::Init | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x8726b8` | — | — | INDIRECTION | No | Yes |
| `0x8b7c90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CVehicleRecording::Init | CVehicleRecording | WRITE | Yes | Yes |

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

