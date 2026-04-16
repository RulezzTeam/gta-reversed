# Function: `RtCharsetBufferFlush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38a1b4` |
| **Signature** | `RwBool RtCharsetBufferFlush(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x38a1b4` .. `0x38a307` |

## Function Metadata

**Comment:**

chrprint.cpp:427
DWARF DIE: 161994
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38a1b4
 * Signature: RwBool RtCharsetBufferFlush(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive @ 0x3287f0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* chrprint.cpp:427
   DWARF DIE: 161994
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtCharsetBufferFlush(void)

{
  uint local_38;
  int local_34;
  void *local_30;
  int local_28;
  int local_24;
  int local_18;
  int local_14;
  
  if (_rtgBuffer.numChars != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRaster * txtRaster@[???]
                       Unresolved local var: RwBool zTestEnable@[???]
                       Unresolved local var: RwBool zWriteEnable@[???]
                       Unresolved local var: RwInt32 srcBlend@[???]
                       Unresolved local var: RwInt32 dstBlend@[???]
                       Unresolved local var: RwInt32 txtFilter@[???]
                       Unresolved local var: RwCullMode cullMode@[???] */
    RwRenderStateGet(rwRENDERSTATEZTESTENABLE,&local_14);
    RwRenderStateGet(rwRENDERSTATEZWRITEENABLE,&local_18);
    RwRenderStateGet(rwRENDERSTATESRCBLEND,&local_24);
    RwRenderStateGet(rwRENDERSTATEDESTBLEND,&local_28);
    RwRenderStateGet(rwRENDERSTATETEXTURERASTER,&local_30);
    RwRenderStateGet(rwRENDERSTATETEXTUREFILTER,&local_34);
    RwRenderStateGet(rwRENDERSTATECULLMODE,&local_38);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,_rtgBuffer.charSet);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
    RwIm2DRenderIndexedPrimitive
              (rwPRIMTYPETRILIST,_rtgBuffer.vertices,_rtgBuffer.numChars << 2,_rtgBuffer.indices,
               _rtgBuffer.numChars * 6);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)(long)local_14);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)(long)local_18);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)(long)local_24);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)(long)local_28);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,local_30);
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)(long)local_34);
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)(ulong)local_38);
  }
  _rtgBuffer.numChars = 0;
  _rtgBuffer.charSet = (RtCharset *)0x0;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38a1d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x38a1d0` | **CBRANCH** | `` | `(ram, 0x38a2ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38a1d8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38a1dc` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 4 | `0x38a1dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x38a1dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38a1dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38a1dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38a1dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x38a1dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x38a1dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x38a1dc` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x38a1dc` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x38a1dc` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x38a1dc` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x38a1e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38a1e8` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x38a1e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x38a1e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x38a1e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x38a1e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x38a1e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x38a1e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x38a1e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x38a1e8` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38a1e8` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38a1e8` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x38a1e8` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38a1f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x38a1f4` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x38a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x38a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x38a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x38a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x38a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x38a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x38a1f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x38a1f4` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x38a1f4` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x38a1f4` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x38a1f4` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x38a1fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x38a200` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x23700, 8)` | Direct function call |
| 43 | `0x38a200` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x38a200` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x38a200` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x38a200` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x38a200` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x38a200` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x38a200` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x38a200` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x38a200` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x38a200` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x38a200` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x38a208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x38a20c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x38a20c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x38a20c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x38a20c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x38a20c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x38a20c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x38a20c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x38a20c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x38a20c` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x38a20c` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x38a20c` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x38a20c` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x38a214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x38a218` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x38a218` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x38a218` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x38a218` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x38a218` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x38a218` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x38a218` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x38a218` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x38a218` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x38a218` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x38a218` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x38a218` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x38a220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x38a224` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x38a224` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x38a224` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x38a224` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x38a224` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x38a224` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x38a224` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x38a224` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x38a224` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x38a224` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x38a224` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x38a224` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x38a230` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 94 | `0x38a230` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x38a230` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x38a230` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x38a230` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x38a230` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x38a230` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x38a230` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x38a230` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x38a230` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x38a230` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x38a230` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x38a23c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 106 | `0x38a23c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x38a23c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x38a23c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x38a23c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x38a23c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x38a23c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x38a23c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x38a23c` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x38a23c` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x38a23c` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x38a23c` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x38a248` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8)` | Direct function call |
| 118 | `0x38a248` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x38a248` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x38a248` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x38a248` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x38a248` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x38a248` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x38a248` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x38a248` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x38a248` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x38a248` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x38a248` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x38a254` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0x99b060, 8)` | Direct function call |
| 130 | `0x38a254` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x38a254` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x38a254` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x38a254` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x38a254` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x38a254` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x38a254` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x38a254` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x38a254` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x38a254` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x38a254` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x38a260` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 142 | `0x38a260` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x38a260` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x38a260` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x38a260` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x38a260` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x38a260` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x38a260` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x38a260` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x38a260` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x38a260` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x38a260` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x38a26c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 154 | `0x38a26c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x38a26c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x38a26c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x38a26c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x38a26c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x38a26c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x38a26c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x38a26c` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x38a26c` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x38a26c` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x38a26c` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x38a278` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 166 | `0x38a278` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x38a278` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x38a278` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x38a278` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x38a278` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x38a278` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x38a278` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x38a278` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x38a278` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x38a278` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x38a278` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x38a288` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0x99b068, 4), (const, 0x2, 4)` | Left bit shift |
| 178 | `0x38a290` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0x99b068, 4), (const, 0x6, 4)` | Integer multiplication |
| 179 | `0x38a294` | **CALL** | `` | `(ram, 0x3287f0, 8), (const, 0x3, 4), (ram, 0x99b070, 8), (unique, 0x4...` | Direct function call |
| 180 | `0x38a294` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x38a294` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x38a294` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x38a294` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x38a294` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x38a294` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x38a294` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x38a294` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x38a294` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x38a294` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x38a294` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x38a298` | **INT_SEXT** | `(unique, 0x10000123, 8)` | `(stack, 0xffffffffffffffec, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x38a298` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 193 | `0x38a2a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 194 | `0x38a2a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x38a2a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x38a2a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x38a2a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x38a2a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x38a2a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x38a2a0` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x38a2a0` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x38a2a0` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x38a2a0` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x38a2a4` | **INT_SEXT** | `(unique, 0x1000012b, 8)` | `(stack, 0xffffffffffffffe8, 4)` | Sign-extend integer to a larger bit-width |
| 205 | `0x38a2a4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 206 | `0x38a2ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 207 | `0x38a2ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x38a2ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x38a2ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x38a2ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x38a2ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x38a2ac` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x38a2ac` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x38a2ac` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x38a2ac` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x38a2b0` | **INT_SEXT** | `(unique, 0x10000133, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x38a2b0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 218 | `0x38a2b8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 219 | `0x38a2b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x38a2b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x38a2b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x38a2b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x38a2b8` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x38a2b8` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x38a2b8` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x38a2b8` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x38a2bc` | **INT_SEXT** | `(unique, 0x1000013b, 8)` | `(stack, 0xffffffffffffffd8, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x38a2bc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 229 | `0x38a2c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8)` | Direct function call |
| 230 | `0x38a2c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x38a2c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x38a2c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x38a2c4` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x38a2c4` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x38a2c4` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x38a2c4` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x38a2d0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (stack, 0xffffffffffffffd0, 8)` | Direct function call |
| 238 | `0x38a2d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x38a2d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x38a2d0` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x38a2d0` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x38a2d0` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x38a2d0` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x38a2d4` | **INT_SEXT** | `(unique, 0x10000143, 8)` | `(stack, 0xffffffffffffffcc, 4)` | Sign-extend integer to a larger bit-width |
| 245 | `0x38a2d4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 246 | `0x38a2dc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8)` | Direct function call |
| 247 | `0x38a2dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x38a2dc` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x38a2dc` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x38a2dc` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x38a2dc` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x38a2e0` | **INT_ZEXT** | `(unique, 0x1000014b, 8)` | `(stack, 0xffffffffffffffc8, 4)` | Zero-extend integer to a larger bit-width |
| 253 | `0x38a2e0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 254 | `0x38a2e8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8)` | Direct function call |
| 255 | `0x38a2e8` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x38a2e8` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x38a2e8` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x38a2e8` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x38a2ec` | **COPY** | `(ram, 0x99b068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x38a2ec` | **MULTIEQUAL** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (ram, 0x99b070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x38a2ec` | **MULTIEQUAL** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (ram, 0x99b078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x38a2f0` | **COPY** | `(ram, 0x99b060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 263 | `0x38a304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 264 | `0x38a304` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 265 | `0x38a304` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 266 | `0x38a304` | **COPY** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4)` | Direct copy/assignment of a value |
| 267 | `0x38a304` | **COPY** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8)` | Direct copy/assignment of a value |
| 268 | `0x38a304` | **COPY** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 654 | 654 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 654 | 655 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 655 | 656 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 656 | 657 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 657 | 658 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 658 | 659 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 659 | 660 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 660 | 661 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 661 | 662 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 662 | 663 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 663 | 664 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 664 | 665 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 665 | 666 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 666 | 667 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 667 | 668 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 668 | 669 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 669 | 670 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 670 | 671 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 671 | 672 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 672 | 673 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 673 | 674 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 176 | 674 | 498 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 723 | 723 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 723 | 724 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 724 | 725 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 725 | 726 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 726 | 727 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 727 | 728 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 728 | 729 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 729 | 730 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 730 | 731 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 731 | 732 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 732 | 733 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 733 | 734 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 734 | 735 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 735 | 736 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 736 | 737 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 737 | 738 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 738 | 739 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 739 | 740 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 159 | 740 | 581 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 746 | 746 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 746 | 747 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 747 | 748 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 748 | 749 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 749 | 750 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 750 | 751 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 751 | 752 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 752 | 753 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 753 | 754 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 754 | 755 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 755 | 756 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 756 | 757 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 757 | 758 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 758 | 759 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 759 | 760 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 760 | 761 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 761 | 762 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 153 | 762 | 609 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 677 | 677 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 677 | 678 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 678 | 679 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 679 | 680 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 680 | 681 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 681 | 682 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 682 | 683 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 683 | 684 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 684 | 685 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 685 | 686 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 686 | 687 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 687 | 688 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 688 | 689 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 689 | 690 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 690 | 691 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 691 | 692 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 692 | 693 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 693 | 694 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 694 | 695 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 695 | 696 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 170 | 696 | 526 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 700 | 700 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 700 | 701 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 701 | 702 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 702 | 703 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 703 | 704 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 704 | 705 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 705 | 706 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 706 | 707 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 707 | 708 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 708 | 709 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 709 | 710 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 710 | 711 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 711 | 712 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 712 | 713 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 713 | 714 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 714 | 715 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 715 | 716 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 716 | 717 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 717 | 718 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 167 | 718 | 551 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 815 | 815 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 815 | 816 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 816 | 817 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 817 | 818 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 818 | 819 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 819 | 820 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 820 | 821 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 821 | 822 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 822 | 823 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 823 | 824 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 824 | 825 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 825 | 826 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 826 | 827 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 827 | 828 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 828 | 829 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 139 | 829 | 690 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 792 | 792 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 792 | 793 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 793 | 794 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 794 | 795 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 795 | 796 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 796 | 797 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 797 | 798 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 798 | 799 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 799 | 800 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 800 | 801 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 801 | 802 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 802 | 803 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 803 | 804 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 804 | 805 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 805 | 806 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 806 | 807 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 147 | 807 | 660 |

### SSA Def-Use Graph

Nodes: 133 | Edges: 259

## Decompiler AST

Nodes: 542 | Edges: 541

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38a1b4 | — |
| block_1 | BlockNode | B1 | 0x38a1d4 | — |
| block_2 | BlockNode | B2 | 0x38a2ec | — |
| stmt_0 | StmtNode | assignment | 0x38a1d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b068, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x38a1d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x38a2ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38a1d8 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_6 | StmtNode | call | 0x38a1dc | 3 |
| expr_7 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x6, 4), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38a1dc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38a1dc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38a1dc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38a1dc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38a1dc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38a1dc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38a1dc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38a1dc | 11 |
| expr_23 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38a1dc | 12 |
| expr_25 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38a1dc | 13 |
| expr_27 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38a1dc | 14 |
| expr_29 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38a1e4 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x38a1e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x8, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38a1e8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38a1e8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38a1e8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x21, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38a1e8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38a1e8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38a1e8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x21, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38a1e8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x21, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38a1e8 | 24 |
| expr_49 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x21, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38a1e8 | 25 |
| expr_51 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x21, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38a1e8 | 26 |
| expr_53 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x21, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38a1e8 | 27 |
| expr_55 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x21, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38a1f0 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_58 | StmtNode | call | 0x38a1f4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xa, 4), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38a1f4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38a1f4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38a1f4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x25, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38a1f4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38a1f4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38a1f4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x25, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38a1f4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x25, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38a1f4 | 37 |
| expr_75 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x25, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38a1f4 | 38 |
| expr_77 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x25, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38a1f4 | 39 |
| expr_79 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x25, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38a1f4 | 40 |
| expr_81 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x25, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38a1fc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x38a200 | 42 |
| expr_85 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38a200 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x38a200 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38a200 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38a200 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38a200 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38a200 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38a200 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x38a200 | 50 |
| expr_101 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x2f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38a200 | 51 |
| expr_103 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x2f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38a200 | 52 |
| expr_105 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x2f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38a200 | 53 |
| expr_107 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x2f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38a208 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x38a20c | 55 |
| expr_111 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38a20c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x39, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38a20c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x39, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38a20c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x39, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38a20c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x39, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38a20c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x39, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38a20c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x39, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38a20c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x39, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38a20c | 63 |
| expr_127 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x39, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38a20c | 64 |
| expr_129 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x39, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38a20c | 65 |
| expr_131 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x39, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38a20c | 66 |
| expr_133 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x39, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x38a214 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_136 | StmtNode | call | 0x38a218 | 68 |
| expr_137 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x38a218 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38a218 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38a218 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x43, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x38a218 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x43, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38a218 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38a218 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x43, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x38a218 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x43, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38a218 | 76 |
| expr_153 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x43, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x38a218 | 77 |
| expr_155 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x43, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38a218 | 78 |
| expr_157 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x43, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38a218 | 79 |
| expr_159 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x43, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x38a220 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x38a224 | 81 |
| expr_163 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x38a224 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38a224 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38a224 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38a224 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38a224 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x38a224 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x38a224 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x4d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38a224 | 89 |
| expr_179 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x4d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x38a224 | 90 |
| expr_181 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x4d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x38a224 | 91 |
| expr_183 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x4d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x38a224 | 92 |
| expr_185 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x4d, 4) | — | — |
| stmt_186 | StmtNode | call | 0x38a230 | 93 |
| expr_187 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x38a230 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x53, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x38a230 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x53, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38a230 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x53, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38a230 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x53, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x38a230 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x38a230 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x53, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38a230 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x53, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x38a230 | 101 |
| expr_203 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x53, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x38a230 | 102 |
| expr_205 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x53, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x38a230 | 103 |
| expr_207 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x53, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x38a230 | 104 |
| expr_209 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x53, 4) | — | — |
| stmt_210 | StmtNode | call | 0x38a23c | 105 |
| expr_211 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x38a23c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x57, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38a23c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x57, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38a23c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x57, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38a23c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x57, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x38a23c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x57, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x38a23c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x57, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x38a23c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x57, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x38a23c | 113 |
| expr_227 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x57, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38a23c | 114 |
| expr_229 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x57, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38a23c | 115 |
| expr_231 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x57, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x38a23c | 116 |
| expr_233 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x57, 4) | — | — |
| stmt_234 | StmtNode | call | 0x38a248 | 117 |
| expr_235 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x38a248 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38a248 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x38a248 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x38a248 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x38a248 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x38a248 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x5b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x38a248 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x5b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x38a248 | 125 |
| expr_251 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x5b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x38a248 | 126 |
| expr_253 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x5b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x38a248 | 127 |
| expr_255 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x5b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x38a248 | 128 |
| expr_257 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x5b, 4) | — | — |
| stmt_258 | StmtNode | call | 0x38a254 | 129 |
| expr_259 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0x99b060, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x38a254 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38a254 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x60, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x38a254 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38a254 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x38a254 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x60, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x38a254 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x60, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x38a254 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x60, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x38a254 | 137 |
| expr_275 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x60, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x38a254 | 138 |
| expr_277 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x60, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x38a254 | 139 |
| expr_279 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x60, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x38a254 | 140 |
| expr_281 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x60, 4) | — | — |
| stmt_282 | StmtNode | call | 0x38a260 | 141 |
| expr_283 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x38a260 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x64, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38a260 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x64, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x38a260 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x64, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x38a260 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x64, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x38a260 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x64, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x38a260 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x64, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x38a260 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x64, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x38a260 | 149 |
| expr_299 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x64, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x38a260 | 150 |
| expr_301 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x64, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x38a260 | 151 |
| expr_303 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x64, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x38a260 | 152 |
| expr_305 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x64, 4) | — | — |
| stmt_306 | StmtNode | call | 0x38a26c | 153 |
| expr_307 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x38a26c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38a26c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x38a26c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x38a26c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x38a26c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x38a26c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x38a26c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x6a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x38a26c | 161 |
| expr_323 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x6a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x38a26c | 162 |
| expr_325 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x6a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x38a26c | 163 |
| expr_327 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x6a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x38a26c | 164 |
| expr_329 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x6a, 4) | — | — |
| stmt_330 | StmtNode | call | 0x38a278 | 165 |
| expr_331 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x38a278 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x38a278 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x38a278 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x38a278 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x38a278 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x38a278 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x38a278 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x6e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x38a278 | 173 |
| expr_347 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x6e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x38a278 | 174 |
| expr_349 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x6e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x38a278 | 175 |
| expr_351 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x6e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x38a278 | 176 |
| expr_353 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x6e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x38a288 | 177 |
| expr_355 | ExprNode | (unique, 0x4fd00, 4) (ram, 0x99b068, 4), (const, 0x2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x38a290 | 178 |
| expr_357 | ExprNode | (unique, 0x4fd00, 4) (ram, 0x99b068, 4), (const, 0x6, 4) | — | — |
| stmt_358 | StmtNode | call | 0x38a294 | 179 |
| expr_359 | ExprNode | None (ram, 0x3287f0, 8), (const, 0x3, 4), (ram, 0x99b070, 8), (unique, 0x4fd0... | — | — |
| stmt_360 | StmtNode | assignment | 0x38a294 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x38a294 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x88, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x38a294 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x88, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x38a294 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x88, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x38a294 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x88, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x38a294 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x88, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x38a294 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x88, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x38a294 | 187 |
| expr_375 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x88, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x38a294 | 188 |
| expr_377 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x88, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x38a294 | 189 |
| expr_379 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x88, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x38a294 | 190 |
| expr_381 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x88, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x38a298 | 191 |
| expr_383 | ExprNode | (unique, 0x10000123, 8) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x38a298 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 8) (unique, 0x10000123, 8) | — | — |
| stmt_386 | StmtNode | call | 0x38a2a0 | 193 |
| expr_387 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x38a2a0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x38a2a0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x38a2a0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x90, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x38a2a0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x38a2a0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x38a2a0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x90, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x38a2a0 | 200 |
| expr_401 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x90, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x38a2a0 | 201 |
| expr_403 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x90, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x38a2a0 | 202 |
| expr_405 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x90, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x38a2a0 | 203 |
| expr_407 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x90, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x38a2a4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000012b, 8) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x38a2a4 | 205 |
| expr_411 | ExprNode | (register, 0x4008, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_412 | StmtNode | call | 0x38a2ac | 206 |
| expr_413 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x38a2ac | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x38a2ac | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x96, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x38a2ac | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x96, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x38a2ac | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x96, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x38a2ac | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x96, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x38a2ac | 212 |
| expr_425 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x96, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x38a2ac | 213 |
| expr_427 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x96, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x38a2ac | 214 |
| expr_429 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x96, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x38a2ac | 215 |
| expr_431 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x96, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x38a2b0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000133, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x38a2b0 | 217 |
| expr_435 | ExprNode | (register, 0x4008, 8) (unique, 0x10000133, 8) | — | — |
| stmt_436 | StmtNode | call | 0x38a2b8 | 218 |
| expr_437 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x38a2b8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x38a2b8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x38a2b8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x38a2b8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x38a2b8 | 223 |
| expr_447 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x9c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x38a2b8 | 224 |
| expr_449 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x9c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x38a2b8 | 225 |
| expr_451 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x9c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x38a2b8 | 226 |
| expr_453 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x9c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x38a2bc | 227 |
| expr_455 | ExprNode | (unique, 0x1000013b, 8) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x38a2bc | 228 |
| expr_457 | ExprNode | (register, 0x4008, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_458 | StmtNode | call | 0x38a2c4 | 229 |
| expr_459 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x38a2c4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x38a2c4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x38a2c4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xa2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x38a2c4 | 233 |
| expr_467 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0xa2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x38a2c4 | 234 |
| expr_469 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0xa2, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x38a2c4 | 235 |
| expr_471 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0xa2, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x38a2c4 | 236 |
| expr_473 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0xa2, 4) | — | — |
| stmt_474 | StmtNode | call | 0x38a2d0 | 237 |
| expr_475 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (stack, 0xffffffffffffffd0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x38a2d0 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x38a2d0 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x38a2d0 | 240 |
| expr_481 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0xa7, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x38a2d0 | 241 |
| expr_483 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0xa7, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x38a2d0 | 242 |
| expr_485 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0xa7, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x38a2d0 | 243 |
| expr_487 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0xa7, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x38a2d4 | 244 |
| expr_489 | ExprNode | (unique, 0x10000143, 8) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x38a2d4 | 245 |
| expr_491 | ExprNode | (register, 0x4008, 8) (unique, 0x10000143, 8) | — | — |
| stmt_492 | StmtNode | call | 0x38a2dc | 246 |
| expr_493 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x38a2dc | 247 |
| expr_495 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38a1d0 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b068, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b068, 4), (const, 0x0, 4) | inferred |
| 1 | 0x38a1d0 | if ((unique, 0x31500, 1)) goto (ram, 0x38a2ec, 1) |  | (ram, 0x38a2ec, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x38a1d8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 3 | 0x38a1dc | (ram, 0x3302c0, 8)((const, 0x6, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x6, 4), (register, 0x4008, 8) | inferred |
| 4 | 0x38a1dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x38a1dc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4) | inferred |
| 6 | 0x38a1dc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4) | inferred |
| 7 | 0x38a1dc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x38a1dc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4) | inferred |
| 9 | 0x38a1dc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4) | inferred |
| 10 | 0x38a1dc | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x1d, 4) | inferred |
| 11 | 0x38a1dc | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x1d, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x1d, 4) | inferred |
| 12 | 0x38a1dc | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x1d, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x1d, 4) | inferred |
| 13 | 0x38a1dc | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x1d, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x1d, 4) | inferred |
| 14 | 0x38a1dc | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x1d, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x1d, 4) | inferred |
| 15 | 0x38a1e4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 16 | 0x38a1e8 | (ram, 0x3302c0, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 17 | 0x38a1e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | inferred |
| 18 | 0x38a1e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x21, 4) | inferred |
| 19 | 0x38a1e8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x21, 4) | inferred |
| 20 | 0x38a1e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | inferred |
| 21 | 0x38a1e8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | inferred |
| 22 | 0x38a1e8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x21, 4) | inferred |
| 23 | 0x38a1e8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x21, 4) | inferred |
| 24 | 0x38a1e8 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x21, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x21, 4) | inferred |
| 25 | 0x38a1e8 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x21, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x21, 4) | inferred |
| 26 | 0x38a1e8 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x21, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x21, 4) | inferred |
| 27 | 0x38a1e8 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x21, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x21, 4) | inferred |
| 28 | 0x38a1f0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 29 | 0x38a1f4 | (ram, 0x3302c0, 8)((const, 0xa, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0xa, 4), (register, 0x4008, 8) | inferred |
| 30 | 0x38a1f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | inferred |
| 31 | 0x38a1f4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 32 | 0x38a1f4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x25, 4) | inferred |
| 33 | 0x38a1f4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 34 | 0x38a1f4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 35 | 0x38a1f4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x25, 4) | inferred |
| 36 | 0x38a1f4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x25, 4) | inferred |
| 37 | 0x38a1f4 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x25, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x25, 4) | inferred |
| 38 | 0x38a1f4 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x25, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x25, 4) | inferred |
| 39 | 0x38a1f4 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x25, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x25, 4) | inferred |
| 40 | 0x38a1f4 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x25, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x25, 4) | inferred |
| 41 | 0x38a1fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 42 | 0x38a200 | (ram, 0x3302c0, 8)((const, 0xb, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0xb, 4), (unique, 0x23700, 8) | inferred |
| 43 | 0x38a200 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | inferred |
| 44 | 0x38a200 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | inferred |
| 45 | 0x38a200 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2f, 4) | inferred |
| 46 | 0x38a200 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4) | inferred |
| 47 | 0x38a200 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4) | inferred |
| 48 | 0x38a200 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4) | inferred |
| 49 | 0x38a200 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2f, 4) | inferred |
| 50 | 0x38a200 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x2f, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x2f, 4) | inferred |
| 51 | 0x38a200 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x2f, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x2f, 4) | inferred |
| 52 | 0x38a200 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x2f, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x2f, 4) | inferred |
| 53 | 0x38a200 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x2f, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x2f, 4) | inferred |
| 54 | 0x38a208 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 55 | 0x38a20c | (ram, 0x3302c0, 8)((const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 56 | 0x38a20c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x39, 4) | inferred |
| 57 | 0x38a20c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x39, 4) | inferred |
| 58 | 0x38a20c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x39, 4) | inferred |
| 59 | 0x38a20c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x39, 4) | inferred |
| 60 | 0x38a20c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x39, 4) | inferred |
| 61 | 0x38a20c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x39, 4) | inferred |
| 62 | 0x38a20c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x39, 4) | inferred |
| 63 | 0x38a20c | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x39, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x39, 4) | inferred |
| 64 | 0x38a20c | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x39, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x39, 4) | inferred |
| 65 | 0x38a20c | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x39, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x39, 4) | inferred |
| 66 | 0x38a20c | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x39, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x39, 4) | inferred |
| 67 | 0x38a214 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 68 | 0x38a218 | (ram, 0x3302c0, 8)((const, 0x9, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x9, 4), (unique, 0x23700, 8) | inferred |
| 69 | 0x38a218 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | inferred |
| 70 | 0x38a218 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | inferred |
| 71 | 0x38a218 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x43, 4) | inferred |
| 72 | 0x38a218 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x43, 4) | inferred |
| 73 | 0x38a218 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | inferred |
| 74 | 0x38a218 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x43, 4) | inferred |
| 75 | 0x38a218 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x43, 4) | inferred |
| 76 | 0x38a218 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x43, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x43, 4) | inferred |
| 77 | 0x38a218 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x43, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x43, 4) | inferred |
| 78 | 0x38a218 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x43, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x43, 4) | inferred |
| 79 | 0x38a218 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x43, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x43, 4) | inferred |
| 80 | 0x38a220 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 81 | 0x38a224 | (ram, 0x3302c0, 8)((const, 0x14, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x23700, 8) | inferred |
| 82 | 0x38a224 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4) | inferred |
| 83 | 0x38a224 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4d, 4) | inferred |
| 84 | 0x38a224 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4d, 4) | inferred |
| 85 | 0x38a224 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4) | inferred |
| 86 | 0x38a224 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4) | inferred |
| 87 | 0x38a224 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4) | inferred |
| 88 | 0x38a224 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x4d, 4) | inferred |
| 89 | 0x38a224 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x4d, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x4d, 4) | inferred |
| 90 | 0x38a224 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x4d, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x4d, 4) | inferred |
| 91 | 0x38a224 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x4d, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x4d, 4) | inferred |
| 92 | 0x38a224 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x4d, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x4d, 4) | inferred |
| 93 | 0x38a230 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 94 | 0x38a230 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x53, 4) | inferred |
| 95 | 0x38a230 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x53, 4) | inferred |
| 96 | 0x38a230 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x53, 4) | inferred |
| 97 | 0x38a230 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x53, 4) | inferred |
| 98 | 0x38a230 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | inferred |
| 99 | 0x38a230 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x53, 4) | inferred |
| 100 | 0x38a230 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x53, 4) | inferred |
| 101 | 0x38a230 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x53, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x53, 4) | inferred |
| 102 | 0x38a230 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x53, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x53, 4) | inferred |
| 103 | 0x38a230 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x53, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x53, 4) | inferred |
| 104 | 0x38a230 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x53, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x53, 4) | inferred |
| 105 | 0x38a23c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 106 | 0x38a23c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x57, 4) | inferred |
| 107 | 0x38a23c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x57, 4) | inferred |
| 108 | 0x38a23c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x57, 4) | inferred |
| 109 | 0x38a23c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x57, 4) | inferred |
| 110 | 0x38a23c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x57, 4) | inferred |
| 111 | 0x38a23c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x57, 4) | inferred |
| 112 | 0x38a23c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x57, 4) | inferred |
| 113 | 0x38a23c | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x57, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x57, 4) | inferred |
| 114 | 0x38a23c | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x57, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x57, 4) | inferred |
| 115 | 0x38a23c | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x57, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x57, 4) | inferred |
| 116 | 0x38a23c | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x57, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x57, 4) | inferred |
| 117 | 0x38a248 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | inferred |
| 118 | 0x38a248 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4) | inferred |
| 119 | 0x38a248 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4) | inferred |
| 120 | 0x38a248 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | inferred |
| 121 | 0x38a248 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | inferred |
| 122 | 0x38a248 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5b, 4) | inferred |
| 123 | 0x38a248 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x5b, 4) | inferred |
| 124 | 0x38a248 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x5b, 4) | inferred |
| 125 | 0x38a248 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x5b, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x5b, 4) | inferred |
| 126 | 0x38a248 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x5b, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x5b, 4) | inferred |
| 127 | 0x38a248 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x5b, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x5b, 4) | inferred |
| 128 | 0x38a248 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x5b, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x5b, 4) | inferred |
| 129 | 0x38a254 | (ram, 0x321f40, 8)((const, 0x1, 4), (ram, 0x99b060, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0x99b060, 8) | inferred |
| 130 | 0x38a254 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | inferred |
| 131 | 0x38a254 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x60, 4) | inferred |
| 132 | 0x38a254 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | inferred |
| 133 | 0x38a254 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | inferred |
| 134 | 0x38a254 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x60, 4) | inferred |
| 135 | 0x38a254 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x60, 4) | inferred |
| 136 | 0x38a254 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x60, 4) | inferred |
| 137 | 0x38a254 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x60, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x60, 4) | inferred |
| 138 | 0x38a254 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x60, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x60, 4) | inferred |
| 139 | 0x38a254 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x60, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x60, 4) | inferred |
| 140 | 0x38a254 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x60, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x60, 4) | inferred |
| 141 | 0x38a260 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 142 | 0x38a260 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x64, 4) | inferred |
| 143 | 0x38a260 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x64, 4) | inferred |
| 144 | 0x38a260 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x64, 4) | inferred |
| 145 | 0x38a260 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x64, 4) | inferred |
| 146 | 0x38a260 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x64, 4) | inferred |
| 147 | 0x38a260 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x64, 4) | inferred |
| 148 | 0x38a260 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x64, 4) | inferred |
| 149 | 0x38a260 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x64, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x64, 4) | inferred |
| 150 | 0x38a260 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x64, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x64, 4) | inferred |
| 151 | 0x38a260 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x64, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x64, 4) | inferred |
| 152 | 0x38a260 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x64, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x64, 4) | inferred |
| 153 | 0x38a26c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 154 | 0x38a26c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4) | inferred |
| 155 | 0x38a26c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4) | inferred |
| 156 | 0x38a26c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6a, 4) | inferred |
| 157 | 0x38a26c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4) | inferred |
| 158 | 0x38a26c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4) | inferred |
| 159 | 0x38a26c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4) | inferred |
| 160 | 0x38a26c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x6a, 4) | inferred |
| 161 | 0x38a26c | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x6a, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x6a, 4) | inferred |
| 162 | 0x38a26c | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x6a, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x6a, 4) | inferred |
| 163 | 0x38a26c | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x6a, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x6a, 4) | inferred |
| 164 | 0x38a26c | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x6a, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x6a, 4) | inferred |
| 165 | 0x38a278 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 166 | 0x38a278 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4) | inferred |
| 167 | 0x38a278 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6e, 4) | inferred |
| 168 | 0x38a278 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4) | inferred |
| 169 | 0x38a278 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 170 | 0x38a278 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4) | inferred |
| 171 | 0x38a278 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4) | inferred |
| 172 | 0x38a278 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x6e, 4) | inferred |
| 173 | 0x38a278 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x6e, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x6e, 4) | inferred |
| 174 | 0x38a278 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x6e, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x6e, 4) | inferred |
| 175 | 0x38a278 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x6e, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x6e, 4) | inferred |
| 176 | 0x38a278 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x6e, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x6e, 4) | inferred |
| 177 | 0x38a288 | (unique, 0x4fd00, 4) = int_left((ram, 0x99b068, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (ram, 0x99b068, 4), (const, 0x2, 4) | inferred |
| 178 | 0x38a290 | (unique, 0x4fd00, 4) = int_mult((ram, 0x99b068, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (ram, 0x99b068, 4), (const, 0x6, 4) | inferred |
| 179 | 0x38a294 | (ram, 0x3287f0, 8)((const, 0x3, 4), (ram, 0x99b070, 8), (unique, 0x4fd00, 4), (ram, 0x99b078, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3287f0, 8), (const, 0x3, 4), (ram, 0x99b070, 8), (unique, 0... | inferred |
| 180 | 0x38a294 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | inferred |
| 181 | 0x38a294 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x88, 4) | inferred |
| 182 | 0x38a294 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x88, 4) | inferred |
| 183 | 0x38a294 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x88, 4) | inferred |
| 184 | 0x38a294 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x88, 4) | inferred |
| 185 | 0x38a294 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x88, 4) | inferred |
| 186 | 0x38a294 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x88, 4) | inferred |
| 187 | 0x38a294 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x88, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x88, 4) | inferred |
| 188 | 0x38a294 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x88, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x88, 4) | inferred |
| 189 | 0x38a294 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x88, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x88, 4) | inferred |
| 190 | 0x38a294 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x88, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x88, 4) | inferred |
| 191 | 0x38a298 | (unique, 0x10000123, 8) = int_sext((stack, 0xffffffffffffffec, 4)) | (unique, 0x10000123, 8) | (stack, 0xffffffffffffffec, 4) | inferred |
| 192 | 0x38a298 | (register, 0x4008, 8) = cast((unique, 0x10000123, 8)) | (register, 0x4008, 8) | (unique, 0x10000123, 8) | inferred |
| 193 | 0x38a2a0 | (ram, 0x321f40, 8)((const, 0x6, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8) | inferred |
| 194 | 0x38a2a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | inferred |
| 195 | 0x38a2a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | inferred |
| 196 | 0x38a2a0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x90, 4) | inferred |
| 197 | 0x38a2a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | inferred |
| 198 | 0x38a2a0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | inferred |
| 199 | 0x38a2a0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x90, 4) | inferred |
| 200 | 0x38a2a0 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x90, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x90, 4) | inferred |
| 201 | 0x38a2a0 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x90, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x90, 4) | inferred |
| 202 | 0x38a2a0 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x90, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x90, 4) | inferred |
| 203 | 0x38a2a0 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x90, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x90, 4) | inferred |
| 204 | 0x38a2a4 | (unique, 0x1000012b, 8) = int_sext((stack, 0xffffffffffffffe8, 4)) | (unique, 0x1000012b, 8) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 205 | 0x38a2a4 | (register, 0x4008, 8) = cast((unique, 0x1000012b, 8)) | (register, 0x4008, 8) | (unique, 0x1000012b, 8) | inferred |
| 206 | 0x38a2ac | (ram, 0x321f40, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 207 | 0x38a2ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | inferred |
| 208 | 0x38a2ac | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x96, 4) | inferred |
| 209 | 0x38a2ac | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x96, 4) | inferred |
| 210 | 0x38a2ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x96, 4) | inferred |
| 211 | 0x38a2ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x96, 4) | inferred |
| 212 | 0x38a2ac | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x96, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x96, 4) | inferred |
| 213 | 0x38a2ac | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x96, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x96, 4) | inferred |
| 214 | 0x38a2ac | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x96, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x96, 4) | inferred |
| 215 | 0x38a2ac | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x96, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x96, 4) | inferred |
| 216 | 0x38a2b0 | (unique, 0x10000133, 8) = int_sext((stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000133, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 217 | 0x38a2b0 | (register, 0x4008, 8) = cast((unique, 0x10000133, 8)) | (register, 0x4008, 8) | (unique, 0x10000133, 8) | inferred |
| 218 | 0x38a2b8 | (ram, 0x321f40, 8)((const, 0xa, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8) | inferred |
| 219 | 0x38a2b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4) | inferred |
| 220 | 0x38a2b8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4) | inferred |
| 221 | 0x38a2b8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9c, 4) | inferred |
| 222 | 0x38a2b8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | inferred |
| 223 | 0x38a2b8 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x9c, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x9c, 4) | inferred |
| 224 | 0x38a2b8 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x9c, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x9c, 4) | inferred |
| 225 | 0x38a2b8 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x9c, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x9c, 4) | inferred |
| 226 | 0x38a2b8 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x9c, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x9c, 4) | inferred |
| 227 | 0x38a2bc | (unique, 0x1000013b, 8) = int_sext((stack, 0xffffffffffffffd8, 4)) | (unique, 0x1000013b, 8) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 228 | 0x38a2bc | (register, 0x4008, 8) = cast((unique, 0x1000013b, 8)) | (register, 0x4008, 8) | (unique, 0x1000013b, 8) | inferred |
| 229 | 0x38a2c4 | (ram, 0x321f40, 8)((const, 0xb, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8) | inferred |
| 230 | 0x38a2c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4) | inferred |
| 231 | 0x38a2c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4) | inferred |
| 232 | 0x38a2c4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xa2, 4) | inferred |
| 233 | 0x38a2c4 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0xa2, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0xa2, 4) | inferred |
| 234 | 0x38a2c4 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0xa2, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0xa2, 4) | inferred |
| 235 | 0x38a2c4 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0xa2, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0xa2, 4) | inferred |
| 236 | 0x38a2c4 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0xa2, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0xa2, 4) | inferred |
| 237 | 0x38a2d0 | (ram, 0x321f40, 8)((const, 0x1, 4), (stack, 0xffffffffffffffd0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (stack, 0xffffffffffffffd0, 8) | inferred |
| 238 | 0x38a2d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4) | inferred |
| 239 | 0x38a2d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4) | inferred |
| 240 | 0x38a2d0 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0xa7, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0xa7, 4) | inferred |
| 241 | 0x38a2d0 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0xa7, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0xa7, 4) | inferred |
| 242 | 0x38a2d0 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0xa7, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0xa7, 4) | inferred |
| 243 | 0x38a2d0 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0xa7, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0xa7, 4) | inferred |
| 244 | 0x38a2d4 | (unique, 0x10000143, 8) = int_sext((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000143, 8) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 245 | 0x38a2d4 | (register, 0x4008, 8) = cast((unique, 0x10000143, 8)) | (register, 0x4008, 8) | (unique, 0x10000143, 8) | inferred |
| 246 | 0x38a2dc | (ram, 0x321f40, 8)((const, 0x9, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8) | inferred |
| 247 | 0x38a2dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | inferred |
| 248 | 0x38a2dc | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0xad, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0xad, 4) | inferred |
| 249 | 0x38a2dc | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0xad, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0xad, 4) | inferred |
| 250 | 0x38a2dc | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0xad, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0xad, 4) | inferred |
| 251 | 0x38a2dc | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0xad, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0xad, 4) | inferred |
| 252 | 0x38a2e0 | (unique, 0x1000014b, 8) = int_zext((stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000014b, 8) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 253 | 0x38a2e0 | (register, 0x4008, 8) = cast((unique, 0x1000014b, 8)) | (register, 0x4008, 8) | (unique, 0x1000014b, 8) | inferred |
| 254 | 0x38a2e8 | (ram, 0x321f40, 8)((const, 0x14, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8) | inferred |
| 255 | 0x38a2e8 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0xb3, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0xb3, 4) | inferred |
| 256 | 0x38a2e8 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0xb3, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0xb3, 4) | inferred |
| 257 | 0x38a2e8 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0xb3, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0xb3, 4) | inferred |
| 258 | 0x38a2e8 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0xb3, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0xb3, 4) | inferred |
| 259 | 0x38a2ec | (ram, 0x99b068, 4) = copy((const, 0x0, 4)) | (ram, 0x99b068, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x38a2ec | (ram, 0x99b070, 8) = phi((ram, 0x99b070, 8), (ram, 0x99b070, 8)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (ram, 0x99b070, 8) | inferred |
| 261 | 0x38a2ec | (ram, 0x99b078, 8) = phi((ram, 0x99b078, 8), (ram, 0x99b078, 8)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (ram, 0x99b078, 8) | inferred |
| 262 | 0x38a2f0 | (ram, 0x99b060, 8) = copy((const, 0x0, 8)) | (ram, 0x99b060, 8) | (const, 0x0, 8) | inferred |
| 263 | 0x38a304 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 264 | 0x38a304 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 265 | 0x38a304 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 266 | 0x38a304 | (ram, 0x99b068, 4) = copy((ram, 0x99b068, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4) | inferred |
| 267 | 0x38a304 | (ram, 0x99b070, 8) = copy((ram, 0x99b070, 8)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8) | inferred |
| 268 | 0x38a304 | (ram, 0x99b078, 8) = copy((ram, 0x99b078, 8)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x38a1b4\n0x38a1d0"]
    BB1["Block 1\n0x38a1d4\n0x38a2e8"]
    BB2["Block 2\n0x38a2ec\n0x38a304"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38a1b4 | 0x38a1d0 | 0 | 2 |
| 1 | 0x38a1d4 | 0x38a2e8 | 1 | 1 |
| 2 | 0x38a2ec | 0x38a304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x38a1b4\n0x38a1d3"]
    BB1["Block 1\n0x38a1d4\n0x38a2eb"]
    BB2["Block 2\n0x38a2ec\n0x38a307"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38a1b4 | 0x38a1d3 | 8 |
| 1 | 0x38a1d4 | 0x38a2eb | 70 |
| 2 | 0x38a2ec | 0x38a307 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3287f0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtCharsetBufferFlush["RtCharsetBufferFlush"]
    RtCharsetPrintBuffered_caller["RtCharsetPrintBuffered"]
    RtCharsetPrintBuffered_caller --> RtCharsetBufferFlush
    RtCharsetBufferFlush_caller["RtCharsetBufferFlush"]
    RtCharsetBufferFlush_caller --> RtCharsetBufferFlush
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_callee["RwIm2DRenderIndexedPrimitive"]
    RtCharsetBufferFlush -->|"call"| RwIm2DRenderIndexedPrimitive_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RtCharsetBufferFlush -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtCharsetPrintBuffered` | `—` | `0x38a308` |
| `RtCharsetBufferFlush` | `—` | `0x322730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a1dc` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a1e8` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a1f4` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a200` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a20c` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a218` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x38a224` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a230` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a23c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a248` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a254` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a260` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a26c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a278` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive` | `—` | `0x3287f0` | `0x38a294` | No | Yes | RwIm2DRenderIndexedPrimitive |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a2a0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a2ac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a2b8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a2c4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a2d0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a2dc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x38a2e8` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942448` | — | — | DATA | No | Yes |
| `0x32273c` | RtCharsetBufferFlush | — | COMPUTED_CALL | Yes | Yes |
| `0x869a78` | — | — | INDIRECTION | No | Yes |
| `0x893388` | — | — | DATA | No | Yes |
| `0x38a37c` | RtCharsetPrintBuffered | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a3ec` | RtCharsetPrintBuffered | — | UNCONDITIONAL_CALL | Yes | Yes |
