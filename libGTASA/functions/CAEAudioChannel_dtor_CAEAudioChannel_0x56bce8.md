# Function: `~CAEAudioChannel`

> **Qualified Name:** `CAEAudioChannel::~CAEAudioChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bce8` |
| **Signature** | `void ~CAEAudioChannel(CAEAudioChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x56bce8` .. `0x56bdf3` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:117
DWARF DIE: 8692f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEAudioChannel(CAEAudioChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bce8
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void ~CAEAudioChannel(CAEAudioChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: OALSource * | OALSource
 * TYPE: ulong | ulong
 * TYPE: OALBase * * | OALBase
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:117
   DWARF DIE: 8692f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEAudioChannel(CAEAudioChannel * this) */

void __thiscall CAEAudioChannel::~CAEAudioChannel(CAEAudioChannel *this)

{
  uint uVar1;
  OALBase **__ptr;
  OALBase **__dest;
  OALSource *pOVar2;
  ulong uVar3;
  
  pOVar2 = this->oalSource;
  this->_vptr_CAEAudioChannel = (_func_int **)&PTR__CAEAudioChannel_0092f530;
  if (pOVar2 != (OALSource *)0x0) {
    g_numSoundChannelsUsed = g_numSoundChannelsUsed + -1;
                    /* Begin: inline void Release(OALBase * this) */
    uVar1 = (pOVar2->super_OALBase).refCount - 1;
    (pOVar2->super_OALBase).refCount = uVar1;
    if (uVar1 == 0) {
      OS_MutexObtain(trashMutex);
                    /* Begin: inline uint Add(OSArray<OALBase_*> * this, OALBase * * Item) */
      uVar3 = (ulong)OALBase::trashCan.numEntries;
                    /* Begin: inline void CheckSize(OSArray<OALBase_*> * this, uint neededSize) */
      uVar1 = OALBase::trashCan.numAlloced;
      __dest = OALBase::trashCan.dataPtr;
      if (OALBase::trashCan.numAlloced < OALBase::trashCan.numEntries + 1) {
        uVar1 = ((OALBase::trashCan.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<OALBase_*> * this, uint newSize)
                       Unresolved local var: OALBase * * newPtr@[???] */
        __dest = malloc((ulong)uVar1 << 3);
        __ptr = OALBase::trashCan.dataPtr;
        if (OALBase::trashCan.dataPtr != (OALBase **)0x0) {
          memcpy(__dest,OALBase::trashCan.dataPtr,uVar3 << 3);
          free(__ptr);
          uVar3 = (ulong)OALBase::trashCan.numEntries;
        }
      }
      OALBase::trashCan.dataPtr = __dest;
      OALBase::trashCan.numAlloced = uVar1;
      OALBase::trashCan.dataPtr[uVar3] = &pOVar2->super_OALBase;
      OALBase::trashCan.numEntries = OALBase::trashCan.numEntries + 1;
      OS_MutexRelease(trashMutex);
    }
  }
  this->oalSource = (OALSource *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bd08` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56bd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bd14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x100000cd, 8)` | Store value to memory address |
| 3 | `0x56bd14` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x56bd14` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56bd14` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x56bd14` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x56bd14` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56bd14` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x92f530, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56bd14` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56bd14` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 11 | `0x56bd18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x56bd18` | **CBRANCH** | `` | `(ram, 0x56bdd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x56bd28` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xca9638, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x56bd30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x56bd30` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56bd30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56bd34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 18 | `0x56bd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 19 | `0x56bd38` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56bd38` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x56bd38` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56bd38` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56bd38` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x56bd38` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56bd38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56bd3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x56bd3c` | **CBRANCH** | `` | `(ram, 0x56bdd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x56bd4c` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be390, 8)` | Direct function call |
| 29 | `0x56bd4c` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56bd4c` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x56bd4c` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56bd4c` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56bd4c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56bd58` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x9be37c, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x56bd5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be37c, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x56bd60` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be378, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 37 | `0x56bd64` | **CBRANCH** | `` | `(ram, 0x56bdbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x56bd64` | **COPY** | `(unique, 0x1000009d, 4)` | `(ram, 0x9be378, 4)` | Direct copy/assignment of a value |
| 39 | `0x56bd64` | **COPY** | `(unique, 0x100000ad, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 40 | `0x56bd6c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x56bd7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 42 | `0x56bd7c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x56bd7c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 44 | `0x56bd80` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Left bit shift |
| 45 | `0x56bd84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x56bd84` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x56bd84` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x56bd84` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x56bd84` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x56bd84` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x56bd84` | **COPY** | `(unique, 0x10000095, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 52 | `0x56bd90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be380, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x56bd90` | **CBRANCH** | `` | `(ram, 0x56bdb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x56bd90` | **COPY** | `(unique, 0x100000a1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 55 | `0x56bd90` | **COPY** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x56bd94` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 57 | `0x56bda0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be380, 8), (regis...` | Direct function call |
| 58 | `0x56bda0` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x56bda0` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x56bda0` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x56bda0` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x56bda0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x56bda8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000095, 8)` | Direct function call |
| 64 | `0x56bda8` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x56bda8` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x56bda8` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x56bda8` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x56bda8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x56bdac` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(ram, 0x9be37c, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x56bdac` | **COPY** | `(unique, 0x100000a5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 71 | `0x56bdac` | **COPY** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x56bdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000d5, 8)` | Store value to memory address |
| 73 | `0x56bdc0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x56bdc0` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x56bdc0` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000a1, 4), (unique, 0x100000a5...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x56bdc0` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x56bdc0` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x56bdc0` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x56bdc0` | **MULTIEQUAL** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000ad, 8), (unique, 0x100000b5, 8), (unique, 0x100000bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x56bdc0` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x56bdc0` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x56bdc0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x56bdc0` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x56bdc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be380, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x56bdc0` | **COPY** | `(ram, 0x9be378, 4)` | `(unique, 0x100000a9, 4)` | Direct copy/assignment of a value |
| 86 | `0x56bdc0` | **COPY** | `(ram, 0x9be380, 8)` | `(unique, 0x100000c5, 8)` | Direct copy/assignment of a value |
| 87 | `0x56bdc0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x56bdcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be37c, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x56bdd4` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be390, 8)` | Direct function call |
| 90 | `0x56bdd4` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x56bdd4` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(unique, 0x22f00, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x56bdd4` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x56bdd4` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x56bdd4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x56bdd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x56bdd8` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x56bdd8` | **MULTIEQUAL** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (ram, 0x9be378, 4), (ram, 0x9be378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x56bdd8` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x56bdd8` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x56bdd8` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x56bdd8` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x56bdd8` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x56bdd8` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x56bdd8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x56bdd8` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x56bdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x56bdf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x56bdf0` | **COPY** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4)` | Direct copy/assignment of a value |
| 109 | `0x56bdf0` | **COPY** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4)` | Direct copy/assignment of a value |
| 110 | `0x56bdf0` | **COPY** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 111 | `0x56bdf0` | **COPY** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8)` | Direct copy/assignment of a value |
| 112 | `0x56bdf0` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 571 | 578 | 7 |
| pOVar2 | (register, 0x40b0, 8) | ? | — | 40 | 592 | 552 |
| uVar3 | (unique, 0x48200, 8) | ? | — | 88 | 400 | 312 |
| uVar3 | (register, 0x40c8, 8) | ? | — | 400 | 577 | 177 |
| uVar3 | (register, 0x40c8, 8) | ? | — | 143 | 400 | 257 |
| __ptr | (unique, 0x10000095, 8) | ? | — | 140 | 582 | 442 |
| __dest | (unique, 0x100000ad, 8) | ? | — | 542 | 587 | 45 |
| __dest | (unique, 0x100000b5, 8) | ? | — | 542 | 588 | 46 |
| __dest | (unique, 0x100000bd, 8) | ? | — | 542 | 589 | 47 |
| __dest | (unique, 0x100000c5, 8) | ? | — | 542 | 590 | 48 |
| __dest | (register, 0x4000, 8) | ? | — | 127 | 589 | 462 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 121 | 585 | 464 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 67 | 71 | 4 |
| uVar1 | (unique, 0x1000009d, 4) | ? | — | 516 | 583 | 67 |
| uVar1 | (unique, 0x100000a1, 4) | ? | — | 516 | 584 | 68 |
| uVar1 | (unique, 0x100000a5, 4) | ? | — | 516 | 585 | 69 |
| uVar1 | (unique, 0x100000a9, 4) | ? | — | 516 | 586 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40c8, 8) | 0x56bdc0 | PTRADD@0x56bdc0 |
| __dest | (unique, 0x100000c5, 8) | 0x56bdc0 | COPY@0x56bdc0 |
| uVar1 | (unique, 0x100000a9, 4) | 0x56bdc0 | COPY@0x56bdc0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 45

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bce8 | — |
| block_1 | BlockNode | B1 | 0x56bd1c | — |
| block_2 | BlockNode | B2 | 0x56bd40 | — |
| block_3 | BlockNode | B3 | 0x56bd68 | — |
| block_4 | BlockNode | B4 | 0x56bd94 | — |
| block_5 | BlockNode | B5 | 0x56bdc0 | — |
| block_6 | BlockNode | B6 | 0x56bdd8 | — |
| stmt_0 | StmtNode | load | 0x56bd08 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bd08 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x56bd14 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x100000cd, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56bd14 | 3 |
| expr_7 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x33, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56bd14 | 4 |
| expr_9 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x33, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56bd14 | 5 |
| expr_11 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56bd14 | 6 |
| expr_13 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56bd14 | 7 |
| expr_15 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56bd14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x92f530, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56bd14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56bd14 | 10 |
| expr_21 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56bd18 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x56bd18 | 12 |
| expr_25 | ExprNode | None (ram, 0x56bdd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x56bd28 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (ram, 0xca9638, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | load | 0x56bd30 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56bd30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56bd30 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56bd34 | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | store | 0x56bd38 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56bd38 | 19 |
| expr_39 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56bd38 | 20 |
| expr_41 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56bd38 | 21 |
| expr_43 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56bd38 | 22 |
| expr_45 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56bd38 | 23 |
| expr_47 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56bd38 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56bd38 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56bd3c | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x56bd3c | 27 |
| expr_55 | ExprNode | None (ram, 0x56bdd8, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | call | 0x56bd4c | 28 |
| expr_57 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be390, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56bd4c | 29 |
| expr_59 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56bd4c | 30 |
| expr_61 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56bd4c | 31 |
| expr_63 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56bd4c | 32 |
| expr_65 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56bd4c | 33 |
| expr_67 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56bd58 | 34 |
| expr_69 | ExprNode | (unique, 0x48200, 8) (ram, 0x9be37c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56bd5c | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be37c, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56bd60 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (ram, 0x9be378, 4), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x56bd64 | 37 |
| expr_75 | ExprNode | None (ram, 0x56bdbc, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x56bd64 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009d, 4) (ram, 0x9be378, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x56bd64 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ad, 8) (ram, 0x9be380, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56bd6c | 40 |
| expr_81 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56bd7c | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56bd7c | 42 |
| expr_85 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56bd7c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x56bd80 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x40d0, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | call | 0x56bd84 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56bd84 | 46 |
| expr_93 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x7f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x56bd84 | 47 |
| expr_95 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x7f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x56bd84 | 48 |
| expr_97 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x7f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x56bd84 | 49 |
| expr_99 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x7f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x56bd84 | 50 |
| expr_101 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x7f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56bd84 | 51 |
| expr_103 | ExprNode | (unique, 0x10000095, 8) (ram, 0x9be380, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56bd90 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be380, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x56bd90 | 53 |
| expr_107 | ExprNode | None (ram, 0x56bdb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x56bd90 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56bd90 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56bd94 | 56 |
| expr_113 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | call | 0x56bda0 | 57 |
| expr_115 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be380, 8), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x56bda0 | 58 |
| expr_117 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x89, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x56bda0 | 59 |
| expr_119 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x89, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x56bda0 | 60 |
| expr_121 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x89, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56bda0 | 61 |
| expr_123 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x89, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56bda0 | 62 |
| expr_125 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | call | 0x56bda8 | 63 |
| expr_127 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000095, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56bda8 | 64 |
| expr_129 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x8c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56bda8 | 65 |
| expr_131 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x8c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56bda8 | 66 |
| expr_133 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x8c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x56bda8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x8c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x56bda8 | 68 |
| expr_137 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x8c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56bdac | 69 |
| expr_139 | ExprNode | (register, 0x40c8, 8) (ram, 0x9be37c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56bdac | 70 |
| expr_141 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x56bdac | 71 |
| expr_143 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | store | 0x56bdc0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x56bdc0 | 73 |
| expr_147 | ExprNode | (register, 0x40c8, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x56bdc0 | 74 |
| expr_149 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x9a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56bdc0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x1000009d, 4), (unique, 0x100000a1, 4), (un... | — | — |
| stmt_152 | StmtNode | assignment | 0x56bdc0 | 76 |
| expr_153 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x9a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x56bdc0 | 77 |
| expr_155 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x56bdc0 | 78 |
| expr_157 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x56bdc0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000ad, 8), (unique, 0x100000b5, 8), (un... | — | — |
| stmt_160 | StmtNode | assignment | 0x56bdc0 | 80 |
| expr_161 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x56bdc0 | 81 |
| expr_163 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56bdc0 | 82 |
| expr_165 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56bdc0 | 83 |
| expr_167 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x56bdc0 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be380, 8), (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x56bdc0 | 85 |
| expr_171 | ExprNode | (ram, 0x9be378, 4) (unique, 0x100000a9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x56bdc0 | 86 |
| expr_173 | ExprNode | (ram, 0x9be380, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x56bdc0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000d5, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x56bdcc | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be37c, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | call | 0x56bdd4 | 89 |
| expr_179 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be390, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x56bdd4 | 90 |
| expr_181 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0xaa, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56bdd4 | 91 |
| expr_183 | ExprNode | (ram, 0x9be37c, 4) (unique, 0x22f00, 4), (const, 0xaa, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56bdd4 | 92 |
| expr_185 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xaa, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x56bdd4 | 93 |
| expr_187 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xaa, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x56bdd4 | 94 |
| expr_189 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xaa, 4) | — | — |
| stmt_190 | StmtNode | store | 0x56bdd8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x56bdd8 | 96 |
| expr_193 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x56bdd8 | 97 |
| expr_195 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (ram, 0x9be378, 4), (ram, 0x9be378, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x56bdd8 | 98 |
| expr_197 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0xad, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x56bdd8 | 99 |
| expr_199 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x56bdd8 | 100 |
| expr_201 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xad, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x56bdd8 | 101 |
| expr_203 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x56bdd8 | 102 |
| expr_205 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xad, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x56bdd8 | 103 |
| expr_207 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x56bdd8 | 104 |
| expr_209 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xad, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x56bdd8 | 105 |
| expr_211 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56bdd8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | return | 0x56bdf0 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x56bdf0 | 108 |
| expr_217 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x56bdf0 | 109 |
| expr_219 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x56bdf0 | 110 |
| expr_221 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x56bdf0 | 111 |
| expr_223 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x56bdf0 | 112 |
| expr_225 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bd08 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56bd08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56bd14 | *((unique, 0x1000004c, 8)) = (unique, 0x100000cd, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x100000cd, 8) | exact |
| 3 | 0x56bd14 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x33, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x33, 4) | inferred |
| 4 | 0x56bd14 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x33, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x33, 4) | inferred |
| 5 | 0x56bd14 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x33, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x33, 4) | inferred |
| 6 | 0x56bd14 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x33, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x33, 4) | inferred |
| 7 | 0x56bd14 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x33, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x33, 4) | inferred |
| 8 | 0x56bd14 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x92f530, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x92f530, 8) | inferred |
| 9 | 0x56bd14 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56bd14 | (unique, 0x100000cd, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000003c, 8) | inferred |
| 11 | 0x56bd18 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x56bd18 | if ((unique, 0x31600, 1)) goto (ram, 0x56bdd8, 1) |  | (ram, 0x56bdd8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x56bd28 | (unique, 0x78c00, 4) = (ram, 0xca9638, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xca9638, 4), (const, 0xffffffff, 4) | exact |
| 14 | 0x56bd30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x56bd30 | (unique, 0x10000054, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x56bd30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 17 | 0x56bd34 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 18 | 0x56bd38 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 19 | 0x56bd38 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x46, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x46, 4) | inferred |
| 20 | 0x56bd38 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x46, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x46, 4) | inferred |
| 21 | 0x56bd38 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x46, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x46, 4) | inferred |
| 22 | 0x56bd38 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x46, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x46, 4) | inferred |
| 23 | 0x56bd38 | (ram, 0xca9638, 4) = indirect((unique, 0x78c00, 4), (const, 0x46, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (const, 0x46, 4) | inferred |
| 24 | 0x56bd38 | (unique, 0x10000064, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x56bd38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 26 | 0x56bd3c | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x56bd3c | if ((unique, 0x31300, 1)) goto (ram, 0x56bdd8, 1) |  | (ram, 0x56bdd8, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x56bd4c | (ram, 0x31d690, 8)((ram, 0x9be390, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be390, 8) | inferred |
| 29 | 0x56bd4c | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x4f, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x4f, 4) | inferred |
| 30 | 0x56bd4c | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x4f, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x4f, 4) | inferred |
| 31 | 0x56bd4c | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x4f, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x4f, 4) | inferred |
| 32 | 0x56bd4c | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x4f, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x4f, 4) | inferred |
| 33 | 0x56bd4c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x4f, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x56bd58 | (unique, 0x48200, 8) = int_zext((ram, 0x9be37c, 4)) | (unique, 0x48200, 8) | (ram, 0x9be37c, 4) | inferred |
| 35 | 0x56bd5c | (unique, 0x22f00, 4) = (ram, 0x9be37c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be37c, 4), (const, 0x1, 4) | exact |
| 36 | 0x56bd60 | (register, 0x105, 1) = int_less((ram, 0x9be378, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be378, 4), (unique, 0x22f00, 4) | inferred |
| 37 | 0x56bd64 | if ((register, 0x105, 1)) goto (ram, 0x56bdbc, 1) |  | (ram, 0x56bdbc, 1), (register, 0x105, 1) | inferred |
| 38 | 0x56bd64 | (unique, 0x1000009d, 4) = copy((ram, 0x9be378, 4)) | (unique, 0x1000009d, 4) | (ram, 0x9be378, 4) | inferred |
| 39 | 0x56bd64 | (unique, 0x100000ad, 8) = copy((ram, 0x9be380, 8)) | (unique, 0x100000ad, 8) | (ram, 0x9be380, 8) | inferred |
| 40 | 0x56bd6c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 41 | 0x56bd7c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 42 | 0x56bd7c | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x56bd7c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 44 | 0x56bd80 | (register, 0x4000, 8) = int_left((register, 0x40d0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 45 | 0x56bd84 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x56bd84 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x7f, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x7f, 4) | inferred |
| 47 | 0x56bd84 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x7f, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x7f, 4) | inferred |
| 48 | 0x56bd84 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x7f, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x7f, 4) | inferred |
| 49 | 0x56bd84 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x7f, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x7f, 4) | inferred |
| 50 | 0x56bd84 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x7f, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x7f, 4) | inferred |
| 51 | 0x56bd84 | (unique, 0x10000095, 8) = copy((ram, 0x9be380, 8)) | (unique, 0x10000095, 8) | (ram, 0x9be380, 8) | inferred |
| 52 | 0x56bd90 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be380, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be380, 8), (const, 0x0, 8) | inferred |
| 53 | 0x56bd90 | if ((unique, 0x31600, 1)) goto (ram, 0x56bdb0, 1) |  | (ram, 0x56bdb0, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x56bd90 | (unique, 0x100000a1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a1, 4) | (unique, 0x22f00, 4) | inferred |
| 55 | 0x56bd90 | (unique, 0x100000b5, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x56bd94 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 57 | 0x56bda0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be380, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be380, 8), (reg... | inferred |
| 58 | 0x56bda0 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x89, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x89, 4) | inferred |
| 59 | 0x56bda0 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x89, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x89, 4) | inferred |
| 60 | 0x56bda0 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x89, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x89, 4) | inferred |
| 61 | 0x56bda0 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x89, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x89, 4) | inferred |
| 62 | 0x56bda0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x89, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x89, 4) | inferred |
| 63 | 0x56bda8 | (ram, 0x32dd10, 8)((unique, 0x10000095, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000095, 8) | inferred |
| 64 | 0x56bda8 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x8c, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x8c, 4) | inferred |
| 65 | 0x56bda8 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x8c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x8c, 4) | inferred |
| 66 | 0x56bda8 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x8c, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x8c, 4) | inferred |
| 67 | 0x56bda8 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x8c, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x8c, 4) | inferred |
| 68 | 0x56bda8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x8c, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x8c, 4) | inferred |
| 69 | 0x56bdac | (register, 0x40c8, 8) = int_zext((ram, 0x9be37c, 4)) | (register, 0x40c8, 8) | (ram, 0x9be37c, 4) | inferred |
| 70 | 0x56bdac | (unique, 0x100000a5, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a5, 4) | (unique, 0x22f00, 4) | inferred |
| 71 | 0x56bdac | (unique, 0x100000bd, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x56bdc0 | *((unique, 0xe300, 8)) = (unique, 0x100000d5, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000d5, 8) | exact |
| 73 | 0x56bdc0 | (register, 0x40c8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c8, 8) | inferred |
| 74 | 0x56bdc0 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x9a, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x9a, 4) | inferred |
| 75 | 0x56bdc0 | (unique, 0x100000a9, 4) = phi((unique, 0x1000009d, 4), (unique, 0x100000a1, 4), (unique, 0x100000a5, 4)) | (unique, 0x100000a9, 4) | (unique, 0x1000009d, 4), (unique, 0x100000a1, 4), (unique, 0x100000... | inferred |
| 76 | 0x56bdc0 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x9a, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x9a, 4) | inferred |
| 77 | 0x56bdc0 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 78 | 0x56bdc0 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x9a, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x9a, 4) | inferred |
| 79 | 0x56bdc0 | (unique, 0x100000c5, 8) = phi((unique, 0x100000ad, 8), (unique, 0x100000b5, 8), (unique, 0x100000bd, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000ad, 8), (unique, 0x100000b5, 8), (unique, 0x100000... | inferred |
| 80 | 0x56bdc0 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x9a, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x9a, 4) | inferred |
| 81 | 0x56bdc0 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 82 | 0x56bdc0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x9a, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x9a, 4) | inferred |
| 83 | 0x56bdc0 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 84 | 0x56bdc0 | (unique, 0xe300, 8) = ptradd((ram, 0x9be380, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be380, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 85 | 0x56bdc0 | (ram, 0x9be378, 4) = copy((unique, 0x100000a9, 4)) | (ram, 0x9be378, 4) | (unique, 0x100000a9, 4) | inferred |
| 86 | 0x56bdc0 | (ram, 0x9be380, 8) = copy((unique, 0x100000c5, 8)) | (ram, 0x9be380, 8) | (unique, 0x100000c5, 8) | inferred |
| 87 | 0x56bdc0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100000d5, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 88 | 0x56bdcc | (unique, 0x22f00, 4) = (ram, 0x9be37c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be37c, 4), (const, 0x1, 4) | exact |
| 89 | 0x56bdd4 | (ram, 0x31c310, 8)((ram, 0x9be390, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be390, 8) | inferred |
| 90 | 0x56bdd4 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0xaa, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0xaa, 4) | inferred |
| 91 | 0x56bdd4 | (ram, 0x9be37c, 4) = indirect((unique, 0x22f00, 4), (const, 0xaa, 4)) | (ram, 0x9be37c, 4) | (unique, 0x22f00, 4), (const, 0xaa, 4) | inferred |
| 92 | 0x56bdd4 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xaa, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xaa, 4) | inferred |
| 93 | 0x56bdd4 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xaa, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xaa, 4) | inferred |
| 94 | 0x56bdd4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xaa, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xaa, 4) | inferred |
| 95 | 0x56bdd8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 96 | 0x56bdd8 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0xad, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0xad, 4) | inferred |
| 97 | 0x56bdd8 | (ram, 0x9be378, 4) = phi((ram, 0x9be378, 4), (ram, 0x9be378, 4), (ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (ram, 0x9be378, 4), (ram, 0x9be378, 4) | inferred |
| 98 | 0x56bdd8 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0xad, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0xad, 4) | inferred |
| 99 | 0x56bdd8 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 100 | 0x56bdd8 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xad, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xad, 4) | inferred |
| 101 | 0x56bdd8 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 102 | 0x56bdd8 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xad, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xad, 4) | inferred |
| 103 | 0x56bdd8 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 104 | 0x56bdd8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xad, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xad, 4) | inferred |
| 105 | 0x56bdd8 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 106 | 0x56bdd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 107 | 0x56bdf0 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x56bdf0 | (ram, 0x9be378, 4) = copy((ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4) | inferred |
| 109 | 0x56bdf0 | (ram, 0x9be37c, 4) = copy((ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4) | inferred |
| 110 | 0x56bdf0 | (ram, 0x9be380, 8) = copy((ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8) | inferred |
| 111 | 0x56bdf0 | (ram, 0x9be390, 8) = copy((ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8) | inferred |
| 112 | 0x56bdf0 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x56bce8\n0x56bd18"]
    BB1["Block 1\n0x56bd1c\n0x56bd3c"]
    BB2["Block 2\n0x56bd40\n0x56bd64"]
    BB3["Block 3\n0x56bd68\n0x56bd90"]
    BB4["Block 4\n0x56bd94\n0x56bdac"]
    BB5["Block 5\n0x56bdc0\n0x56bdd4"]
    BB6["Block 6\n0x56bdd8\n0x56bdf0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bce8 | 0x56bd18 | 0 | 2 |
| 1 | 0x56bd1c | 0x56bd3c | 1 | 2 |
| 2 | 0x56bd40 | 0x56bd64 | 1 | 2 |
| 3 | 0x56bd68 | 0x56bd90 | 1 | 2 |
| 4 | 0x56bd94 | 0x56bdac | 1 | 1 |
| 5 | 0x56bdc0 | 0x56bdd4 | 3 | 1 |
| 6 | 0x56bdd8 | 0x56bdf0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x56bce8\n0x56bd1b"]
    BB1["Block 1\n0x56bd1c\n0x56bd3f"]
    BB2["Block 2\n0x56bd40\n0x56bd67"]
    BB3["Block 3\n0x56bd68\n0x56bd93"]
    BB4["Block 4\n0x56bd94\n0x56bdaf"]
    BB5["Block 5\n0x56bdb0\n0x56bdbb"]
    BB6["Block 6\n0x56bdbc\n0x56bdbf"]
    BB7["Block 7\n0x56bdc0\n0x56bdd7"]
    BB8["Block 8\n0x56bdd8\n0x56bdf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bce8 | 0x56bd1b | 13 |
| 1 | 0x56bd1c | 0x56bd3f | 9 |
| 2 | 0x56bd40 | 0x56bd67 | 10 |
| 3 | 0x56bd68 | 0x56bd93 | 11 |
| 4 | 0x56bd94 | 0x56bdaf | 7 |
| 5 | 0x56bdb0 | 0x56bdbb | 3 |
| 6 | 0x56bdbc | 0x56bdbf | 1 |
| 7 | 0x56bdc0 | 0x56bdd7 | 6 |
| 8 | 0x56bdd8 | 0x56bdf3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEAudioChannel["~CAEAudioChannel"]
    _CAEAudioChannel_caller["~CAEAudioChannel"]
    _CAEAudioChannel_caller --> _CAEAudioChannel
    OS_MutexObtain_callee["OS_MutexObtain"]
    _CAEAudioChannel -->|"call"| OS_MutexObtain_callee
    malloc_callee["malloc"]
    _CAEAudioChannel -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _CAEAudioChannel -->|"call"| memcpy_callee
    free_callee["free"]
    _CAEAudioChannel -->|"call"| free_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _CAEAudioChannel -->|"call"| OS_MutexRelease_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEAudioChannel` | `CAEAudioChannel` | `0x321ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x56bd4c` | No | Yes | OS_MutexObtain |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x56bd84` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x56bda0` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x56bda8` | No | Yes | free |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x56bdd4` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9420a8` | — | — | DATA | No | Yes |
| `0x321ffc` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | COMPUTED_CALL | Yes | Yes |
| `0x876240` | — | — | INDIRECTION | No | Yes |
| `0x8c6640` | — | — | DATA | No | Yes |
| `0x92f530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | WRITE | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
