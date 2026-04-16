# Function: `UVAnimWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ee80` |
| **Signature** | `RwStream * UVAnimWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x35ee80` .. `0x35f077` |

## Function Metadata

**Comment:**

rpuvanim.cpp:520
DWARF DIE: 9babb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ee80
 * Signature: RwStream * UVAnimWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: int | int
 * TYPE: long * | long
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: /DWARF/rpuvanim.h/RpUVAnimMaterialGlobalVars
pack()
Structure RpUVAnimMaterialGlobalVars {
   0   Rw | /DWARF/rpuvanim.h/RpUVAnimMaterialGlobalVars
pack()
Structure RpUVAnimMaterialGlobalVars {
   0   RwInt32   4   engineOffset   ""
}
Length: 4 Alignment: 4
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* rpuvanim.cpp:520
   DWARF DIE: 9babb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
UVAnimWrite(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
           RwInt32 sizeInObject)

{
  RpUVAnimMaterialGlobalVars RVar1;
  bool bVar2;
  RwStream *pRVar3;
  long *plVar4;
  int size;
  uint local_24;
  
                    /* Unresolved local var: int flags@[???]
                       Unresolved local var: RpUVAnimMaterialExtension * materialExt@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  RVar1.engineOffset = RpUVAnimMaterialGlobals.engineOffset;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: size_t i@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RtAnimInterpolator * interp@[???] */
  bVar2 = *(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x10) != 0;
  size = 4;
  if (bVar2) {
    size = 0x24;
  }
  local_24 = (uint)bVar2;
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x18) != 0) {
    local_24 = local_24 | 2;
    size = size + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x20) != 0) {
    local_24 = local_24 | 4;
    size = size + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x28) != 0) {
    local_24 = local_24 | 8;
    size = size + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x30) != 0) {
    local_24 = local_24 | 0x10;
    size = size + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x38) != 0) {
    local_24 = local_24 | 0x20;
    size = size + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x40) != 0) {
    local_24 = local_24 | 0x40;
    size = size + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x48) != 0) {
    local_24 = local_24 | 0x80;
    size = size + 0x20;
  }
  pRVar3 = _rwStreamWriteVersionedChunkHeader(stream,1,size,0x36003,0xffff);
  if ((pRVar3 == (RwStream *)0x0) ||
     (pRVar3 = RwStreamWriteInt32(stream,(RwInt32 *)&local_24,4), pRVar3 == (RwStream *)0x0)) {
    stream = (RwStream *)0x0;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: size_t i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: RtAnimInterpolator * interp@[???] */
    plVar4 = *(long **)((long)object + (long)RVar1.engineOffset + 0x10);
    if (plVar4 != (long *)0x0) {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: RtAnimAnimation * anim@[???]
                       Unresolved local var: RwChar * name@[???] */
                    /* Begin: inline RwChar * RpUVAnimGetName(RpUVAnim * anim)
                       Begin: lexical_block_1_0_0_0_0 - Disjoint
                       Unresolved local var: _rpUVAnimCustomData * data@[???] */
      RwStreamWrite(stream,*(void **)(*plVar4 + 0x20),0x20);
    }
    plVar4 = *(long **)((long)object + (long)RVar1.engineOffset + 0x18);
    if (plVar4 != (long *)0x0) {
      RwStreamWrite(stream,*(void **)(*plVar4 + 0x20),0x20);
    }
    plVar4 = *(long **)((long)object + (long)RVar1.engineOffset + 0x20);
    if (plVar4 != (long *)0x0) {
      RwStreamWrite(stream,*(void **)(*plVar4 + 0x20),0x20);
    }
    plVar4 = *(long **)((long)object + (long)RVar1.engineOffset + 0x28);
    if (plVar4 != (long *)0x0) {
      RwStreamWrite(stream,*(void **)(*plVar4 + 0x20),0x20);
    }
    plVar4 = *(long **)((long)object + (long)RVar1.engineOffset + 0x30);
    if (plVar4 != (long *)0x0) {
      RwStreamWrite(stream,*(void **)(*plVar4 + 0x20),0x20);
    }
    plVar4 = *(long **)((long)object + (long)RVar1.engineOffset + 0x38);
    if (plVar4 != (long *)0x0) {
      RwStreamWrite(stream,*(void **)(*plVar4 + 0x20),0x20);
    }
    plVar4 = *(long **)((long)object + (long)RVar1.engineOffset + 0x40);
    if (plVar4 != (long *)0x0) {
      RwStreamWrite(stream,*(void **)(*plVar4 + 0x20),0x20);
    }
    plVar4 = *(long **)((long)object + (long)RVar1.engineOffset + 0x48);
    if (plVar4 != (long *)0x0) {
      RwStreamWrite(stream,*(void **)(*plVar4 + 0x20),0x20);
    }
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ee80` | **COPY** | `(unique, 0x1000012e, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 1 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x35eea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x35eeb0` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (unique, 0x100000a6, 8)` | Integer addition |
| 18 | `0x35eeb0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x35eeb0` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (unique, 0x100000ae, 8)` | Integer addition |
| 20 | `0x35eeb0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 21 | `0x35eeb0` | **INT_ADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 22 | `0x35eeb0` | **INT_ADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 23 | `0x35eeb0` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 24 | `0x35eeb0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 25 | `0x35eeb0` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 26 | `0x35eeb0` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 27 | `0x35eeb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x35eebc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x35eebc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x35eebc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 31 | `0x35eebc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 32 | `0x35eec0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x35eec4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x35eec4` | **CBRANCH** | `` | `(ram, 0x35eed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x35eec8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Bitwise OR |
| 36 | `0x35eecc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 37 | `0x35eed4` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (unique, 0x100000b6, 8)` | Integer addition |
| 38 | `0x35eed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x35eed4` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(unique, 0x3b200, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x35eed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4040, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x35eed4` | **INT_ADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 42 | `0x35eed4` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 43 | `0x35eed4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 44 | `0x35eed8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x35eed8` | **CBRANCH** | `` | `(ram, 0x35eee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x35eedc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Bitwise OR |
| 47 | `0x35eee0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000006a, 4), (const, 0x20, 4)` | Integer addition |
| 48 | `0x35eee8` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (unique, 0x100000be, 8)` | Integer addition |
| 49 | `0x35eee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x35eee8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000006a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x35eee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x35eee8` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 53 | `0x35eee8` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 54 | `0x35eee8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 55 | `0x35eeec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x35eeec` | **CBRANCH** | `` | `(ram, 0x35eefc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x35eef0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8, 4)` | Bitwise OR |
| 58 | `0x35eef4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x20, 4)` | Integer addition |
| 59 | `0x35eefc` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (unique, 0x100000c6, 8)` | Integer addition |
| 60 | `0x35eefc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x35eefc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x35eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x35eefc` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 64 | `0x35eefc` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 65 | `0x35eefc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 66 | `0x35ef00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x35ef00` | **CBRANCH** | `` | `(ram, 0x35ef10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x35ef04` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10, 4)` | Bitwise OR |
| 69 | `0x35ef08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x20, 4)` | Integer addition |
| 70 | `0x35ef10` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (unique, 0x100000ce, 8)` | Integer addition |
| 71 | `0x35ef10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x35ef10` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x35ef10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x35ef10` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 75 | `0x35ef10` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 76 | `0x35ef10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 77 | `0x35ef14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x35ef14` | **CBRANCH** | `` | `(ram, 0x35ef24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x35ef18` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20, 4)` | Bitwise OR |
| 80 | `0x35ef1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x20, 4)` | Integer addition |
| 81 | `0x35ef24` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (unique, 0x100000d6, 8)` | Integer addition |
| 82 | `0x35ef24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x35ef24` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x35ef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x35ef24` | **INT_ADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 86 | `0x35ef24` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 87 | `0x35ef24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 88 | `0x35ef28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x35ef28` | **CBRANCH** | `` | `(ram, 0x35ef38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x35ef2c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40, 4)` | Bitwise OR |
| 91 | `0x35ef30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x20, 4)` | Integer addition |
| 92 | `0x35ef38` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (unique, 0x100000de, 8)` | Integer addition |
| 93 | `0x35ef38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x35ef38` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x35ef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x35ef38` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 97 | `0x35ef38` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 98 | `0x35ef38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 99 | `0x35ef3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x35ef3c` | **CBRANCH** | `` | `(ram, 0x35ef4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x35ef40` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x80, 4)` | Bitwise OR |
| 102 | `0x35ef44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x20, 4)` | Integer addition |
| 103 | `0x35ef4c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x35ef4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x35ef60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 106 | `0x35ef60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x35ef60` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x35ef64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x35ef64` | **CBRANCH** | `` | `(ram, 0x35f060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x35ef68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x35ef74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001b2, 8), (...` | Direct function call |
| 112 | `0x35ef74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x35ef74` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x35ef74` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x35ef78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 116 | `0x35ef78` | **CBRANCH** | `` | `(ram, 0x35f060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x35ef7c` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (unique, 0x100000e6, 8)` | Integer addition |
| 118 | `0x35ef7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x35ef7c` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 120 | `0x35ef7c` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 121 | `0x35ef7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 122 | `0x35ef80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x35ef80` | **CBRANCH** | `` | `(ram, 0x35ef98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x35ef84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 125 | `0x35ef90` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 126 | `0x35ef90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x35ef90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 128 | `0x35ef94` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 129 | `0x35ef94` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x35ef94` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x35ef98` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (unique, 0x100000ee, 8)` | Integer addition |
| 132 | `0x35ef98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x35ef98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x35ef98` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x35ef98` | **INT_ADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 136 | `0x35ef98` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 137 | `0x35ef98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 138 | `0x35ef9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x35ef9c` | **CBRANCH** | `` | `(ram, 0x35efb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x35efa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 141 | `0x35efac` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 142 | `0x35efac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x35efac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 144 | `0x35efb0` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 145 | `0x35efb0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x35efb0` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x35efb4` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (unique, 0x100000f6, 8)` | Integer addition |
| 148 | `0x35efb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x35efb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x35efb4` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x35efb4` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 152 | `0x35efb4` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 153 | `0x35efb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 154 | `0x35efb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x35efb8` | **CBRANCH** | `` | `(ram, 0x35efd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x35efbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 157 | `0x35efc8` | **INT_ADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 158 | `0x35efc8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x35efc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 160 | `0x35efcc` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 161 | `0x35efcc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x35efcc` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x35efd0` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (unique, 0x100000fe, 8)` | Integer addition |
| 164 | `0x35efd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x35efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x35efd0` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x35efd0` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 168 | `0x35efd0` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 169 | `0x35efd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 170 | `0x35efd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x35efd4` | **CBRANCH** | `` | `(ram, 0x35efec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x35efd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 173 | `0x35efe4` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 174 | `0x35efe4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x35efe4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 176 | `0x35efe8` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 177 | `0x35efe8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x35efe8` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x35efec` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (unique, 0x10000106, 8)` | Integer addition |
| 180 | `0x35efec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x35efec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x35efec` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x35efec` | **INT_ADD** | `(unique, 0x10000106, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 184 | `0x35efec` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 185 | `0x35efec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 186 | `0x35eff0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x35eff0` | **CBRANCH** | `` | `(ram, 0x35f008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x35eff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 189 | `0x35f000` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 190 | `0x35f000` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x35f000` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 192 | `0x35f004` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 193 | `0x35f004` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x35f004` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x35f008` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (unique, 0x1000010e, 8)` | Integer addition |
| 196 | `0x35f008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x35f008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x35f008` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x35f008` | **INT_ADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 200 | `0x35f008` | **CAST** | `(unique, 0x10000232, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 201 | `0x35f008` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 202 | `0x35f00c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x35f00c` | **CBRANCH** | `` | `(ram, 0x35f024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 204 | `0x35f010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 205 | `0x35f01c` | **INT_ADD** | `(unique, 0x10000242, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 206 | `0x35f01c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x35f01c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 208 | `0x35f020` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 209 | `0x35f020` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x35f020` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x35f024` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (unique, 0x10000116, 8)` | Integer addition |
| 212 | `0x35f024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x35f024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x35f024` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x35f024` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 216 | `0x35f024` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 217 | `0x35f024` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 218 | `0x35f028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x35f028` | **CBRANCH** | `` | `(ram, 0x35f040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x35f02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 221 | `0x35f038` | **INT_ADD** | `(unique, 0x1000025a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 222 | `0x35f038` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x35f038` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 224 | `0x35f03c` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 225 | `0x35f03c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x35f03c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x35f040` | **INT_ADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (unique, 0x1000011e, 8)` | Integer addition |
| 228 | `0x35f040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x35f040` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x35f040` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x35f040` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 232 | `0x35f040` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 233 | `0x35f040` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 234 | `0x35f044` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x35f044` | **CBRANCH** | `` | `(ram, 0x35f064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x35f048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 237 | `0x35f054` | **INT_ADD** | `(unique, 0x10000272, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 238 | `0x35f054` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x35f054` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 240 | `0x35f058` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 241 | `0x35f058` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x35f058` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x35f05c` | **BRANCH** | `` | `(ram, 0x35f064, 1)` | Unconditional jump to target address |
| 244 | `0x35f060` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 245 | `0x35f060` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x35f064` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 247 | `0x35f064` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x35f064` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x35f074` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 250 | `0x35f074` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (unique, 0x22f00, 4) | ? | — | 85 | 829 | 744 |
| size | (unique, 0x22f00, 4) | ? | — | 100 | 830 | 730 |
| size | (unique, 0x22f00, 4) | ? | — | 115 | 831 | 716 |
| size | (unique, 0x22f00, 4) | ? | — | 130 | 832 | 702 |
| size | (unique, 0x22f00, 4) | ? | — | 145 | 833 | 688 |
| size | (unique, 0x22f00, 4) | ? | — | 160 | 834 | 674 |
| size | (unique, 0x22f00, 4) | ? | — | 70 | 855 | 785 |
| size | (unique, 0x3b200, 4) | ? | — | 70 | 855 | 785 |
| size | (unique, 0x1000006a, 4) | ? | — | 85 | 855 | 770 |
| size | (register, 0x4010, 4) | ? | — | 176 | 834 | 658 |
| size | (register, 0x4010, 4) | ? | — | 160 | 834 | 674 |
| size | (register, 0x4010, 4) | ? | — | 145 | 833 | 688 |
| size | (register, 0x4010, 4) | ? | — | 130 | 832 | 702 |
| size | (register, 0x4010, 4) | ? | — | 115 | 831 | 716 |
| size | (register, 0x4010, 4) | ? | — | 100 | 830 | 730 |
| size | (register, 0x4050, 4) | ? | — | 378 | 775 | 397 |
| size | (register, 0x4058, 4) | ? | — | 378 | 795 | 417 |
| plVar4 | (register, 0x4040, 8) | ? | — | 193 | 197 | 4 |
| plVar4 | (register, 0x4040, 8) | ? | — | 205 | 209 | 4 |
| plVar4 | (register, 0x4040, 8) | ? | — | 217 | 221 | 4 |
| plVar4 | (register, 0x4040, 8) | ? | — | 229 | 233 | 4 |
| plVar4 | (register, 0x4040, 8) | ? | — | 241 | 245 | 4 |
| plVar4 | (register, 0x4040, 8) | ? | — | 253 | 257 | 4 |
| plVar4 | (register, 0x4040, 8) | ? | — | 265 | 269 | 4 |
| plVar4 | (register, 0x4040, 8) | ? | — | 277 | 281 | 4 |
| stream | (register, 0x4000, 8) | ? | — | 176 | 815 | 639 |
| stream | (register, 0x4098, 8) | ? | — | 289 | 815 | 526 |
| stream | (register, 0x4098, 8) | ? | — | 311 | 815 | 504 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 1041 | 1079 | 38 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| RVar1 | (unique, 0x1000012e, 4) | ? | — | 1031 | 1040 | 9 |
| local_24 | (unique, 0x59b00, 4) | ? | — | 155 | 888 | 733 |
| local_24 | (unique, 0x59b00, 4) | ? | — | 140 | 889 | 749 |
| local_24 | (unique, 0x59b00, 4) | ? | — | 125 | 890 | 765 |
| local_24 | (unique, 0x59b00, 4) | ? | — | 110 | 891 | 781 |
| local_24 | (unique, 0x59b00, 4) | ? | — | 95 | 892 | 797 |
| local_24 | (unique, 0x59b00, 4) | ? | — | 80 | 893 | 813 |
| local_24 | (unique, 0x59b00, 4) | ? | — | 65 | 894 | 829 |
| local_24 | (register, 0x4040, 4) | ? | — | 65 | 894 | 829 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 80 | 894 | 814 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 95 | 893 | 798 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 110 | 892 | 782 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 125 | 891 | 766 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 140 | 890 | 750 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 155 | 889 | 734 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 869 | 888 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 869 | 870 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 870 | 886 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 871 | 886 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 872 | 886 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 872 | 885 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 873 | 885 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 873 | 884 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 874 | 884 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 874 | 883 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 875 | 883 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 875 | 882 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 876 | 882 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 876 | 881 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 877 | 881 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 877 | 880 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 878 | 880 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 878 | 878 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 176 | 177 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 189 | 190 | 1 |
| bVar2 | (register, 0x108, 1) | ? | — | 50 | 715 | 665 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 3 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| size | (unique, 0x3b200, 4) | 0x35eebc | INT_ADD@0x35eecc, MULTIEQUAL@0x35eed4 |
| size | (unique, 0x1000006a, 4) | 0x35eed4 | INT_ADD@0x35eee0, MULTIEQUAL@0x35eee8 |
| size | (register, 0x4010, 4) | 0x35ef4c | CALL@0x35ef60 |
| size | (register, 0x4010, 4) | 0x35ef38 | INT_ADD@0x35ef44, MULTIEQUAL@0x35ef4c |
| size | (register, 0x4010, 4) | 0x35ef24 | INT_ADD@0x35ef30, MULTIEQUAL@0x35ef38 |
| size | (register, 0x4010, 4) | 0x35ef10 | INT_ADD@0x35ef1c, MULTIEQUAL@0x35ef24 |
| size | (register, 0x4010, 4) | 0x35eefc | INT_ADD@0x35ef08, MULTIEQUAL@0x35ef10 |
| size | (register, 0x4010, 4) | 0x35eee8 | INT_ADD@0x35eef4, MULTIEQUAL@0x35eefc |
| stream | (register, 0x4098, 8) | 0x35f064 | COPY@0x35f064 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35eed4 | INT_OR@0x35eedc, MULTIEQUAL@0x35eee8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35eee8 | INT_OR@0x35eef0, MULTIEQUAL@0x35eefc |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35eefc | INT_OR@0x35ef04, MULTIEQUAL@0x35ef10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35ef10 | INT_OR@0x35ef18, MULTIEQUAL@0x35ef24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35ef24 | INT_OR@0x35ef2c, MULTIEQUAL@0x35ef38 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35ef38 | INT_OR@0x35ef40, MULTIEQUAL@0x35ef4c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35ef4c | INDIRECT@0x35ef60 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35ef98 | INDIRECT@0x35efb0, MULTIEQUAL@0x35efb4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35efb4 | INDIRECT@0x35efcc, MULTIEQUAL@0x35efd0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35efd0 | INDIRECT@0x35efe8, MULTIEQUAL@0x35efec |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35efec | INDIRECT@0x35f004, MULTIEQUAL@0x35f008 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35f008 | INDIRECT@0x35f020, MULTIEQUAL@0x35f024 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35f024 | INDIRECT@0x35f03c, MULTIEQUAL@0x35f040 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x35f040 | INDIRECT@0x35f058 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 190

## Decompiler AST

Nodes: 539 | Edges: 538

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ee80 | — |
| block_1 | BlockNode | B1 | 0x35eebc | — |
| block_2 | BlockNode | B2 | 0x35eebc | — |
| block_3 | BlockNode | B3 | 0x35eec8 | — |
| block_4 | BlockNode | B4 | 0x35eed4 | — |
| block_5 | BlockNode | B5 | 0x35eedc | — |
| block_6 | BlockNode | B6 | 0x35eee8 | — |
| block_7 | BlockNode | B7 | 0x35eef0 | — |
| block_8 | BlockNode | B8 | 0x35eefc | — |
| block_9 | BlockNode | B9 | 0x35ef04 | — |
| block_10 | BlockNode | B10 | 0x35ef10 | — |
| block_11 | BlockNode | B11 | 0x35ef18 | — |
| block_12 | BlockNode | B12 | 0x35ef24 | — |
| block_13 | BlockNode | B13 | 0x35ef2c | — |
| block_14 | BlockNode | B14 | 0x35ef38 | — |
| block_15 | BlockNode | B15 | 0x35ef40 | — |
| block_16 | BlockNode | B16 | 0x35ef4c | — |
| block_17 | BlockNode | B17 | 0x35ef68 | — |
| block_18 | BlockNode | B18 | 0x35f060 | — |
| block_19 | BlockNode | B19 | 0x35ef7c | — |
| block_20 | BlockNode | B20 | 0x35ef84 | — |
| block_21 | BlockNode | B21 | 0x35ef98 | — |
| block_22 | BlockNode | B22 | 0x35efa0 | — |
| block_23 | BlockNode | B23 | 0x35efb4 | — |
| block_24 | BlockNode | B24 | 0x35efbc | — |
| block_25 | BlockNode | B25 | 0x35efd0 | — |
| block_26 | BlockNode | B26 | 0x35efd8 | — |
| block_27 | BlockNode | B27 | 0x35efec | — |
| block_28 | BlockNode | B28 | 0x35eff4 | — |
| block_29 | BlockNode | B29 | 0x35f008 | — |
| block_30 | BlockNode | B30 | 0x35f010 | — |
| block_31 | BlockNode | B31 | 0x35f024 | — |
| block_32 | BlockNode | B32 | 0x35f02c | — |
| block_33 | BlockNode | B33 | 0x35f040 | — |
| block_34 | BlockNode | B34 | 0x35f048 | — |
| block_35 | BlockNode | B35 | 0x35f064 | — |
| stmt_0 | StmtNode | assignment | 0x35ee80 | 0 |
| expr_1 | ExprNode | (unique, 0x1000012e, 4) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35eea4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35eea4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35eea4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35eea4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35eea4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35eea4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35eea4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35eea4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35eea4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35eea4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35eea4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35eea4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35eea4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35eea4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35eea4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35eea4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35eeb0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_36 | StmtNode | load | 0x35eeb0 | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35eeb0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_40 | StmtNode | load | 0x35eeb0 | 20 |
| expr_41 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35eeb0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35eeb0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35eeb0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000132, 8) (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35eeb0 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35eeb0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000142, 8) (register, 0x4010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35eeb0 | 26 |
| expr_53 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35eeb4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x35eebc | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x35eebc | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35eebc | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (const, 0x24, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35eebc | 31 |
| expr_63 | ExprNode | (register, 0x4058, 4) (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35eec0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x35eec4 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x35eec4 | 34 |
| expr_69 | ExprNode | None (ram, 0x35eed4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x35eec8 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35eecc | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35eed4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_76 | StmtNode | load | 0x35eed4 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35eed4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x3b200, 4), (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35eed4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4040, 4), (unique, 0x59b00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35eed4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35eed4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000152, 8) (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35eed4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35eed8 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x35eed8 | 45 |
| expr_91 | ExprNode | None (ram, 0x35eee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x35eedc | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35eee0 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000006a, 4), (const, 0x20, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35eee8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (unique, 0x100000be, 8) | — | — |
| stmt_98 | StmtNode | load | 0x35eee8 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35eee8 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 4) (unique, 0x1000006a, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35eee8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x59b... | — | — |
| stmt_104 | StmtNode | assignment | 0x35eee8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000be, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35eee8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000162, 8) (register, 0x4010, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35eee8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35eeec | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x35eeec | 56 |
| expr_113 | ExprNode | None (ram, 0x35eefc, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x35eef0 | 57 |
| expr_115 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35eef4 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x20, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35eefc | 59 |
| expr_119 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_120 | StmtNode | load | 0x35eefc | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35eefc | 61 |
| expr_123 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35eefc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x59b... | — | — |
| stmt_126 | StmtNode | assignment | 0x35eefc | 63 |
| expr_127 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35eefc | 64 |
| expr_129 | ExprNode | (unique, 0x10000172, 8) (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35eefc | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35ef00 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x35ef00 | 67 |
| expr_135 | ExprNode | None (ram, 0x35ef10, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x35ef04 | 68 |
| expr_137 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x10, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35ef08 | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x20, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35ef10 | 70 |
| expr_141 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_142 | StmtNode | load | 0x35ef10 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35ef10 | 72 |
| expr_145 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35ef10 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x59b... | — | — |
| stmt_148 | StmtNode | assignment | 0x35ef10 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35ef10 | 75 |
| expr_151 | ExprNode | (unique, 0x10000182, 8) (register, 0x4010, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35ef10 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35ef14 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x35ef14 | 78 |
| expr_157 | ExprNode | None (ram, 0x35ef24, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x35ef18 | 79 |
| expr_159 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x20, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35ef1c | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x20, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35ef24 | 81 |
| expr_163 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_164 | StmtNode | load | 0x35ef24 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35ef24 | 83 |
| expr_167 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35ef24 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x59b... | — | — |
| stmt_170 | StmtNode | assignment | 0x35ef24 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35ef24 | 86 |
| expr_173 | ExprNode | (unique, 0x10000192, 8) (register, 0x4010, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35ef24 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35ef28 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x35ef28 | 89 |
| expr_179 | ExprNode | None (ram, 0x35ef38, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x35ef2c | 90 |
| expr_181 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x40, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35ef30 | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x35ef38 | 92 |
| expr_185 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (unique, 0x100000de, 8) | — | — |
| stmt_186 | StmtNode | load | 0x35ef38 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35ef38 | 94 |
| expr_189 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35ef38 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x59b... | — | — |
| stmt_192 | StmtNode | assignment | 0x35ef38 | 96 |
| expr_193 | ExprNode | (unique, 0x100000de, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x35ef38 | 97 |
| expr_195 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4010, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35ef38 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35ef3c | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x35ef3c | 100 |
| expr_201 | ExprNode | None (ram, 0x35ef4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x35ef40 | 101 |
| expr_203 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x80, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35ef44 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x20, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35ef4c | 103 |
| expr_207 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x35ef4c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x59b... | — | — |
| stmt_210 | StmtNode | call | 0x35ef60 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_212 | StmtNode | assignment | 0x35ef60 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x35ef60 | 107 |
| expr_215 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xb0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35ef64 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x35ef64 | 109 |
| expr_219 | ExprNode | None (ram, 0x35f060, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x35ef68 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_222 | StmtNode | call | 0x35ef74 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_224 | StmtNode | assignment | 0x35ef74 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x35ef74 | 113 |
| expr_227 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xbd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x35ef74 | 114 |
| expr_229 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35ef78 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x35ef78 | 116 |
| expr_233 | ExprNode | None (ram, 0x35f060, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x35ef7c | 117 |
| expr_235 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_236 | StmtNode | load | 0x35ef7c | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x35ef7c | 119 |
| expr_239 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x35ef7c | 120 |
| expr_241 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4010, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35ef7c | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x35ef80 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x35ef80 | 123 |
| expr_247 | ExprNode | None (ram, 0x35ef98, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | load | 0x35ef84 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35ef90 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | load | 0x35ef90 | 126 |
| expr_253 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35ef90 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_256 | StmtNode | call | 0x35ef94 | 128 |
| expr_257 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_258 | StmtNode | assignment | 0x35ef94 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x35ef94 | 130 |
| expr_261 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xcb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x35ef98 | 131 |
| expr_263 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (unique, 0x100000ee, 8) | — | — |
| stmt_264 | StmtNode | load | 0x35ef98 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x35ef98 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x35ef98 | 134 |
| expr_269 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x35ef98 | 135 |
| expr_271 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x35ef98 | 136 |
| expr_273 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4010, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x35ef98 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x35ef9c | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x35ef9c | 139 |
| expr_279 | ExprNode | None (ram, 0x35efb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | load | 0x35efa0 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x35efac | 141 |
| expr_283 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | load | 0x35efac | 142 |
| expr_285 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35efac | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_288 | StmtNode | call | 0x35efb0 | 144 |
| expr_289 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_290 | StmtNode | assignment | 0x35efb0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x35efb0 | 146 |
| expr_293 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xd7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x35efb4 | 147 |
| expr_295 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (unique, 0x100000f6, 8) | — | — |
| stmt_296 | StmtNode | load | 0x35efb4 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x35efb4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x35efb4 | 150 |
| expr_301 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x35efb4 | 151 |
| expr_303 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x35efb4 | 152 |
| expr_305 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4010, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x35efb4 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x35efb8 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x35efb8 | 155 |
| expr_311 | ExprNode | None (ram, 0x35efd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | load | 0x35efbc | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x35efc8 | 157 |
| expr_315 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | load | 0x35efc8 | 158 |
| expr_317 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x35efc8 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_320 | StmtNode | call | 0x35efcc | 160 |
| expr_321 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_322 | StmtNode | assignment | 0x35efcc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x35efcc | 162 |
| expr_325 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xe3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x35efd0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_328 | StmtNode | load | 0x35efd0 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x35efd0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x35efd0 | 166 |
| expr_333 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x35efd0 | 167 |
| expr_335 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x35efd0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000202, 8) (register, 0x4010, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x35efd0 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x35efd4 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x35efd4 | 171 |
| expr_343 | ExprNode | None (ram, 0x35efec, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | load | 0x35efd8 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x35efe4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000212, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | load | 0x35efe4 | 174 |
| expr_349 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x35efe4 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000212, 8) | — | — |
| stmt_352 | StmtNode | call | 0x35efe8 | 176 |
| expr_353 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_354 | StmtNode | assignment | 0x35efe8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xef, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x35efe8 | 178 |
| expr_357 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xef, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x35efec | 179 |
| expr_359 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (unique, 0x10000106, 8) | — | — |
| stmt_360 | StmtNode | load | 0x35efec | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x35efec | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x35efec | 182 |
| expr_365 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x35efec | 183 |
| expr_367 | ExprNode | (unique, 0x10000106, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x35efec | 184 |
| expr_369 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4010, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x35efec | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x35eff0 | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x35eff0 | 187 |
| expr_375 | ExprNode | None (ram, 0x35f008, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | load | 0x35eff4 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x35f000 | 189 |
| expr_379 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | load | 0x35f000 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x35f000 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_384 | StmtNode | call | 0x35f004 | 192 |
| expr_385 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_386 | StmtNode | assignment | 0x35f004 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xfb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x35f004 | 194 |
| expr_389 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0xfb, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x35f008 | 195 |
| expr_391 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_392 | StmtNode | load | 0x35f008 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x35f008 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x35f008 | 198 |
| expr_397 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x35f008 | 199 |
| expr_399 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x35f008 | 200 |
| expr_401 | ExprNode | (unique, 0x10000232, 8) (register, 0x4010, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x35f008 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x35f00c | 202 |
| expr_405 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x35f00c | 203 |
| expr_407 | ExprNode | None (ram, 0x35f024, 1), (unique, 0x31600, 1) | — | — |
| stmt_408 | StmtNode | load | 0x35f010 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x35f01c | 205 |
| expr_411 | ExprNode | (unique, 0x10000242, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | load | 0x35f01c | 206 |
| expr_413 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x35f01c | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8) | — | — |
| stmt_416 | StmtNode | call | 0x35f020 | 208 |
| expr_417 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_418 | StmtNode | assignment | 0x35f020 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x107, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x35f020 | 210 |
| expr_421 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x107, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x35f024 | 211 |
| expr_423 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (unique, 0x10000116, 8) | — | — |
| stmt_424 | StmtNode | load | 0x35f024 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x35f024 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x35f024 | 214 |
| expr_429 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x35f024 | 215 |
| expr_431 | ExprNode | (unique, 0x10000116, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x35f024 | 216 |
| expr_433 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4010, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x35f024 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x35f028 | 218 |
| expr_437 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x35f028 | 219 |
| expr_439 | ExprNode | None (ram, 0x35f040, 1), (unique, 0x31600, 1) | — | — |
| stmt_440 | StmtNode | load | 0x35f02c | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x35f038 | 221 |
| expr_443 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | load | 0x35f038 | 222 |
| expr_445 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x35f038 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_448 | StmtNode | call | 0x35f03c | 224 |
| expr_449 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_450 | StmtNode | assignment | 0x35f03c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x113, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x35f03c | 226 |
| expr_453 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x113, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x35f040 | 227 |
| expr_455 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_456 | StmtNode | load | 0x35f040 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x35f040 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x35f040 | 230 |
| expr_461 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x35f040 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ee80 | (unique, 0x1000012e, 4) = copy((ram, 0x996050, 4)) | (unique, 0x1000012e, 4) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35eea4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 2 | 0x35eea4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 3 | 0x35eea4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 4 | 0x35eea4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 5 | 0x35eea4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 6 | 0x35eea4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 7 | 0x35eea4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 8 | 0x35eea4 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 9 | 0x35eea4 | (register, 0x4040, 8) = int_sext((unique, 0x1000012e, 4)) | (register, 0x4040, 8) | (unique, 0x1000012e, 4) | inferred |
| 10 | 0x35eea4 | (register, 0x4040, 8) = int_sext((unique, 0x1000012e, 4)) | (register, 0x4040, 8) | (unique, 0x1000012e, 4) | inferred |
| 11 | 0x35eea4 | (register, 0x4040, 8) = int_sext((unique, 0x1000012e, 4)) | (register, 0x4040, 8) | (unique, 0x1000012e, 4) | inferred |
| 12 | 0x35eea4 | (register, 0x4040, 8) = int_sext((unique, 0x1000012e, 4)) | (register, 0x4040, 8) | (unique, 0x1000012e, 4) | inferred |
| 13 | 0x35eea4 | (register, 0x4040, 8) = int_sext((unique, 0x1000012e, 4)) | (register, 0x4040, 8) | (unique, 0x1000012e, 4) | inferred |
| 14 | 0x35eea4 | (register, 0x4040, 8) = int_sext((unique, 0x1000012e, 4)) | (register, 0x4040, 8) | (unique, 0x1000012e, 4) | inferred |
| 15 | 0x35eea4 | (register, 0x4040, 8) = int_sext((unique, 0x1000012e, 4)) | (register, 0x4040, 8) | (unique, 0x1000012e, 4) | inferred |
| 16 | 0x35eea4 | (register, 0x4040, 8) = int_sext((unique, 0x1000012e, 4)) | (register, 0x4040, 8) | (unique, 0x1000012e, 4) | inferred |
| 17 | 0x35eeb0 | (unique, 0x1000013a, 8) = (unique, 0x10000132, 8) + (unique, 0x100000a6, 8) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (unique, 0x100000a6, 8) | exact |
| 18 | 0x35eeb0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x35eeb0 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (unique, 0x100000ae, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (unique, 0x100000ae, 8) | exact |
| 20 | 0x35eeb0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 21 | 0x35eeb0 | (unique, 0x100000a6, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100000a6, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 22 | 0x35eeb0 | (unique, 0x100000ae, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100000ae, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 23 | 0x35eeb0 | (unique, 0x10000132, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000132, 8) | (register, 0x4010, 8) | inferred |
| 24 | 0x35eeb0 | (unique, 0xef00, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013a, 8) | inferred |
| 25 | 0x35eeb0 | (unique, 0x10000142, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000142, 8) | (register, 0x4010, 8) | inferred |
| 26 | 0x35eeb0 | (unique, 0x48500, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x48500, 8) | (unique, 0x1000014a, 8) | inferred |
| 27 | 0x35eeb4 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 28 | 0x35eebc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x35eebc | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 30 | 0x35eebc | (register, 0x4050, 4) = copy((const, 0x24, 4)) | (register, 0x4050, 4) | (const, 0x24, 4) | inferred |
| 31 | 0x35eebc | (register, 0x4058, 4) = copy((const, 0x4, 4)) | (register, 0x4058, 4) | (const, 0x4, 4) | inferred |
| 32 | 0x35eec0 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 33 | 0x35eec4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35eec4 | if ((unique, 0x31600, 1)) goto (ram, 0x35eed4, 1) |  | (ram, 0x35eed4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x35eec8 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 36 | 0x35eecc | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 37 | 0x35eed4 | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (unique, 0x100000b6, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (unique, 0x100000b6, 8) | exact |
| 38 | 0x35eed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x35eed4 | (unique, 0x1000006a, 4) = phi((unique, 0x3b200, 4), (unique, 0x22f00, 4)) | (unique, 0x1000006a, 4) | (unique, 0x3b200, 4), (unique, 0x22f00, 4) | inferred |
| 40 | 0x35eed4 | (stack, 0xffffffffffffffdc, 4) = phi((register, 0x4040, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4040, 4), (unique, 0x59b00, 4) | inferred |
| 41 | 0x35eed4 | (unique, 0x100000b6, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 42 | 0x35eed4 | (unique, 0x10000152, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000152, 8) | (register, 0x4010, 8) | inferred |
| 43 | 0x35eed4 | (unique, 0xc200, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8) | inferred |
| 44 | 0x35eed8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x35eed8 | if ((unique, 0x31600, 1)) goto (ram, 0x35eee8, 1) |  | (ram, 0x35eee8, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x35eedc | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 47 | 0x35eee0 | (unique, 0x22f00, 4) = (unique, 0x1000006a, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x1000006a, 4), (const, 0x20, 4) | exact |
| 48 | 0x35eee8 | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (unique, 0x100000be, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (unique, 0x100000be, 8) | exact |
| 49 | 0x35eee8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x35eee8 | (register, 0x4010, 4) = phi((unique, 0x1000006a, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (unique, 0x1000006a, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x35eee8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4) | inferred |
| 52 | 0x35eee8 | (unique, 0x100000be, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100000be, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 53 | 0x35eee8 | (unique, 0x10000162, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000162, 8) | (register, 0x4010, 8) | inferred |
| 54 | 0x35eee8 | (unique, 0xc200, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8) | inferred |
| 55 | 0x35eeec | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x35eeec | if ((unique, 0x31600, 1)) goto (ram, 0x35eefc, 1) |  | (ram, 0x35eefc, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x35eef0 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffffdc, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8, 4) | inferred |
| 58 | 0x35eef4 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x20, 4) | exact |
| 59 | 0x35eefc | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (unique, 0x100000c6, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (unique, 0x100000c6, 8) | exact |
| 60 | 0x35eefc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x35eefc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 62 | 0x35eefc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4) | inferred |
| 63 | 0x35eefc | (unique, 0x100000c6, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 64 | 0x35eefc | (unique, 0x10000172, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000172, 8) | (register, 0x4010, 8) | inferred |
| 65 | 0x35eefc | (unique, 0xc200, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8) | inferred |
| 66 | 0x35ef00 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 67 | 0x35ef00 | if ((unique, 0x31600, 1)) goto (ram, 0x35ef10, 1) |  | (ram, 0x35ef10, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x35ef04 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffffdc, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x10, 4) | inferred |
| 69 | 0x35ef08 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x20, 4) | exact |
| 70 | 0x35ef10 | (unique, 0x1000018a, 8) = (unique, 0x10000182, 8) + (unique, 0x100000ce, 8) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (unique, 0x100000ce, 8) | exact |
| 71 | 0x35ef10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x35ef10 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x35ef10 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4) | inferred |
| 74 | 0x35ef10 | (unique, 0x100000ce, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x100000ce, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 75 | 0x35ef10 | (unique, 0x10000182, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000182, 8) | (register, 0x4010, 8) | inferred |
| 76 | 0x35ef10 | (unique, 0xc200, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8) | inferred |
| 77 | 0x35ef14 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x35ef14 | if ((unique, 0x31600, 1)) goto (ram, 0x35ef24, 1) |  | (ram, 0x35ef24, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x35ef18 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffffdc, 4), (const, 0x20, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x20, 4) | inferred |
| 80 | 0x35ef1c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x20, 4) | exact |
| 81 | 0x35ef24 | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (unique, 0x100000d6, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (unique, 0x100000d6, 8) | exact |
| 82 | 0x35ef24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x35ef24 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 84 | 0x35ef24 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4) | inferred |
| 85 | 0x35ef24 | (unique, 0x100000d6, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100000d6, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 86 | 0x35ef24 | (unique, 0x10000192, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000192, 8) | (register, 0x4010, 8) | inferred |
| 87 | 0x35ef24 | (unique, 0xc200, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8) | inferred |
| 88 | 0x35ef28 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 89 | 0x35ef28 | if ((unique, 0x31600, 1)) goto (ram, 0x35ef38, 1) |  | (ram, 0x35ef38, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x35ef2c | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffffdc, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x40, 4) | inferred |
| 91 | 0x35ef30 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x20, 4) | exact |
| 92 | 0x35ef38 | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (unique, 0x100000de, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (unique, 0x100000de, 8) | exact |
| 93 | 0x35ef38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x35ef38 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 95 | 0x35ef38 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4) | inferred |
| 96 | 0x35ef38 | (unique, 0x100000de, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x100000de, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 97 | 0x35ef38 | (unique, 0x100001a2, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001a2, 8) | (register, 0x4010, 8) | inferred |
| 98 | 0x35ef38 | (unique, 0xc200, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8) | inferred |
| 99 | 0x35ef3c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 100 | 0x35ef3c | if ((unique, 0x31600, 1)) goto (ram, 0x35ef4c, 1) |  | (ram, 0x35ef4c, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x35ef40 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffffdc, 4), (const, 0x80, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x80, 4) | inferred |
| 102 | 0x35ef44 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x20, 4) | exact |
| 103 | 0x35ef4c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 104 | 0x35ef4c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x59b00, 4) | inferred |
| 105 | 0x35ef60 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 106 | 0x35ef60 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb0, 4) | inferred |
| 107 | 0x35ef60 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xb0, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xb0, 4) | inferred |
| 108 | 0x35ef64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x35ef64 | if ((unique, 0x31600, 1)) goto (ram, 0x35f060, 1) |  | (ram, 0x35f060, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x35ef68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 111 | 0x35ef74 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100001b2, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001b2, 8),... | inferred |
| 112 | 0x35ef74 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4) | inferred |
| 113 | 0x35ef74 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xbd, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xbd, 4) | inferred |
| 114 | 0x35ef74 | (unique, 0x100001b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b2, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x35ef78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x35ef78 | if ((unique, 0x31600, 1)) goto (ram, 0x35f060, 1) |  | (ram, 0x35f060, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x35ef7c | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (unique, 0x100000e6, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (unique, 0x100000e6, 8) | exact |
| 118 | 0x35ef7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x35ef7c | (unique, 0x100000e6, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100000e6, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 120 | 0x35ef7c | (unique, 0x100001ba, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001ba, 8) | (register, 0x4010, 8) | inferred |
| 121 | 0x35ef7c | (unique, 0xc200, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8) | inferred |
| 122 | 0x35ef80 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x35ef80 | if ((unique, 0x31600, 1)) goto (ram, 0x35ef98, 1) |  | (ram, 0x35ef98, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x35ef84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 125 | 0x35ef90 | (unique, 0x100001ca, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100001ca, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 126 | 0x35ef90 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x35ef90 | (unique, 0xc200, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ca, 8) | inferred |
| 128 | 0x35ef94 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 129 | 0x35ef94 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4) | inferred |
| 130 | 0x35ef94 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xcb, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xcb, 4) | inferred |
| 131 | 0x35ef98 | (unique, 0x100001da, 8) = (unique, 0x100001d2, 8) + (unique, 0x100000ee, 8) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (unique, 0x100000ee, 8) | exact |
| 132 | 0x35ef98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x35ef98 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 134 | 0x35ef98 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 135 | 0x35ef98 | (unique, 0x100000ee, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100000ee, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 136 | 0x35ef98 | (unique, 0x100001d2, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001d2, 8) | (register, 0x4010, 8) | inferred |
| 137 | 0x35ef98 | (unique, 0xc200, 8) = cast((unique, 0x100001da, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8) | inferred |
| 138 | 0x35ef9c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x35ef9c | if ((unique, 0x31600, 1)) goto (ram, 0x35efb4, 1) |  | (ram, 0x35efb4, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x35efa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 141 | 0x35efac | (unique, 0x100001e2, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100001e2, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 142 | 0x35efac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x35efac | (unique, 0xc200, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8) | inferred |
| 144 | 0x35efb0 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 145 | 0x35efb0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4) | inferred |
| 146 | 0x35efb0 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xd7, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xd7, 4) | inferred |
| 147 | 0x35efb4 | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (unique, 0x100000f6, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (unique, 0x100000f6, 8) | exact |
| 148 | 0x35efb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x35efb4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 150 | 0x35efb4 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 151 | 0x35efb4 | (unique, 0x100000f6, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000f6, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 152 | 0x35efb4 | (unique, 0x100001ea, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001ea, 8) | (register, 0x4010, 8) | inferred |
| 153 | 0x35efb4 | (unique, 0xc200, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f2, 8) | inferred |
| 154 | 0x35efb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x35efb8 | if ((unique, 0x31600, 1)) goto (ram, 0x35efd0, 1) |  | (ram, 0x35efd0, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x35efbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 157 | 0x35efc8 | (unique, 0x100001fa, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100001fa, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 158 | 0x35efc8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x35efc8 | (unique, 0xc200, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fa, 8) | inferred |
| 160 | 0x35efcc | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 161 | 0x35efcc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe3, 4) | inferred |
| 162 | 0x35efcc | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xe3, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xe3, 4) | inferred |
| 163 | 0x35efd0 | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (unique, 0x100000fe, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (unique, 0x100000fe, 8) | exact |
| 164 | 0x35efd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x35efd0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 166 | 0x35efd0 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 167 | 0x35efd0 | (unique, 0x100000fe, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100000fe, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 168 | 0x35efd0 | (unique, 0x10000202, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000202, 8) | (register, 0x4010, 8) | inferred |
| 169 | 0x35efd0 | (unique, 0xc200, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8) | inferred |
| 170 | 0x35efd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 171 | 0x35efd4 | if ((unique, 0x31600, 1)) goto (ram, 0x35efec, 1) |  | (ram, 0x35efec, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x35efd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 173 | 0x35efe4 | (unique, 0x10000212, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000212, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 174 | 0x35efe4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x35efe4 | (unique, 0xc200, 8) = cast((unique, 0x10000212, 8)) | (unique, 0xc200, 8) | (unique, 0x10000212, 8) | inferred |
| 176 | 0x35efe8 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 177 | 0x35efe8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xef, 4) | inferred |
| 178 | 0x35efe8 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xef, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xef, 4) | inferred |
| 179 | 0x35efec | (unique, 0x10000222, 8) = (unique, 0x1000021a, 8) + (unique, 0x10000106, 8) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (unique, 0x10000106, 8) | exact |
| 180 | 0x35efec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x35efec | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 182 | 0x35efec | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 183 | 0x35efec | (unique, 0x10000106, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000106, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 184 | 0x35efec | (unique, 0x1000021a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000021a, 8) | (register, 0x4010, 8) | inferred |
| 185 | 0x35efec | (unique, 0xc200, 8) = cast((unique, 0x10000222, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8) | inferred |
| 186 | 0x35eff0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x35eff0 | if ((unique, 0x31600, 1)) goto (ram, 0x35f008, 1) |  | (ram, 0x35f008, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x35eff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 189 | 0x35f000 | (unique, 0x1000022a, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000022a, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 190 | 0x35f000 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x35f000 | (unique, 0xc200, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8) | inferred |
| 192 | 0x35f004 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 193 | 0x35f004 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xfb, 4) | inferred |
| 194 | 0x35f004 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0xfb, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0xfb, 4) | inferred |
| 195 | 0x35f008 | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (unique, 0x1000010e, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (unique, 0x1000010e, 8) | exact |
| 196 | 0x35f008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x35f008 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 198 | 0x35f008 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 199 | 0x35f008 | (unique, 0x1000010e, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 200 | 0x35f008 | (unique, 0x10000232, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000232, 8) | (register, 0x4010, 8) | inferred |
| 201 | 0x35f008 | (unique, 0xc200, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023a, 8) | inferred |
| 202 | 0x35f00c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x35f00c | if ((unique, 0x31600, 1)) goto (ram, 0x35f024, 1) |  | (ram, 0x35f024, 1), (unique, 0x31600, 1) | inferred |
| 204 | 0x35f010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 205 | 0x35f01c | (unique, 0x10000242, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000242, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 206 | 0x35f01c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x35f01c | (unique, 0xc200, 8) = cast((unique, 0x10000242, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8) | inferred |
| 208 | 0x35f020 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 209 | 0x35f020 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x107, 4) | inferred |
| 210 | 0x35f020 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x107, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x107, 4) | inferred |
| 211 | 0x35f024 | (unique, 0x10000252, 8) = (unique, 0x1000024a, 8) + (unique, 0x10000116, 8) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (unique, 0x10000116, 8) | exact |
| 212 | 0x35f024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x35f024 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 214 | 0x35f024 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 215 | 0x35f024 | (unique, 0x10000116, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000116, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 216 | 0x35f024 | (unique, 0x1000024a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000024a, 8) | (register, 0x4010, 8) | inferred |
| 217 | 0x35f024 | (unique, 0xc200, 8) = cast((unique, 0x10000252, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8) | inferred |
| 218 | 0x35f028 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 219 | 0x35f028 | if ((unique, 0x31600, 1)) goto (ram, 0x35f040, 1) |  | (ram, 0x35f040, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x35f02c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 221 | 0x35f038 | (unique, 0x1000025a, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000025a, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 222 | 0x35f038 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x35f038 | (unique, 0xc200, 8) = cast((unique, 0x1000025a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025a, 8) | inferred |
| 224 | 0x35f03c | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 225 | 0x35f03c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x113, 4) | inferred |
| 226 | 0x35f03c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x113, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x113, 4) | inferred |
| 227 | 0x35f040 | (unique, 0x1000026a, 8) = (unique, 0x10000262, 8) + (unique, 0x1000011e, 8) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (unique, 0x1000011e, 8) | exact |
| 228 | 0x35f040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x35f040 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 230 | 0x35f040 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 231 | 0x35f040 | (unique, 0x1000011e, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x1000011e, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 232 | 0x35f040 | (unique, 0x10000262, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000262, 8) | (register, 0x4010, 8) | inferred |
| 233 | 0x35f040 | (unique, 0xc200, 8) = cast((unique, 0x1000026a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026a, 8) | inferred |
| 234 | 0x35f044 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x35f044 | if ((unique, 0x31600, 1)) goto (ram, 0x35f064, 1) |  | (ram, 0x35f064, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x35f048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 237 | 0x35f054 | (unique, 0x10000272, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000272, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 238 | 0x35f054 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x35f054 | (unique, 0xc200, 8) = cast((unique, 0x10000272, 8)) | (unique, 0xc200, 8) | (unique, 0x10000272, 8) | inferred |
| 240 | 0x35f058 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 241 | 0x35f058 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x11f, 4) | inferred |
| 242 | 0x35f058 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x11f, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x11f, 4) | inferred |
| 243 | 0x35f05c | branch((ram, 0x35f064, 1)) |  | (ram, 0x35f064, 1) | inferred |
| 244 | 0x35f060 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 245 | 0x35f060 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 246 | 0x35f064 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 247 | 0x35f064 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 248 | 0x35f064 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 249 | 0x35f074 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 250 | 0x35f074 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x35ee80\n0x35eebc"]
    BB1["Block 1\n0x35eebc\n0x35eebc"]
    BB2["Block 2\n0x35eebc\n0x35eec4"]
    BB3["Block 3\n0x35eec8\n0x35eed0"]
    BB4["Block 4\n0x35eed4\n0x35eed8"]
    BB5["Block 5\n0x35eedc\n0x35eee4"]
    BB6["Block 6\n0x35eee8\n0x35eeec"]
    BB7["Block 7\n0x35eef0\n0x35eef8"]
    BB8["Block 8\n0x35eefc\n0x35ef00"]
    BB9["Block 9\n0x35ef04\n0x35ef0c"]
    BB10["Block 10\n0x35ef10\n0x35ef14"]
    BB11["Block 11\n0x35ef18\n0x35ef20"]
    BB12["Block 12\n0x35ef24\n0x35ef28"]
    BB13["Block 13\n0x35ef2c\n0x35ef34"]
    BB14["Block 14\n0x35ef38\n0x35ef3c"]
    BB15["Block 15\n0x35ef40\n0x35ef48"]
    BB16["Block 16\n0x35ef4c\n0x35ef64"]
    BB17["Block 17\n0x35ef68\n0x35ef78"]
    BB18["Block 18\n0x35f060\n0x35f060"]
    BB19["Block 19\n0x35ef7c\n0x35ef80"]
    BB20["Block 20\n0x35ef84\n0x35ef94"]
    BB21["Block 21\n0x35ef98\n0x35ef9c"]
    BB22["Block 22\n0x35efa0\n0x35efb0"]
    BB23["Block 23\n0x35efb4\n0x35efb8"]
    BB24["Block 24\n0x35efbc\n0x35efcc"]
    BB25["Block 25\n0x35efd0\n0x35efd4"]
    BB26["Block 26\n0x35efd8\n0x35efe8"]
    BB27["Block 27\n0x35efec\n0x35eff0"]
    BB28["Block 28\n0x35eff4\n0x35f004"]
    BB29["Block 29\n0x35f008\n0x35f00c"]
    BB30["Block 30\n0x35f010\n0x35f020"]
    BB31["Block 31\n0x35f024\n0x35f028"]
    BB32["Block 32\n0x35f02c\n0x35f03c"]
    BB33["Block 33\n0x35f040\n0x35f044"]
    BB34["Block 34\n0x35f048\n0x35f05c"]
    BB35["Block 35\n0x35f064\n0x35f074"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB35
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ee80 | 0x35eebc | 0 | 2 |
| 1 | 0x35eebc | 0x35eebc | 1 | 1 |
| 2 | 0x35eebc | 0x35eec4 | 2 | 2 |
| 3 | 0x35eec8 | 0x35eed0 | 1 | 1 |
| 4 | 0x35eed4 | 0x35eed8 | 2 | 2 |
| 5 | 0x35eedc | 0x35eee4 | 1 | 1 |
| 6 | 0x35eee8 | 0x35eeec | 2 | 2 |
| 7 | 0x35eef0 | 0x35eef8 | 1 | 1 |
| 8 | 0x35eefc | 0x35ef00 | 2 | 2 |
| 9 | 0x35ef04 | 0x35ef0c | 1 | 1 |
| 10 | 0x35ef10 | 0x35ef14 | 2 | 2 |
| 11 | 0x35ef18 | 0x35ef20 | 1 | 1 |
| 12 | 0x35ef24 | 0x35ef28 | 2 | 2 |
| 13 | 0x35ef2c | 0x35ef34 | 1 | 1 |
| 14 | 0x35ef38 | 0x35ef3c | 2 | 2 |
| 15 | 0x35ef40 | 0x35ef48 | 1 | 1 |
| 16 | 0x35ef4c | 0x35ef64 | 2 | 2 |
| 17 | 0x35ef68 | 0x35ef78 | 1 | 2 |
| 18 | 0x35f060 | 0x35f060 | 2 | 1 |
| 19 | 0x35ef7c | 0x35ef80 | 1 | 2 |
| 20 | 0x35ef84 | 0x35ef94 | 1 | 1 |
| 21 | 0x35ef98 | 0x35ef9c | 2 | 2 |
| 22 | 0x35efa0 | 0x35efb0 | 1 | 1 |
| 23 | 0x35efb4 | 0x35efb8 | 2 | 2 |
| 24 | 0x35efbc | 0x35efcc | 1 | 1 |
| 25 | 0x35efd0 | 0x35efd4 | 2 | 2 |
| 26 | 0x35efd8 | 0x35efe8 | 1 | 1 |
| 27 | 0x35efec | 0x35eff0 | 2 | 2 |
| 28 | 0x35eff4 | 0x35f004 | 1 | 1 |
| 29 | 0x35f008 | 0x35f00c | 2 | 2 |
| 30 | 0x35f010 | 0x35f020 | 1 | 1 |
| 31 | 0x35f024 | 0x35f028 | 2 | 2 |
| 32 | 0x35f02c | 0x35f03c | 1 | 1 |
| 33 | 0x35f040 | 0x35f044 | 2 | 2 |
| 34 | 0x35f048 | 0x35f05c | 1 | 1 |
| 35 | 0x35f064 | 0x35f074 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x35ee80\n0x35eec7"]
    BB1["Block 1\n0x35eec8\n0x35eed3"]
    BB2["Block 2\n0x35eed4\n0x35eedb"]
    BB3["Block 3\n0x35eedc\n0x35eee7"]
    BB4["Block 4\n0x35eee8\n0x35eeef"]
    BB5["Block 5\n0x35eef0\n0x35eefb"]
    BB6["Block 6\n0x35eefc\n0x35ef03"]
    BB7["Block 7\n0x35ef04\n0x35ef0f"]
    BB8["Block 8\n0x35ef10\n0x35ef17"]
    BB9["Block 9\n0x35ef18\n0x35ef23"]
    BB10["Block 10\n0x35ef24\n0x35ef2b"]
    BB11["Block 11\n0x35ef2c\n0x35ef37"]
    BB12["Block 12\n0x35ef38\n0x35ef3f"]
    BB13["Block 13\n0x35ef40\n0x35ef4b"]
    BB14["Block 14\n0x35ef4c\n0x35ef67"]
    BB15["Block 15\n0x35ef68\n0x35ef7b"]
    BB16["Block 16\n0x35ef7c\n0x35ef83"]
    BB17["Block 17\n0x35ef84\n0x35ef97"]
    BB18["Block 18\n0x35ef98\n0x35ef9f"]
    BB19["Block 19\n0x35efa0\n0x35efb3"]
    BB20["Block 20\n0x35efb4\n0x35efbb"]
    BB21["Block 21\n0x35efbc\n0x35efcf"]
    BB22["Block 22\n0x35efd0\n0x35efd7"]
    BB23["Block 23\n0x35efd8\n0x35efeb"]
    BB24["Block 24\n0x35efec\n0x35eff3"]
    BB25["Block 25\n0x35eff4\n0x35f007"]
    BB26["Block 26\n0x35f008\n0x35f00f"]
    BB27["Block 27\n0x35f010\n0x35f023"]
    BB28["Block 28\n0x35f024\n0x35f02b"]
    BB29["Block 29\n0x35f02c\n0x35f03f"]
    BB30["Block 30\n0x35f040\n0x35f047"]
    BB31["Block 31\n0x35f048\n0x35f05f"]
    BB32["Block 32\n0x35f060\n0x35f063"]
    BB33["Block 33\n0x35f064\n0x35f077"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ee80 | 0x35eec7 | 18 |
| 1 | 0x35eec8 | 0x35eed3 | 3 |
| 2 | 0x35eed4 | 0x35eedb | 2 |
| 3 | 0x35eedc | 0x35eee7 | 3 |
| 4 | 0x35eee8 | 0x35eeef | 2 |
| 5 | 0x35eef0 | 0x35eefb | 3 |
| 6 | 0x35eefc | 0x35ef03 | 2 |
| 7 | 0x35ef04 | 0x35ef0f | 3 |
| 8 | 0x35ef10 | 0x35ef17 | 2 |
| 9 | 0x35ef18 | 0x35ef23 | 3 |
| 10 | 0x35ef24 | 0x35ef2b | 2 |
| 11 | 0x35ef2c | 0x35ef37 | 3 |
| 12 | 0x35ef38 | 0x35ef3f | 2 |
| 13 | 0x35ef40 | 0x35ef4b | 3 |
| 14 | 0x35ef4c | 0x35ef67 | 7 |
| 15 | 0x35ef68 | 0x35ef7b | 5 |
| 16 | 0x35ef7c | 0x35ef83 | 2 |
| 17 | 0x35ef84 | 0x35ef97 | 5 |
| 18 | 0x35ef98 | 0x35ef9f | 2 |
| 19 | 0x35efa0 | 0x35efb3 | 5 |
| 20 | 0x35efb4 | 0x35efbb | 2 |
| 21 | 0x35efbc | 0x35efcf | 5 |
| 22 | 0x35efd0 | 0x35efd7 | 2 |
| 23 | 0x35efd8 | 0x35efeb | 5 |
| 24 | 0x35efec | 0x35eff3 | 2 |
| 25 | 0x35eff4 | 0x35f007 | 5 |
| 26 | 0x35f008 | 0x35f00f | 2 |
| 27 | 0x35f010 | 0x35f023 | 5 |
| 28 | 0x35f024 | 0x35f02b | 2 |
| 29 | 0x35f02c | 0x35f03f | 5 |
| 30 | 0x35f040 | 0x35f047 | 2 |
| 31 | 0x35f048 | 0x35f05f | 6 |
| 32 | 0x35f060 | 0x35f063 | 1 |
| 33 | 0x35f064 | 0x35f077 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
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
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 16 | 35 |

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
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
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
    UVAnimWrite["UVAnimWrite"]
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    UVAnimWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    UVAnimWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    UVAnimWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    UVAnimWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    UVAnimWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    UVAnimWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    UVAnimWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    UVAnimWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    UVAnimWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    UVAnimWrite -->|"call"| RwStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x35ef60` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35ef74` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x35ef94` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x35efb0` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x35efcc` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x35efe8` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x35f004` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x35f020` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x35f03c` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x35f058` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868168` | — | — | INDIRECTION | No | Yes |
| `0x88d028` | — | — | DATA | No | Yes |
| `0x35e984` | RpUVAnimPluginAttach | — | PARAM | No | Yes |
