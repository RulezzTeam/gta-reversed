# Function: `Initialise`

> **Qualified Name:** `CAEMP3Decoder::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4393dc` |
| **Signature** | `bool Initialise(CAEMP3Decoder * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x4393dc` .. `0x43950b` |

## Function Metadata

**Comment:**

AEMP3Decoder.cpp:174
DWARF DIE: 25e6f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Initialise(CAEMP3Decoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4393dc
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: bool Initialise(CAEMP3Decoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_new @ 0x31adf0 | (global)
 * CALLEE: mpg123_param @ 0x31bf90 | (global)
 * CALLEE: mpg123_format_all @ 0x32b640 | (global)
 * CALLEE: mpg123_open_feed @ 0x328a10 | (global)
 * CALLEE: FillBuffer @ 0x327730 | CAEDataStream
 * CALLEE: mpg123_feed @ 0x32eca0 | (global)
 * CALLEE: mpg123_getformat @ 0x322200 | (global)
 * CALLEE: mpg123_info @ 0x3301c0 | (global)
 * CALLEE: mpg123_set_filesize @ 0x32df10 | (global)
 * CALLEE: mpg123_length @ 0x31f150 | (global)
 * CALLEE: mpg123_outblock @ 0x32ef90 | (global)
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: double | double
 */

/* AEMP3Decoder.cpp:174
   DWARF DIE: 25e6f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Initialise(CAEMP3Decoder * this) */

bool __thiscall CAEMP3Decoder::Initialise(CAEMP3Decoder *this)

{
  int iVar1;
  mpg123_handle *mh;
  size_t sVar2;
  off_t oVar3;
  double dVar4;
  
                    /* Unresolved local var: off_t lengthInSamples@[???]
                       Unresolved local var: double timeInSec@[???] */
  if (this->m_pStream != (CAEDataStream *)0x0) {
    mh = mpg123_new((char *)0x0,(int *)0x0);
    this->mh = mh;
    mpg123_param(mh,MPG123_ADD_FLAGS,0x20,0.0);
    mpg123_format_all(this->mh);
    iVar1 = mpg123_open_feed(this->mh);
    if (iVar1 == 0) {
                    /* Begin: inline uint Feed(CAEMP3Decoder * this, uint numBytes)
                       Unresolved local var: size_t readBytes@[???] */
      sVar2 = CAEDataStream::FillBuffer(this->m_pStream,this->dataBuffer,0x1400);
      if (sVar2 != 0) {
        mpg123_feed(this->mh,this->dataBuffer,sVar2);
      }
      iVar1 = mpg123_getformat(this->mh,&this->rate,&this->channels,&this->encoding);
      if (((iVar1 == 0) && (iVar1 = mpg123_info(this->mh,&this->mi), iVar1 == 0)) &&
         (((this->mi).rate != 0xac44 || ((this->mi).bitrate != 0x20)))) {
        mpg123_set_filesize(this->mh,(ulong)this->m_pStream->m_size);
        oVar3 = mpg123_length(this->mh);
        dVar4 = ((double)oVar3 / (double)(this->mi).rate) * 1000.0 + -500.0;
        if (dVar4 <= 200.0) {
          dVar4 = 200.0;
        }
        this->length = (int)dVar4;
        sVar2 = mpg123_outblock(this->mh);
        this->frameSize = (int)sVar2;
        this->m_bInitialised = true;
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4393ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4393ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4393f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4393f0` | **CBRANCH** | `` | `(ram, 0x439478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4393fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31adf0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 5 | `0x43940c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x43940c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x439410` | **CALL** | `` | `(ram, 0x31bf90, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 8 | `0x439414` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x439414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x439418` | **CALL** | `` | `(ram, 0x32b640, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x43941c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x43941c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x439420` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a10, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x439424` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x439424` | **CBRANCH** | `` | `(ram, 0x439478, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x439428` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x439428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43942c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x43942c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x439434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327730, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 21 | `0x43943c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x43943c` | **CBRANCH** | `` | `(ram, 0x439450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x439440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x439440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x439444` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x439444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x43944c` | **CALL** | `` | `(ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 28 | `0x439450` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x439450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x439454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x439458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43945c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x439460` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322200, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 34 | `0x439464` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x439464` | **CBRANCH** | `` | `(ram, 0x439478, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x439468` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x439468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x43946c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x439470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3301c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x439474` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x439474` | **CBRANCH** | `` | `(ram, 0x439488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x439484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x439484` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x439484` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x439484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x439488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x439488` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x439488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x439490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xac44, 8)` | Integer inequality comparison (!=) |
| 50 | `0x439494` | **CBRANCH** | `` | `(ram, 0x4394a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x439498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x439498` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x439498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x43949c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 55 | `0x4394a0` | **CBRANCH** | `` | `(ram, 0x439478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4394a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4394a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4394a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x4394a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4394ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x4394ac` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x4394ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4394b0` | **CALL** | `` | `(ram, 0x32df10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 64 | `0x4394b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x4394b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4394b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f150, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x4394bc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x4394bc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4394bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4394d4` | **COPY** | `(register, 0x5080, 8)` | `(const, 0x4069000000000000, 8)` | Direct copy/assignment of a value |
| 71 | `0x4394d8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4000, 8)` | P-code operation |
| 72 | `0x4394dc` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 73 | `0x4394e0` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 74 | `0x4394e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x4394e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4394e8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x408f400000000000, 8)` | Floating-point multiplication |
| 77 | `0x4394e8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0xc07f400000000000, 8)` | Floating-point addition |
| 78 | `0x4394ec` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(register, 0x5000, 8), (const, 0x4069000000000000, 8)` | Floating-point less-than-or-equal |
| 79 | `0x4394ec` | **CBRANCH** | `` | `(ram, 0x4394f0, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4394ec` | **COPY** | `(unique, 0x1000016d, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 81 | `0x4394ec` | **COPY** | `(unique, 0x10000175, 8)` | `(register, 0x5080, 8)` | Direct copy/assignment of a value |
| 82 | `0x4394f0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 83 | `0x4394f0` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x1000016d, 8), (unique, 0x10000175, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4394f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 85 | `0x4394f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4394f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ef90, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x4394fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 88 | `0x4394fc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x4394fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x439504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 91 | `0x439504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 891 | 918 | 27 |
| mh | (register, 0x4000, 8) | ? | — | 24 | 35 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 87 | 88 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 100 | 101 | 1 |
| oVar3 | (register, 0x4000, 8) | ? | — | 156 | 180 | 24 |
| sVar2 | (register, 0x4000, 8) | ? | — | 52 | 62 | 10 |
| sVar2 | (register, 0x4000, 8) | ? | — | 211 | 423 | 212 |
| dVar4 | (unique, 0x1000016d, 8) | ? | — | 551 | 922 | 371 |
| dVar4 | (unique, 0x10000175, 8) | ? | — | 551 | 923 | 372 |
| dVar4 | (register, 0x5000, 8) | ? | — | 206 | 551 | 345 |
| dVar4 | (register, 0x5000, 8) | ? | — | 195 | 922 | 727 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3Decoder * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar4 | (register, 0x5000, 8) | 0x4394f0 | TRUNC@0x4394f0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 49

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4393dc | — |
| block_1 | BlockNode | B1 | 0x4393f4 | — |
| block_2 | BlockNode | B2 | 0x439428 | — |
| block_3 | BlockNode | B3 | 0x439440 | — |
| block_4 | BlockNode | B4 | 0x439450 | — |
| block_5 | BlockNode | B5 | 0x439468 | — |
| block_6 | BlockNode | B6 | 0x439488 | — |
| block_7 | BlockNode | B7 | 0x439498 | — |
| block_8 | BlockNode | B8 | 0x4394a4 | — |
| block_9 | BlockNode | B9 | 0x4394ec | — |
| block_10 | BlockNode | B10 | 0x43947c | — |
| block_11 | BlockNode | B11 | 0x439478 | — |
| stmt_0 | StmtNode | load | 0x4393ec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4393ec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4393f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4393f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x439478, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4393fc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31adf0, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x43940c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43940c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | call | 0x439410 | 7 |
| expr_15 | ExprNode | None (ram, 0x31bf90, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x20... | — | — |
| stmt_16 | StmtNode | load | 0x439414 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x439414 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | call | 0x439418 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b640, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x43941c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43941c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | call | 0x439420 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328a10, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x439424 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x439424 | 15 |
| expr_31 | ExprNode | None (ram, 0x439478, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x439428 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x439428 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x43942c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43942c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_40 | StmtNode | call | 0x439434 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x327730, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x43943c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x43943c | 22 |
| expr_45 | ExprNode | None (ram, 0x439450, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x439440 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x439440 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | load | 0x439444 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x439444 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_54 | StmtNode | call | 0x43944c | 27 |
| expr_55 | ExprNode | None (ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_56 | StmtNode | load | 0x439450 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x439450 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x439454 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x439458 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43945c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_66 | StmtNode | call | 0x439460 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x322200, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_68 | StmtNode | assignment | 0x439464 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x439464 | 35 |
| expr_71 | ExprNode | None (ram, 0x439478, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | load | 0x439468 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x439468 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43946c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | call | 0x439470 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x3301c0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_80 | StmtNode | assignment | 0x439474 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x439474 | 41 |
| expr_83 | ExprNode | None (ram, 0x439488, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | return | 0x439484 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x439484 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x439484 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | return | 0x439484 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | load | 0x439488 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x439488 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x439488 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x439490 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xac44, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x439494 | 50 |
| expr_101 | ExprNode | None (ram, 0x4394a4, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x439498 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x439498 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x439498 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43949c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4394a0 | 55 |
| expr_111 | ExprNode | None (ram, 0x439478, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4394a4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4394a4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4394a8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4394a8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4394ac | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4394ac | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4394ac | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | call | 0x4394b0 | 63 |
| expr_127 | ExprNode | None (ram, 0x32df10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4394b4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4394b4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4394b8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x31f150, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4394bc | 67 |
| expr_135 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4394bc | 68 |
| expr_137 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4394bc | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4394d4 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 8) (const, 0x4069000000000000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4394d8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4394dc | 72 |
| expr_145 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4394e0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4394e4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4394e4 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4394e8 | 76 |
| expr_153 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (const, 0x408f400000000000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4394e8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0xc07f400000000000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4394ec | 78 |
| expr_157 | ExprNode | (unique, 0x177900, 1) (register, 0x5000, 8), (const, 0x4069000000000000, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x4394ec | 79 |
| expr_159 | ExprNode | None (ram, 0x4394f0, 1), (unique, 0x177900, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4394ec | 80 |
| expr_161 | ExprNode | (unique, 0x1000016d, 8) (register, 0x5000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4394ec | 81 |
| expr_163 | ExprNode | (unique, 0x10000175, 8) (register, 0x5080, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4394f0 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4394f0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | — | — |
| stmt_168 | StmtNode | store | 0x4394f4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4394f4 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | call | 0x4394f8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32ef90, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4394fc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4394fc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4394fc | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | store | 0x439504 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x439504 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4393ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4393ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x4393f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4393f0 | if ((unique, 0x31600, 1)) goto (ram, 0x439478, 1) |  | (ram, 0x439478, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4393fc | (register, 0x4000, 8) = (ram, 0x31adf0, 8)((const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x31adf0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x43940c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 6 | 0x43940c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x439410 | (ram, 0x31bf90, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x20, 8), (const, 0x0, 8)) |  | (ram, 0x31bf90, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 8 | 0x439414 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x439414 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x439418 | (ram, 0x32b640, 8)((register, 0x4000, 8)) |  | (ram, 0x32b640, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x43941c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x43941c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x439420 | (register, 0x4000, 4) = (ram, 0x328a10, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328a10, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x439424 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x439424 | if ((unique, 0x31300, 1)) goto (ram, 0x439478, 1) |  | (ram, 0x439478, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x439428 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x439428 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x43942c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x43942c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 20 | 0x439434 | (register, 0x4000, 8) = (ram, 0x327730, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1400, 8)) | (register, 0x4000, 8) | (ram, 0x327730, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 21 | 0x43943c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x43943c | if ((unique, 0x31600, 1)) goto (ram, 0x439450, 1) |  | (ram, 0x439450, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x439440 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x439440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x439444 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x439444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 27 | 0x43944c | (ram, 0x32eca0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x439450 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x439450 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x439454 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x439458 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x43945c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x439460 | (register, 0x4000, 4) = (ram, 0x322200, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x322200, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 34 | 0x439464 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x439464 | if ((unique, 0x31300, 1)) goto (ram, 0x439478, 1) |  | (ram, 0x439478, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x439468 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x439468 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 38 | 0x43946c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 39 | 0x439470 | (register, 0x4000, 4) = (ram, 0x3301c0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3301c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x439474 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x439474 | if ((unique, 0x31500, 1)) goto (ram, 0x439488, 1) |  | (ram, 0x439488, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x439484 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x439484 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x439484 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x439484 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x439488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x439488 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 48 | 0x439488 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x439490 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xac44, 8) | inferred |
| 50 | 0x439494 | if ((register, 0x108, 1)) goto (ram, 0x4394a4, 1) |  | (ram, 0x4394a4, 1), (register, 0x108, 1) | inferred |
| 51 | 0x439498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x439498 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 53 | 0x439498 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x24, 8) | inferred |
| 54 | 0x43949c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 55 | 0x4394a0 | if ((register, 0x108, 1)) goto (ram, 0x439478, 1) |  | (ram, 0x439478, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4394a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4394a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x4394a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x4394a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 60 | 0x4394ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x4394ac | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x4394ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 63 | 0x4394b0 | (ram, 0x32df10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32df10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x4394b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x4394b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 66 | 0x4394b8 | (register, 0x4000, 8) = (ram, 0x31f150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f150, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x4394bc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x4394bc | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 69 | 0x4394bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 70 | 0x4394d4 | (register, 0x5080, 8) = copy((const, 0x4069000000000000, 8)) | (register, 0x5080, 8) | (const, 0x4069000000000000, 8) | inferred |
| 71 | 0x4394d8 | (register, 0x5000, 8) = int2float((register, 0x4000, 8)) | (register, 0x5000, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x4394dc | (register, 0x5020, 8) = int2float((register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8) | inferred |
| 73 | 0x4394e0 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 74 | 0x4394e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x4394e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 76 | 0x4394e8 | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (const, 0x408f400000000000, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (const, 0x408f400000000000, 8) | inferred |
| 77 | 0x4394e8 | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0xc07f400000000000, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0xc07f400000000000, 8) | inferred |
| 78 | 0x4394ec | (unique, 0x177900, 1) = float_lessequal((register, 0x5000, 8), (const, 0x4069000000000000, 8)) | (unique, 0x177900, 1) | (register, 0x5000, 8), (const, 0x4069000000000000, 8) | inferred |
| 79 | 0x4394ec | if ((unique, 0x177900, 1)) goto (ram, 0x4394f0, 1) |  | (ram, 0x4394f0, 1), (unique, 0x177900, 1) | inferred |
| 80 | 0x4394ec | (unique, 0x1000016d, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000016d, 8) | (register, 0x5000, 8) | inferred |
| 81 | 0x4394ec | (unique, 0x10000175, 8) = copy((register, 0x5080, 8)) | (unique, 0x10000175, 8) | (register, 0x5080, 8) | inferred |
| 82 | 0x4394f0 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 83 | 0x4394f0 | (register, 0x5000, 8) = phi((unique, 0x1000016d, 8), (unique, 0x10000175, 8)) | (register, 0x5000, 8) | (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | inferred |
| 84 | 0x4394f4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 85 | 0x4394f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 86 | 0x4394f8 | (register, 0x4000, 8) = (ram, 0x32ef90, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ef90, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x4394fc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 88 | 0x4394fc | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 89 | 0x4394fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 90 | 0x439504 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 91 | 0x439504 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4393dc\n0x4393f0"]
    BB1["Block 1\n0x4393f4\n0x439424"]
    BB2["Block 2\n0x439428\n0x43943c"]
    BB3["Block 3\n0x439440\n0x43944c"]
    BB4["Block 4\n0x439450\n0x439464"]
    BB5["Block 5\n0x439468\n0x439474"]
    BB6["Block 6\n0x439488\n0x439494"]
    BB7["Block 7\n0x439498\n0x4394a0"]
    BB8["Block 8\n0x4394a4\n0x4394ec"]
    BB9["Block 9\n0x4394ec\n0x4394ec"]
    BB10["Block 10\n0x43947c\n0x439508"]
    BB11["Block 11\n0x439478\n0x439484"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4393dc | 0x4393f0 | 0 | 2 |
| 1 | 0x4393f4 | 0x439424 | 1 | 2 |
| 2 | 0x439428 | 0x43943c | 1 | 2 |
| 3 | 0x439440 | 0x43944c | 1 | 1 |
| 4 | 0x439450 | 0x439464 | 2 | 2 |
| 5 | 0x439468 | 0x439474 | 1 | 2 |
| 6 | 0x439488 | 0x439494 | 1 | 2 |
| 7 | 0x439498 | 0x4394a0 | 1 | 2 |
| 8 | 0x4394a4 | 0x4394ec | 2 | 2 |
| 9 | 0x4394ec | 0x4394ec | 1 | 1 |
| 10 | 0x43947c | 0x439508 | 2 | 0 |
| 11 | 0x439478 | 0x439484 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4393dc\n0x4393f3"]
    BB1["Block 1\n0x4393f4\n0x439427"]
    BB2["Block 2\n0x439428\n0x43943f"]
    BB3["Block 3\n0x439440\n0x43944f"]
    BB4["Block 4\n0x439450\n0x439467"]
    BB5["Block 5\n0x439468\n0x439477"]
    BB6["Block 6\n0x439478\n0x43947b"]
    BB7["Block 7\n0x43947c\n0x439487"]
    BB8["Block 8\n0x439488\n0x439497"]
    BB9["Block 9\n0x439498\n0x4394a3"]
    BB10["Block 10\n0x4394a4\n0x43950b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4393dc | 0x4393f3 | 6 |
| 1 | 0x4393f4 | 0x439427 | 13 |
| 2 | 0x439428 | 0x43943f | 6 |
| 3 | 0x439440 | 0x43944f | 4 |
| 4 | 0x439450 | 0x439467 | 6 |
| 5 | 0x439468 | 0x439477 | 4 |
| 6 | 0x439478 | 0x43947b | 1 |
| 7 | 0x43947c | 0x439487 | 3 |
| 8 | 0x439488 | 0x439497 | 4 |
| 9 | 0x439498 | 0x4394a3 | 3 |
| 10 | 0x4394a4 | 0x43950b | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3Decoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31adf0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bf90, 8) |
| call_arg | callee: (ram, 0x32b640, 8) |
| call_arg | callee: (ram, 0x328a10, 8) |
| call_arg | callee: (ram, 0x327730, 8) |
| call_arg | callee: (ram, 0x32eca0, 8) |
| call_arg | callee: (ram, 0x322200, 8) |
| call_arg | callee: (ram, 0x3301c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32df10, 8) |
| call_arg | callee: (ram, 0x31f150, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ef90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    mpg123_new_callee["mpg123_new"]
    Initialise -->|"call"| mpg123_new_callee
    mpg123_param_callee["mpg123_param"]
    Initialise -->|"call"| mpg123_param_callee
    mpg123_format_all_callee["mpg123_format_all"]
    Initialise -->|"call"| mpg123_format_all_callee
    mpg123_open_feed_callee["mpg123_open_feed"]
    Initialise -->|"call"| mpg123_open_feed_callee
    FillBuffer_callee["FillBuffer"]
    Initialise -->|"call"| FillBuffer_callee
    mpg123_feed_callee["mpg123_feed"]
    Initialise -->|"call"| mpg123_feed_callee
    mpg123_getformat_callee["mpg123_getformat"]
    Initialise -->|"call"| mpg123_getformat_callee
    mpg123_info_callee["mpg123_info"]
    Initialise -->|"call"| mpg123_info_callee
    mpg123_set_filesize_callee["mpg123_set_filesize"]
    Initialise -->|"call"| mpg123_set_filesize_callee
    mpg123_length_callee["mpg123_length"]
    Initialise -->|"call"| mpg123_length_callee
    mpg123_outblock_callee["mpg123_outblock"]
    Initialise -->|"call"| mpg123_outblock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_new` | `—` | `0x31adf0` | `0x4393fc` | No | Yes | mpg123_new |
| `mpg123_param` | `—` | `0x31bf90` | `0x439410` | No | Yes | mpg123_param |
| `mpg123_format_all` | `—` | `0x32b640` | `0x439418` | No | Yes | mpg123_format_all |
| `mpg123_open_feed` | `—` | `0x328a10` | `0x439420` | No | Yes | mpg123_open_feed |
| `FillBuffer` | `CAEDataStream` | `0x327730` | `0x439434` | No | Yes | FillBuffer |
| `mpg123_feed` | `—` | `0x32eca0` | `0x43944c` | No | Yes | mpg123_feed |
| `mpg123_getformat` | `—` | `0x322200` | `0x439460` | No | Yes | mpg123_getformat |
| `mpg123_info` | `—` | `0x3301c0` | `0x439470` | No | Yes | mpg123_info |
| `mpg123_set_filesize` | `—` | `0x32df10` | `0x4394b0` | No | Yes | mpg123_set_filesize |
| `mpg123_length` | `—` | `0x31f150` | `0x4394b8` | No | Yes | mpg123_length |
| `mpg123_outblock` | `—` | `0x32ef90` | `0x4394f8` | No | Yes | mpg123_outblock |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86df48` | — | — | INDIRECTION | No | Yes |
| `0x8a4f08` | — | — | DATA | No | Yes |
| `0x924df0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEMP3Decoder::Initialise | CAEMP3Decoder | WRITE | Yes | Yes |

## Class Context: `CAEMP3Decoder`

```mermaid
classDiagram
    class CAEMP3Decoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        bool m_bInitialised
        bool m_bEnforceMinLength
        undefined ?
        undefined ?
        DecodeEntireFile()
        CAEMP3Decoder()
        CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924de0`
