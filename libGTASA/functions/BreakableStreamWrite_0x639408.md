# Function: `BreakableStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639408` |
| **Signature** | `RwStream * BreakableStreamWrite(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x639408` .. `0x639507` |

## Function Metadata

**Comment:**

BreakObject.cpp:258
DWARF DIE: b8ff2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639408
 * Signature: RwStream * BreakableStreamWrite(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* BreakObject.cpp:258
   DWARF DIE: b8ff2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
BreakableStreamWrite(RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  void *buffer;
  
                    /* Unresolved local var: BreakInfo_t * * ppInfo@[???]
                       Unresolved local var: BreakInfo_t * pInfo@[???] */
  lVar1 = (long)g_BreakablePlugin;
  RwStreamWrite(pStream,(undefined8 *)((long)pData + lVar1),8);
  buffer = *(void **)((long)pData + lVar1);
  if (buffer != (void *)0x0) {
    RwStreamWrite(pStream,buffer,0x60);
    RwStreamWrite(pStream,*(void **)((long)buffer + 8),(uint)*(ushort *)((long)buffer + 4) * 0xc);
    RwStreamWrite(pStream,*(void **)((long)buffer + 0x10),(uint)*(ushort *)((long)buffer + 4) << 3);
    RwStreamWrite(pStream,*(void **)((long)buffer + 0x18),(uint)*(ushort *)((long)buffer + 4) << 2);
    RwStreamWrite(pStream,*(void **)((long)buffer + 0x28),(uint)*(ushort *)((long)buffer + 0x20) * 6
                 );
    RwStreamWrite(pStream,*(void **)((long)buffer + 0x30),
                  (uint)*(ushort *)((long)buffer + 0x20) << 1);
    RwStreamWrite(pStream,*(void **)((long)buffer + 0x48),
                  (uint)*(ushort *)((long)buffer + 0x38) << 5);
    RwStreamWrite(pStream,*(void **)((long)buffer + 0x50),
                  (uint)*(ushort *)((long)buffer + 0x38) << 5);
    RwStreamWrite(pStream,*(void **)((long)buffer + 0x58),
                  (uint)*(ushort *)((long)buffer + 0x38) * 0xc);
  }
  return pStream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639420` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd326f0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x639424` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x639424` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x639424` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 4 | `0x639430` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 5 | `0x639430` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x639434` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 7 | `0x639434` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 8 | `0x639438` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x639438` | **CBRANCH** | `` | `(ram, 0x6394f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x639448` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 11 | `0x639448` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x63944c` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x63944c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x63944c` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 15 | `0x63944c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 16 | `0x639450` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Integer addition |
| 17 | `0x639450` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x639450` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x639450` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 20 | `0x639458` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x63945c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer multiplication |
| 22 | `0x639460` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 23 | `0x639460` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x639464` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x639464` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x639464` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 27 | `0x639464` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 28 | `0x639468` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x10, 8)` | Integer addition |
| 29 | `0x639468` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x639468` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 31 | `0x639468` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 32 | `0x639470` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Left bit shift |
| 33 | `0x639470` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x639474` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 35 | `0x639474` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x639478` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x639478` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x639478` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 39 | `0x639478` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 40 | `0x63947c` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x18, 8)` | Integer addition |
| 41 | `0x63947c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x63947c` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 43 | `0x63947c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 44 | `0x639484` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 45 | `0x639484` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x639488` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 47 | `0x639488` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x63948c` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x20, 8)` | Integer addition |
| 49 | `0x63948c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x63948c` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 51 | `0x63948c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 52 | `0x639490` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x28, 8)` | Integer addition |
| 53 | `0x639490` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x639490` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 55 | `0x639490` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 56 | `0x639498` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x63949c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer multiplication |
| 58 | `0x6394a0` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 59 | `0x6394a0` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6394a4` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x20, 8)` | Integer addition |
| 61 | `0x6394a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x6394a4` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 63 | `0x6394a4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 64 | `0x6394a8` | **INT_ADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x30, 8)` | Integer addition |
| 65 | `0x6394a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6394a8` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 67 | `0x6394a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 68 | `0x6394b0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 69 | `0x6394b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x6394b4` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 71 | `0x6394b4` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6394b8` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x38, 8)` | Integer addition |
| 73 | `0x6394b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x6394b8` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 75 | `0x6394b8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 76 | `0x6394bc` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x48, 8)` | Integer addition |
| 77 | `0x6394bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6394bc` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 79 | `0x6394bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 80 | `0x6394c4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Left bit shift |
| 81 | `0x6394c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 82 | `0x6394c8` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 83 | `0x6394c8` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6394cc` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x38, 8)` | Integer addition |
| 85 | `0x6394cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x6394cc` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 87 | `0x6394cc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 88 | `0x6394d0` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x50, 8)` | Integer addition |
| 89 | `0x6394d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6394d0` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 91 | `0x6394d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 92 | `0x6394d8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Left bit shift |
| 93 | `0x6394d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 94 | `0x6394dc` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 95 | `0x6394dc` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6394e0` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x38, 8)` | Integer addition |
| 97 | `0x6394e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 98 | `0x6394e0` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 99 | `0x6394e0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 100 | `0x6394e4` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (const, 0x58, 8)` | Integer addition |
| 101 | `0x6394e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6394e4` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 103 | `0x6394e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 104 | `0x6394ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 105 | `0x6394f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer multiplication |
| 106 | `0x6394f4` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 107 | `0x6394f4` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6394f8` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6394fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 110 | `0x639504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 111 | `0x639504` | **COPY** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStream | (register, 0x4000, 8) | ? | — | 36 | 158 | 122 |
| lVar1 | (register, 0x4040, 8) | ? | — | 25 | 29 | 4 |
| pData | (register, 0x4010, 8) | ? | — | 417 | 417 | 0 |
| buffer | (register, 0x40a0, 8) | ? | — | 38 | 450 | 412 |
| len | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| pData | void * | 1 |
| len | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 33

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639408 | — |
| block_1 | BlockNode | B1 | 0x63943c | — |
| block_2 | BlockNode | B2 | 0x6394f8 | — |
| stmt_0 | StmtNode | assignment | 0x639420 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd326f0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x639424 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x639424 | 2 |
| expr_5 | ExprNode | (unique, 0x10000067, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x639424 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x639430 | 4 |
| expr_9 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x639430 | 5 |
| expr_11 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | load | 0x639434 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x639434 | 7 |
| expr_15 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x639438 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x639438 | 9 |
| expr_19 | ExprNode | None (ram, 0x6394f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x639448 | 10 |
| expr_21 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_22 | StmtNode | assignment | 0x639448 | 11 |
| expr_23 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63944c | 12 |
| expr_25 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x63944c | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63944c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63944c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000087, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x639450 | 16 |
| expr_33 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x639450 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x639450 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x639450 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x639458 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x63945c | 21 |
| expr_43 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_44 | StmtNode | call | 0x639460 | 22 |
| expr_45 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_46 | StmtNode | assignment | 0x639460 | 23 |
| expr_47 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x639464 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x639464 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x639464 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009f, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x639464 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x639468 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x639468 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x639468 | 30 |
| expr_61 | ExprNode | (unique, 0x100000af, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x639468 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x639470 | 32 |
| expr_65 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x639470 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_68 | StmtNode | call | 0x639474 | 34 |
| expr_69 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_70 | StmtNode | assignment | 0x639474 | 35 |
| expr_71 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x639478 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x639478 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x639478 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bf, 8) (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x639478 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63947c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | load | 0x63947c | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63947c | 42 |
| expr_85 | ExprNode | (unique, 0x100000cf, 8) (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63947c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x639484 | 44 |
| expr_89 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x639484 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_92 | StmtNode | call | 0x639488 | 46 |
| expr_93 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_94 | StmtNode | assignment | 0x639488 | 47 |
| expr_95 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63948c | 48 |
| expr_97 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | load | 0x63948c | 49 |
| expr_99 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63948c | 50 |
| expr_101 | ExprNode | (unique, 0x100000df, 8) (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63948c | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x639490 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | load | 0x639490 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x639490 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x639490 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x639498 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x63949c | 57 |
| expr_115 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_116 | StmtNode | call | 0x6394a0 | 58 |
| expr_117 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_118 | StmtNode | assignment | 0x6394a0 | 59 |
| expr_119 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6394a4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6394a4 | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6394a4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6394a4 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000107, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6394a8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6394a8 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6394a8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000010f, 8) (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6394a8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6394b0 | 68 |
| expr_137 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6394b0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_140 | StmtNode | call | 0x6394b4 | 70 |
| expr_141 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_142 | StmtNode | assignment | 0x6394b4 | 71 |
| expr_143 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x71, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6394b8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6394b8 | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6394b8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000011f, 8) (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6394b8 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000127, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6394bc | 76 |
| expr_153 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x48, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6394bc | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6394bc | 78 |
| expr_157 | ExprNode | (unique, 0x1000012f, 8) (register, 0x40a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6394bc | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6394c4 | 80 |
| expr_161 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6394c4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_164 | StmtNode | call | 0x6394c8 | 82 |
| expr_165 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_166 | StmtNode | assignment | 0x6394c8 | 83 |
| expr_167 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x7b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6394cc | 84 |
| expr_169 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6394cc | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6394cc | 86 |
| expr_173 | ExprNode | (unique, 0x1000013f, 8) (register, 0x40a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6394cc | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000147, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6394d0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x50, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6394d0 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6394d0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000014f, 8) (register, 0x40a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6394d0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6394d8 | 92 |
| expr_185 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6394d8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_188 | StmtNode | call | 0x6394dc | 94 |
| expr_189 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_190 | StmtNode | assignment | 0x6394dc | 95 |
| expr_191 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x85, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6394e0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x38, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6394e0 | 97 |
| expr_195 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6394e0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000015f, 8) (register, 0x40a0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6394e0 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000167, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6394e4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (const, 0x58, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6394e4 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6394e4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000016f, 8) (register, 0x40a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6394e4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6394ec | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x6394f0 | 105 |
| expr_211 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_212 | StmtNode | call | 0x6394f4 | 106 |
| expr_213 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_214 | StmtNode | assignment | 0x6394f4 | 107 |
| expr_215 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x97, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6394f8 | 108 |
| expr_217 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6394fc | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | return | 0x639504 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x639504 | 111 |
| expr_223 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639420 | (register, 0x4040, 8) = int_sext((ram, 0xd326f0, 4)) | (register, 0x4040, 8) | (ram, 0xd326f0, 4) | inferred |
| 1 | 0x639424 | (unique, 0x1000006f, 8) = (unique, 0x10000067, 8) + (register, 0x4040, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (register, 0x4040, 8) | exact |
| 2 | 0x639424 | (unique, 0x10000067, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000067, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x639424 | (unique, 0x24100, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006f, 8) | inferred |
| 4 | 0x639430 | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x8, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 5 | 0x639430 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x24, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x24, 4) | inferred |
| 6 | 0x639434 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 7 | 0x639434 | (unique, 0x10000077, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8) | inferred |
| 8 | 0x639438 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x639438 | if ((unique, 0x31600, 1)) goto (ram, 0x6394f8, 1) |  | (ram, 0x6394f8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x639448 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x60, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 11 | 0x639448 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x2f, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x2f, 4) | inferred |
| 12 | 0x63944c | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0x4, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x4, 8) | exact |
| 13 | 0x63944c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x63944c | (unique, 0x1000007f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000007f, 8) | (register, 0x40a0, 8) | inferred |
| 15 | 0x63944c | (unique, 0xbe00, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000087, 8) | inferred |
| 16 | 0x639450 | (unique, 0x10000097, 8) = (unique, 0x1000008f, 8) + (const, 0x8, 8) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | exact |
| 17 | 0x639450 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x639450 | (unique, 0x1000008f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000008f, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x639450 | (unique, 0xc200, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8) | inferred |
| 20 | 0x639458 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x63945c | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 22 | 0x639460 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 23 | 0x639460 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x41, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x41, 4) | inferred |
| 24 | 0x639464 | (unique, 0x100000a7, 8) = (unique, 0x1000009f, 8) + (const, 0x4, 8) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x4, 8) | exact |
| 25 | 0x639464 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x639464 | (unique, 0x1000009f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000009f, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x639464 | (unique, 0xbe00, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a7, 8) | inferred |
| 28 | 0x639468 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x10, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x10, 8) | exact |
| 29 | 0x639468 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x639468 | (unique, 0x100000af, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000af, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x639468 | (unique, 0xc200, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8) | inferred |
| 32 | 0x639470 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 33 | 0x639470 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 34 | 0x639474 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 35 | 0x639474 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x4b, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x639478 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (const, 0x4, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x4, 8) | exact |
| 37 | 0x639478 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x639478 | (unique, 0x100000bf, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000bf, 8) | (register, 0x40a0, 8) | inferred |
| 39 | 0x639478 | (unique, 0xbe00, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c7, 8) | inferred |
| 40 | 0x63947c | (unique, 0x100000d7, 8) = (unique, 0x100000cf, 8) + (const, 0x18, 8) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x18, 8) | exact |
| 41 | 0x63947c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x63947c | (unique, 0x100000cf, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000cf, 8) | (register, 0x40a0, 8) | inferred |
| 43 | 0x63947c | (unique, 0xc200, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8) | inferred |
| 44 | 0x639484 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 45 | 0x639484 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 46 | 0x639488 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 47 | 0x639488 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x55, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x55, 4) | inferred |
| 48 | 0x63948c | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (const, 0x20, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x20, 8) | exact |
| 49 | 0x63948c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x63948c | (unique, 0x100000df, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000df, 8) | (register, 0x40a0, 8) | inferred |
| 51 | 0x63948c | (unique, 0xbe00, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e7, 8) | inferred |
| 52 | 0x639490 | (unique, 0x100000f7, 8) = (unique, 0x100000ef, 8) + (const, 0x28, 8) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x28, 8) | exact |
| 53 | 0x639490 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x639490 | (unique, 0x100000ef, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ef, 8) | (register, 0x40a0, 8) | inferred |
| 55 | 0x639490 | (unique, 0xc200, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8) | inferred |
| 56 | 0x639498 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 57 | 0x63949c | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 58 | 0x6394a0 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 59 | 0x6394a0 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x67, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x67, 4) | inferred |
| 60 | 0x6394a4 | (unique, 0x10000107, 8) = (unique, 0x100000ff, 8) + (const, 0x20, 8) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x20, 8) | exact |
| 61 | 0x6394a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x6394a4 | (unique, 0x100000ff, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ff, 8) | (register, 0x40a0, 8) | inferred |
| 63 | 0x6394a4 | (unique, 0xbe00, 8) = cast((unique, 0x10000107, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000107, 8) | inferred |
| 64 | 0x6394a8 | (unique, 0x10000117, 8) = (unique, 0x1000010f, 8) + (const, 0x30, 8) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x30, 8) | exact |
| 65 | 0x6394a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6394a8 | (unique, 0x1000010f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000010f, 8) | (register, 0x40a0, 8) | inferred |
| 67 | 0x6394a8 | (unique, 0xc200, 8) = cast((unique, 0x10000117, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8) | inferred |
| 68 | 0x6394b0 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 69 | 0x6394b0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 70 | 0x6394b4 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 71 | 0x6394b4 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x71, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x71, 4) | inferred |
| 72 | 0x6394b8 | (unique, 0x10000127, 8) = (unique, 0x1000011f, 8) + (const, 0x38, 8) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x38, 8) | exact |
| 73 | 0x6394b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x6394b8 | (unique, 0x1000011f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000011f, 8) | (register, 0x40a0, 8) | inferred |
| 75 | 0x6394b8 | (unique, 0xbe00, 8) = cast((unique, 0x10000127, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000127, 8) | inferred |
| 76 | 0x6394bc | (unique, 0x10000137, 8) = (unique, 0x1000012f, 8) + (const, 0x48, 8) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x48, 8) | exact |
| 77 | 0x6394bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6394bc | (unique, 0x1000012f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000012f, 8) | (register, 0x40a0, 8) | inferred |
| 79 | 0x6394bc | (unique, 0xc200, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8) | inferred |
| 80 | 0x6394c4 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 81 | 0x6394c4 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 82 | 0x6394c8 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 83 | 0x6394c8 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x7b, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x7b, 4) | inferred |
| 84 | 0x6394cc | (unique, 0x10000147, 8) = (unique, 0x1000013f, 8) + (const, 0x38, 8) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x38, 8) | exact |
| 85 | 0x6394cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x6394cc | (unique, 0x1000013f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000013f, 8) | (register, 0x40a0, 8) | inferred |
| 87 | 0x6394cc | (unique, 0xbe00, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000147, 8) | inferred |
| 88 | 0x6394d0 | (unique, 0x10000157, 8) = (unique, 0x1000014f, 8) + (const, 0x50, 8) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x50, 8) | exact |
| 89 | 0x6394d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6394d0 | (unique, 0x1000014f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000014f, 8) | (register, 0x40a0, 8) | inferred |
| 91 | 0x6394d0 | (unique, 0xc200, 8) = cast((unique, 0x10000157, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8) | inferred |
| 92 | 0x6394d8 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 93 | 0x6394d8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 94 | 0x6394dc | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 95 | 0x6394dc | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x85, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x85, 4) | inferred |
| 96 | 0x6394e0 | (unique, 0x10000167, 8) = (unique, 0x1000015f, 8) + (const, 0x38, 8) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x38, 8) | exact |
| 97 | 0x6394e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 98 | 0x6394e0 | (unique, 0x1000015f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000015f, 8) | (register, 0x40a0, 8) | inferred |
| 99 | 0x6394e0 | (unique, 0xbe00, 8) = cast((unique, 0x10000167, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000167, 8) | inferred |
| 100 | 0x6394e4 | (unique, 0x10000177, 8) = (unique, 0x1000016f, 8) + (const, 0x58, 8) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (const, 0x58, 8) | exact |
| 101 | 0x6394e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6394e4 | (unique, 0x1000016f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000016f, 8) | (register, 0x40a0, 8) | inferred |
| 103 | 0x6394e4 | (unique, 0xc200, 8) = cast((unique, 0x10000177, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8) | inferred |
| 104 | 0x6394ec | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 105 | 0x6394f0 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 106 | 0x6394f4 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 107 | 0x6394f4 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x97, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x97, 4) | inferred |
| 108 | 0x6394f8 | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | inferred |
| 109 | 0x6394fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x639504 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x639504 | (ram, 0xd326f0, 4) = copy((ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x639408\n0x639438"]
    BB1["Block 1\n0x63943c\n0x6394f4"]
    BB2["Block 2\n0x6394f8\n0x639504"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639408 | 0x639438 | 0 | 2 |
| 1 | 0x63943c | 0x6394f4 | 1 | 1 |
| 2 | 0x6394f8 | 0x639504 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x639408\n0x63943b"]
    BB1["Block 1\n0x63943c\n0x6394f7"]
    BB2["Block 2\n0x6394f8\n0x639507"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639408 | 0x63943b | 13 |
| 1 | 0x63943c | 0x6394f7 | 47 |
| 2 | 0x6394f8 | 0x639507 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | pData | void * |
| parameter | len | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BreakableStreamWrite["BreakableStreamWrite"]
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    BreakableStreamWrite -->|"call"| RwStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWrite` | `—` | `0x320450` | `0x639430` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x639448` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x639460` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x639474` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x639488` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x6394a0` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x6394b4` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x6394c8` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x6394dc` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x6394f4` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c620` | — | — | DATA | No | Yes |
| `0x87abe0` | — | — | INDIRECTION | No | Yes |
| `0x8d9950` | — | — | DATA | No | Yes |
| `0x6397fc` | BreakablePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | BreakableStreamWrite | — | WRITE | Yes | Yes |
