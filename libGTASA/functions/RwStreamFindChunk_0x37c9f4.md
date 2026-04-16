# Function: `RwStreamFindChunk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c9f4` |
| **Signature** | `RwBool RwStreamFindChunk(RwStream * stream, RwUInt32 type, RwUInt32 * lengthOut, RwUInt32 * versionOut)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x37c9f4` .. `0x37cb23` |

## Function Metadata

**Comment:**

babinary.cpp:419
DWARF DIE: 11c21e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c9f4
 * Signature: RwBool RwStreamFindChunk(RwStream * stream, RwUInt32 type, RwUInt32 * lengthOut, RwUInt32 * versionOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: uint | uint
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwUInt32 * | RwUInt32
 */

/* babinary.cpp:419
   DWARF DIE: 11c21e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwStreamFindChunk(RwStream *stream,RwUInt32 type,RwUInt32 *lengthOut,RwUInt32 *versionOut)

{
  uint uVar1;
  RwUInt32 RVar2;
  RwStream *pRVar3;
  RwError *code;
  RwError local_50;
  uint uStack_48;
  RwError local_38;
  
                    /* Unresolved local var: RwUInt32 readVersion@[???]
                       Unresolved local var: RwUInt32 readType@[???]
                       Unresolved local var: RwUInt32 readLength@[???] */
  code = &local_50;
  do {
                    /* Begin: inline RwBool _rwStreamReadChunkHeader(RwStream * stream, RwUInt32 *
                       type, RwUInt32 * length, RwUInt32 * version, RwUInt32 * buildNum) */
    RVar2 = RwStreamRead(stream,&local_50,0xc);
    if (RVar2 != 0xc) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_38.pluginID = 1;
      local_38.errorCode = _rwerror(-0x7fffffe6);
      code = &local_38;
LAB_0037cadc:
      RwErrorSet(code);
      return 0;
    }
    if (uStack_48 >> 0x10 == 0) {
      uVar1 = uStack_48 << 8;
    }
    else {
      uVar1 = (uStack_48 >> 0xe & 0x3ff00) + 0x30000 | uStack_48 >> 0x10 & 0x3f;
    }
    if (((local_50.pluginID != 0x2b) && (local_50.pluginID != type)) &&
       (0x14 < (uint)local_50.pluginID)) {
      return 0;
    }
    if (local_50.pluginID == type) {
      if (0xc < uVar1 >> 0xe) {
        if (0x36002 < uVar1) {
          uVar1 = 0x36003;
        }
        if (lengthOut != (RwUInt32 *)0x0) {
          *lengthOut = local_50.errorCode;
        }
        if (versionOut != (RwUInt32 *)0x0) {
          *versionOut = uVar1;
        }
        return 1;
      }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_50.pluginID = 0;
      local_50.errorCode = _rwerror(-0x7ffffffc);
      goto LAB_0037cadc;
    }
    pRVar3 = RwStreamSkip(stream,local_50.errorCode);
    if (pRVar3 == (RwStream *)0x0) {
      return 0;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c9f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37c9f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37ca24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x37ca24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x37ca24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x37ca24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x37ca24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x37ca30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 8 | `0x37ca30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37ca30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x37ca30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37ca30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37ca30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x37ca34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 14 | `0x37ca38` | **CBRANCH** | `` | `(ram, 0x37ca9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x37ca44` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x37ca48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x37ca48` | **CBRANCH** | `` | `(ram, 0x37ca78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x37ca4c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x37ca50` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3ff00, 4)` | Bitwise AND |
| 20 | `0x37ca54` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x24300, 4), (const, 0x30000, 4)` | Integer addition |
| 21 | `0x37ca58` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x37ca58` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3f, 4)` | Bitwise AND |
| 23 | `0x37ca58` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x23300, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 24 | `0x37ca64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 25 | `0x37ca68` | **CBRANCH** | `` | `(ram, 0x37ca84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x37ca70` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x14, 4), (unique, 0x100000ab, 4)` | Unsigned integer less-than (<) |
| 27 | `0x37ca70` | **CBRANCH** | `` | `(ram, 0x37ca84, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x37ca70` | **CAST** | `(unique, 0x100000ab, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 29 | `0x37ca78` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8, 4)` | Left bit shift |
| 30 | `0x37ca7c` | **INT_NOTEQUAL** | `(unique, 0x1000009a, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)` | Integer inequality comparison (!=) |
| 31 | `0x37ca80` | **CBRANCH** | `` | `(ram, 0x37ca64, 1), (unique, 0x1000009a, 1)` | Conditional branch based on boolean condition |
| 32 | `0x37ca80` | **MULTIEQUAL** | `(unique, 0x1000009b, 4)` | `(unique, 0x4fd00, 4), (unique, 0x2a700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x37ca84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 34 | `0x37ca88` | **CBRANCH** | `` | `(ram, 0x37cab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x37ca90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325310, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffb4...` | Direct function call |
| 36 | `0x37ca90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x37ca90` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x37ca90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x37ca90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x37ca90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37ca94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x37ca94` | **CBRANCH** | `` | `(ram, 0x37ca24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x37caa4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 44 | `0x37caa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001a, 4)` | Direct function call |
| 45 | `0x37caa8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37caa8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37caa8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x37cab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37cab4` | **BRANCH** | `` | `(ram, 0x37cadc, 1)` | Unconditional jump to target address |
| 50 | `0x37cab8` | **INT_RIGHT** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x37cac0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xc, 4), (unique, 0x1000009f, 4)` | Unsigned integer less-than (<) |
| 52 | `0x37cac0` | **CBRANCH** | `` | `(ram, 0x37cafc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x37cacc` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x37cad0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 55 | `0x37cad0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x37cad0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x37cad0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x37cadc` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x37cadc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x37cadc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37cadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x37cadc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x37cadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x37cadc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37cadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x37cadc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x37cadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x37caf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 69 | `0x37caf8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x37caf8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 71 | `0x37caf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 72 | `0x37caf8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x37caf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 74 | `0x37caf8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x37caf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x37cb00` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x36003, 4)` | Direct copy/assignment of a value |
| 77 | `0x37cb04` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x36002, 4), (unique, 0x1000009b, 4)` | Unsigned integer less-than (<) |
| 78 | `0x37cb08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x37cb08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x37cb08` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009b, 4)` | Direct copy/assignment of a value |
| 81 | `0x37cb08` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 82 | `0x37cb0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x37cb0c` | **CBRANCH** | `` | `(ram, 0x37cb14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x37cb10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 85 | `0x37cb14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x37cb14` | **CBRANCH** | `` | `(ram, 0x37cb1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x37cb18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3b200, 4)` | Store value to memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x2a700, 4) | ? | — | 88 | 874 | 786 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 226 | 422 | 196 |
| uVar1 | (unique, 0x4fd00, 4) | ? | — | 229 | 874 | 645 |
| uVar1 | (unique, 0x1000009b, 4) | ? | — | 205 | 878 | 673 |
| uVar1 | (unique, 0x100000a3, 4) | ? | — | 422 | 878 | 456 |
| uVar1 | (unique, 0x100000a7, 4) | ? | — | 422 | 879 | 457 |
| local_50 | (register, 0x4000, 4) | ? | — | 195 | 749 | 554 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 750 | 750 | 0 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 744 | 750 | 6 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 168 | 748 | 580 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 748 | 750 | 2 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 745 | 749 | 4 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 747 | 747 | 0 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 747 | 749 | 2 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 759 | 759 | 0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 753 | 759 | 6 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 66 | 757 | 691 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 757 | 759 | 2 |
| local_38 | (register, 0x4000, 4) | ? | — | 254 | 785 | 531 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 786 | 786 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 780 | 786 | 6 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 780 | 784 | 4 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 784 | 786 | 2 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 782 | 785 | 3 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 783 | 783 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 783 | 785 | 2 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 168 | 169 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 42 | 48 | 6 |
| stream | (register, 0x4000, 8) | ? | — | 42 | 168 | 126 |
| type | (register, 0x4008, 4) | ? | — | 105 | 160 | 55 |
| lengthOut | (register, 0x4010, 8) | ? | — | 219 | 222 | 3 |
| versionOut | (register, 0x4018, 8) | ? | — | 223 | 226 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| type | typedef RwUInt32 dword | 1 |
| lengthOut | RwUInt32 * | 1 |
| versionOut | RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_50 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x37cb08 | STORE@0x37cb18 |
| uVar1 | (unique, 0x1000009b, 4) | 0x37ca80 | INT_RIGHT@0x37cab8, INT_LESS@0x37cb04, COPY@0x37cb08 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | 0x37ca24 | INDIRECT@0x37ca30 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | 0x37cadc | INDIRECT@0x37cadc |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x37ca24 | INDIRECT@0x37ca30 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x37ca24 | INDIRECT@0x37ca30 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x37cadc | INDIRECT@0x37cadc |

### SSA Def-Use Graph

Nodes: 32 | Edges: 69

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c9f4 | — |
| block_1 | BlockNode | B1 | 0x37ca24 | — |
| block_2 | BlockNode | B2 | 0x37ca9c | — |
| block_3 | BlockNode | B3 | 0x37ca3c | — |
| block_4 | BlockNode | B4 | 0x37ca78 | — |
| block_5 | BlockNode | B5 | 0x37ca4c | — |
| block_6 | BlockNode | B6 | 0x37ca80 | — |
| block_7 | BlockNode | B7 | 0x37ca64 | — |
| block_8 | BlockNode | B8 | 0x37ca6c | — |
| block_9 | BlockNode | B9 | 0x37cae0 | — |
| block_10 | BlockNode | B10 | 0x37ca84 | — |
| block_11 | BlockNode | B11 | 0x37cab8 | — |
| block_12 | BlockNode | B12 | 0x37cafc | — |
| block_13 | BlockNode | B13 | 0x37cb08 | — |
| block_14 | BlockNode | B14 | 0x37cb08 | — |
| block_15 | BlockNode | B15 | 0x37cb10 | — |
| block_16 | BlockNode | B16 | 0x37cb14 | — |
| block_17 | BlockNode | B17 | 0x37cb18 | — |
| block_18 | BlockNode | B18 | 0x37cae4 | — |
| block_19 | BlockNode | B19 | 0x37cac4 | — |
| block_20 | BlockNode | B20 | 0x37cadc | — |
| block_21 | BlockNode | B21 | 0x37ca8c | — |
| block_22 | BlockNode | B22 | 0x37ca98 | — |
| stmt_0 | StmtNode | assignment | 0x37c9f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37c9f4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37ca24 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x37ca24 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x37ca24 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x37ca24 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x37ca24 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | call | 0x37ca30 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x37ca30 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37ca30 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37ca30 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37ca30 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37ca30 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37ca34 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x37ca38 | 14 |
| expr_29 | ExprNode | None (ram, 0x37ca9c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x37ca44 | 15 |
| expr_31 | ExprNode | (unique, 0x50c00, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37ca48 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x37ca48 | 17 |
| expr_35 | ExprNode | None (ram, 0x37ca78, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x37ca4c | 18 |
| expr_37 | ExprNode | (unique, 0x50c00, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37ca50 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x3ff00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37ca54 | 20 |
| expr_41 | ExprNode | (unique, 0x23300, 4) (unique, 0x24300, 4), (const, 0x30000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37ca58 | 21 |
| expr_43 | ExprNode | (unique, 0x2a200, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37ca58 | 22 |
| expr_45 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37ca58 | 23 |
| expr_47 | ExprNode | (unique, 0x2a700, 4) (unique, 0x23300, 4), (unique, 0x2a400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37ca64 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb0, 4), (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x37ca68 | 25 |
| expr_51 | ExprNode | None (ram, 0x37ca84, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x37ca70 | 26 |
| expr_53 | ExprNode | (unique, 0x2000, 1) (const, 0x14, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x37ca70 | 27 |
| expr_55 | ExprNode | None (ram, 0x37ca84, 1), (unique, 0x2000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x37ca70 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ab, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37ca78 | 29 |
| expr_59 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37ca7c | 30 |
| expr_61 | ExprNode | (unique, 0x1000009a, 1) (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x37ca80 | 31 |
| expr_63 | ExprNode | None (ram, 0x37ca64, 1), (unique, 0x1000009a, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x37ca80 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x4fd00, 4), (unique, 0x2a700, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37ca84 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb0, 4), (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x37ca88 | 34 |
| expr_69 | ExprNode | None (ram, 0x37cab8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x37ca90 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x325310, 8), (register, 0x4000, 8), (stack, 0xff... | — | — |
| stmt_72 | StmtNode | assignment | 0x37ca90 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37ca90 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37ca90 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37ca90 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37ca90 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37ca94 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x37ca94 | 42 |
| expr_85 | ExprNode | None (ram, 0x37ca24, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x37caa4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | call | 0x37caa8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37caa8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37caa8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37caa8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37cab0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x37cab4 | 49 |
| expr_99 | ExprNode | None (ram, 0x37cadc, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x37cab8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x1000009b, 4), (const, 0xe, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37cac0 | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (const, 0xc, 4), (unique, 0x1000009f, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x37cac0 | 52 |
| expr_105 | ExprNode | None (ram, 0x37cafc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x37cacc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x37cad0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37cad0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37cad0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37cad0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4) | — | — |
| stmt_116 | StmtNode | call | 0x37cadc | 58 |
| expr_117 | ExprNode | None (ram, 0x31c910, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37cadc | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37cadc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37cadc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x37cadc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37cadc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x4000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x37cadc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37cadc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x37cadc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37cadc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (register, 0x4... | — | — |
| stmt_136 | StmtNode | return | 0x37caf8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37caf8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37caf8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | return | 0x37caf8 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37caf8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | return | 0x37caf8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37caf8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | return | 0x37caf8 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37cb00 | 76 |
| expr_153 | ExprNode | (unique, 0x53700, 4) (const, 0x36003, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37cb04 | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (const, 0x36002, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x37cb08 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x37cb08 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a3, 4), (unique, 0x100000a7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37cb08 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x1000009b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37cb08 | 81 |
| expr_163 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x53700, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37cb0c | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x37cb0c | 83 |
| expr_167 | ExprNode | None (ram, 0x37cb14, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | store | 0x37cb10 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37cb14 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x37cb14 | 86 |
| expr_173 | ExprNode | None (ram, 0x37cb1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | store | 0x37cb18 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c9f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x37c9f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x37ca24 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 3 | 0x37ca24 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 4 | 0x37ca24 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 5 | 0x37ca24 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 6 | 0x37ca24 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 7 | 0x37ca30 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 8 | 0x37ca30 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x37ca30 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x37ca30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x37ca30 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x37ca30 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x37ca34 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 14 | 0x37ca38 | if ((register, 0x108, 1)) goto (ram, 0x37ca9c, 1) |  | (ram, 0x37ca9c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x37ca44 | (unique, 0x50c00, 4) = int_right((stack, 0xffffffffffffffb8, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10, 4) | inferred |
| 16 | 0x37ca48 | (unique, 0x31500, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x37ca48 | if ((unique, 0x31500, 1)) goto (ram, 0x37ca78, 1) |  | (ram, 0x37ca78, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x37ca4c | (unique, 0x50c00, 4) = int_right((stack, 0xffffffffffffffb8, 4), (const, 0xe, 4)) | (unique, 0x50c00, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe, 4) | inferred |
| 19 | 0x37ca50 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x3ff00, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x3ff00, 4) | inferred |
| 20 | 0x37ca54 | (unique, 0x23300, 4) = (unique, 0x24300, 4) + (const, 0x30000, 4) | (unique, 0x23300, 4) | (unique, 0x24300, 4), (const, 0x30000, 4) | exact |
| 21 | 0x37ca58 | (unique, 0x2a200, 4) = int_right((stack, 0xffffffffffffffb8, 4), (const, 0x10, 4)) | (unique, 0x2a200, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10, 4) | inferred |
| 22 | 0x37ca58 | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x3f, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x3f, 4) | inferred |
| 23 | 0x37ca58 | (unique, 0x2a700, 4) = int_or((unique, 0x23300, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x23300, 4), (unique, 0x2a400, 4) | inferred |
| 24 | 0x37ca64 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffb0, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (register, 0x4008, 4) | inferred |
| 25 | 0x37ca68 | if ((register, 0x108, 1)) goto (ram, 0x37ca84, 1) |  | (ram, 0x37ca84, 1), (register, 0x108, 1) | inferred |
| 26 | 0x37ca70 | (unique, 0x2000, 1) = int_less((const, 0x14, 4), (unique, 0x100000ab, 4)) | (unique, 0x2000, 1) | (const, 0x14, 4), (unique, 0x100000ab, 4) | inferred |
| 27 | 0x37ca70 | if ((unique, 0x2000, 1)) goto (ram, 0x37ca84, 1) |  | (ram, 0x37ca84, 1), (unique, 0x2000, 1) | inferred |
| 28 | 0x37ca70 | (unique, 0x100000ab, 4) = cast((stack, 0xffffffffffffffb0, 4)) | (unique, 0x100000ab, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 29 | 0x37ca78 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffffb8, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8, 4) | inferred |
| 30 | 0x37ca7c | (unique, 0x1000009a, 1) = int_notequal((stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)) | (unique, 0x1000009a, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | inferred |
| 31 | 0x37ca80 | if ((unique, 0x1000009a, 1)) goto (ram, 0x37ca64, 1) |  | (ram, 0x37ca64, 1), (unique, 0x1000009a, 1) | inferred |
| 32 | 0x37ca80 | (unique, 0x1000009b, 4) = phi((unique, 0x4fd00, 4), (unique, 0x2a700, 4)) | (unique, 0x1000009b, 4) | (unique, 0x4fd00, 4), (unique, 0x2a700, 4) | inferred |
| 33 | 0x37ca84 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb0, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (register, 0x4008, 4) | inferred |
| 34 | 0x37ca88 | if ((register, 0x108, 1)) goto (ram, 0x37cab8, 1) |  | (ram, 0x37cab8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x37ca90 | (register, 0x4000, 8) = (ram, 0x325310, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffb4, 4)) | (register, 0x4000, 8) | (ram, 0x325310, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 36 | 0x37ca90 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | inferred |
| 37 | 0x37ca90 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | inferred |
| 38 | 0x37ca90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | inferred |
| 39 | 0x37ca90 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | inferred |
| 40 | 0x37ca90 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4) | inferred |
| 41 | 0x37ca94 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x37ca94 | if ((unique, 0x31400, 1)) goto (ram, 0x37ca24, 1) |  | (ram, 0x37ca24, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x37caa4 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x1, 4) | inferred |
| 44 | 0x37caa8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001a, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001a, 4) | inferred |
| 45 | 0x37caa8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4) | inferred |
| 46 | 0x37caa8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4) | inferred |
| 47 | 0x37caa8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4) | inferred |
| 48 | 0x37cab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 49 | 0x37cab4 | branch((ram, 0x37cadc, 1)) |  | (ram, 0x37cadc, 1) | inferred |
| 50 | 0x37cab8 | (unique, 0x1000009f, 4) = int_right((unique, 0x1000009b, 4), (const, 0xe, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000009b, 4), (const, 0xe, 4) | inferred |
| 51 | 0x37cac0 | (unique, 0x1d00, 1) = int_less((const, 0xc, 4), (unique, 0x1000009f, 4)) | (unique, 0x1d00, 1) | (const, 0xc, 4), (unique, 0x1000009f, 4) | inferred |
| 52 | 0x37cac0 | if ((unique, 0x1d00, 1)) goto (ram, 0x37cafc, 1) |  | (ram, 0x37cafc, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x37cacc | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x37cad0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 55 | 0x37cad0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4) | inferred |
| 56 | 0x37cad0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | inferred |
| 57 | 0x37cad0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4) | inferred |
| 58 | 0x37cadc | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x37cadc | (register, 0x4000, 8) = phi((register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x37cadc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4) | inferred |
| 61 | 0x37cadc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 62 | 0x37cadc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4) | inferred |
| 63 | 0x37cadc | (stack, 0xffffffffffffffb4, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 64 | 0x37cadc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4) | inferred |
| 65 | 0x37cadc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 66 | 0x37cadc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc8, 4) | inferred |
| 67 | 0x37cadc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x37caf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 69 | 0x37caf8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x37caf8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 71 | 0x37caf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x37caf8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x37caf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 74 | 0x37caf8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x37caf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x37cb00 | (unique, 0x53700, 4) = copy((const, 0x36003, 4)) | (unique, 0x53700, 4) | (const, 0x36003, 4) | inferred |
| 77 | 0x37cb04 | (register, 0x105, 1) = int_less((const, 0x36002, 4), (unique, 0x1000009b, 4)) | (register, 0x105, 1) | (const, 0x36002, 4), (unique, 0x1000009b, 4) | inferred |
| 78 | 0x37cb08 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 79 | 0x37cb08 | (unique, 0x3b200, 4) = phi((unique, 0x100000a3, 4), (unique, 0x100000a7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a3, 4), (unique, 0x100000a7, 4) | inferred |
| 80 | 0x37cb08 | (unique, 0x100000a3, 4) = copy((unique, 0x1000009b, 4)) | (unique, 0x100000a3, 4) | (unique, 0x1000009b, 4) | inferred |
| 81 | 0x37cb08 | (unique, 0x100000a7, 4) = copy((unique, 0x53700, 4)) | (unique, 0x100000a7, 4) | (unique, 0x53700, 4) | inferred |
| 82 | 0x37cb0c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 83 | 0x37cb0c | if ((unique, 0x31600, 1)) goto (ram, 0x37cb14, 1) |  | (ram, 0x37cb14, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x37cb10 | *((register, 0x4010, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffb... | exact |
| 85 | 0x37cb14 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 86 | 0x37cb14 | if ((unique, 0x31600, 1)) goto (ram, 0x37cb1c, 1) |  | (ram, 0x37cb1c, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x37cb18 | *((register, 0x4018, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3b200, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x37c9f4\n0x37ca20"]
    BB1["Block 1\n0x37ca24\n0x37ca38"]
    BB2["Block 2\n0x37ca9c\n0x37cab4"]
    BB3["Block 3\n0x37ca3c\n0x37ca48"]
    BB4["Block 4\n0x37ca78\n0x37ca80"]
    BB5["Block 5\n0x37ca4c\n0x37ca60"]
    BB6["Block 6\n0x37ca80\n0x37ca80"]
    BB7["Block 7\n0x37ca64\n0x37ca68"]
    BB8["Block 8\n0x37ca6c\n0x37ca70"]
    BB9["Block 9\n0x37cae0\n0x37caf8"]
    BB10["Block 10\n0x37ca84\n0x37ca88"]
    BB11["Block 11\n0x37cab8\n0x37cac0"]
    BB12["Block 12\n0x37cafc\n0x37cb08"]
    BB13["Block 13\n0x37cb08\n0x37cb08"]
    BB14["Block 14\n0x37cb08\n0x37cb0c"]
    BB15["Block 15\n0x37cb10\n0x37cb10"]
    BB16["Block 16\n0x37cb14\n0x37cb14"]
    BB17["Block 17\n0x37cb18\n0x37cb18"]
    BB18["Block 18\n0x37cae4\n0x37cb20"]
    BB19["Block 19\n0x37cac4\n0x37cad8"]
    BB20["Block 20\n0x37cadc\n0x37caf8"]
    BB21["Block 21\n0x37ca8c\n0x37ca94"]
    BB22["Block 22\n0x37ca98\n0x37caf8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c9f4 | 0x37ca20 | 0 | 1 |
| 1 | 0x37ca24 | 0x37ca38 | 2 | 2 |
| 2 | 0x37ca9c | 0x37cab4 | 1 | 1 |
| 3 | 0x37ca3c | 0x37ca48 | 1 | 2 |
| 4 | 0x37ca78 | 0x37ca80 | 1 | 1 |
| 5 | 0x37ca4c | 0x37ca60 | 1 | 1 |
| 6 | 0x37ca80 | 0x37ca80 | 2 | 2 |
| 7 | 0x37ca64 | 0x37ca68 | 1 | 2 |
| 8 | 0x37ca6c | 0x37ca70 | 1 | 2 |
| 9 | 0x37cae0 | 0x37caf8 | 1 | 0 |
| 10 | 0x37ca84 | 0x37ca88 | 3 | 2 |
| 11 | 0x37cab8 | 0x37cac0 | 1 | 2 |
| 12 | 0x37cafc | 0x37cb08 | 1 | 2 |
| 13 | 0x37cb08 | 0x37cb08 | 1 | 1 |
| 14 | 0x37cb08 | 0x37cb0c | 2 | 2 |
| 15 | 0x37cb10 | 0x37cb10 | 1 | 1 |
| 16 | 0x37cb14 | 0x37cb14 | 2 | 2 |
| 17 | 0x37cb18 | 0x37cb18 | 1 | 1 |
| 18 | 0x37cae4 | 0x37cb20 | 2 | 0 |
| 19 | 0x37cac4 | 0x37cad8 | 1 | 1 |
| 20 | 0x37cadc | 0x37caf8 | 2 | 0 |
| 21 | 0x37ca8c | 0x37ca94 | 1 | 2 |
| 22 | 0x37ca98 | 0x37caf8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x37c9f4\n0x37ca23"]
    BB1["Block 1\n0x37ca24\n0x37ca3b"]
    BB2["Block 2\n0x37ca3c\n0x37ca4b"]
    BB3["Block 3\n0x37ca4c\n0x37ca63"]
    BB4["Block 4\n0x37ca64\n0x37ca6b"]
    BB5["Block 5\n0x37ca6c\n0x37ca73"]
    BB6["Block 6\n0x37ca74\n0x37ca77"]
    BB7["Block 7\n0x37ca78\n0x37ca83"]
    BB8["Block 8\n0x37ca84\n0x37ca8b"]
    BB9["Block 9\n0x37ca8c\n0x37ca97"]
    BB10["Block 10\n0x37ca98\n0x37ca9b"]
    BB11["Block 11\n0x37ca9c\n0x37cab7"]
    BB12["Block 12\n0x37cab8\n0x37cac3"]
    BB13["Block 13\n0x37cac4\n0x37cadb"]
    BB14["Block 14\n0x37cadc\n0x37cadf"]
    BB15["Block 15\n0x37cae0\n0x37cae3"]
    BB16["Block 16\n0x37cae4\n0x37cafb"]
    BB17["Block 17\n0x37cafc\n0x37cb0f"]
    BB18["Block 18\n0x37cb10\n0x37cb13"]
    BB19["Block 19\n0x37cb14\n0x37cb17"]
    BB20["Block 20\n0x37cb18\n0x37cb1b"]
    BB21["Block 21\n0x37cb1c\n0x37cb23"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c9f4 | 0x37ca23 | 12 |
| 1 | 0x37ca24 | 0x37ca3b | 6 |
| 2 | 0x37ca3c | 0x37ca4b | 4 |
| 3 | 0x37ca4c | 0x37ca63 | 6 |
| 4 | 0x37ca64 | 0x37ca6b | 2 |
| 5 | 0x37ca6c | 0x37ca73 | 2 |
| 6 | 0x37ca74 | 0x37ca77 | 1 |
| 7 | 0x37ca78 | 0x37ca83 | 3 |
| 8 | 0x37ca84 | 0x37ca8b | 2 |
| 9 | 0x37ca8c | 0x37ca97 | 3 |
| 10 | 0x37ca98 | 0x37ca9b | 1 |
| 11 | 0x37ca9c | 0x37cab7 | 7 |
| 12 | 0x37cab8 | 0x37cac3 | 3 |
| 13 | 0x37cac4 | 0x37cadb | 6 |
| 14 | 0x37cadc | 0x37cadf | 1 |
| 15 | 0x37cae0 | 0x37cae3 | 1 |
| 16 | 0x37cae4 | 0x37cafb | 6 |
| 17 | 0x37cafc | 0x37cb0f | 5 |
| 18 | 0x37cb10 | 0x37cb13 | 1 |
| 19 | 0x37cb14 | 0x37cb17 | 1 |
| 20 | 0x37cb18 | 0x37cb1b | 1 |
| 21 | 0x37cb1c | 0x37cb23 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 11 | 19 |
| 1 | 20 |
| 10 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | type | typedef RwUInt32 dword |
| parameter | lengthOut | RwUInt32 * |
| parameter | versionOut | RwUInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |

## Call Graph

```mermaid
flowchart LR
    RwStreamFindChunk["RwStreamFindChunk"]
    RwStreamFindChunk_caller["RwStreamFindChunk"]
    RwStreamFindChunk_caller --> RwStreamFindChunk
    RwStreamRead_callee["RwStreamRead"]
    RwStreamFindChunk -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    RwStreamFindChunk -->|"call"| RwStreamSkip_callee
    _rwerror_callee["_rwerror"]
    RwStreamFindChunk -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RwStreamFindChunk -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwStreamFindChunk -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x37ca30` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x37ca90` | No | Yes | RwStreamSkip |
| `_rwerror` | `—` | `0x32c620` | `0x37caa8` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x37cad0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37cadc` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb80` | — | — | DATA | No | Yes |
| `0x31d5ac` | RwStreamFindChunk | — | COMPUTED_CALL | Yes | Yes |
| `0x869208` | — | — | INDIRECTION | No | Yes |
| `0x891268` | — | — | DATA | No | Yes |
