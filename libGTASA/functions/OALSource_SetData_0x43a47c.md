# Function: `SetData`

> **Qualified Name:** `OALSource::SetData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a47c` |
| **Signature** | `void SetData(OALSource * this, void * dataPtr, uint numBytes, uint freq, uint channels)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x43a47c` .. `0x43a57b` |

## Function Metadata

**Comment:**

OALManagement.cpp:198
DWARF DIE: 264e00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetData(OALSource * this, void * dataPtr, uint numBytes, uint freq, uint channels)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a47c
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void SetData(OALSource * this, void * dataPtr, uint numBytes, uint freq, uint channels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: alGenBuffers @ 0x327070 | (global)
 * CALLEE: alBufferData @ 0x326820 | (global)
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * TYPE: uint | uint
 * TYPE: OALSource * | OALSource
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: OALSourceType | OALSourceType
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:198
   DWARF DIE: 264e00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetData(OALSource * this, void * dataPtr, uint numBytes, uint
   freq, uint channels) */

void __thiscall
OALSource::SetData(OALSource *this,void *dataPtr,uint numBytes,uint freq,uint channels)

{
  undefined1 *buffers;
  ALuint source;
  OALBuffer *this_00;
  ALenum format;
  OALSourceType OVar1;
  
                    /* Unresolved local var: OALBuffer * newBuffer@[???] */
  this_00 = operator_new(0x18);
                    /* Begin: inline void OALBuffer(OALBuffer * this, void * dataPtr, uint numBytes,
                       uint freq, uint channels)
                       Begin: inline void OALBase(OALBase * this) */
  buffers = &(this_00->super_OALBase).field_0xc;
  (this_00->super_OALBase)._vptr_OALBase = (_func_int **)&PTR__OALBuffer_00924e50;
  OALBase::livingCount = OALBase::livingCount + 1;
  this_00->preloopBufferId = 0;
  OVar1 = OST_Static;
  (this_00->super_OALBase).refCount = 1;
  alGenBuffers(1,(ALuint *)buffers);
  format = 0x1101;
  if (channels != 1) {
    format = 0x1103;
  }
  alBufferData(*(ALuint *)&(this_00->super_OALBase).field_0xc,format,dataPtr,numBytes,freq);
  this_00->bufferSize = numBytes;
                    /* Begin: inline void SetBuffer(OALSource * this, OALBuffer * withBuffer) */
  if (this->oalBuffer != (OALBuffer *)0x0) {
    OALBase::Release(&this->oalBuffer->super_OALBase);
  }
  this->oalBuffer = (OALBuffer *)0x0;
  source = *(ALuint *)&(this->super_OALBase).field_0xc;
  if (this_00->preloopBufferId != 0) {
    OVar1 = OST_Preloop;
  }
  this->type = OVar1;
  if (source != 0) {
    alSourcei(source,0x1009,*(ALint *)buffers);
  }
  this->oalBuffer = this_00;
                    /* Begin: inline void AddRef(OALBase * this) */
  (this_00->super_OALBase).refCount = (this_00->super_OALBase).refCount + 1;
  OALBase::Release(&this_00->super_OALBase);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a4ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x43a4ac` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43a4c8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43a4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43a4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000122, 8)` | Store value to memory address |
| 5 | `0x43a4d4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x924e50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43a4d4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43a4d4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43a4d4` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 9 | `0x43a4d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be388, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x43a4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x43a4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43a4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 13 | `0x43a4e8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x43a4e8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43a4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43a4f0` | **CALL** | `` | `(ram, 0x327070, 8), (const, 0x1, 4), (unique, 0x1000012a, 8)` | Direct function call |
| 17 | `0x43a4f0` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(unique, 0x22f00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43a4f0` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x43a4f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 20 | `0x43a4f4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43a4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x43a4f4` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x43a4f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 24 | `0x43a504` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x43a504` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x43a504` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1103, 4)` | Direct copy/assignment of a value |
| 27 | `0x43a504` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1101, 4)` | Direct copy/assignment of a value |
| 28 | `0x43a514` | **CALL** | `` | `(ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (regi...` | Direct function call |
| 29 | `0x43a514` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x43a518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 31 | `0x43a518` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43a518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x43a51c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x43a51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x43a520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x43a520` | **CBRANCH** | `` | `(ram, 0x43a528, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x43a524` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x1000013a, 8)` | Direct function call |
| 38 | `0x43a524` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x43a524` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x43a528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x43a528` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x43a528` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x43a528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43a52c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x43a52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x43a530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 47 | `0x43a530` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43a530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43a530` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 50 | `0x43a534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x43a538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x43a538` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 53 | `0x43a538` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x43a53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 55 | `0x43a53c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x43a53c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x43a540` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x43a540` | **CBRANCH** | `` | `(ram, 0x43a550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x43a544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 60 | `0x43a544` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x43a54c` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (unique...` | Direct function call |
| 62 | `0x43a54c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x43a550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 64 | `0x43a550` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x43a550` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x43a550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x43a554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x43a554` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x43a554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x43a55c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x43a560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 72 | `0x43a560` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x43a560` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x43a560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x43a578` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x10000152, 8)` | Direct function call |
| 76 | `0x43a578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x43a578` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x43a578` | **COPY** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4)` | Direct copy/assignment of a value |
| 79 | `0x43a578` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| channels | (register, 0x4020, 4) | ? | — | 100 | 100 | 0 |
| this | (register, 0x4000, 8) | ? | — | 519 | 525 | 6 |
| source | (unique, 0x48f00, 4) | ? | — | 131 | 158 | 27 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 543 | 497 |
| format | (unique, 0x3b200, 4) | ? | — | 115 | 224 | 109 |
| format | (register, 0x4040, 4) | ? | — | 224 | 344 | 120 |
| format | (register, 0x4048, 4) | ? | — | 224 | 362 | 138 |
| OVar1 | (unique, 0x34700, 4) | ? | — | 150 | 223 | 73 |
| OVar1 | (unique, 0x34700, 4) | ? | — | 147 | 223 | 76 |
| OVar1 | (register, 0x40d0, 4) | ? | — | 223 | 388 | 165 |
| dataPtr | (register, 0x4008, 8) | ? | — | 115 | 115 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 115 | 117 | 2 |
| buffers | (unique, 0x23700, 8) | ? | — | 530 | 542 | 12 |
| freq | (register, 0x4018, 4) | ? | — | 115 | 115 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| channels | uint | 1 |
| this | OALSource * | 1 |
| dataPtr | void * | 1 |
| numBytes | uint | 1 |
| freq | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| format | (unique, 0x3b200, 4) | 0x43a504 | CALL@0x43a514 |
| OVar1 | (unique, 0x34700, 4) | 0x43a538 | STORE@0x43a53c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a47c | — |
| block_1 | BlockNode | B1 | 0x43a504 | — |
| block_2 | BlockNode | B2 | 0x43a504 | — |
| block_3 | BlockNode | B3 | 0x43a524 | — |
| block_4 | BlockNode | B4 | 0x43a528 | — |
| block_5 | BlockNode | B5 | 0x43a538 | — |
| block_6 | BlockNode | B6 | 0x43a538 | — |
| block_7 | BlockNode | B7 | 0x43a544 | — |
| block_8 | BlockNode | B8 | 0x43a550 | — |
| stmt_0 | StmtNode | call | 0x43a4ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a4ac | 1 |
| expr_3 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a4c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a4c8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004a, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | store | 0x43a4d4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000122, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43a4d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x924e50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43a4d4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a4d4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43a4d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000042, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43a4d8 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be388, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | store | 0x43a4e4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43a4e4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x43a4e8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a4e8 | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43a4e8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a4e8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x43a4f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x327070, 8), (const, 0x1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43a4f0 | 17 |
| expr_35 | ExprNode | (ram, 0x9be388, 4) (unique, 0x22f00, 4), (const, 0x5b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43a4f0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x43a4f4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43a4f4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43a4f4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007a, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43a4f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000132, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43a4f8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x43a504 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a504 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43a504 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (const, 0x1103, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43a504 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (const, 0x1101, 4) | — | — |
| stmt_56 | StmtNode | call | 0x43a514 | 28 |
| expr_57 | ExprNode | None (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (registe... | — | — |
| stmt_58 | StmtNode | assignment | 0x43a514 | 29 |
| expr_59 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x73, 4) | — | — |
| stmt_60 | StmtNode | store | 0x43a518 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43a518 | 31 |
| expr_63 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43a518 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | load | 0x43a51c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43a51c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43a520 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x43a520 | 36 |
| expr_73 | ExprNode | None (ram, 0x43a528, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x43a524 | 37 |
| expr_75 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43a524 | 38 |
| expr_77 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x7b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43a524 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x43a528 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43a528 | 41 |
| expr_83 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43a528 | 42 |
| expr_85 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x43a528 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | load | 0x43a52c | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43a52c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | load | 0x43a530 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43a530 | 47 |
| expr_95 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43a530 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43a530 | 49 |
| expr_99 | ExprNode | (unique, 0x10000142, 8) (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43a534 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x43a538 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x43a538 | 52 |
| expr_105 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43a538 | 53 |
| expr_107 | ExprNode | (unique, 0x34700, 4) (register, 0x40d0, 4), (unique, 0x34700, 4) | — | — |
| stmt_108 | StmtNode | store | 0x43a53c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x34700, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x43a53c | 55 |
| expr_111 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x96, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x43a53c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43a540 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x43a540 | 58 |
| expr_117 | ExprNode | None (ram, 0x43a550, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x43a544 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43a544 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | call | 0x43a54c | 61 |
| expr_123 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (unique, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x43a54c | 62 |
| expr_125 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x9e, 4) | — | — |
| stmt_126 | StmtNode | store | 0x43a550 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43a550 | 64 |
| expr_129 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xa0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43a550 | 65 |
| expr_131 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x43a550 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | load | 0x43a554 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43a554 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x43a554 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x43a55c | 70 |
| expr_141 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | store | 0x43a560 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x43a560 | 72 |
| expr_145 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xad, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43a560 | 73 |
| expr_147 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43a560 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x43a578 | 75 |
| expr_151 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x10000152, 8) | — | — |
| stmt_152 | StmtNode | return | 0x43a578 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43a578 | 77 |
| expr_155 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xcd, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x43a578 | 78 |
| expr_157 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43a578 | 79 |
| expr_159 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a4ac | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 1 | 0x43a4ac | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x2e, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x43a4c8 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x43a4c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004a, 8), (const, 0xc, 8) | inferred |
| 4 | 0x43a4d4 | *((unique, 0x100000f2, 8)) = (unique, 0x10000122, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000122, 8) | exact |
| 5 | 0x43a4d4 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x924e50, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x924e50, 8) | inferred |
| 6 | 0x43a4d4 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x43a4d4 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x43a4d4 | (unique, 0x10000122, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000042, 8) | inferred |
| 9 | 0x43a4d8 | (unique, 0x22f00, 4) = (ram, 0x9be388, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be388, 4), (const, 0x1, 4) | exact |
| 10 | 0x43a4e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x43a4e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x43a4e8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 13 | 0x43a4e8 | (register, 0x40d0, 4) = copy((const, 0x1, 4)) | (register, 0x40d0, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x43a4e8 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x43a4e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x43a4f0 | (ram, 0x327070, 8)((const, 0x1, 4), (unique, 0x1000012a, 8)) |  | (ram, 0x327070, 8), (const, 0x1, 4), (unique, 0x1000012a, 8) | inferred |
| 17 | 0x43a4f0 | (ram, 0x9be388, 4) = indirect((unique, 0x22f00, 4), (const, 0x5b, 4)) | (ram, 0x9be388, 4) | (unique, 0x22f00, 4), (const, 0x5b, 4) | inferred |
| 18 | 0x43a4f0 | (unique, 0x1000012a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012a, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x43a4f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 20 | 0x43a4f4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x43a4f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007a, 8), (const, 0xc, 8) | inferred |
| 22 | 0x43a4f4 | (unique, 0x10000132, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000132, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x43a4f8 | (register, 0x108, 1) = int_notequal((register, 0x4020, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 24 | 0x43a504 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x43a504 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 26 | 0x43a504 | (register, 0x4040, 4) = copy((const, 0x1103, 4)) | (register, 0x4040, 4) | (const, 0x1103, 4) | inferred |
| 27 | 0x43a504 | (register, 0x4048, 4) = copy((const, 0x1101, 4)) | (register, 0x4048, 4) | (const, 0x1101, 4) | inferred |
| 28 | 0x43a514 | (ram, 0x326820, 8)((unique, 0x48f00, 4), (unique, 0x3b200, 4), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (re... | inferred |
| 29 | 0x43a514 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x73, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x73, 4) | inferred |
| 30 | 0x43a518 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 31 | 0x43a518 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x75, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x75, 4) | inferred |
| 32 | 0x43a518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 33 | 0x43a51c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x43a51c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x43a520 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x43a520 | if ((unique, 0x31600, 1)) goto (ram, 0x43a528, 1) |  | (ram, 0x43a528, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x43a524 | (ram, 0x3263a0, 8)((unique, 0x1000013a, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x1000013a, 8) | inferred |
| 38 | 0x43a524 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x7b, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x7b, 4) | inferred |
| 39 | 0x43a524 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x43a528 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 41 | 0x43a528 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x7e, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x7e, 4) | inferred |
| 42 | 0x43a528 | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 43 | 0x43a528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x43a52c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x43a52c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x43a530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 47 | 0x43a530 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x43a530 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0xc, 8) | inferred |
| 49 | 0x43a530 | (unique, 0x10000142, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000142, 8) | (unique, 0xc000, 8) | inferred |
| 50 | 0x43a534 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x43a538 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x43a538 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 53 | 0x43a538 | (unique, 0x34700, 4) = phi((register, 0x40d0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40d0, 4), (unique, 0x34700, 4) | inferred |
| 54 | 0x43a53c | *((unique, 0xc000, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x34700, 4) | exact |
| 55 | 0x43a53c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x96, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x96, 4) | inferred |
| 56 | 0x43a53c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x43a540 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x43a540 | if ((unique, 0x31500, 1)) goto (ram, 0x43a550, 1) |  | (ram, 0x43a550, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x43a544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 60 | 0x43a544 | (unique, 0x1000014a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014a, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x43a54c | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1009, 4), (unique, 0x48f00, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (uniq... | inferred |
| 62 | 0x43a54c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x9e, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x9e, 4) | inferred |
| 63 | 0x43a550 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 64 | 0x43a550 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xa0, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xa0, 4) | inferred |
| 65 | 0x43a550 | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 66 | 0x43a550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x43a554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x43a554 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x43a554 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 70 | 0x43a55c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 71 | 0x43a560 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 72 | 0x43a560 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xad, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xad, 4) | inferred |
| 73 | 0x43a560 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x43a560 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 75 | 0x43a578 | (ram, 0x3263a0, 8)((unique, 0x10000152, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x10000152, 8) | inferred |
| 76 | 0x43a578 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x43a578 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xcd, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xcd, 4) | inferred |
| 78 | 0x43a578 | (ram, 0x9be388, 4) = copy((ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4) | inferred |
| 79 | 0x43a578 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x43a47c\n0x43a504"]
    BB1["Block 1\n0x43a504\n0x43a504"]
    BB2["Block 2\n0x43a504\n0x43a520"]
    BB3["Block 3\n0x43a524\n0x43a524"]
    BB4["Block 4\n0x43a528\n0x43a538"]
    BB5["Block 5\n0x43a538\n0x43a538"]
    BB6["Block 6\n0x43a538\n0x43a540"]
    BB7["Block 7\n0x43a544\n0x43a54c"]
    BB8["Block 8\n0x43a550\n0x43a578"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a47c | 0x43a504 | 0 | 2 |
| 1 | 0x43a504 | 0x43a504 | 1 | 1 |
| 2 | 0x43a504 | 0x43a520 | 2 | 2 |
| 3 | 0x43a524 | 0x43a524 | 1 | 1 |
| 4 | 0x43a528 | 0x43a538 | 2 | 2 |
| 5 | 0x43a538 | 0x43a538 | 1 | 1 |
| 6 | 0x43a538 | 0x43a540 | 2 | 2 |
| 7 | 0x43a544 | 0x43a54c | 1 | 1 |
| 8 | 0x43a550 | 0x43a578 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x43a47c\n0x43a523"]
    BB1["Block 1\n0x43a524\n0x43a527"]
    BB2["Block 2\n0x43a528\n0x43a543"]
    BB3["Block 3\n0x43a544\n0x43a54f"]
    BB4["Block 4\n0x43a550\n0x43a57b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a47c | 0x43a523 | 42 |
| 1 | 0x43a524 | 0x43a527 | 1 |
| 2 | 0x43a528 | 0x43a543 | 7 |
| 3 | 0x43a544 | 0x43a54f | 3 |
| 4 | 0x43a550 | 0x43a57b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | channels | uint |
| parameter | this | OALSource * |
| parameter | dataPtr | void * |
| parameter | numBytes | uint |
| parameter | freq | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327070, 8) |
| call_arg | callee: (ram, 0x326820, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetData["SetData"]
    SetZero_caller["SetZero"]
    SetZero_caller --> SetData
    SetData_caller["SetData"]
    SetData_caller --> SetData
    operator_new_callee["operator.new"]
    SetData -->|"call"| operator_new_callee
    alGenBuffers_callee["alGenBuffers"]
    SetData -->|"call"| alGenBuffers_callee
    alBufferData_callee["alBufferData"]
    SetData -->|"call"| alBufferData_callee
    Release_callee["Release"]
    SetData -->|"call"| Release_callee
    alSourcei_callee["alSourcei"]
    SetData -->|"call"| alSourcei_callee
    Release_callee["Release"]
    SetData -->|"call"| Release_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetZero` | `OALSource` | `0x43a5e4` |
| `SetData` | `OALSource` | `0x319b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x43a4ac` | No | Yes | operator.new |
| `alGenBuffers` | `—` | `0x327070` | `0x43a4f0` | No | Yes | alGenBuffers |
| `alBufferData` | `—` | `0x326820` | `0x43a514` | No | Yes | alBufferData |
| `Release` | `OALBase` | `0x3263a0` | `0x43a524` | No | Yes | Release |
| `alSourcei` | `—` | `0x31fb40` | `0x43a54c` | No | Yes | alSourcei |
| `Release` | `OALBase` | `0x3263a0` | `0x43a578` | No | Yes | Release |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de70` | — | — | DATA | No | Yes |
| `0x319b8c` | OALSource::SetData | OALSource | COMPUTED_CALL | Yes | Yes |
| `0x86e010` | — | — | INDIRECTION | No | Yes |
| `0x8a5288` | — | — | DATA | No | Yes |
| `0x43a634` | OALSource::SetZero | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | OALSource::SetData | OALSource | WRITE | Yes | Yes |

## Class Context: `OALSource`

```mermaid
classDiagram
    class OALSource {
        OALBase super_OALBase
        ALuint sourceId
        OALSourceType type
        undefined ?
        undefined ?
        OALSource()
        SetData()
        SetBuffer()
        SetStream()
        Pause()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e60`
