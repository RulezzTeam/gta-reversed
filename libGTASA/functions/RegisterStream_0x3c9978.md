# Function: `RegisterStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9978` |
| **Signature** | `void RegisterStream(RQVertexAttributeType type, uint count, RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer, bool ownsBuffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3c9978` .. `0x3c9abf` |

## Function Metadata

**Comment:**

native.cpp:71
DWARF DIE: 1d856c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9978
 * Signature: void RegisterStream(RQVertexAttributeType type, uint count, RQVertexAttributeFormat form, bool normalized, uint stride, void * buffer, bool ownsBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: RQVertexAttributeType | RQVertexAttributeType
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RQVertexAttributeFormat | RQVertexAttributeFormat
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: _rpGeometryStreamBuilder * | _rpGeometryStreamBuilder
 */

/* native.cpp:71
   DWARF DIE: 1d856c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RegisterStream(RQVertexAttributeType type,uint count,RQVertexAttributeFormat form,
                   bool normalized,uint stride,void *buffer,bool ownsBuffer)

{
  uint uVar1;
  _rpGeometryStreamBuilder *p_Var2;
  _rpGeometryStreamBuilder *p_Var3;
  ulong uVar4;
  
                    /* Unresolved local var: uint i@[???] */
                    /* Begin: inline uint AddZeroed(OSArray<_rpGeometryStreamBuilder> * this, uint
                       numToAdd) */
  uVar4 = (ulong)streams.numEntries;
                    /* Begin: inline void CheckSize(OSArray<_rpGeometryStreamBuilder> * this, uint
                       neededSize) */
  uVar1 = streams.numAlloced;
  p_Var2 = streams.dataPtr;
  if (streams.numAlloced < streams.numEntries + 1) {
    uVar1 = ((streams.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<_rpGeometryStreamBuilder> * this, uint
                       newSize)
                       Unresolved local var: _rpGeometryStreamBuilder * newPtr@[???] */
    p_Var2 = malloc((ulong)uVar1 * 0x28);
    p_Var3 = streams.dataPtr;
    if (streams.dataPtr != (_rpGeometryStreamBuilder *)0x0) {
      memcpy(p_Var2,streams.dataPtr,uVar4 * 0x28);
      free(p_Var3);
      uVar4 = (ulong)streams.numEntries;
    }
  }
  streams.dataPtr = p_Var2;
  streams.numAlloced = uVar1;
  p_Var2 = streams.dataPtr;
  p_Var3 = streams.dataPtr + uVar4;
  streams.numEntries = (int)uVar4 + 1;
  *(undefined8 *)&p_Var3->ownsBuffer = 0;
  (p_Var3->desc).count = 0;
  (p_Var3->desc).stride = 0;
  p_Var3->type = VAT_Position;
  (p_Var3->desc).enabled = false;
  (p_Var3->desc).normalized = false;
  *(undefined2 *)&(p_Var3->desc).field_0x2 = 0;
  p_Var3->buffer = (void *)0x0;
  (p_Var3->desc).offset = 0;
  (p_Var3->desc).format = VAF_Float;
  p_Var2[uVar4].type = type;
  streams.dataPtr[uVar4].desc.count = count;
  p_Var2 = streams.dataPtr;
  streams.dataPtr[uVar4].desc.format = form;
  p_Var2[uVar4].desc.normalized = normalized;
  streams.dataPtr[uVar4].desc.stride = stride;
  p_Var2 = streams.dataPtr;
  streams.dataPtr[uVar4].buffer = buffer;
  p_Var2[uVar4].ownsBuffer = ownsBuffer;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c99ac` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3c99b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b28c, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x3c99bc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99b288, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3c99c0` | **CBRANCH** | `` | `(ram, 0x3c9a30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c99c0` | **COPY** | `(unique, 0x10000221, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 5 | `0x3c99c0` | **COPY** | `(unique, 0x10000231, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 6 | `0x3c99c8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x3c99d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 8 | `0x3c99d8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 9 | `0x3c99e0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x3c99e0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x28, 8)` | Integer multiplication |
| 11 | `0x3c99ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x3c99ec` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3c99ec` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3c99ec` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c99ec` | **COPY** | `(unique, 0x10000201, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 16 | `0x3c99f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3c99f8` | **CBRANCH** | `` | `(ram, 0x3c9a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c99f8` | **COPY** | `(unique, 0x10000225, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 19 | `0x3c99f8` | **COPY** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x3c9a00` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x28, 8)` | Integer multiplication |
| 21 | `0x3c9a0c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (regis...` | Direct function call |
| 22 | `0x3c9a0c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3c9a0c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3c9a0c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c9a14` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000201, 8)` | Direct function call |
| 26 | `0x3c9a14` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3c9a14` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3c9a14` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c9a18` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(ram, 0x99b28c, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3c9a18` | **COPY** | `(unique, 0x10000229, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 31 | `0x3c9a18` | **COPY** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x3c9a34` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3c9a34` | **MULTIEQUAL** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000221, 4), (unique, 0x10000225, 4), (unique, 0x10000229...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3c9a34` | **MULTIEQUAL** | `(unique, 0x10000249, 8)` | `(unique, 0x10000231, 8), (unique, 0x10000239, 8), (unique, 0x10000241...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3c9a34` | **COPY** | `(unique, 0x10000209, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 36 | `0x3c9a34` | **COPY** | `(ram, 0x99b288, 4)` | `(unique, 0x1000022d, 4)` | Direct copy/assignment of a value |
| 37 | `0x3c9a34` | **COPY** | `(ram, 0x99b290, 8)` | `(unique, 0x10000249, 8)` | Direct copy/assignment of a value |
| 38 | `0x3c9a3c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3c9a40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x3c9a40` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x3c9a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x3c9a44` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3c9a44` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3c9a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c9a44` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 46 | `0x3c9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x3c9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x3c9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x3c9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x3c9a48` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c9a48` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c9a48` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c9a48` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c9a48` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c9a48` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3c9a48` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3c9a48` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c9a48` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3c9a48` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c9a48` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3c9a48` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3c9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x3c9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x3c9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 2)` | Store value to memory address |
| 74 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3c9a48` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3c9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x3c9a48` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 80 | `0x3c9a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x4000, 4)` | Store value to memory address |
| 81 | `0x3c9a54` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3c9a54` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(unique, 0x22f00, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3c9a54` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3c9a54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000209, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3c9a54` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3c9a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 87 | `0x3c9a64` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3c9a64` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3c9a64` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3c9a64` | **PTRADD** | `(unique, 0x10000090, 8)` | `(ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3c9a64` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3c9a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3c9a64` | **COPY** | `(unique, 0x10000211, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 94 | `0x3c9a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 95 | `0x3c9a74` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3c9a74` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3c9a74` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3c9a74` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3c9a74` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3c9a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3c9a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 102 | `0x3c9a78` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3c9a78` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3c9a78` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3c9a78` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000211, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3c9a78` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3c9a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3c9a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 109 | `0x3c9a88` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3c9a88` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3c9a88` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3c9a88` | **PTRADD** | `(unique, 0x10000100, 8)` | `(ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3c9a88` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3c9a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3c9a88` | **COPY** | `(unique, 0x10000219, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |
| 116 | `0x3c9a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 117 | `0x3c9a98` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3c9a98` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3c9a98` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3c9a98` | **PTRADD** | `(unique, 0x10000138, 8)` | `(ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3c9a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3c9a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 123 | `0x3c9a9c` | **INDIRECT** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3c9a9c` | **INDIRECT** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3c9a9c` | **INDIRECT** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3c9a9c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000219, 8), (register, 0x4098, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3c9a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3c9abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x3c9abc` | **COPY** | `(ram, 0x99b288, 4)` | `(ram, 0x99b288, 4)` | Direct copy/assignment of a value |
| 130 | `0x3c9abc` | **COPY** | `(ram, 0x99b28c, 4)` | `(ram, 0x99b28c, 4)` | Direct copy/assignment of a value |
| 131 | `0x3c9abc` | **COPY** | `(ram, 0x99b290, 8)` | `(ram, 0x99b290, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 174 | 174 | 0 |
| uVar4 | (unique, 0x48200, 8) | ? | — | 55 | 439 | 384 |
| uVar4 | (register, 0x4098, 8) | ? | — | 432 | 660 | 228 |
| uVar4 | (register, 0x4098, 8) | ? | — | 129 | 439 | 310 |
| count | (register, 0x4008, 4) | ? | — | 182 | 182 | 0 |
| form | (register, 0x4010, 4) | ? | — | 190 | 190 | 0 |
| normalized | (register, 0x4018, 1) | ? | — | 193 | 193 | 0 |
| stride | (register, 0x4020, 4) | ? | — | 201 | 201 | 0 |
| buffer | (register, 0x4028, 8) | ? | — | 209 | 209 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 92 | 695 | 603 |
| uVar1 | (unique, 0x10000221, 4) | ? | — | 590 | 693 | 103 |
| uVar1 | (unique, 0x10000225, 4) | ? | — | 590 | 694 | 104 |
| uVar1 | (unique, 0x10000229, 4) | ? | — | 590 | 695 | 105 |
| uVar1 | (unique, 0x1000022d, 4) | ? | — | 590 | 696 | 106 |
| ownsBuffer | (register, 0x4030, 1) | ? | — | 212 | 212 | 0 |
| p_Var2 | (unique, 0x10000209, 8) | ? | — | 634 | 690 | 56 |
| p_Var2 | (unique, 0x10000211, 8) | ? | — | 647 | 691 | 44 |
| p_Var2 | (unique, 0x10000219, 8) | ? | — | 660 | 692 | 32 |
| p_Var2 | (unique, 0x10000231, 8) | ? | — | 626 | 697 | 71 |
| p_Var2 | (unique, 0x10000239, 8) | ? | — | 626 | 698 | 72 |
| p_Var2 | (unique, 0x10000241, 8) | ? | — | 626 | 699 | 73 |
| p_Var2 | (unique, 0x10000249, 8) | ? | — | 626 | 700 | 74 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 105 | 699 | 594 |
| p_Var3 | (unique, 0x10000201, 8) | ? | — | 126 | 689 | 563 |
| p_Var3 | (register, 0x4050, 8) | ? | — | 627 | 686 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | RQVertexAttributeType | 1 |
| count | uint | 1 |
| form | RQVertexAttributeFormat | 1 |
| normalized | bool | 1 |
| stride | uint | 1 |
| buffer | void * | 1 |
| ownsBuffer | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4098, 8) | 0x3c9a34 | PTRADD@0x3c9a3c, SUBPIECE@0x3c9a40, PTRADD@0x3c9a54, PTRADD@0x3c9a64, PTRADD@0x3c9a74, ... |
| uVar1 | (unique, 0x1000022d, 4) | 0x3c9a34 | COPY@0x3c9a34 |
| p_Var2 | (unique, 0x10000249, 8) | 0x3c9a34 | COPY@0x3c9a34 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 66

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9978 | — |
| block_1 | BlockNode | B1 | 0x3c99c4 | — |
| block_2 | BlockNode | B2 | 0x3c99fc | — |
| block_3 | BlockNode | B3 | 0x3c9a34 | — |
| stmt_0 | StmtNode | assignment | 0x3c99ac | 0 |
| expr_1 | ExprNode | (unique, 0x48200, 8) (ram, 0x99b28c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c99b8 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99b28c, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c99bc | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (ram, 0x99b288, 4), (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3c99c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c9a30, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c99c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000221, 4) (ram, 0x99b288, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c99c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000231, 8) (ram, 0x99b290, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c99c8 | 6 |
| expr_13 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c99d8 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c99d8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c99e0 | 9 |
| expr_19 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c99e0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3c99ec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c99ec | 12 |
| expr_25 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x69, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c99ec | 13 |
| expr_27 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x69, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c99ec | 14 |
| expr_29 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x69, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c99ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000201, 8) (ram, 0x99b290, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c99f8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (ram, 0x99b290, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3c99f8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3c9a1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c99f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000225, 4) (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c99f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c9a00 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3c9a0c | 21 |
| expr_43 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x3c9a0c | 22 |
| expr_45 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x7b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c9a0c | 23 |
| expr_47 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x7b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c9a0c | 24 |
| expr_49 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x7b, 4) | — | — |
| stmt_50 | StmtNode | call | 0x3c9a14 | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000201, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c9a14 | 26 |
| expr_53 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x7e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c9a14 | 27 |
| expr_55 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0x7e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c9a14 | 28 |
| expr_57 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x7e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c9a18 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (ram, 0x99b28c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c9a18 | 30 |
| expr_61 | ExprNode | (unique, 0x10000229, 4) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c9a18 | 31 |
| expr_63 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c9a34 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x3c9a34 | 33 |
| expr_67 | ExprNode | (unique, 0x1000022d, 4) (unique, 0x10000221, 4), (unique, 0x10000225, 4), (un... | — | — |
| stmt_68 | StmtNode | assignment | 0x3c9a34 | 34 |
| expr_69 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000231, 8), (unique, 0x10000239, 8), (un... | — | — |
| stmt_70 | StmtNode | assignment | 0x3c9a34 | 35 |
| expr_71 | ExprNode | (unique, 0x10000209, 8) (ram, 0x99b290, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c9a34 | 36 |
| expr_73 | ExprNode | (ram, 0x99b288, 4) (unique, 0x1000022d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c9a34 | 37 |
| expr_75 | ExprNode | (ram, 0x99b290, 8) (unique, 0x10000249, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c9a3c | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28... | — | — |
| stmt_78 | StmtNode | assignment | 0x3c9a40 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c9a40 | 40 |
| expr_81 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x3c9a44 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c9a44 | 42 |
| expr_85 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x9f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c9a44 | 43 |
| expr_87 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x9f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c9a44 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c9a44 | 45 |
| expr_91 | ExprNode | (unique, 0x10000251, 8) (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3c9a48 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x3c9a48 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3c9a48 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3c9a48 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c9a48 | 50 |
| expr_101 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x110, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c9a48 | 51 |
| expr_103 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x111, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c9a48 | 52 |
| expr_105 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x113, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c9a48 | 53 |
| expr_107 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0x114, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c9a48 | 54 |
| expr_109 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x110, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c9a48 | 55 |
| expr_111 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x111, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c9a48 | 56 |
| expr_113 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x113, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c9a48 | 57 |
| expr_115 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0x114, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c9a48 | 58 |
| expr_117 | ExprNode | (unique, 0x10000023, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c9a48 | 59 |
| expr_119 | ExprNode | (unique, 0x10000189, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c9a48 | 60 |
| expr_121 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c9a48 | 61 |
| expr_123 | ExprNode | (unique, 0x10000199, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c9a48 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3c9a48 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c9a48 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c9a48 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c9a48 | 66 |
| expr_133 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c9a48 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c9a48 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c9a48 | 69 |
| expr_139 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c9a48 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3c9a48 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x3c9a48 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x3c9a48 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c9a48 | 74 |
| expr_149 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c9a48 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c9a48 | 76 |
| expr_153 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c9a48 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3c9a48 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c9a48 | 79 |
| expr_159 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3c9a54 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c9a54 | 81 |
| expr_163 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xae, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c9a54 | 82 |
| expr_165 | ExprNode | (ram, 0x99b28c, 4) (unique, 0x22f00, 4), (const, 0xae, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c9a54 | 83 |
| expr_167 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xae, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c9a54 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000209, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x3c9a54 | 85 |
| expr_171 | ExprNode | (unique, 0x10000080, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3c9a64 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c9a64 | 87 |
| expr_175 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xb6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c9a64 | 88 |
| expr_177 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0xb6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c9a64 | 89 |
| expr_179 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xb6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c9a64 | 90 |
| expr_181 | ExprNode | (unique, 0x10000090, 8) (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x3c9a64 | 91 |
| expr_183 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c9a64 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c9a64 | 93 |
| expr_187 | ExprNode | (unique, 0x10000211, 8) (ram, 0x99b290, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3c9a74 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c9a74 | 95 |
| expr_191 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xbe, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c9a74 | 96 |
| expr_193 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0xbe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c9a74 | 97 |
| expr_195 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xbe, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c9a74 | 98 |
| expr_197 | ExprNode | (unique, 0x100000c8, 8) (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x3c9a74 | 99 |
| expr_199 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c9a74 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3c9a78 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c9a78 | 102 |
| expr_205 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xc1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c9a78 | 103 |
| expr_207 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0xc1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c9a78 | 104 |
| expr_209 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xc1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c9a78 | 105 |
| expr_211 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000211, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x3c9a78 | 106 |
| expr_213 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c9a78 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3c9a88 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c9a88 | 109 |
| expr_219 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xc9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c9a88 | 110 |
| expr_221 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0xc9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c9a88 | 111 |
| expr_223 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xc9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c9a88 | 112 |
| expr_225 | ExprNode | (unique, 0x10000100, 8) (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x3c9a88 | 113 |
| expr_227 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c9a88 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c9a88 | 115 |
| expr_231 | ExprNode | (unique, 0x10000219, 8) (ram, 0x99b290, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3c9a98 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c9a98 | 117 |
| expr_235 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xd1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c9a98 | 118 |
| expr_237 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0xd1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c9a98 | 119 |
| expr_239 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xd1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c9a98 | 120 |
| expr_241 | ExprNode | (unique, 0x10000138, 8) (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x3c9a98 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3c9a9c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c9a9c | 123 |
| expr_247 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4), (const, 0xd4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c9a9c | 124 |
| expr_249 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4), (const, 0xd4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c9a9c | 125 |
| expr_251 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8), (const, 0xd4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c9a9c | 126 |
| expr_253 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000219, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x3c9a9c | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | return | 0x3c9abc | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c9abc | 129 |
| expr_259 | ExprNode | (ram, 0x99b288, 4) (ram, 0x99b288, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c9abc | 130 |
| expr_261 | ExprNode | (ram, 0x99b28c, 4) (ram, 0x99b28c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c9abc | 131 |
| expr_263 | ExprNode | (ram, 0x99b290, 8) (ram, 0x99b290, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c99ac | (unique, 0x48200, 8) = int_zext((ram, 0x99b28c, 4)) | (unique, 0x48200, 8) | (ram, 0x99b28c, 4) | inferred |
| 1 | 0x3c99b8 | (unique, 0x22f00, 4) = (ram, 0x99b28c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99b28c, 4), (const, 0x1, 4) | exact |
| 2 | 0x3c99bc | (register, 0x105, 1) = int_less((ram, 0x99b288, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x99b288, 4), (unique, 0x22f00, 4) | inferred |
| 3 | 0x3c99c0 | if ((register, 0x105, 1)) goto (ram, 0x3c9a30, 1) |  | (ram, 0x3c9a30, 1), (register, 0x105, 1) | inferred |
| 4 | 0x3c99c0 | (unique, 0x10000221, 4) = copy((ram, 0x99b288, 4)) | (unique, 0x10000221, 4) | (ram, 0x99b288, 4) | inferred |
| 5 | 0x3c99c0 | (unique, 0x10000231, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10000231, 8) | (ram, 0x99b290, 8) | inferred |
| 6 | 0x3c99c8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 7 | 0x3c99d8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 8 | 0x3c99d8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 9 | 0x3c99e0 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 10 | 0x3c99e0 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x3c99ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3c99ec | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x69, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x69, 4) | inferred |
| 13 | 0x3c99ec | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x69, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x69, 4) | inferred |
| 14 | 0x3c99ec | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x69, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x69, 4) | inferred |
| 15 | 0x3c99ec | (unique, 0x10000201, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10000201, 8) | (ram, 0x99b290, 8) | inferred |
| 16 | 0x3c99f8 | (unique, 0x31600, 1) = int_notequal((ram, 0x99b290, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99b290, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3c99f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c9a1c, 1) |  | (ram, 0x3c9a1c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3c99f8 | (unique, 0x10000225, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000225, 4) | (unique, 0x22f00, 4) | inferred |
| 19 | 0x3c99f8 | (unique, 0x10000239, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x3c9a00 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x28, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x28, 8) | inferred |
| 21 | 0x3c9a0c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x99b290, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x99b290, 8), (reg... | inferred |
| 22 | 0x3c9a0c | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x7b, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x7b, 4) | inferred |
| 23 | 0x3c9a0c | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x7b, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x7b, 4) | inferred |
| 24 | 0x3c9a0c | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x7b, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x7b, 4) | inferred |
| 25 | 0x3c9a14 | (ram, 0x32dd10, 8)((unique, 0x10000201, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000201, 8) | inferred |
| 26 | 0x3c9a14 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x7e, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x7e, 4) | inferred |
| 27 | 0x3c9a14 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0x7e, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0x7e, 4) | inferred |
| 28 | 0x3c9a14 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x7e, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x7e, 4) | inferred |
| 29 | 0x3c9a18 | (register, 0x4098, 8) = int_zext((ram, 0x99b28c, 4)) | (register, 0x4098, 8) | (ram, 0x99b28c, 4) | inferred |
| 30 | 0x3c9a18 | (unique, 0x10000229, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000229, 4) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x3c9a18 | (unique, 0x10000241, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x3c9a34 | (register, 0x4098, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x4098, 8) | inferred |
| 33 | 0x3c9a34 | (unique, 0x1000022d, 4) = phi((unique, 0x10000221, 4), (unique, 0x10000225, 4), (unique, 0x10000229, 4)) | (unique, 0x1000022d, 4) | (unique, 0x10000221, 4), (unique, 0x10000225, 4), (unique, 0x100002... | inferred |
| 34 | 0x3c9a34 | (unique, 0x10000249, 8) = phi((unique, 0x10000231, 8), (unique, 0x10000239, 8), (unique, 0x10000241, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000231, 8), (unique, 0x10000239, 8), (unique, 0x100002... | inferred |
| 35 | 0x3c9a34 | (unique, 0x10000209, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10000209, 8) | (ram, 0x99b290, 8) | inferred |
| 36 | 0x3c9a34 | (ram, 0x99b288, 4) = copy((unique, 0x1000022d, 4)) | (ram, 0x99b288, 4) | (unique, 0x1000022d, 4) | inferred |
| 37 | 0x3c9a34 | (ram, 0x99b290, 8) = copy((unique, 0x10000249, 8)) | (ram, 0x99b290, 8) | (unique, 0x10000249, 8) | inferred |
| 38 | 0x3c9a3c | (register, 0x4050, 8) = ptradd((ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 39 | 0x3c9a40 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 40 | 0x3c9a40 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 41 | 0x3c9a44 | *((unique, 0x10000251, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 8) | exact |
| 42 | 0x3c9a44 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x9f, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x9f, 4) | inferred |
| 43 | 0x3c9a44 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x9f, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x9f, 4) | inferred |
| 44 | 0x3c9a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 45 | 0x3c9a44 | (unique, 0x10000251, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000251, 8) | (unique, 0xc200, 8) | inferred |
| 46 | 0x3c9a48 | *((unique, 0x10000191, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x0, 4) | exact |
| 47 | 0x3c9a48 | *((unique, 0x100001a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0x0, 4) | exact |
| 48 | 0x3c9a48 | *((unique, 0x10000023, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | exact |
| 49 | 0x3c9a48 | *((unique, 0x100001e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 4) | exact |
| 50 | 0x3c9a48 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x110, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x110, 4) | inferred |
| 51 | 0x3c9a48 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x111, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x111, 4) | inferred |
| 52 | 0x3c9a48 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x113, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x113, 4) | inferred |
| 53 | 0x3c9a48 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0x114, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0x114, 4) | inferred |
| 54 | 0x3c9a48 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x110, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x110, 4) | inferred |
| 55 | 0x3c9a48 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x111, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x111, 4) | inferred |
| 56 | 0x3c9a48 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x113, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x113, 4) | inferred |
| 57 | 0x3c9a48 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0x114, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0x114, 4) | inferred |
| 58 | 0x3c9a48 | (unique, 0x10000023, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x10000023, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 59 | 0x3c9a48 | (unique, 0x10000189, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000189, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 60 | 0x3c9a48 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x4, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0x4, 8) | inferred |
| 61 | 0x3c9a48 | (unique, 0x10000199, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000199, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3c9a48 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3c9a48 | *((unique, 0x100001a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | exact |
| 64 | 0x3c9a48 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3c9a48 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001b1, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 66 | 0x3c9a48 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3c9a48 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001c1, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 68 | 0x3c9a48 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x1, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3c9a48 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001d1, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 70 | 0x3c9a48 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x2, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x2, 8) | inferred |
| 71 | 0x3c9a48 | *((unique, 0x100001b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 1) | exact |
| 72 | 0x3c9a48 | *((unique, 0x100001c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 1) | exact |
| 73 | 0x3c9a48 | *((unique, 0x10000259, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 2) | exact |
| 74 | 0x3c9a48 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001e1, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 75 | 0x3c9a48 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0xc, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0xc, 8) | inferred |
| 76 | 0x3c9a48 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001f1, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 77 | 0x3c9a48 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x10, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x10, 8) | inferred |
| 78 | 0x3c9a48 | *((unique, 0x100001f9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 4) | exact |
| 79 | 0x3c9a48 | (unique, 0x10000259, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0x10000259, 8) | (unique, 0x100001d9, 8) | inferred |
| 80 | 0x3c9a54 | *((unique, 0x10000080, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x4000, 4) | exact |
| 81 | 0x3c9a54 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xae, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xae, 4) | inferred |
| 82 | 0x3c9a54 | (ram, 0x99b28c, 4) = indirect((unique, 0x22f00, 4), (const, 0xae, 4)) | (ram, 0x99b28c, 4) | (unique, 0x22f00, 4), (const, 0xae, 4) | inferred |
| 83 | 0x3c9a54 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xae, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xae, 4) | inferred |
| 84 | 0x3c9a54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000209, 8), (register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000209, 8), (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 85 | 0x3c9a54 | (unique, 0x10000080, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3c9a64 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 87 | 0x3c9a64 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xb6, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xb6, 4) | inferred |
| 88 | 0x3c9a64 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xb6, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xb6, 4) | inferred |
| 89 | 0x3c9a64 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xb6, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xb6, 4) | inferred |
| 90 | 0x3c9a64 | (unique, 0x10000090, 8) = ptradd((ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0x10000090, 8) | (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 91 | 0x3c9a64 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x4, 8) | inferred |
| 92 | 0x3c9a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | inferred |
| 93 | 0x3c9a64 | (unique, 0x10000211, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10000211, 8) | (ram, 0x99b290, 8) | inferred |
| 94 | 0x3c9a74 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 95 | 0x3c9a74 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xbe, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xbe, 4) | inferred |
| 96 | 0x3c9a74 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xbe, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xbe, 4) | inferred |
| 97 | 0x3c9a74 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xbe, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xbe, 4) | inferred |
| 98 | 0x3c9a74 | (unique, 0x100000c8, 8) = ptradd((ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0x100000c8, 8) | (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 99 | 0x3c9a74 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x4, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x4, 8) | inferred |
| 100 | 0x3c9a74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x10, 8) | inferred |
| 101 | 0x3c9a78 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 102 | 0x3c9a78 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc1, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc1, 4) | inferred |
| 103 | 0x3c9a78 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc1, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc1, 4) | inferred |
| 104 | 0x3c9a78 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc1, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc1, 4) | inferred |
| 105 | 0x3c9a78 | (unique, 0x100000e0, 8) = ptradd((unique, 0x10000211, 8), (register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000211, 8), (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 106 | 0x3c9a78 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x4, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x4, 8) | inferred |
| 107 | 0x3c9a78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3c9a88 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 109 | 0x3c9a88 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xc9, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xc9, 4) | inferred |
| 110 | 0x3c9a88 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xc9, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xc9, 4) | inferred |
| 111 | 0x3c9a88 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xc9, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xc9, 4) | inferred |
| 112 | 0x3c9a88 | (unique, 0x10000100, 8) = ptradd((ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0x10000100, 8) | (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 113 | 0x3c9a88 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 114 | 0x3c9a88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 115 | 0x3c9a88 | (unique, 0x10000219, 8) = copy((ram, 0x99b290, 8)) | (unique, 0x10000219, 8) | (ram, 0x99b290, 8) | inferred |
| 116 | 0x3c9a98 | *((unique, 0xc200, 8)) = (register, 0x4028, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8) | exact |
| 117 | 0x3c9a98 | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xd1, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xd1, 4) | inferred |
| 118 | 0x3c9a98 | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xd1, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xd1, 4) | inferred |
| 119 | 0x3c9a98 | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xd1, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xd1, 4) | inferred |
| 120 | 0x3c9a98 | (unique, 0x10000138, 8) = ptradd((ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0x10000138, 8) | (ram, 0x99b290, 8), (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 121 | 0x3c9a98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x18, 8) | inferred |
| 122 | 0x3c9a9c | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 123 | 0x3c9a9c | (ram, 0x99b288, 4) = indirect((ram, 0x99b288, 4), (const, 0xd4, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4), (const, 0xd4, 4) | inferred |
| 124 | 0x3c9a9c | (ram, 0x99b28c, 4) = indirect((ram, 0x99b28c, 4), (const, 0xd4, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4), (const, 0xd4, 4) | inferred |
| 125 | 0x3c9a9c | (ram, 0x99b290, 8) = indirect((ram, 0x99b290, 8), (const, 0xd4, 4)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8), (const, 0xd4, 4) | inferred |
| 126 | 0x3c9a9c | (unique, 0x10000148, 8) = ptradd((unique, 0x10000219, 8), (register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000219, 8), (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 127 | 0x3c9a9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x20, 8) | inferred |
| 128 | 0x3c9abc | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x3c9abc | (ram, 0x99b288, 4) = copy((ram, 0x99b288, 4)) | (ram, 0x99b288, 4) | (ram, 0x99b288, 4) | inferred |
| 130 | 0x3c9abc | (ram, 0x99b28c, 4) = copy((ram, 0x99b28c, 4)) | (ram, 0x99b28c, 4) | (ram, 0x99b28c, 4) | inferred |
| 131 | 0x3c9abc | (ram, 0x99b290, 8) = copy((ram, 0x99b290, 8)) | (ram, 0x99b290, 8) | (ram, 0x99b290, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9978\n0x3c99c0"]
    BB1["Block 1\n0x3c99c4\n0x3c99f8"]
    BB2["Block 2\n0x3c99fc\n0x3c9a18"]
    BB3["Block 3\n0x3c9a34\n0x3c9abc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9978 | 0x3c99c0 | 0 | 2 |
| 1 | 0x3c99c4 | 0x3c99f8 | 1 | 2 |
| 2 | 0x3c99fc | 0x3c9a18 | 1 | 1 |
| 3 | 0x3c9a34 | 0x3c9abc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9978\n0x3c99c3"]
    BB1["Block 1\n0x3c99c4\n0x3c99fb"]
    BB2["Block 2\n0x3c99fc\n0x3c9a1b"]
    BB3["Block 3\n0x3c9a1c\n0x3c9a2f"]
    BB4["Block 4\n0x3c9a30\n0x3c9a33"]
    BB5["Block 5\n0x3c9a34\n0x3c9abf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9978 | 0x3c99c3 | 19 |
| 1 | 0x3c99c4 | 0x3c99fb | 14 |
| 2 | 0x3c99fc | 0x3c9a1b | 8 |
| 3 | 0x3c9a1c | 0x3c9a2f | 5 |
| 4 | 0x3c9a30 | 0x3c9a33 | 1 |
| 5 | 0x3c9a34 | 0x3c9abf | 35 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | RQVertexAttributeType |
| parameter | count | uint |
| parameter | form | RQVertexAttributeFormat |
| parameter | normalized | bool |
| parameter | stride | uint |
| parameter | buffer | void * |
| parameter | ownsBuffer | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterStream["RegisterStream"]
    malloc_callee["malloc"]
    RegisterStream -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    RegisterStream -->|"call"| memcpy_callee
    free_callee["free"]
    RegisterStream -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3c99ec` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3c9a0c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3c9a14` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b640` | — | — | INDIRECTION | No | Yes |
| `0x89a388` | — | — | DATA | No | Yes |
