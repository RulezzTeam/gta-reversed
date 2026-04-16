# Function: `HAnimWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3551fc` |
| **Signature** | `RwStream * HAnimWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x3551fc` .. `0x35534b` |

## Function Metadata

**Comment:**

rphanim.cpp:545
DWARF DIE: 6e878
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3551fc
 * Signature: RwStream * HAnimWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: RwInt32[2] | RwInt32[2
 * TYPE: RwInt32 * | RwInt32
 * TYPE: int | int
 */

/* rphanim.cpp:545
   DWARF DIE: 6e878
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
HAnimWrite(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  byte *ints;
  RwStream *pRVar1;
  long lVar2;
  byte *ints_00;
  RwInt32 *ints_01;
  int iVar3;
  RwInt32 local_38 [2];
  
                    /* Unresolved local var: RwInt32 streamVersion@[???]
                       Unresolved local var: RpHAnimFrameExtension * frameExt@[???]
                       Unresolved local var: RpHAnimHierarchy * animHierarchy@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpHAnimNodeInfo * pNodeInfo@[???] */
  local_38[1] = 0x100;
  pRVar1 = RwStreamWriteInt32(stream,local_38 + 1,4);
  if (pRVar1 != (RwStream *)0x0) {
    lVar2 = (long)RpHAnimAtomicGlobals.engineOffset;
    pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)((long)object + lVar2),4);
    if (pRVar1 != (RwStream *)0x0) {
      ints_00 = *(byte **)((RwInt32 *)((long)object + lVar2) + 2);
      if ((ints_00 == (byte *)0x0) || ((*ints_00 & 1) != 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 numNodes@[???] */
        local_38[0] = 0;
        pRVar1 = RwStreamWriteInt32(stream,local_38,4);
        if (pRVar1 != (RwStream *)0x0) {
          return stream;
        }
      }
      else {
        ints = ints_00 + 4;
        pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)ints,4);
        if (((pRVar1 != (RwStream *)0x0) &&
            (pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)ints_00,4), pRVar1 != (RwStream *)0x0))
           && (pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)(*(long *)(ints_00 + 0x38) + 0x40),4),
              pRVar1 != (RwStream *)0x0)) {
          if (*(int *)ints < 1) {
            return stream;
          }
          ints_01 = *(RwInt32 **)(ints_00 + 0x18);
          iVar3 = 0;
          while (((pRVar1 = RwStreamWriteInt32(stream,ints_01,4), pRVar1 != (RwStream *)0x0 &&
                  (pRVar1 = RwStreamWriteInt32(stream,ints_01 + 1,4), pRVar1 != (RwStream *)0x0)) &&
                 (pRVar1 = RwStreamWriteInt32(stream,ints_01 + 2,4), pRVar1 != (RwStream *)0x0))) {
            iVar3 = iVar3 + 1;
            ints_01 = ints_01 + 6;
            if (*(int *)ints <= iVar3) {
              return stream;
            }
          }
        }
      }
    }
  }
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355218` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x355218` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x355224` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 3 | `0x355228` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4 | `0x355228` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x355228` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35522c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x35522c` | **CBRANCH** | `` | `(ram, 0x355330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x355240` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x355244` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (register, 0x4040, 8)` | Integer addition |
| 10 | `0x355244` | **CAST** | `(unique, 0x100000bd, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 11 | `0x355244` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 12 | `0x35524c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 13 | `0x35524c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35524c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x355250` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x355250` | **CBRANCH** | `` | `(ram, 0x355330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x355254` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 18 | `0x355254` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x355254` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 20 | `0x355258` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x355258` | **CBRANCH** | `` | `(ram, 0x355318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x35525c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 23 | `0x355260` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000069, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x355260` | **CBRANCH** | `` | `(ram, 0x355318, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x355260` | **INT_AND** | `(unique, 0x10000069, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x355264` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x355274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100000d5, 8), (...` | Direct function call |
| 28 | `0x355274` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x355274` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x355274` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x355278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x355278` | **CBRANCH** | `` | `(ram, 0x355330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x355288` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8), (...` | Direct function call |
| 34 | `0x355288` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x355288` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x355288` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 37 | `0x35528c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x35528c` | **CBRANCH** | `` | `(ram, 0x355330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x355290` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x355290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 41 | `0x355290` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 42 | `0x35529c` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 43 | `0x35529c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 44 | `0x3552a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 45 | `0x3552a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3552a0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3552a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x3552a4` | **CBRANCH** | `` | `(ram, 0x355330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3552a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 50 | `0x3552a8` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x3552b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 52 | `0x3552b0` | **CBRANCH** | `` | `(ram, 0x355334, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3552b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3552b4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 55 | `0x3552b4` | **CAST** | `(unique, 0x100000fd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 56 | `0x3552b8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x3552bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3552bc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3552bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3552bc` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3552c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 62 | `0x3552c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3552c8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3552cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x3552cc` | **CBRANCH** | `` | `(ram, 0x355330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3552d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3552e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 68 | `0x3552e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3552e0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3552e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3552e4` | **CBRANCH** | `` | `(ram, 0x355330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3552e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3552f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 74 | `0x3552f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3552f8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3552fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x3552fc` | **CBRANCH** | `` | `(ram, 0x355330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x355300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 79 | `0x355300` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x355304` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x355308` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x355310` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 83 | `0x355310` | **CBRANCH** | `` | `(ram, 0x3552bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x355318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x355324` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x355328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 87 | `0x355328` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x355328` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x355328` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35532c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x35532c` | **CBRANCH** | `` | `(ram, 0x355334, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x355330` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x355334` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x355334` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 95 | `0x355334` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x355334` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x355334` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x355348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 99 | `0x355348` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 100 | `0x355348` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 101 | `0x355348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x355348` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 103 | `0x355348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 104 | `0x355348` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 105 | `0x355348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 40 | 681 | 641 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 689 | 689 | 0 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| ints | (unique, 0x23700, 8) | ? | — | 78 | 698 | 620 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 40 | 41 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 236 | 237 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 86 | 87 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 93 | 94 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 108 | 109 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 134 | 135 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 148 | 149 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 162 | 163 | 1 |
| lVar2 | (register, 0x4040, 8) | ? | — | 50 | 54 | 4 |
| ints_00 | (register, 0x40a8, 8) | ? | — | 64 | 693 | 629 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 234 | 547 | 313 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 547 | 547 | 0 |
| ints_01 | (unique, 0x23700, 8) | ? | — | 520 | 664 | 144 |
| ints_01 | (register, 0x40a8, 8) | ? | — | 134 | 664 | 530 |
| ints_01 | (register, 0x40a8, 8) | ? | — | 127 | 520 | 393 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 171 | 540 | 369 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 171 | 540 | 369 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 539 | 540 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ints_01 | (register, 0x40a8, 8) | 0x3552bc | CALL@0x3552c8, PTRADD@0x3552d0, PTRADD@0x3552e8, PTRADD@0x355308 |
| iVar3 | (register, 0x40b0, 4) | 0x3552bc | INT_ADD@0x355304 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 63

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3551fc | — |
| block_1 | BlockNode | B1 | 0x355230 | — |
| block_2 | BlockNode | B2 | 0x355254 | — |
| block_3 | BlockNode | B3 | 0x35525c | — |
| block_4 | BlockNode | B4 | 0x355318 | — |
| block_5 | BlockNode | B5 | 0x355334 | — |
| block_6 | BlockNode | B6 | 0x355264 | — |
| block_7 | BlockNode | B7 | 0x35527c | — |
| block_8 | BlockNode | B8 | 0x355290 | — |
| block_9 | BlockNode | B9 | 0x3552a8 | — |
| block_10 | BlockNode | B10 | 0x3552b4 | — |
| block_11 | BlockNode | B11 | 0x3552bc | — |
| block_12 | BlockNode | B12 | 0x3552d0 | — |
| block_13 | BlockNode | B13 | 0x3552e8 | — |
| block_14 | BlockNode | B14 | 0x355300 | — |
| block_15 | BlockNode | B15 | 0x355334 | — |
| block_16 | BlockNode | B16 | 0x355334 | — |
| block_17 | BlockNode | B17 | 0x355330 | — |
| stmt_0 | StmtNode | assignment | 0x355218 | 0 |
| expr_1 | ExprNode | (unique, 0x100000a0, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x355218 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355224 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x100, 4) | — | — |
| stmt_6 | StmtNode | call | 0x355228 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_8 | StmtNode | assignment | 0x355228 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x355228 | 5 |
| expr_11 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35522c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x35522c | 7 |
| expr_15 | ExprNode | None (ram, 0x355330, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x355240 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x355244 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x355244 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x355244 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_24 | StmtNode | call | 0x35524c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_26 | StmtNode | assignment | 0x35524c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35524c | 14 |
| expr_29 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x355250 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x355250 | 16 |
| expr_33 | ExprNode | None (ram, 0x355330, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x355254 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x355254 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x355254 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x355258 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x355258 | 21 |
| expr_43 | ExprNode | None (ram, 0x355318, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x35525c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x355260 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000069, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x355260 | 24 |
| expr_49 | ExprNode | None (ram, 0x355318, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x355260 | 25 |
| expr_51 | ExprNode | (unique, 0x10000069, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x355264 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | call | 0x355274 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x355274 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x355274 | 29 |
| expr_59 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x355274 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x355278 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x355278 | 32 |
| expr_65 | ExprNode | None (ram, 0x355330, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x355288 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x355288 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x355288 | 35 |
| expr_71 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x355288 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35528c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x35528c | 38 |
| expr_77 | ExprNode | None (ram, 0x355330, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x355290 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x355290 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x355290 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35529c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35529c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_88 | StmtNode | call | 0x3552a0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_90 | StmtNode | assignment | 0x3552a0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3552a0 | 46 |
| expr_93 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3552a4 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3552a4 | 48 |
| expr_97 | ExprNode | None (ram, 0x355330, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x3552a8 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3552a8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3552b0 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3552b0 | 52 |
| expr_105 | ExprNode | None (ram, 0x355334, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3552b4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3552b4 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3552b4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fd, 8) (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3552b8 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3552bc | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3552bc | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3552bc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x3552bc | 60 |
| expr_121 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_122 | StmtNode | call | 0x3552c8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x3552c8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3552c8 | 63 |
| expr_127 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3552cc | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3552cc | 65 |
| expr_131 | ExprNode | None (ram, 0x355330, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3552d0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3552e0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_136 | StmtNode | assignment | 0x3552e0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x94, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3552e0 | 69 |
| expr_139 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3552e4 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3552e4 | 71 |
| expr_143 | ExprNode | None (ram, 0x355330, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3552e8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | call | 0x3552f8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_148 | StmtNode | assignment | 0x3552f8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3552f8 | 75 |
| expr_151 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xa2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3552fc | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3552fc | 77 |
| expr_155 | ExprNode | None (ram, 0x355330, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | load | 0x355300 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x355300 | 79 |
| expr_159 | ExprNode | (unique, 0x10000105, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x355304 | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x355308 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x355310 | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x355310 | 83 |
| expr_167 | ExprNode | None (ram, 0x3552bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x355318 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x355324 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x355328 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_174 | StmtNode | assignment | 0x355328 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xec, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x355328 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xec, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x355328 | 89 |
| expr_179 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xec, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35532c | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x35532c | 91 |
| expr_183 | ExprNode | None (ram, 0x355334, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x355330 | 92 |
| expr_185 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)... | — | — |
| stmt_186 | StmtNode | assignment | 0x355334 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x355334 | 94 |
| expr_189 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x355334 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x355334 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x355334 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | return | 0x355348 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x355348 | 99 |
| expr_199 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x355348 | 100 |
| expr_201 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |
| stmt_202 | StmtNode | return | 0x355348 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x355348 | 102 |
| expr_205 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |
| stmt_206 | StmtNode | return | 0x355348 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x355348 | 104 |
| expr_209 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |
| stmt_210 | StmtNode | return | 0x355348 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355218 | (unique, 0x100000a0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x100000a0, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 1 | 0x355218 | (unique, 0x23700, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 2 | 0x355224 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x100, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x100, 4) | inferred |
| 3 | 0x355228 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 4 | 0x355228 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x28, 4) | inferred |
| 5 | 0x355228 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x28, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x28, 4) | inferred |
| 6 | 0x35522c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x35522c | if ((unique, 0x31600, 1)) goto (ram, 0x355330, 1) |  | (ram, 0x355330, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x355240 | (register, 0x4040, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4040, 8) | (ram, 0x9944b0, 4) | inferred |
| 9 | 0x355244 | (unique, 0x100000c5, 8) = (unique, 0x100000bd, 8) + (register, 0x4040, 8) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (register, 0x4040, 8) | exact |
| 10 | 0x355244 | (unique, 0x100000bd, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000bd, 8) | (register, 0x4010, 8) | inferred |
| 11 | 0x355244 | (unique, 0x24100, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c5, 8) | inferred |
| 12 | 0x35524c | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 13 | 0x35524c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x35524c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x3c, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x3c, 4) | inferred |
| 15 | 0x355250 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x355250 | if ((unique, 0x31600, 1)) goto (ram, 0x355330, 1) |  | (ram, 0x355330, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x355254 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 18 | 0x355254 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 19 | 0x355254 | (unique, 0x100000cd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc200, 8) | inferred |
| 20 | 0x355258 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x355258 | if ((unique, 0x31600, 1)) goto (ram, 0x355318, 1) |  | (ram, 0x355318, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x35525c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 23 | 0x355260 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000069, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000069, 1), (const, 0x0, 1) | inferred |
| 24 | 0x355260 | if ((unique, 0x30c00, 1)) goto (ram, 0x355318, 1) |  | (ram, 0x355318, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x355260 | (unique, 0x10000069, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000069, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x355264 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 27 | 0x355274 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100000d5, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100000d5, 8),... | inferred |
| 28 | 0x355274 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | inferred |
| 29 | 0x355274 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x56, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x56, 4) | inferred |
| 30 | 0x355274 | (unique, 0x100000d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d5, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x355278 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x355278 | if ((unique, 0x31600, 1)) goto (ram, 0x355330, 1) |  | (ram, 0x355330, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x355288 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100000dd, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8),... | inferred |
| 34 | 0x355288 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x355288 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x5d, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x5d, 4) | inferred |
| 36 | 0x355288 | (unique, 0x100000dd, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a8, 8) | inferred |
| 37 | 0x35528c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x35528c | if ((unique, 0x31600, 1)) goto (ram, 0x355330, 1) |  | (ram, 0x355330, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x355290 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 40 | 0x355290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 41 | 0x355290 | (unique, 0x100000e5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000e5, 8) | (unique, 0xc200, 8) | inferred |
| 42 | 0x35529c | (unique, 0x100000ed, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 43 | 0x35529c | (unique, 0x23700, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ed, 8) | inferred |
| 44 | 0x3552a0 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 45 | 0x3552a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | inferred |
| 46 | 0x3552a0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x6c, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x6c, 4) | inferred |
| 47 | 0x3552a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3552a4 | if ((unique, 0x31600, 1)) goto (ram, 0x355330, 1) |  | (ram, 0x355330, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x3552a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 50 | 0x3552a8 | (unique, 0x100000f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f5, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x3552b0 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 52 | 0x3552b0 | if ((unique, 0x2400, 1)) goto (ram, 0x355334, 1) |  | (ram, 0x355334, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x3552b4 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3552b4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 55 | 0x3552b4 | (unique, 0x100000fd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000fd, 8) | (unique, 0xc200, 8) | inferred |
| 56 | 0x3552b8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x3552bc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x3552bc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 59 | 0x3552bc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 60 | 0x3552bc | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 61 | 0x3552c8 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 62 | 0x3552c8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x86, 4) | inferred |
| 63 | 0x3552c8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x86, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x86, 4) | inferred |
| 64 | 0x3552cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3552cc | if ((unique, 0x31600, 1)) goto (ram, 0x355330, 1) |  | (ram, 0x355330, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3552d0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x3552e0 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 68 | 0x3552e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x94, 4) | inferred |
| 69 | 0x3552e0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x94, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x94, 4) | inferred |
| 70 | 0x3552e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3552e4 | if ((unique, 0x31600, 1)) goto (ram, 0x355330, 1) |  | (ram, 0x355330, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3552e8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3552f8 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 74 | 0x3552f8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4) | inferred |
| 75 | 0x3552f8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xa2, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xa2, 4) | inferred |
| 76 | 0x3552fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3552fc | if ((unique, 0x31600, 1)) goto (ram, 0x355330, 1) |  | (ram, 0x355330, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x355300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 79 | 0x355300 | (unique, 0x10000105, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000105, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x355304 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 81 | 0x355308 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 82 | 0x355310 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 83 | 0x355310 | if ((unique, 0x2400, 1)) goto (ram, 0x3552bc, 1) |  | (ram, 0x3552bc, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x355318 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 85 | 0x355324 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x355328 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 87 | 0x355328 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xec, 4) | inferred |
| 88 | 0x355328 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xec, 4) | inferred |
| 89 | 0x355328 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xec, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xec, 4) | inferred |
| 90 | 0x35532c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x35532c | if ((unique, 0x31400, 1)) goto (ram, 0x355334, 1) |  | (ram, 0x355334, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x355330 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0... | inferred |
| 93 | 0x355334 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x355334 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |
| 95 | 0x355334 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x355334 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x355334 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x355348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x355348 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |
| 100 | 0x355348 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |
| 101 | 0x355348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x355348 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |
| 103 | 0x355348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x355348 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |
| 105 | 0x355348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3551fc\n0x35522c"]
    BB1["Block 1\n0x355230\n0x355250"]
    BB2["Block 2\n0x355254\n0x355258"]
    BB3["Block 3\n0x35525c\n0x355260"]
    BB4["Block 4\n0x355318\n0x35532c"]
    BB5["Block 5\n0x355334\n0x355348"]
    BB6["Block 6\n0x355264\n0x355278"]
    BB7["Block 7\n0x35527c\n0x35528c"]
    BB8["Block 8\n0x355290\n0x3552a4"]
    BB9["Block 9\n0x3552a8\n0x3552b0"]
    BB10["Block 10\n0x3552b4\n0x3552b8"]
    BB11["Block 11\n0x3552bc\n0x3552cc"]
    BB12["Block 12\n0x3552d0\n0x3552e4"]
    BB13["Block 13\n0x3552e8\n0x3552fc"]
    BB14["Block 14\n0x355300\n0x355310"]
    BB15["Block 15\n0x355334\n0x355348"]
    BB16["Block 16\n0x355334\n0x355348"]
    BB17["Block 17\n0x355330\n0x355348"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB11
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3551fc | 0x35522c | 0 | 2 |
| 1 | 0x355230 | 0x355250 | 1 | 2 |
| 2 | 0x355254 | 0x355258 | 1 | 2 |
| 3 | 0x35525c | 0x355260 | 1 | 2 |
| 4 | 0x355318 | 0x35532c | 2 | 2 |
| 5 | 0x355334 | 0x355348 | 1 | 0 |
| 6 | 0x355264 | 0x355278 | 1 | 2 |
| 7 | 0x35527c | 0x35528c | 1 | 2 |
| 8 | 0x355290 | 0x3552a4 | 1 | 2 |
| 9 | 0x3552a8 | 0x3552b0 | 1 | 2 |
| 10 | 0x3552b4 | 0x3552b8 | 1 | 1 |
| 11 | 0x3552bc | 0x3552cc | 2 | 2 |
| 12 | 0x3552d0 | 0x3552e4 | 1 | 2 |
| 13 | 0x3552e8 | 0x3552fc | 1 | 2 |
| 14 | 0x355300 | 0x355310 | 1 | 2 |
| 15 | 0x355334 | 0x355348 | 1 | 0 |
| 16 | 0x355334 | 0x355348 | 1 | 0 |
| 17 | 0x355330 | 0x355348 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3551fc\n0x35522f"]
    BB1["Block 1\n0x355230\n0x355253"]
    BB2["Block 2\n0x355254\n0x35525b"]
    BB3["Block 3\n0x35525c\n0x355263"]
    BB4["Block 4\n0x355264\n0x35527b"]
    BB5["Block 5\n0x35527c\n0x35528f"]
    BB6["Block 6\n0x355290\n0x3552a7"]
    BB7["Block 7\n0x3552a8\n0x3552b3"]
    BB8["Block 8\n0x3552b4\n0x3552bb"]
    BB9["Block 9\n0x3552bc\n0x3552cf"]
    BB10["Block 10\n0x3552d0\n0x3552e7"]
    BB11["Block 11\n0x3552e8\n0x3552ff"]
    BB12["Block 12\n0x355300\n0x355313"]
    BB13["Block 13\n0x355314\n0x355317"]
    BB14["Block 14\n0x355318\n0x35532f"]
    BB15["Block 15\n0x355330\n0x355333"]
    BB16["Block 16\n0x355334\n0x35534b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3551fc | 0x35522f | 13 |
| 1 | 0x355230 | 0x355253 | 9 |
| 2 | 0x355254 | 0x35525b | 2 |
| 3 | 0x35525c | 0x355263 | 2 |
| 4 | 0x355264 | 0x35527b | 6 |
| 5 | 0x35527c | 0x35528f | 5 |
| 6 | 0x355290 | 0x3552a7 | 6 |
| 7 | 0x3552a8 | 0x3552b3 | 3 |
| 8 | 0x3552b4 | 0x3552bb | 2 |
| 9 | 0x3552bc | 0x3552cf | 5 |
| 10 | 0x3552d0 | 0x3552e7 | 6 |
| 11 | 0x3552e8 | 0x3552ff | 6 |
| 12 | 0x355300 | 0x355313 | 5 |
| 13 | 0x355314 | 0x355317 | 1 |
| 14 | 0x355318 | 0x35532f | 6 |
| 15 | 0x355330 | 0x355333 | 1 |
| 16 | 0x355334 | 0x35534b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 2 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HAnimWrite["HAnimWrite"]
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    HAnimWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    HAnimWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    HAnimWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    HAnimWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    HAnimWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    HAnimWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    HAnimWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    HAnimWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    HAnimWrite -->|"call"| RwStreamWriteInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x355228` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35524c` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x355274` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x355288` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3552a0` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3552c8` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3552e0` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3552f8` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x355328` | No | Yes | RwStreamWriteInt32 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a38` | — | — | INDIRECTION | No | Yes |
| `0x88b490` | — | — | DATA | No | Yes |
| `0x354b98` | RpHAnimPluginAttach | — | PARAM | No | Yes |
