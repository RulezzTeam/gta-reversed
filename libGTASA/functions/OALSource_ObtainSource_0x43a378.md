# Function: `ObtainSource`

> **Qualified Name:** `OALSource::ObtainSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a378` |
| **Signature** | `void ObtainSource(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x43a378` .. `0x43a47b` |

## Function Metadata

**Comment:**

OALManagement.cpp:162
DWARF DIE: 264cf5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ObtainSource(OALSource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a378
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void ObtainSource(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGenSources @ 0x319530 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: OALSource * * | OALSource
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:162
   DWARF DIE: 264cf5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ObtainSource(OALSource * this) */

void __thiscall OALSource::ObtainSource(OALSource *this)

{
  uint uVar1;
  OALSource **__ptr;
  OALSource **__dest;
  undefined1 *sources;
  ulong uVar2;
  
  sources = &(this->super_OALBase).field_0xc;
  if (*(int *)sources == 0) {
    alGenSources(1,(ALuint *)sources);
                    /* Begin: inline uint Add(OSArray<OALSource_*> * this, OALSource * * Item) */
    uVar2 = (ulong)activeSources.numEntries;
                    /* Begin: inline void CheckSize(OSArray<OALSource_*> * this, uint neededSize) */
    uVar1 = activeSources.numAlloced;
    __dest = activeSources.dataPtr;
    if (activeSources.numAlloced < activeSources.numEntries + 1) {
      uVar1 = ((activeSources.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<OALSource_*> * this, uint newSize)
                       Unresolved local var: OALSource * * newPtr@[???] */
      __dest = malloc((ulong)uVar1 << 3);
      __ptr = activeSources.dataPtr;
      if (activeSources.dataPtr != (OALSource **)0x0) {
        memcpy(__dest,activeSources.dataPtr,uVar2 << 3);
        free(__ptr);
        uVar2 = (ulong)activeSources.numEntries;
      }
    }
    activeSources.dataPtr = __dest;
    activeSources.numAlloced = uVar1;
    activeSources.dataPtr[uVar2] = this;
    activeSources.numEntries = activeSources.numEntries + 1;
    if ((this->oalBuffer != (OALBuffer *)0x0) && (this->type != OST_Preloop)) {
      alSourcei(*(ALuint *)sources,0x1009,*(ALint *)&(this->oalBuffer->super_OALBase).field_0xc);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a398` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 1 | `0x43a398` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43a398` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43a398` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 4 | `0x43a39c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x43a39c` | **CBRANCH** | `` | `(ram, 0x43a3b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x43a3a0` | **MULTIEQUAL** | `(ram, 0x9be398, 4)` | `(ram, 0x9be398, 4), (ram, 0x9be398, 4), (ram, 0x9be398, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x43a3a0` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x43a3a0` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x43a3b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x43a3b4` | **COPY** | `(ram, 0x9be398, 4)` | `(ram, 0x9be398, 4)` | Direct copy/assignment of a value |
| 11 | `0x43a3b4` | **COPY** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4)` | Direct copy/assignment of a value |
| 12 | `0x43a3b4` | **COPY** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8)` | Direct copy/assignment of a value |
| 13 | `0x43a3c0` | **CALL** | `` | `(ram, 0x319530, 8), (const, 0x1, 4), (unique, 0x100000c1, 8)` | Direct function call |
| 14 | `0x43a3c0` | **INDIRECT** | `(ram, 0x9be398, 4)` | `(ram, 0x9be398, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x43a3c0` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x43a3c0` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43a3c0` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 18 | `0x43a3cc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x9be39c, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x43a3d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be39c, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x43a3d4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be398, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 21 | `0x43a3d8` | **CBRANCH** | `` | `(ram, 0x43a430, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x43a3d8` | **COPY** | `(unique, 0x10000089, 4)` | `(ram, 0x9be398, 4)` | Direct copy/assignment of a value |
| 23 | `0x43a3d8` | **COPY** | `(unique, 0x10000099, 8)` | `(ram, 0x9be3a0, 8)` | Direct copy/assignment of a value |
| 24 | `0x43a3e0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x43a3f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 26 | `0x43a3f0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x43a3f0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 28 | `0x43a3f4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 29 | `0x43a3f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x43a3f8` | **INDIRECT** | `(ram, 0x9be398, 4)` | `(ram, 0x9be398, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x43a3f8` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43a3f8` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x43a3f8` | **COPY** | `(unique, 0x10000081, 8)` | `(ram, 0x9be3a0, 8)` | Direct copy/assignment of a value |
| 34 | `0x43a404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be3a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x43a404` | **CBRANCH** | `` | `(ram, 0x43a424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x43a404` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 37 | `0x43a404` | **COPY** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x43a408` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 39 | `0x43a414` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be3a0, 8), (regis...` | Direct function call |
| 40 | `0x43a414` | **INDIRECT** | `(ram, 0x9be398, 4)` | `(ram, 0x9be398, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x43a414` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x43a414` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x43a41c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000081, 8)` | Direct function call |
| 44 | `0x43a41c` | **INDIRECT** | `(ram, 0x9be398, 4)` | `(ram, 0x9be398, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x43a41c` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x43a41c` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x43a420` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(ram, 0x9be39c, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x43a420` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 49 | `0x43a420` | **COPY** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x43a434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x43a434` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x43a434` | **INDIRECT** | `(ram, 0x9be398, 4)` | `(ram, 0x9be398, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x43a434` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4), (unique, 0x10000091...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x43a434` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x43a434` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x43a434` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x43a434` | **MULTIEQUAL** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000099, 8), (unique, 0x100000a1, 8), (unique, 0x100000a9...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x43a434` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be3a0, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x43a434` | **COPY** | `(ram, 0x9be398, 4)` | `(unique, 0x10000095, 4)` | Direct copy/assignment of a value |
| 60 | `0x43a434` | **COPY** | `(ram, 0x9be3a0, 8)` | `(unique, 0x100000b1, 8)` | Direct copy/assignment of a value |
| 61 | `0x43a43c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be39c, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x43a444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x43a444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x43a448` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x43a448` | **CBRANCH** | `` | `(ram, 0x43a3a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x43a44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x43a44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x43a450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 69 | `0x43a454` | **CBRANCH** | `` | `(ram, 0x43a3a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x43a458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 71 | `0x43a458` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 72 | `0x43a45c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 73 | `0x43a45c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x43a45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x43a45c` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x43a478` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (unique...` | Direct function call |
| 77 | `0x43a478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x43a478` | **INDIRECT** | `(ram, 0x9be398, 4)` | `(ram, 0x9be398, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x43a478` | **COPY** | `(ram, 0x9be398, 4)` | `(ram, 0x9be398, 4)` | Direct copy/assignment of a value |
| 80 | `0x43a478` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(unique, 0x22f00, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x43a478` | **COPY** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4)` | Direct copy/assignment of a value |
| 82 | `0x43a478` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x43a478` | **COPY** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sources | (register, 0x4098, 8) | ? | — | 546 | 559 | 13 |
| __dest | (unique, 0x10000099, 8) | ? | — | 536 | 553 | 17 |
| __dest | (unique, 0x100000a1, 8) | ? | — | 536 | 554 | 18 |
| __dest | (unique, 0x100000a9, 8) | ? | — | 536 | 555 | 19 |
| __dest | (unique, 0x100000b1, 8) | ? | — | 536 | 556 | 20 |
| __dest | (register, 0x4000, 8) | ? | — | 121 | 555 | 434 |
| uVar2 | (unique, 0x48200, 8) | ? | — | 82 | 409 | 327 |
| uVar2 | (register, 0x40c0, 8) | ? | — | 409 | 540 | 131 |
| uVar2 | (register, 0x40c0, 8) | ? | — | 137 | 409 | 272 |
| __ptr | (unique, 0x10000081, 8) | ? | — | 134 | 548 | 414 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 115 | 551 | 436 |
| uVar1 | (unique, 0x10000089, 4) | ? | — | 514 | 549 | 35 |
| uVar1 | (unique, 0x1000008d, 4) | ? | — | 514 | 550 | 36 |
| uVar1 | (unique, 0x10000091, 4) | ? | — | 514 | 551 | 37 |
| uVar1 | (unique, 0x10000095, 4) | ? | — | 514 | 552 | 38 |
| this | (register, 0x4000, 8) | ? | — | 148 | 542 | 394 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x100000b1, 8) | 0x43a434 | COPY@0x43a434 |
| uVar2 | (register, 0x40c0, 8) | 0x43a434 | PTRADD@0x43a434 |
| uVar1 | (unique, 0x10000095, 4) | 0x43a434 | COPY@0x43a434 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a378 | — |
| block_1 | BlockNode | B1 | 0x43a3b8 | — |
| block_2 | BlockNode | B2 | 0x43a3dc | — |
| block_3 | BlockNode | B3 | 0x43a408 | — |
| block_4 | BlockNode | B4 | 0x43a434 | — |
| block_5 | BlockNode | B5 | 0x43a44c | — |
| block_6 | BlockNode | B6 | 0x43a458 | — |
| block_7 | BlockNode | B7 | 0x43a3a0 | — |
| stmt_0 | StmtNode | load | 0x43a398 | 0 |
| expr_1 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a398 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a398 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (unique, 0x10000038, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a398 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4098, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a39c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x43a39c | 5 |
| expr_11 | ExprNode | None (ram, 0x43a3b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x43a3a0 | 6 |
| expr_13 | ExprNode | (ram, 0x9be398, 4) (ram, 0x9be398, 4), (ram, 0x9be398, 4), (ram, 0x9be398, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a3a0 | 7 |
| expr_15 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (unique, 0x22f00, 4), (unique, 0x22f00... | — | — |
| stmt_16 | StmtNode | assignment | 0x43a3a0 | 8 |
| expr_17 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x43a3b4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43a3b4 | 10 |
| expr_21 | ExprNode | (ram, 0x9be398, 4) (ram, 0x9be398, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43a3b4 | 11 |
| expr_23 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43a3b4 | 12 |
| expr_25 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x43a3c0 | 13 |
| expr_27 | ExprNode | None (ram, 0x319530, 8), (const, 0x1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43a3c0 | 14 |
| expr_29 | ExprNode | (ram, 0x9be398, 4) (ram, 0x9be398, 4), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a3c0 | 15 |
| expr_31 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43a3c0 | 16 |
| expr_33 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43a3c0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43a3cc | 18 |
| expr_37 | ExprNode | (unique, 0x48200, 8) (ram, 0x9be39c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43a3d0 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be39c, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43a3d4 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (ram, 0x9be398, 4), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x43a3d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x43a430, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x43a3d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000089, 4) (ram, 0x9be398, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43a3d8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000099, 8) (ram, 0x9be3a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43a3e0 | 24 |
| expr_49 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a3f0 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43a3f0 | 26 |
| expr_53 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43a3f0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43a3f4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | call | 0x43a3f8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43a3f8 | 30 |
| expr_61 | ExprNode | (ram, 0x9be398, 4) (ram, 0x9be398, 4), (const, 0x79, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43a3f8 | 31 |
| expr_63 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x79, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43a3f8 | 32 |
| expr_65 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x79, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43a3f8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000081, 8) (ram, 0x9be3a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43a404 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be3a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x43a404 | 35 |
| expr_71 | ExprNode | None (ram, 0x43a424, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x43a404 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43a404 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43a408 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | call | 0x43a414 | 39 |
| expr_79 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be3a0, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x43a414 | 40 |
| expr_81 | ExprNode | (ram, 0x9be398, 4) (ram, 0x9be398, 4), (const, 0x83, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43a414 | 41 |
| expr_83 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x83, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43a414 | 42 |
| expr_85 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x83, 4) | — | — |
| stmt_86 | StmtNode | call | 0x43a41c | 43 |
| expr_87 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000081, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43a41c | 44 |
| expr_89 | ExprNode | (ram, 0x9be398, 4) (ram, 0x9be398, 4), (const, 0x86, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43a41c | 45 |
| expr_91 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43a41c | 46 |
| expr_93 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x86, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x43a420 | 47 |
| expr_95 | ExprNode | (register, 0x40c0, 8) (ram, 0x9be39c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x43a420 | 48 |
| expr_97 | ExprNode | (unique, 0x10000091, 4) (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x43a420 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x43a434 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43a434 | 51 |
| expr_103 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_104 | StmtNode | assignment | 0x43a434 | 52 |
| expr_105 | ExprNode | (ram, 0x9be398, 4) (ram, 0x9be398, 4), (const, 0x94, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43a434 | 53 |
| expr_107 | ExprNode | (unique, 0x10000095, 4) (unique, 0x10000089, 4), (unique, 0x1000008d, 4), (un... | — | — |
| stmt_108 | StmtNode | assignment | 0x43a434 | 54 |
| expr_109 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x94, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x43a434 | 55 |
| expr_111 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x43a434 | 56 |
| expr_113 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43a434 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000099, 8), (unique, 0x100000a1, 8), (un... | — | — |
| stmt_116 | StmtNode | assignment | 0x43a434 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be3a0, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43a434 | 59 |
| expr_119 | ExprNode | (ram, 0x9be398, 4) (unique, 0x10000095, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43a434 | 60 |
| expr_121 | ExprNode | (ram, 0x9be3a0, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43a43c | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be39c, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | load | 0x43a444 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43a444 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43a448 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x43a448 | 65 |
| expr_131 | ExprNode | None (ram, 0x43a3a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x43a44c | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43a44c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43a450 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x43a454 | 69 |
| expr_139 | ExprNode | None (ram, 0x43a3a0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x43a458 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x43a458 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4098, 8) | — | — |
| stmt_144 | StmtNode | load | 0x43a45c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43a45c | 73 |
| expr_147 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43a45c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43a45c | 75 |
| expr_151 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | call | 0x43a478 | 76 |
| expr_153 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (unique, 0... | — | — |
| stmt_154 | StmtNode | return | 0x43a478 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43a478 | 78 |
| expr_157 | ExprNode | (ram, 0x9be398, 4) (ram, 0x9be398, 4), (const, 0xd5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43a478 | 79 |
| expr_159 | ExprNode | (ram, 0x9be398, 4) (ram, 0x9be398, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43a478 | 80 |
| expr_161 | ExprNode | (ram, 0x9be39c, 4) (unique, 0x22f00, 4), (const, 0xd5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x43a478 | 81 |
| expr_163 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x43a478 | 82 |
| expr_165 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xd5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x43a478 | 83 |
| expr_167 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a398 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 1 | 0x43a398 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x43a398 | (register, 0x4098, 8) = ptrsub((unique, 0x10000038, 8), (const, 0xc, 8)) | (register, 0x4098, 8) | (unique, 0x10000038, 8), (const, 0xc, 8) | inferred |
| 3 | 0x43a398 | (unique, 0x100000b9, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000b9, 8) | (register, 0x4098, 8) | inferred |
| 4 | 0x43a39c | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 5 | 0x43a39c | if ((unique, 0x31500, 1)) goto (ram, 0x43a3b8, 1) |  | (ram, 0x43a3b8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x43a3a0 | (ram, 0x9be398, 4) = phi((ram, 0x9be398, 4), (ram, 0x9be398, 4), (ram, 0x9be398, 4)) | (ram, 0x9be398, 4) | (ram, 0x9be398, 4), (ram, 0x9be398, 4), (ram, 0x9be398, 4) | inferred |
| 7 | 0x43a3a0 | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x43a3a0 | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 9 | 0x43a3b4 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x43a3b4 | (ram, 0x9be398, 4) = copy((ram, 0x9be398, 4)) | (ram, 0x9be398, 4) | (ram, 0x9be398, 4) | inferred |
| 11 | 0x43a3b4 | (ram, 0x9be39c, 4) = copy((ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4) | inferred |
| 12 | 0x43a3b4 | (ram, 0x9be3a0, 8) = copy((ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8) | inferred |
| 13 | 0x43a3c0 | (ram, 0x319530, 8)((const, 0x1, 4), (unique, 0x100000c1, 8)) |  | (ram, 0x319530, 8), (const, 0x1, 4), (unique, 0x100000c1, 8) | inferred |
| 14 | 0x43a3c0 | (ram, 0x9be398, 4) = indirect((ram, 0x9be398, 4), (const, 0x49, 4)) | (ram, 0x9be398, 4) | (ram, 0x9be398, 4), (const, 0x49, 4) | inferred |
| 15 | 0x43a3c0 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x49, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x49, 4) | inferred |
| 16 | 0x43a3c0 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x49, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x49, 4) | inferred |
| 17 | 0x43a3c0 | (unique, 0x100000c1, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000c1, 8) | (register, 0x4098, 8) | inferred |
| 18 | 0x43a3cc | (unique, 0x48200, 8) = int_zext((ram, 0x9be39c, 4)) | (unique, 0x48200, 8) | (ram, 0x9be39c, 4) | inferred |
| 19 | 0x43a3d0 | (unique, 0x22f00, 4) = (ram, 0x9be39c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be39c, 4), (const, 0x1, 4) | exact |
| 20 | 0x43a3d4 | (register, 0x105, 1) = int_less((ram, 0x9be398, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be398, 4), (unique, 0x22f00, 4) | inferred |
| 21 | 0x43a3d8 | if ((register, 0x105, 1)) goto (ram, 0x43a430, 1) |  | (ram, 0x43a430, 1), (register, 0x105, 1) | inferred |
| 22 | 0x43a3d8 | (unique, 0x10000089, 4) = copy((ram, 0x9be398, 4)) | (unique, 0x10000089, 4) | (ram, 0x9be398, 4) | inferred |
| 23 | 0x43a3d8 | (unique, 0x10000099, 8) = copy((ram, 0x9be3a0, 8)) | (unique, 0x10000099, 8) | (ram, 0x9be3a0, 8) | inferred |
| 24 | 0x43a3e0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 25 | 0x43a3f0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 26 | 0x43a3f0 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 27 | 0x43a3f0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 28 | 0x43a3f4 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 29 | 0x43a3f8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x43a3f8 | (ram, 0x9be398, 4) = indirect((ram, 0x9be398, 4), (const, 0x79, 4)) | (ram, 0x9be398, 4) | (ram, 0x9be398, 4), (const, 0x79, 4) | inferred |
| 31 | 0x43a3f8 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x79, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x79, 4) | inferred |
| 32 | 0x43a3f8 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x79, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x79, 4) | inferred |
| 33 | 0x43a3f8 | (unique, 0x10000081, 8) = copy((ram, 0x9be3a0, 8)) | (unique, 0x10000081, 8) | (ram, 0x9be3a0, 8) | inferred |
| 34 | 0x43a404 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be3a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be3a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x43a404 | if ((unique, 0x31600, 1)) goto (ram, 0x43a424, 1) |  | (ram, 0x43a424, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x43a404 | (unique, 0x1000008d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000008d, 4) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x43a404 | (unique, 0x100000a1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x43a408 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 39 | 0x43a414 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be3a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be3a0, 8), (reg... | inferred |
| 40 | 0x43a414 | (ram, 0x9be398, 4) = indirect((ram, 0x9be398, 4), (const, 0x83, 4)) | (ram, 0x9be398, 4) | (ram, 0x9be398, 4), (const, 0x83, 4) | inferred |
| 41 | 0x43a414 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x83, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x83, 4) | inferred |
| 42 | 0x43a414 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x83, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x83, 4) | inferred |
| 43 | 0x43a41c | (ram, 0x32dd10, 8)((unique, 0x10000081, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000081, 8) | inferred |
| 44 | 0x43a41c | (ram, 0x9be398, 4) = indirect((ram, 0x9be398, 4), (const, 0x86, 4)) | (ram, 0x9be398, 4) | (ram, 0x9be398, 4), (const, 0x86, 4) | inferred |
| 45 | 0x43a41c | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x86, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x86, 4) | inferred |
| 46 | 0x43a41c | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x86, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x86, 4) | inferred |
| 47 | 0x43a420 | (register, 0x40c0, 8) = int_zext((ram, 0x9be39c, 4)) | (register, 0x40c0, 8) | (ram, 0x9be39c, 4) | inferred |
| 48 | 0x43a420 | (unique, 0x10000091, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000091, 4) | (unique, 0x22f00, 4) | inferred |
| 49 | 0x43a420 | (unique, 0x100000a9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x43a434 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 51 | 0x43a434 | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 52 | 0x43a434 | (ram, 0x9be398, 4) = indirect((ram, 0x9be398, 4), (const, 0x94, 4)) | (ram, 0x9be398, 4) | (ram, 0x9be398, 4), (const, 0x94, 4) | inferred |
| 53 | 0x43a434 | (unique, 0x10000095, 4) = phi((unique, 0x10000089, 4), (unique, 0x1000008d, 4), (unique, 0x10000091, 4)) | (unique, 0x10000095, 4) | (unique, 0x10000089, 4), (unique, 0x1000008d, 4), (unique, 0x100000... | inferred |
| 54 | 0x43a434 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x94, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x94, 4) | inferred |
| 55 | 0x43a434 | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 56 | 0x43a434 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x94, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x94, 4) | inferred |
| 57 | 0x43a434 | (unique, 0x100000b1, 8) = phi((unique, 0x10000099, 8), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000099, 8), (unique, 0x100000a1, 8), (unique, 0x100000... | inferred |
| 58 | 0x43a434 | (unique, 0xe300, 8) = ptradd((ram, 0x9be3a0, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be3a0, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 59 | 0x43a434 | (ram, 0x9be398, 4) = copy((unique, 0x10000095, 4)) | (ram, 0x9be398, 4) | (unique, 0x10000095, 4) | inferred |
| 60 | 0x43a434 | (ram, 0x9be3a0, 8) = copy((unique, 0x100000b1, 8)) | (ram, 0x9be3a0, 8) | (unique, 0x100000b1, 8) | inferred |
| 61 | 0x43a43c | (unique, 0x22f00, 4) = (ram, 0x9be39c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be39c, 4), (const, 0x1, 4) | exact |
| 62 | 0x43a444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x43a444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x43a448 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x43a448 | if ((unique, 0x31600, 1)) goto (ram, 0x43a3a0, 1) |  | (ram, 0x43a3a0, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x43a44c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x43a44c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x43a450 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 69 | 0x43a454 | if ((register, 0x108, 1)) goto (ram, 0x43a3a0, 1) |  | (ram, 0x43a3a0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x43a458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 71 | 0x43a458 | (unique, 0x100000c9, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000c9, 8) | (register, 0x4098, 8) | inferred |
| 72 | 0x43a45c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 73 | 0x43a45c | (unique, 0x10000060, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x43a45c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0xc, 8) | inferred |
| 75 | 0x43a45c | (unique, 0x100000d1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000d1, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x43a478 | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1009, 4), (unique, 0x48f00, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (uniq... | inferred |
| 77 | 0x43a478 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x43a478 | (ram, 0x9be398, 4) = indirect((ram, 0x9be398, 4), (const, 0xd5, 4)) | (ram, 0x9be398, 4) | (ram, 0x9be398, 4), (const, 0xd5, 4) | inferred |
| 79 | 0x43a478 | (ram, 0x9be398, 4) = copy((ram, 0x9be398, 4)) | (ram, 0x9be398, 4) | (ram, 0x9be398, 4) | inferred |
| 80 | 0x43a478 | (ram, 0x9be39c, 4) = indirect((unique, 0x22f00, 4), (const, 0xd5, 4)) | (ram, 0x9be39c, 4) | (unique, 0x22f00, 4), (const, 0xd5, 4) | inferred |
| 81 | 0x43a478 | (ram, 0x9be39c, 4) = copy((ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4) | inferred |
| 82 | 0x43a478 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xd5, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xd5, 4) | inferred |
| 83 | 0x43a478 | (ram, 0x9be3a0, 8) = copy((ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x43a378\n0x43a39c"]
    BB1["Block 1\n0x43a3b8\n0x43a3d8"]
    BB2["Block 2\n0x43a3dc\n0x43a404"]
    BB3["Block 3\n0x43a408\n0x43a420"]
    BB4["Block 4\n0x43a434\n0x43a448"]
    BB5["Block 5\n0x43a44c\n0x43a454"]
    BB6["Block 6\n0x43a458\n0x43a478"]
    BB7["Block 7\n0x43a3a0\n0x43a3b4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a378 | 0x43a39c | 0 | 2 |
| 1 | 0x43a3b8 | 0x43a3d8 | 1 | 2 |
| 2 | 0x43a3dc | 0x43a404 | 1 | 2 |
| 3 | 0x43a408 | 0x43a420 | 1 | 1 |
| 4 | 0x43a434 | 0x43a448 | 3 | 2 |
| 5 | 0x43a44c | 0x43a454 | 1 | 2 |
| 6 | 0x43a458 | 0x43a478 | 1 | 0 |
| 7 | 0x43a3a0 | 0x43a3b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x43a378\n0x43a39f"]
    BB1["Block 1\n0x43a3a0\n0x43a3b7"]
    BB2["Block 2\n0x43a3b8\n0x43a3db"]
    BB3["Block 3\n0x43a3dc\n0x43a407"]
    BB4["Block 4\n0x43a408\n0x43a423"]
    BB5["Block 5\n0x43a424\n0x43a42f"]
    BB6["Block 6\n0x43a430\n0x43a433"]
    BB7["Block 7\n0x43a434\n0x43a44b"]
    BB8["Block 8\n0x43a44c\n0x43a457"]
    BB9["Block 9\n0x43a458\n0x43a47b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a378 | 0x43a39f | 10 |
| 1 | 0x43a3a0 | 0x43a3b7 | 6 |
| 2 | 0x43a3b8 | 0x43a3db | 9 |
| 3 | 0x43a3dc | 0x43a407 | 11 |
| 4 | 0x43a408 | 0x43a423 | 7 |
| 5 | 0x43a424 | 0x43a42f | 3 |
| 6 | 0x43a430 | 0x43a433 | 1 |
| 7 | 0x43a434 | 0x43a44b | 6 |
| 8 | 0x43a44c | 0x43a457 | 3 |
| 9 | 0x43a458 | 0x43a47b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319530, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObtainSource["ObtainSource"]
    Play_caller["Play"]
    Play_caller --> ObtainSource
    QueueBuffer_caller["QueueBuffer"]
    QueueBuffer_caller --> ObtainSource
    Pause_caller["Pause"]
    Pause_caller --> ObtainSource
    ObtainSource_caller["ObtainSource"]
    ObtainSource_caller --> ObtainSource
    SetVolume_caller["SetVolume"]
    SetVolume_caller --> ObtainSource
    alGenSources_callee["alGenSources"]
    ObtainSource -->|"call"| alGenSources_callee
    malloc_callee["malloc"]
    ObtainSource -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    ObtainSource -->|"call"| memcpy_callee
    free_callee["free"]
    ObtainSource -->|"call"| free_callee
    alSourcei_callee["alSourcei"]
    ObtainSource -->|"call"| alSourcei_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Play` | `OALSource` | `0x43a750` |
| `QueueBuffer` | `OALSource` | `0x43a65c` |
| `Pause` | `OALSource` | `0x43a72c` |
| `ObtainSource` | `OALSource` | `0x322920` |
| `SetVolume` | `OALSource` | `0x43a8a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGenSources` | `—` | `0x319530` | `0x43a3c0` | No | Yes | alGenSources |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x43a3f8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x43a414` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x43a41c` | No | Yes | free |
| `alSourcei` | `—` | `0x31fb40` | `0x43a478` | No | Yes | alSourcei |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942540` | — | — | DATA | No | Yes |
| `0x32292c` | OALSource::ObtainSource | OALSource | COMPUTED_CALL | Yes | Yes |
| `0x86e008` | — | — | INDIRECTION | No | Yes |
| `0x8a5260` | — | — | DATA | No | Yes |
| `0x43a678` | OALSource::QueueBuffer | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a73c` | OALSource::Pause | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a760` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a8b8` | OALSource::SetVolume | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | OALSource::ObtainSource | OALSource | WRITE | Yes | Yes |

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
