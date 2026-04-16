# Function: `~OALSource`

> **Qualified Name:** `OALSource::~OALSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a13c` |
| **Signature** | `void ~OALSource(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x43a13c` .. `0x43a273` |

## Function Metadata

**Comment:**

OALManagement.cpp:143
DWARF DIE: 264966
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~OALSource(OALSource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a13c
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void ~OALSource(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: UnqueueBuffers @ 0x43a274 | OALSource
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: alDeleteSources @ 0x322e70 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: OALBuffer * * | OALBuffer
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:143
   DWARF DIE: 264966
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~OALSource(OALSource * this) */

void __thiscall OALSource::~OALSource(OALSource *this)

{
  ALuint source;
  OALBuffer *this_00;
  OALBuffer **__ptr;
  uint uVar1;
  undefined1 *sources;
  
  this_00 = this->oalBuffer;
  (this->super_OALBase)._vptr_OALBase = (_func_int **)&PTR__OALSource_00924e70;
  if ((this_00 == (OALBuffer *)0x0) || (this->type == OST_Preloop)) goto LAB_0043a19c;
  source = *(ALuint *)&(this->super_OALBase).field_0xc;
  if (source == 0) {
LAB_0043a194:
    OALBase::Release(&this_00->super_OALBase);
  }
  else {
    alSourcei(source,0x1009,0);
    this_00 = this->oalBuffer;
    if (this_00 != (OALBuffer *)0x0) goto LAB_0043a194;
  }
  this->oalBuffer = (OALBuffer *)0x0;
LAB_0043a19c:
  sources = &(this->super_OALBase).field_0xc;
  if (*(int *)sources != 0) {
    if ((this->type & ~OST_Static) == OST_Preloop) {
      UnqueueBuffers(this);
    }
                    /* Begin: inline int Find(OSArray<OALSource_*> * this, OALSource * * Item)
                       Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???] */
    if (activeSources.numEntries != 0) {
      uVar1 = 0;
      do {
        if (activeSources.dataPtr[uVar1] == this) goto LAB_0043a1f4;
        uVar1 = uVar1 + 1;
      } while (uVar1 < activeSources.numEntries);
    }
    uVar1 = 0xffffffff;
LAB_0043a1f4:
                    /* Begin: inline void Remove(OSArray<OALSource_*> * this, uint index) */
    memmove(activeSources.dataPtr + uVar1,activeSources.dataPtr + uVar1 + 1,
            (ulong)(activeSources.numEntries + ~uVar1) << 3);
    activeSources.numEntries = activeSources.numEntries - 1;
    alDeleteSources(1,(ALuint *)sources);
    *(undefined4 *)sources = 0;
  }
                    /* Begin: inline void ~OSArray(OSArray<OALBuffer_*> * this)
                       Begin: inline void Dealloc(OSArray<OALBuffer_*> * this) */
  __ptr = (this->queuedBuffers).dataPtr;
  (this->queuedBuffers).numEntries = 0;
  if (__ptr != (OALBuffer **)0x0) {
    free(__ptr);
    (this->queuedBuffers).dataPtr = (OALBuffer **)0x0;
  }
  (this->queuedBuffers).numAlloced = 0;
                    /* Begin: inline void ~OALBase(OALBase * this) */
  (this->super_OALBase)._vptr_OALBase = (_func_int **)&PTR__OALBase_00924e90;
  OALBase::livingCount = OALBase::livingCount - 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x43a154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43a160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x1000014b, 8)` | Store value to memory address |
| 3 | `0x43a160` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x43a160` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43a160` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x43a160` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x924e70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43a160` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43a160` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43a160` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 10 | `0x43a164` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x43a164` | **CBRANCH** | `` | `(ram, 0x43a19c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x43a168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x43a168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43a16c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 15 | `0x43a170` | **CBRANCH** | `` | `(ram, 0x43a19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x43a174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 17 | `0x43a174` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43a174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x43a174` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 20 | `0x43a178` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x43a178` | **CBRANCH** | `` | `(ram, 0x43a194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x43a188` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (const,...` | Direct function call |
| 23 | `0x43a188` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43a188` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43a188` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x43a18c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x43a18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43a190` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x43a190` | **CBRANCH** | `` | `(ram, 0x43a198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x43a194` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x1000015b, 8)` | Direct function call |
| 31 | `0x43a194` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x43a194` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x43a194` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x43a194` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x43a194` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x43a194` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x43a194` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x43a194` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x43a198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x43a198` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x43a198` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x43a198` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x43a198` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x43a198` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x43a198` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x43a198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x43a19c` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x43a19c` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x43a19c` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x43a1a0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 51 | `0x43a1a0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x43a1a0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000009b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x43a1a0` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 54 | `0x43a1a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x43a1a4` | **CBRANCH** | `` | `(ram, 0x43a228, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x43a1a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x43a1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x43a1ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 59 | `0x43a1b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 60 | `0x43a1b4` | **CBRANCH** | `` | `(ram, 0x43a1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x43a1bc` | **CALL** | `` | `(ram, 0x43a274, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x43a1bc` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x43a1bc` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x43a1bc` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x43a1c0` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x43a1c0` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x43a1c0` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x43a1d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be39c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x43a1d0` | **CBRANCH** | `` | `(ram, 0x43a1f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x43a1d4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x43a1d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x43a1d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x43a1d8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x43a1d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x43a1dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 76 | `0x43a1e0` | **CBRANCH** | `` | `(ram, 0x43a1f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x43a1e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x43a1e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x9be39c, 4)` | Unsigned integer less-than (<) |
| 79 | `0x43a1ec` | **CBRANCH** | `` | `(ram, 0x43a1d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 80 | `0x43a1f0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x43a1f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x43a1f4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x43a1f4` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x43a1f8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 85 | `0x43a1fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9be39c, 4), (unique, 0x56300, 4)` | Integer addition |
| 86 | `0x43a1fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x43a200` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x43a204` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 89 | `0x43a208` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 90 | `0x43a208` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x43a208` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x43a208` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x43a218` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be39c, 4), (const, 0x1, 4)` | Integer subtraction |
| 94 | `0x43a220` | **CALL** | `` | `(ram, 0x322e70, 8), (const, 0x1, 4), (unique, 0x1000016b, 8)` | Direct function call |
| 95 | `0x43a220` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x43a220` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(unique, 0x78c00, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x43a220` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x43a220` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 99 | `0x43a224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x43a224` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x43a224` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x43a224` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x43a224` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 104 | `0x43a228` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x43a228` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x43a228` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x43a228` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x43a228` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x43a228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x43a22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x43a22c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x43a22c` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x43a22c` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x43a22c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x43a22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x43a230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x43a230` | **CBRANCH** | `` | `(ram, 0x43a23c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x43a234` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x43a234` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x43a234` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x43a234` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x43a238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x43a238` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x43a238` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x43a238` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x43a238` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x43a238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x43a23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x43a23c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x43a23c` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x43a23c` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x43a23c` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x43a23c` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x43a23c` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x43a23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x43a23c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x43a24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x1000017b, 8)` | Store value to memory address |
| 138 | `0x43a24c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x43a24c` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x43a24c` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x43a24c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x924e90, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x43a24c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x43a24c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x43a24c` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 145 | `0x43a264` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be388, 4), (const, 0x1, 4)` | Integer subtraction |
| 146 | `0x43a268` | **COPY** | `(ram, 0x9be388, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 147 | `0x43a270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x43a270` | **COPY** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4)` | Direct copy/assignment of a value |
| 149 | `0x43a270` | **COPY** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4)` | Direct copy/assignment of a value |
| 150 | `0x43a270` | **COPY** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 129 | 598 | 469 |
| uVar1 | (register, 0x4050, 4) | ? | — | 145 | 599 | 454 |
| uVar1 | (register, 0x4050, 4) | ? | — | 111 | 599 | 488 |
| uVar1 | (register, 0x4050, 4) | ? | — | 597 | 598 | 1 |
| uVar1 | (register, 0x4050, 4) | ? | — | 599 | 600 | 1 |
| __ptr | (register, 0x4000, 8) | ? | — | 189 | 196 | 7 |
| sources | (register, 0x40a0, 8) | ? | — | 761 | 771 | 10 |
| this_00 | (register, 0x4000, 8) | ? | — | 469 | 768 | 299 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 469 | 444 |
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 469 | 404 |
| source | (unique, 0x48f00, 4) | ? | — | 54 | 63 | 9 |
| this | (register, 0x4000, 8) | ? | — | 98 | 758 | 660 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4050, 4) | 0x43a1f4 | INT_ZEXT@0x43a1f4, INT_NEGATE@0x43a1f8 |
| uVar1 | (register, 0x4050, 4) | 0x43a1d8 | INT_ZEXT@0x43a1d8, INT_ADD@0x43a1e4, MULTIEQUAL@0x43a1f4 |
| this_00 | (register, 0x4000, 8) | 0x43a194 | PTRSUB@0x43a194 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 47

## Decompiler AST

Nodes: 321 | Edges: 320

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a13c | — |
| block_1 | BlockNode | B1 | 0x43a168 | — |
| block_2 | BlockNode | B2 | 0x43a174 | — |
| block_3 | BlockNode | B3 | 0x43a17c | — |
| block_4 | BlockNode | B4 | 0x43a194 | — |
| block_5 | BlockNode | B5 | 0x43a198 | — |
| block_6 | BlockNode | B6 | 0x43a19c | — |
| block_7 | BlockNode | B7 | 0x43a1a8 | — |
| block_8 | BlockNode | B8 | 0x43a1b8 | — |
| block_9 | BlockNode | B9 | 0x43a1c0 | — |
| block_10 | BlockNode | B10 | 0x43a1d4 | — |
| block_11 | BlockNode | B11 | 0x43a1d8 | — |
| block_12 | BlockNode | B12 | 0x43a1e4 | — |
| block_13 | BlockNode | B13 | 0x43a1f0 | — |
| block_14 | BlockNode | B14 | 0x43a1f4 | — |
| block_15 | BlockNode | B15 | 0x43a228 | — |
| block_16 | BlockNode | B16 | 0x43a234 | — |
| block_17 | BlockNode | B17 | 0x43a23c | — |
| stmt_0 | StmtNode | load | 0x43a154 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a154 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x43a160 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x1000014b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a160 | 3 |
| expr_7 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a160 | 4 |
| expr_9 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43a160 | 5 |
| expr_11 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43a160 | 6 |
| expr_13 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x924e70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a160 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43a160 | 8 |
| expr_17 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43a160 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000053, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43a164 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x43a164 | 11 |
| expr_23 | ExprNode | None (ram, 0x43a19c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x43a168 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a168 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43a16c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x43a170 | 15 |
| expr_31 | ExprNode | None (ram, 0x43a19c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x43a174 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43a174 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43a174 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43a174 | 19 |
| expr_39 | ExprNode | (unique, 0x10000153, 8) (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43a178 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x43a178 | 21 |
| expr_43 | ExprNode | None (ram, 0x43a194, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x43a188 | 22 |
| expr_45 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x43a188 | 23 |
| expr_47 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43a188 | 24 |
| expr_49 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a188 | 25 |
| expr_51 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | load | 0x43a18c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43a18c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43a190 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x43a190 | 29 |
| expr_59 | ExprNode | None (ram, 0x43a198, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x43a194 | 30 |
| expr_61 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x1000015b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43a194 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43a194 | 32 |
| expr_65 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43a194 | 33 |
| expr_67 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43a194 | 34 |
| expr_69 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43a194 | 35 |
| expr_71 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43a194 | 36 |
| expr_73 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43a194 | 37 |
| expr_75 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43a194 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x43a198 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43a198 | 40 |
| expr_81 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x48, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43a198 | 41 |
| expr_83 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43a198 | 42 |
| expr_85 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x48, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x43a198 | 43 |
| expr_87 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x43a198 | 44 |
| expr_89 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x48, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43a198 | 45 |
| expr_91 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43a198 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43a19c | 47 |
| expr_95 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x43a19c | 48 |
| expr_97 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x43a19c | 49 |
| expr_99 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x43a1a0 | 50 |
| expr_101 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43a1a0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x43a1a0 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000009b, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43a1a0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000163, 8) (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43a1a4 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x43a1a4 | 55 |
| expr_111 | ExprNode | None (ram, 0x43a228, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | load | 0x43a1a8 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43a1a8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43a1ac | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43a1b0 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x43a1b4 | 60 |
| expr_121 | ExprNode | None (ram, 0x43a1c0, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | call | 0x43a1bc | 61 |
| expr_123 | ExprNode | None (ram, 0x43a274, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43a1bc | 62 |
| expr_125 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x43a1bc | 63 |
| expr_127 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x43a1bc | 64 |
| expr_129 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x62, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43a1c0 | 65 |
| expr_131 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x43a1c0 | 66 |
| expr_133 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43a1c0 | 67 |
| expr_135 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43a1d0 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be39c, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x43a1d0 | 69 |
| expr_139 | ExprNode | None (ram, 0x43a1f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x43a1d4 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x43a1d8 | 71 |
| expr_143 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_144 | StmtNode | load | 0x43a1d8 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43a1d8 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43a1d8 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43a1dc | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x43a1e0 | 76 |
| expr_153 | ExprNode | None (ram, 0x43a1f4, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x43a1e4 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x43a1e8 | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x43a1ec | 79 |
| expr_159 | ExprNode | None (ram, 0x43a1d8, 1), (register, 0x105, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x43a1f0 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x43a1f4 | 81 |
| expr_163 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x43a1f4 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x43a1f4 | 83 |
| expr_167 | ExprNode | (unique, 0x22800, 8) (ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x43a1f8 | 84 |
| expr_169 | ExprNode | (unique, 0x56300, 4) (register, 0x4050, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43a1fc | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9be39c, 4), (unique, 0x56300, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x43a1fc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x43a200 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43a204 | 88 |
| expr_177 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_178 | StmtNode | call | 0x43a208 | 89 |
| expr_179 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_180 | StmtNode | assignment | 0x43a208 | 90 |
| expr_181 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xad, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x43a208 | 91 |
| expr_183 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0xad, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x43a208 | 92 |
| expr_185 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xad, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x43a218 | 93 |
| expr_187 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be39c, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | call | 0x43a220 | 94 |
| expr_189 | ExprNode | None (ram, 0x322e70, 8), (const, 0x1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43a220 | 95 |
| expr_191 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xb8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x43a220 | 96 |
| expr_193 | ExprNode | (ram, 0x9be39c, 4) (unique, 0x78c00, 4), (const, 0xb8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x43a220 | 97 |
| expr_195 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xb8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x43a220 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016b, 8) (register, 0x40a0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x43a224 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x43a224 | 100 |
| expr_201 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xbb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x43a224 | 101 |
| expr_203 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0xbb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x43a224 | 102 |
| expr_205 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xbb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x43a224 | 103 |
| expr_207 | ExprNode | (unique, 0x10000173, 8) (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x43a228 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43a228 | 105 |
| expr_211 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x43a228 | 106 |
| expr_213 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43a228 | 107 |
| expr_215 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x43a228 | 108 |
| expr_217 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43a228 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x43a22c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x43a22c | 111 |
| expr_223 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xc0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x43a22c | 112 |
| expr_225 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0xc0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x43a22c | 113 |
| expr_227 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xc0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x43a22c | 114 |
| expr_229 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x43a22c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x43a230 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x43a230 | 117 |
| expr_235 | ExprNode | None (ram, 0x43a23c, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x43a234 | 118 |
| expr_237 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x43a234 | 119 |
| expr_239 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xc4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x43a234 | 120 |
| expr_241 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0xc4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x43a234 | 121 |
| expr_243 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xc4, 4) | — | — |
| stmt_244 | StmtNode | store | 0x43a238 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x43a238 | 123 |
| expr_247 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xc7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x43a238 | 124 |
| expr_249 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0xc7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43a238 | 125 |
| expr_251 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xc7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x43a238 | 126 |
| expr_253 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x43a238 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | store | 0x43a23c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x43a23c | 129 |
| expr_259 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xca, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x43a23c | 130 |
| expr_261 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x43a23c | 131 |
| expr_263 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0xca, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x43a23c | 132 |
| expr_265 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x43a23c | 133 |
| expr_267 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xca, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x43a23c | 134 |
| expr_269 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x43a23c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x43a23c | 136 |
| expr_273 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x43a24c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x43a24c | 138 |
| expr_277 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xd6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x43a24c | 139 |
| expr_279 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0xd6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x43a24c | 140 |
| expr_281 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xd6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x43a24c | 141 |
| expr_283 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x924e90, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x43a24c | 142 |
| expr_285 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x43a24c | 143 |
| expr_287 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x43a24c | 144 |
| expr_289 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x43a264 | 145 |
| expr_291 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be388, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x43a268 | 146 |
| expr_293 | ExprNode | (ram, 0x9be388, 4) (unique, 0x78c00, 4) | — | — |
| stmt_294 | StmtNode | return | 0x43a270 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43a270 | 148 |
| expr_297 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x43a270 | 149 |
| expr_299 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x43a270 | 150 |
| expr_301 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a154 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x43a154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x43a160 | *((unique, 0x10000113, 8)) = (unique, 0x1000014b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x1000014b, 8) | exact |
| 3 | 0x43a160 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x24, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x24, 4) | inferred |
| 4 | 0x43a160 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x24, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x24, 4) | inferred |
| 5 | 0x43a160 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x24, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x24, 4) | inferred |
| 6 | 0x43a160 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x924e70, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x924e70, 8) | inferred |
| 7 | 0x43a160 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x43a160 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x43a160 | (unique, 0x1000014b, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000053, 8) | inferred |
| 10 | 0x43a164 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43a164 | if ((unique, 0x31600, 1)) goto (ram, 0x43a19c, 1) |  | (ram, 0x43a19c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x43a168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x43a168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x43a16c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 15 | 0x43a170 | if ((register, 0x108, 1)) goto (ram, 0x43a19c, 1) |  | (ram, 0x43a19c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x43a174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 17 | 0x43a174 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x43a174 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0xc, 8) | inferred |
| 19 | 0x43a174 | (unique, 0x10000153, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000153, 8) | (unique, 0xc000, 8) | inferred |
| 20 | 0x43a178 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x43a178 | if ((unique, 0x31500, 1)) goto (ram, 0x43a194, 1) |  | (ram, 0x43a194, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x43a188 | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1009, 4), (const, 0x0, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (cons... | inferred |
| 23 | 0x43a188 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x3f, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x3f, 4) | inferred |
| 24 | 0x43a188 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x3f, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x3f, 4) | inferred |
| 25 | 0x43a188 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x3f, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x3f, 4) | inferred |
| 26 | 0x43a18c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x43a18c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x43a190 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x43a190 | if ((unique, 0x31600, 1)) goto (ram, 0x43a198, 1) |  | (ram, 0x43a198, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x43a194 | (ram, 0x3263a0, 8)((unique, 0x1000015b, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x1000015b, 8) | inferred |
| 31 | 0x43a194 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x43a194 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x45, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x45, 4) | inferred |
| 33 | 0x43a194 | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 34 | 0x43a194 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x45, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x45, 4) | inferred |
| 35 | 0x43a194 | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 36 | 0x43a194 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x45, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x45, 4) | inferred |
| 37 | 0x43a194 | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 38 | 0x43a194 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x43a198 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x43a198 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x48, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x48, 4) | inferred |
| 41 | 0x43a198 | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 42 | 0x43a198 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x48, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x48, 4) | inferred |
| 43 | 0x43a198 | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 44 | 0x43a198 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x48, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x48, 4) | inferred |
| 45 | 0x43a198 | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 46 | 0x43a198 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x43a19c | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 48 | 0x43a19c | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 49 | 0x43a19c | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 50 | 0x43a1a0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 51 | 0x43a1a0 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x43a1a0 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x1000009b, 8), (const, 0xc, 8) | inferred |
| 53 | 0x43a1a0 | (unique, 0x10000163, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000163, 8) | (register, 0x40a0, 8) | inferred |
| 54 | 0x43a1a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 55 | 0x43a1a4 | if ((unique, 0x31500, 1)) goto (ram, 0x43a228, 1) |  | (ram, 0x43a228, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x43a1a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x43a1a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x43a1ac | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 59 | 0x43a1b0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 60 | 0x43a1b4 | if ((register, 0x108, 1)) goto (ram, 0x43a1c0, 1) |  | (ram, 0x43a1c0, 1), (register, 0x108, 1) | inferred |
| 61 | 0x43a1bc | (ram, 0x43a274, 8)((register, 0x4000, 8)) |  | (ram, 0x43a274, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x43a1bc | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x62, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x62, 4) | inferred |
| 63 | 0x43a1bc | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x62, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x62, 4) | inferred |
| 64 | 0x43a1bc | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x62, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x62, 4) | inferred |
| 65 | 0x43a1c0 | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 66 | 0x43a1c0 | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 67 | 0x43a1c0 | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 68 | 0x43a1d0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be39c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be39c, 4), (const, 0x0, 4) | inferred |
| 69 | 0x43a1d0 | if ((unique, 0x31500, 1)) goto (ram, 0x43a1f0, 1) |  | (ram, 0x43a1f0, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x43a1d4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x43a1d8 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 72 | 0x43a1d8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x43a1d8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 74 | 0x43a1d8 | (unique, 0xe300, 8) = ptradd((ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 75 | 0x43a1dc | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x43a1e0 | if ((register, 0x108, 1)) goto (ram, 0x43a1f4, 1) |  | (ram, 0x43a1f4, 1), (register, 0x108, 1) | inferred |
| 77 | 0x43a1e4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 78 | 0x43a1e8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x9be39c, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x9be39c, 4) | inferred |
| 79 | 0x43a1ec | if ((register, 0x105, 1)) goto (ram, 0x43a1d8, 1) |  | (ram, 0x43a1d8, 1), (register, 0x105, 1) | inferred |
| 80 | 0x43a1f0 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 81 | 0x43a1f4 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 82 | 0x43a1f4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 83 | 0x43a1f4 | (unique, 0x22800, 8) = ptradd((ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 84 | 0x43a1f8 | (unique, 0x56300, 4) = int_negate((register, 0x4050, 4)) | (unique, 0x56300, 4) | (register, 0x4050, 4) | inferred |
| 85 | 0x43a1fc | (unique, 0x23d00, 4) = (ram, 0x9be39c, 4) + (unique, 0x56300, 4) | (unique, 0x23d00, 4) | (ram, 0x9be39c, 4), (unique, 0x56300, 4) | exact |
| 86 | 0x43a1fc | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 87 | 0x43a200 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x43a204 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 89 | 0x43a208 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 90 | 0x43a208 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xad, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xad, 4) | inferred |
| 91 | 0x43a208 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0xad, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0xad, 4) | inferred |
| 92 | 0x43a208 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xad, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xad, 4) | inferred |
| 93 | 0x43a218 | (unique, 0x78c00, 4) = (ram, 0x9be39c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be39c, 4), (const, 0x1, 4) | exact |
| 94 | 0x43a220 | (ram, 0x322e70, 8)((const, 0x1, 4), (unique, 0x1000016b, 8)) |  | (ram, 0x322e70, 8), (const, 0x1, 4), (unique, 0x1000016b, 8) | inferred |
| 95 | 0x43a220 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xb8, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xb8, 4) | inferred |
| 96 | 0x43a220 | (ram, 0x9be39c, 4) = indirect((unique, 0x78c00, 4), (const, 0xb8, 4)) | (ram, 0x9be39c, 4) | (unique, 0x78c00, 4), (const, 0xb8, 4) | inferred |
| 97 | 0x43a220 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xb8, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xb8, 4) | inferred |
| 98 | 0x43a220 | (unique, 0x1000016b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000016b, 8) | (register, 0x40a0, 8) | inferred |
| 99 | 0x43a224 | *((unique, 0x10000173, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | exact |
| 100 | 0x43a224 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xbb, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xbb, 4) | inferred |
| 101 | 0x43a224 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0xbb, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0xbb, 4) | inferred |
| 102 | 0x43a224 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xbb, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xbb, 4) | inferred |
| 103 | 0x43a224 | (unique, 0x10000173, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000173, 8) | (register, 0x40a0, 8) | inferred |
| 104 | 0x43a228 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x43a228 | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 106 | 0x43a228 | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 107 | 0x43a228 | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 108 | 0x43a228 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x43a228 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 110 | 0x43a22c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 111 | 0x43a22c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xc0, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xc0, 4) | inferred |
| 112 | 0x43a22c | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0xc0, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0xc0, 4) | inferred |
| 113 | 0x43a22c | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xc0, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xc0, 4) | inferred |
| 114 | 0x43a22c | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 115 | 0x43a22c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 116 | 0x43a230 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x43a230 | if ((unique, 0x31600, 1)) goto (ram, 0x43a23c, 1) |  | (ram, 0x43a23c, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x43a234 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x43a234 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xc4, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xc4, 4) | inferred |
| 120 | 0x43a234 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0xc4, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0xc4, 4) | inferred |
| 121 | 0x43a234 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xc4, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xc4, 4) | inferred |
| 122 | 0x43a238 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 123 | 0x43a238 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xc7, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xc7, 4) | inferred |
| 124 | 0x43a238 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0xc7, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0xc7, 4) | inferred |
| 125 | 0x43a238 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xc7, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xc7, 4) | inferred |
| 126 | 0x43a238 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 127 | 0x43a238 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 128 | 0x43a23c | *((unique, 0x10000103, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4) | exact |
| 129 | 0x43a23c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xca, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xca, 4) | inferred |
| 130 | 0x43a23c | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 131 | 0x43a23c | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0xca, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0xca, 4) | inferred |
| 132 | 0x43a23c | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 133 | 0x43a23c | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xca, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xca, 4) | inferred |
| 134 | 0x43a23c | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 135 | 0x43a23c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 136 | 0x43a23c | (unique, 0x10000103, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x43a24c | *((unique, 0x10000143, 8)) = (unique, 0x1000017b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x1000017b, 8) | exact |
| 138 | 0x43a24c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xd6, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xd6, 4) | inferred |
| 139 | 0x43a24c | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0xd6, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0xd6, 4) | inferred |
| 140 | 0x43a24c | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xd6, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xd6, 4) | inferred |
| 141 | 0x43a24c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x924e90, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x924e90, 8) | inferred |
| 142 | 0x43a24c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x43a24c | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 144 | 0x43a24c | (unique, 0x1000017b, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000005b, 8) | inferred |
| 145 | 0x43a264 | (unique, 0x78c00, 4) = (ram, 0x9be388, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be388, 4), (const, 0x1, 4) | exact |
| 146 | 0x43a268 | (ram, 0x9be388, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x9be388, 4) | (unique, 0x78c00, 4) | inferred |
| 147 | 0x43a270 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x43a270 | (ram, 0x9be388, 4) = copy((ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4) | inferred |
| 149 | 0x43a270 | (ram, 0x9be39c, 4) = copy((ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4) | inferred |
| 150 | 0x43a270 | (ram, 0x9be3a0, 8) = copy((ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x43a13c\n0x43a164"]
    BB1["Block 1\n0x43a168\n0x43a170"]
    BB2["Block 2\n0x43a174\n0x43a178"]
    BB3["Block 3\n0x43a17c\n0x43a190"]
    BB4["Block 4\n0x43a194\n0x43a194"]
    BB5["Block 5\n0x43a198\n0x43a198"]
    BB6["Block 6\n0x43a19c\n0x43a1a4"]
    BB7["Block 7\n0x43a1a8\n0x43a1b4"]
    BB8["Block 8\n0x43a1b8\n0x43a1bc"]
    BB9["Block 9\n0x43a1c0\n0x43a1d0"]
    BB10["Block 10\n0x43a1d4\n0x43a1d4"]
    BB11["Block 11\n0x43a1d8\n0x43a1e0"]
    BB12["Block 12\n0x43a1e4\n0x43a1ec"]
    BB13["Block 13\n0x43a1f0\n0x43a1f0"]
    BB14["Block 14\n0x43a1f4\n0x43a224"]
    BB15["Block 15\n0x43a228\n0x43a230"]
    BB16["Block 16\n0x43a234\n0x43a238"]
    BB17["Block 17\n0x43a23c\n0x43a270"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB11
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a13c | 0x43a164 | 0 | 2 |
| 1 | 0x43a168 | 0x43a170 | 1 | 2 |
| 2 | 0x43a174 | 0x43a178 | 1 | 2 |
| 3 | 0x43a17c | 0x43a190 | 1 | 2 |
| 4 | 0x43a194 | 0x43a194 | 2 | 1 |
| 5 | 0x43a198 | 0x43a198 | 2 | 1 |
| 6 | 0x43a19c | 0x43a1a4 | 3 | 2 |
| 7 | 0x43a1a8 | 0x43a1b4 | 1 | 2 |
| 8 | 0x43a1b8 | 0x43a1bc | 1 | 1 |
| 9 | 0x43a1c0 | 0x43a1d0 | 2 | 2 |
| 10 | 0x43a1d4 | 0x43a1d4 | 1 | 1 |
| 11 | 0x43a1d8 | 0x43a1e0 | 2 | 2 |
| 12 | 0x43a1e4 | 0x43a1ec | 1 | 2 |
| 13 | 0x43a1f0 | 0x43a1f0 | 2 | 1 |
| 14 | 0x43a1f4 | 0x43a224 | 2 | 1 |
| 15 | 0x43a228 | 0x43a230 | 2 | 2 |
| 16 | 0x43a234 | 0x43a238 | 1 | 1 |
| 17 | 0x43a23c | 0x43a270 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x43a13c\n0x43a167"]
    BB1["Block 1\n0x43a168\n0x43a173"]
    BB2["Block 2\n0x43a174\n0x43a17b"]
    BB3["Block 3\n0x43a17c\n0x43a193"]
    BB4["Block 4\n0x43a194\n0x43a197"]
    BB5["Block 5\n0x43a198\n0x43a19b"]
    BB6["Block 6\n0x43a19c\n0x43a1a7"]
    BB7["Block 7\n0x43a1a8\n0x43a1b7"]
    BB8["Block 8\n0x43a1b8\n0x43a1bf"]
    BB9["Block 9\n0x43a1c0\n0x43a1d3"]
    BB10["Block 10\n0x43a1d4\n0x43a1d7"]
    BB11["Block 11\n0x43a1d8\n0x43a1e3"]
    BB12["Block 12\n0x43a1e4\n0x43a1ef"]
    BB13["Block 13\n0x43a1f0\n0x43a1f3"]
    BB14["Block 14\n0x43a1f4\n0x43a227"]
    BB15["Block 15\n0x43a228\n0x43a233"]
    BB16["Block 16\n0x43a234\n0x43a23b"]
    BB17["Block 17\n0x43a23c\n0x43a273"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a13c | 0x43a167 | 11 |
| 1 | 0x43a168 | 0x43a173 | 3 |
| 2 | 0x43a174 | 0x43a17b | 2 |
| 3 | 0x43a17c | 0x43a193 | 6 |
| 4 | 0x43a194 | 0x43a197 | 1 |
| 5 | 0x43a198 | 0x43a19b | 1 |
| 6 | 0x43a19c | 0x43a1a7 | 3 |
| 7 | 0x43a1a8 | 0x43a1b7 | 4 |
| 8 | 0x43a1b8 | 0x43a1bf | 2 |
| 9 | 0x43a1c0 | 0x43a1d3 | 5 |
| 10 | 0x43a1d4 | 0x43a1d7 | 1 |
| 11 | 0x43a1d8 | 0x43a1e3 | 3 |
| 12 | 0x43a1e4 | 0x43a1ef | 3 |
| 13 | 0x43a1f0 | 0x43a1f3 | 1 |
| 14 | 0x43a1f4 | 0x43a227 | 13 |
| 15 | 0x43a228 | 0x43a233 | 3 |
| 16 | 0x43a234 | 0x43a23b | 2 |
| 17 | 0x43a23c | 0x43a273 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 9 | 14 |
| 6 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000113, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x43a274, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x322e70, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _OALSource["~OALSource"]
    _OALSource_caller["~OALSource"]
    _OALSource_caller --> _OALSource
    alSourcei_callee["alSourcei"]
    _OALSource -->|"call"| alSourcei_callee
    Release_callee["Release"]
    _OALSource -->|"call"| Release_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    _OALSource -->|"call"| UnqueueBuffers_callee
    memmove_callee["memmove"]
    _OALSource -->|"call"| memmove_callee
    alDeleteSources_callee["alDeleteSources"]
    _OALSource -->|"call"| alDeleteSources_callee
    free_callee["free"]
    _OALSource -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~OALSource` | `OALSource` | `0x43a354` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSourcei` | `—` | `0x31fb40` | `0x43a188` | No | Yes | alSourcei |
| `Release` | `OALBase` | `0x3263a0` | `0x43a194` | No | Yes | Release |
| `UnqueueBuffers` | `OALSource` | `0x43a274` | `0x43a1bc` | No | No |  |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x43a208` | No | Yes | memmove |
| `alDeleteSources` | `—` | `0x322e70` | `0x43a220` | No | Yes | alDeleteSources |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x43a234` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dff0` | — | — | INDIRECTION | No | Yes |
| `0x8a51d8` | — | — | DATA | No | Yes |
| `0x43a364` | OALSource::~OALSource | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x924e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OALSource::~OALSource | OALSource | WRITE | Yes | Yes |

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
