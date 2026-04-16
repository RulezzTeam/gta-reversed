# Function: `Load`

> **Qualified Name:** `LoadTask::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4388e0` |
| **Signature** | `void Load(LoadTask * this)` |
| **Return Type** | `void` |
| **Namespace** | `LoadTask` |
| **Class** | `LoadTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x4388e0` .. `0x438a7b` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:210
DWARF DIE: 259c42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(LoadTask * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4388e0
 * Qualified namespace: LoadTask
 * Class / struct (namespace): LoadTask
 * Signature: void Load(LoadTask * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TryLoadSound @ 0x3222b0 | LoadTask
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: /DWARF/AEMP3BankLoader.h/SoundData
pack()
Structure SoundData {
   0   OALBuffer *   8   buffer   "" | /DWARF/AEMP3BankLoader.h/SoundData
pack()
Structure SoundData {
   0   OALBuffer *   8   buffer   ""
   8   UInt32   4   frequency   ""
   12   UInt32   4   channels   ""
   16   UInt32   4   length   ""
   20   tSound   12   info   ""
}
Length: 32 Alignment: 8
 * TYPE: SoundData * | SoundData
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: LoadTask * | LoadTask
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* AEMP3BankLoader.cpp:210
   DWARF DIE: 259c42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(LoadTask * this) */

void __thiscall LoadTask::Load(LoadTask *this)

{
  uint uVar1;
  bool bVar2;
  SoundData *pSVar3;
  int idx;
  SoundData *pSVar4;
  ulong uVar5;
  SoundData local_70;
  
                    /* Unresolved local var: SoundData sound@[???] */
  if (this->soundId == -1) {
    idx = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint curSound@[???] */
      bVar2 = TryLoadSound(this,idx,&local_70);
      if (!bVar2) {
        return;
      }
                    /* Begin: inline uint Add(OSArray<SoundData> * this, SoundData * Item) */
      uVar1 = (this->result).numEntries;
      uVar5 = (ulong)uVar1;
      uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<SoundData> * this, uint neededSize) */
      if ((this->result).numAlloced < uVar1) {
        uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<SoundData> * this, uint newSize)
                       Unresolved local var: SoundData * newPtr@[???] */
        pSVar3 = malloc((ulong)uVar1 << 5);
        pSVar4 = (this->result).dataPtr;
        if (pSVar4 != (SoundData *)0x0) {
          memcpy(pSVar3,pSVar4,uVar5 << 5);
          free(pSVar4);
          uVar5 = (ulong)(this->result).numEntries;
        }
        (this->result).numAlloced = uVar1;
        (this->result).dataPtr = pSVar3;
      }
      else {
        pSVar3 = (this->result).dataPtr;
      }
      pSVar3 = pSVar3 + uVar5;
      idx = idx + 1;
      (pSVar3->info).LoopStartOffset = local_70.info.LoopStartOffset;
      (pSVar3->info).Frequency = local_70.info.Frequency;
      (pSVar3->info).Headroom = local_70.info.Headroom;
      pSVar3->length = local_70.length;
      (pSVar3->info).BankOffset = local_70.info.BankOffset;
      pSVar3->frequency = local_70.frequency;
      pSVar3->channels = local_70.channels;
      pSVar3->buffer = local_70.buffer;
      (this->result).numEntries = (this->result).numEntries + 1;
    } while (killLoaderThread == false);
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool ret@[???] */
    TryLoadSound(this,this->soundId,&local_70);
                    /* Begin: inline uint Add(OSArray<SoundData> * this, SoundData * Item) */
    uVar1 = (this->result).numEntries;
    uVar5 = (ulong)uVar1;
    uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<SoundData> * this, uint neededSize) */
    if ((this->result).numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<SoundData> * this, uint newSize)
                       Unresolved local var: SoundData * newPtr@[???] */
      pSVar3 = malloc((ulong)uVar1 << 5);
      pSVar4 = (this->result).dataPtr;
      if (pSVar4 != (SoundData *)0x0) {
        memcpy(pSVar3,pSVar4,uVar5 << 5);
        free(pSVar4);
        uVar5 = (ulong)(this->result).numEntries;
      }
      (this->result).numAlloced = uVar1;
      (this->result).dataPtr = pSVar3;
    }
    else {
      pSVar3 = (this->result).dataPtr;
    }
    pSVar3 = pSVar3 + uVar5;
    (pSVar3->info).LoopStartOffset = local_70.info.LoopStartOffset;
    (pSVar3->info).Frequency = local_70.info.Frequency;
    (pSVar3->info).Headroom = local_70.info.Headroom;
    pSVar3->length = local_70.length;
    (pSVar3->info).BankOffset = local_70.info.BankOffset;
    pSVar3->frequency = local_70.frequency;
    pSVar3->channels = local_70.channels;
    pSVar3->buffer = local_70.buffer;
    (this->result).numEntries = (this->result).numEntries + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4388e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4388e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x438900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x438900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x438904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x438908` | **CBRANCH** | `` | `(ram, 0x43897c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x438914` | **CALL** | `` | `(ram, 0x3222b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 7 | `0x438914` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x438914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x438914` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x438914` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x438914` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x438918` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 13 | `0x438918` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 14 | `0x438918` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x438918` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x438918` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x438918` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x438918` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x43891c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x438920` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 21 | `0x438924` | **CBRANCH** | `` | `(ram, 0x438a38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x43892c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x43893c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 24 | `0x43893c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x43893c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 26 | `0x438940` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8)` | Left bit shift |
| 27 | `0x438944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x438944` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x438944` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x438944` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x438944` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x438944` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x438948` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x438948` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x438948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x438950` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x438950` | **CBRANCH** | `` | `(ram, 0x438970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x438954` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x5, 8)` | Left bit shift |
| 39 | `0x438960` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 40 | `0x438960` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x438960` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x438960` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x438960` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x438960` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x438968` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 46 | `0x438968` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x438968` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x438968` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x438968` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x438968` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x43896c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x43896c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x43896c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x43896c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x438970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 56 | `0x438970` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x48200, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x438970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x438970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x438970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x438970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x438970` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x438970` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x438970` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x438970` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x438974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x438974` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x438974` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x438974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x438978` | **BRANCH** | `` | `(ram, 0x438a3c, 1)` | Unconditional jump to target address |
| 70 | `0x438988` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x438990` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x438990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x438990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x438990` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x438990` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x438990` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x43899c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3222b0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (re...` | Direct function call |
| 78 | `0x43899c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x43899c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x43899c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x43899c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x43899c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4389a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 84 | `0x4389a0` | **CBRANCH** | `` | `(ram, 0x438a60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4389a4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 86 | `0x4389a4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 87 | `0x4389a4` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x4389a4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4389a4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4389a4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4389a4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4389a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x4389ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 94 | `0x4389b0` | **CBRANCH** | `` | `(ram, 0x438a00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4389b4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 96 | `0x4389c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 97 | `0x4389c0` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x4389c0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 99 | `0x4389c4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40d0, 8), (const, 0x5, 8)` | Left bit shift |
| 100 | `0x4389c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x4389c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4389c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4389c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4389c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4389c8` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4389cc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x4389cc` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4389cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4389d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x4389d4` | **CBRANCH** | `` | `(ram, 0x4389f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4389d8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x5, 8)` | Left bit shift |
| 112 | `0x4389e4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 113 | `0x4389e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4389e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4389e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4389e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4389e4` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4389ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 119 | `0x4389ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4389ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4389ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4389ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4389ec` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4389f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x4389f0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x4389f0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4389f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4389f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 129 | `0x4389f4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x48200, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4389f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4389f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4389f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4389f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4389f4` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4389f4` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4389f4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4389f4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4389f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 139 | `0x4389f8` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4389f8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4389f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4389fc` | **BRANCH** | `` | `(ram, 0x438a04, 1)` | Unconditional jump to target address |
| 143 | `0x438a00` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x438a00` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x438a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x438a04` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x438a04` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x438a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x438a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x438a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x438a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x438a04` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x438a0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x438a10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 155 | `0x438a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 156 | `0x438a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 157 | `0x438a14` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x438a14` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x438a14` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x438a14` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x438a14` | **SUBPIECE** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x438a14` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x438a14` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x438a14` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x438a14` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x438a14` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x438a14` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x438a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 169 | `0x438a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 170 | `0x438a14` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x438a14` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x438a14` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x438a14` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x438a14` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x438a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 176 | `0x438a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 177 | `0x438a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 178 | `0x438a1c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x438a1c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x438a1c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x438a1c` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x438a1c` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x438a1c` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x438a1c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x438a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 186 | `0x438a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x438a20` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x438a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x438a24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 190 | `0x438a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 191 | `0x438a28` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x438a28` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x438a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x438a30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be330, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 195 | `0x438a30` | **CBRANCH** | `` | `(ram, 0x438990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x438a38` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x438a38` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x438a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x438a3c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x438a3c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x438a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x438a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x438a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x438a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x438a3c` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x438a44` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x438a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 208 | `0x438a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 209 | `0x438a48` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x438a48` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x438a48` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x438a48` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x438a48` | **SUBPIECE** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x438a48` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x438a48` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x438a48` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x438a48` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x438a48` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x438a48` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x438a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 221 | `0x438a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 222 | `0x438a48` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x438a48` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x438a48` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x438a48` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x438a48` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x438a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 228 | `0x438a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 229 | `0x438a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 230 | `0x438a50` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x438a50` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x438a50` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x438a50` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x438a50` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x438a50` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x438a50` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x438a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 238 | `0x438a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x438a54` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x438a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x438a58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x438a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 243 | `0x438a5c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x438a5c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x438a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x438a60` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x438a78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 248 | `0x438a78` | **COPY** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1)` | Direct copy/assignment of a value |
| 249 | `0x438a78` | **COPY** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1)` | Direct copy/assignment of a value |
| 250 | `0x438a78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 815 | 821 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 815 | 824 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 816 | 823 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 817 | 818 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 818 | 823 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 823 | 824 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 811 | 821 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 811 | 820 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 812 | 819 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 813 | 814 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 814 | 819 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 819 | 820 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 366 | 821 | 455 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 360 | 824 | 464 |
| pSVar4 | (register, 0x40a8, 8) | ? | — | 103 | 114 | 11 |
| pSVar4 | (register, 0x40b0, 8) | ? | — | 258 | 269 | 11 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 221 | 721 | 500 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 62 | 709 | 647 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 709 | 1077 | 368 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 708 | 709 | 1 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 117 | 708 | 591 |
| uVar5 | (register, 0x40c8, 8) | ? | — | 721 | 1065 | 344 |
| uVar5 | (register, 0x40c8, 8) | ? | — | 720 | 721 | 1 |
| uVar5 | (register, 0x40c8, 8) | ? | — | 272 | 720 | 448 |
| pSVar3 | (unique, 0x24100, 8) | ? | — | 1065 | 1130 | 65 |
| pSVar3 | (unique, 0x24100, 8) | ? | — | 1077 | 1152 | 75 |
| pSVar3 | (register, 0x4000, 8) | ? | — | 256 | 697 | 441 |
| pSVar3 | (register, 0x4000, 8) | ? | — | 101 | 696 | 595 |
| pSVar3 | (register, 0x40a0, 8) | ? | — | 696 | 1077 | 381 |
| pSVar3 | (register, 0x40a0, 8) | ? | — | 196 | 696 | 500 |
| pSVar3 | (register, 0x40a8, 8) | ? | — | 697 | 1065 | 368 |
| pSVar3 | (register, 0x40a8, 8) | ? | — | 325 | 697 | 372 |
| idx | (unique, 0x22f00, 4) | ? | — | 294 | 799 | 505 |
| idx | (register, 0x40a0, 4) | ? | — | 210 | 799 | 589 |
| idx | (register, 0x40a0, 4) | ? | — | 798 | 799 | 1 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 227 | 241 | 14 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 250 | 274 | 24 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 68 | 83 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 95 | 119 | 24 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 220 | 227 | 7 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 61 | 68 | 7 |
| bVar2 | (register, 0x4000, 1) | ? | — | 210 | 213 | 3 |
| this | (register, 0x4000, 8) | ? | — | 56 | 1085 | 1029 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | LoadTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x438970 | MULTIEQUAL@0x438a3c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x438990 | INDIRECT@0x43899c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x4389f4 | MULTIEQUAL@0x438a04 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x438a04 | MULTIEQUAL@0x438990, STORE@0x438a1c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x438a3c | STORE@0x438a50 |
| uVar5 | (register, 0x40b0, 8) | 0x438a3c | PTRADD@0x438a44 |
| uVar5 | (register, 0x40b0, 8) | 0x438970 | MULTIEQUAL@0x438a3c |
| uVar5 | (register, 0x40c8, 8) | 0x438a04 | PTRADD@0x438a0c |
| uVar5 | (register, 0x40c8, 8) | 0x4389f4 | MULTIEQUAL@0x438a04 |
| pSVar3 | (register, 0x40a0, 8) | 0x438a3c | PTRADD@0x438a44 |
| pSVar3 | (register, 0x40a8, 8) | 0x438a04 | PTRADD@0x438a0c |
| idx | (register, 0x40a0, 4) | 0x438990 | CALL@0x43899c, INT_ADD@0x438a10 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 143

## Decompiler AST

Nodes: 520 | Edges: 519

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4388e0 | — |
| block_1 | BlockNode | B1 | 0x43897c | — |
| block_2 | BlockNode | B2 | 0x438990 | — |
| block_3 | BlockNode | B3 | 0x438a60 | — |
| block_4 | BlockNode | B4 | 0x4389a4 | — |
| block_5 | BlockNode | B5 | 0x438a00 | — |
| block_6 | BlockNode | B6 | 0x4389b4 | — |
| block_7 | BlockNode | B7 | 0x4389d8 | — |
| block_8 | BlockNode | B8 | 0x4389f4 | — |
| block_9 | BlockNode | B9 | 0x438a04 | — |
| block_10 | BlockNode | B10 | 0x43890c | — |
| block_11 | BlockNode | B11 | 0x438a38 | — |
| block_12 | BlockNode | B12 | 0x438928 | — |
| block_13 | BlockNode | B13 | 0x438954 | — |
| block_14 | BlockNode | B14 | 0x438970 | — |
| block_15 | BlockNode | B15 | 0x438a3c | — |
| block_16 | BlockNode | B16 | 0x438a60 | — |
| stmt_0 | StmtNode | assignment | 0x4388e0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4388e0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | load | 0x438900 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x438900 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x438904 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x438908 | 5 |
| expr_11 | ExprNode | None (ram, 0x43897c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x438914 | 6 |
| expr_13 | ExprNode | None (ram, 0x3222b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_14 | StmtNode | assignment | 0x438914 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x438914 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x438914 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x438914 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x438914 | 11 |
| expr_23 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | load | 0x438918 | 12 |
| expr_25 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_26 | StmtNode | load | 0x438918 | 13 |
| expr_27 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x438918 | 14 |
| expr_29 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x438918 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x438918 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x438918 | 17 |
| expr_35 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x438918 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43891c | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x438920 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x438924 | 21 |
| expr_43 | ExprNode | None (ram, 0x438a38, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x43892c | 22 |
| expr_45 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43893c | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43893c | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43893c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x438940 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x5, 8) | — | — |
| stmt_54 | StmtNode | call | 0x438944 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x438944 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x438944 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x438944 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x438944 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x65, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x438944 | 32 |
| expr_65 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x65, 4) | — | — |
| stmt_66 | StmtNode | load | 0x438948 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x438948 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x438948 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x438950 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x438950 | 37 |
| expr_75 | ExprNode | None (ram, 0x438970, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x438954 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x5, 8) | — | — |
| stmt_78 | StmtNode | call | 0x438960 | 39 |
| expr_79 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_80 | StmtNode | assignment | 0x438960 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x6f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x438960 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x438960 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x6f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x438960 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x438960 | 44 |
| expr_89 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x6f, 4) | — | — |
| stmt_90 | StmtNode | call | 0x438968 | 45 |
| expr_91 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x438968 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x72, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x438968 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x438968 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x72, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x438968 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x72, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x438968 | 50 |
| expr_101 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x72, 4) | — | — |
| stmt_102 | StmtNode | load | 0x43896c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x43896c | 52 |
| expr_105 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43896c | 53 |
| expr_107 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43896c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x438970 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x438970 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (unique, 0x48200, 8), (register, 0x40b0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x438970 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x438970 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x438970 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x438970 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x438970 | 61 |
| expr_123 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x438970 | 62 |
| expr_125 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x438970 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x438970 | 64 |
| expr_129 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x438974 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x438974 | 66 |
| expr_133 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x438974 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x438974 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x438978 | 69 |
| expr_139 | ExprNode | None (ram, 0x438a3c, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x438988 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x438990 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x438990 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x438990 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x438990 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x438990 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x438990 | 76 |
| expr_153 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_154 | StmtNode | call | 0x43899c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x3222b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x43899c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43899c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43899c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xd2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x43899c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x43899c | 82 |
| expr_165 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xd2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4389a0 | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x4389a0 | 84 |
| expr_169 | ExprNode | None (ram, 0x438a60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4389a4 | 85 |
| expr_171 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4389a4 | 86 |
| expr_173 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4389a4 | 87 |
| expr_175 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4389a4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4389a4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4389a4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4389a4 | 91 |
| expr_183 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4389a8 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4389ac | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4389b0 | 94 |
| expr_189 | ExprNode | None (ram, 0x438a00, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4389b4 | 95 |
| expr_191 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4389c0 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4389c0 | 97 |
| expr_195 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4389c0 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4389c4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x40d0, 8), (const, 0x5, 8) | — | — |
| stmt_200 | StmtNode | call | 0x4389c8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4389c8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4389c8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4389c8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4389c8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x100, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4389c8 | 105 |
| expr_211 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x100, 4) | — | — |
| stmt_212 | StmtNode | load | 0x4389cc | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4389cc | 107 |
| expr_215 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4389cc | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4389d4 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x4389d4 | 110 |
| expr_221 | ExprNode | None (ram, 0x4389f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4389d8 | 111 |
| expr_223 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x5, 8) | — | — |
| stmt_224 | StmtNode | call | 0x4389e4 | 112 |
| expr_225 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_226 | StmtNode | assignment | 0x4389e4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x10a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4389e4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4389e4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x10a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4389e4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4389e4 | 117 |
| expr_235 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x10a, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4389ec | 118 |
| expr_237 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4389ec | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x10d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4389ec | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4389ec | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x10d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4389ec | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4389ec | 123 |
| expr_247 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x10d, 4) | — | — |
| stmt_248 | StmtNode | load | 0x4389f0 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4389f0 | 125 |
| expr_251 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4389f0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4389f0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4389f4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x22f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4389f4 | 129 |
| expr_259 | ExprNode | (register, 0x40c8, 8) (unique, 0x48200, 8), (register, 0x40c8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4389f4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4389f4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4389f4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4389f4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x4389f4 | 134 |
| expr_269 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x112, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4389f4 | 135 |
| expr_271 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4389f4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4389f4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x4389f8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4389f8 | 139 |
| expr_279 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x114, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4389f8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4389f8 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x4389fc | 142 |
| expr_285 | ExprNode | None (ram, 0x438a04, 1) | — | — |
| stmt_286 | StmtNode | load | 0x438a00 | 143 |
| expr_287 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x438a00 | 144 |
| expr_289 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x438a00 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x438a04 | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x438a04 | 147 |
| expr_295 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x48200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x438a04 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x438a04 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x438a04 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x438a04 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x438a04 | 152 |
| expr_305 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x438a0c | 153 |
| expr_307 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x... | — | — |
| stmt_308 | StmtNode | assignment | 0x438a10 | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | store | 0x438a14 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_312 | StmtNode | store | 0x438a14 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x438a14 | 157 |
| expr_315 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x16a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x438a14 | 158 |
| expr_317 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x16b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x438a14 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x438a14 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x438a14 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffa8, 8), (const, 0x6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x438a14 | 162 |
| expr_325 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x438a14 | 163 |
| expr_327 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x438a14 | 164 |
| expr_329 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x438a14 | 165 |
| expr_331 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x438a14 | 166 |
| expr_333 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x438a14 | 167 |
| expr_335 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0xa, 8) | — | — |
| stmt_336 | StmtNode | store | 0x438a14 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ca, 8), (stack, 0xffffffffffffffac, 2) | — | — |
| stmt_338 | StmtNode | store | 0x438a14 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (stack, 0xffffffffffffffae, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x438a14 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x438a14 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x438a14 | 172 |
| expr_345 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x438a14 | 173 |
| expr_347 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x438a14 | 174 |
| expr_349 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | store | 0x438a14 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_352 | StmtNode | store | 0x438a1c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fa, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_354 | StmtNode | store | 0x438a1c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x438a1c | 178 |
| expr_357 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x16d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x438a1c | 179 |
| expr_359 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x16e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x438a1c | 180 |
| expr_361 | ExprNode | (unique, 0x10000182, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x438a1c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x438a1c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x438a1c | 183 |
| expr_367 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x438a1c | 184 |
| expr_369 | ExprNode | (unique, 0x10000302, 8) (unique, 0x24100, 8), (const, 0xc, 8) | — | — |
| stmt_370 | StmtNode | store | 0x438a1c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000302, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_372 | StmtNode | load | 0x438a20 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x438a20 | 187 |
| expr_375 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x438a20 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x438a24 | 189 |
| expr_379 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | store | 0x438a28 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x438a28 | 191 |
| expr_383 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x13d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x438a28 | 192 |
| expr_385 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x438a28 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x438a30 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be330, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x438a30 | 195 |
| expr_391 | ExprNode | None (ram, 0x438990, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | load | 0x438a38 | 196 |
| expr_393 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x438a38 | 197 |
| expr_395 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x438a38 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x438a3c | 199 |
| expr_399 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x438a3c | 200 |
| expr_401 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x48200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x438a3c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x438a3c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x438a3c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x438a3c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x438a3c | 205 |
| expr_411 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x438a44 | 206 |
| expr_413 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_414 | StmtNode | store | 0x438a48 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000312, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_416 | StmtNode | store | 0x438a48 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033a, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x438a48 | 209 |
| expr_419 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x164, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x438a48 | 210 |
| expr_421 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x165, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x438a48 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x438a48 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x438a48 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffa8, 8), (const, 0x6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x438a48 | 214 |
| expr_429 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x438a48 | 215 |
| expr_431 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x438a48 | 216 |
| expr_433 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x438a48 | 217 |
| expr_435 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x438a48 | 218 |
| expr_437 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x438a48 | 219 |
| expr_439 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0xa, 8) | — | — |
| stmt_440 | StmtNode | store | 0x438a48 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000322, 8), (stack, 0xffffffffffffffac, 2) | — | — |
| stmt_442 | StmtNode | store | 0x438a48 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (stack, 0xffffffffffffffae, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x438a48 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x438a48 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x438a48 | 224 |
| expr_449 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x438a48 | 225 |
| expr_451 | ExprNode | (unique, 0x10000342, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x438a48 | 226 |
| expr_453 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | store | 0x438a48 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034a, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_456 | StmtNode | store | 0x438a50 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_458 | StmtNode | store | 0x438a50 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x438a50 | 230 |
| expr_461 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x167, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x438a50 | 231 |
| expr_463 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x168, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x438a50 | 232 |
| expr_465 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x438a50 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x438a50 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x438a50 | 235 |
| expr_471 | ExprNode | (unique, 0x10000352, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x438a50 | 236 |
| expr_473 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x24100, 8), (const, 0xc, 8) | — | — |
| stmt_474 | StmtNode | store | 0x438a50 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_476 | StmtNode | load | 0x438a54 | 238 |
| expr_477 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x438a54 | 239 |
| expr_479 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x438a54 | 240 |
| expr_481 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f2, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4388e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4388e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x438900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x438900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x438904 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x438908 | if ((register, 0x108, 1)) goto (ram, 0x43897c, 1) |  | (ram, 0x43897c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x438914 | (ram, 0x3222b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x8, 8)) |  | (ram, 0x3222b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 7 | 0x438914 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x38, 4) | inferred |
| 8 | 0x438914 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x38, 4) | inferred |
| 9 | 0x438914 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x38, 4) | inferred |
| 10 | 0x438914 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x38, 4) | inferred |
| 11 | 0x438914 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x38, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x38, 4) | inferred |
| 12 | 0x438918 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 13 | 0x438918 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 14 | 0x438918 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 15 | 0x438918 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x438918 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x438918 | (unique, 0x10000212, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 18 | 0x438918 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 19 | 0x43891c | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 20 | 0x438920 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 21 | 0x438924 | if ((register, 0x105, 1)) goto (ram, 0x438a38, 1) |  | (ram, 0x438a38, 1), (register, 0x105, 1) | inferred |
| 22 | 0x43892c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 23 | 0x43893c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 24 | 0x43893c | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 25 | 0x43893c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 26 | 0x438940 | (register, 0x4000, 8) = int_left((register, 0x40b8, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x5, 8) | inferred |
| 27 | 0x438944 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x438944 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x65, 4) | inferred |
| 29 | 0x438944 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | inferred |
| 30 | 0x438944 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x65, 4) | inferred |
| 31 | 0x438944 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x65, 4) | inferred |
| 32 | 0x438944 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x65, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x65, 4) | inferred |
| 33 | 0x438948 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x438948 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x438948 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 36 | 0x438950 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x438950 | if ((unique, 0x31600, 1)) goto (ram, 0x438970, 1) |  | (ram, 0x438970, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x438954 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x5, 8) | inferred |
| 39 | 0x438960 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 40 | 0x438960 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x6f, 4) | inferred |
| 41 | 0x438960 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | inferred |
| 42 | 0x438960 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x6f, 4) | inferred |
| 43 | 0x438960 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4) | inferred |
| 44 | 0x438960 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x6f, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x6f, 4) | inferred |
| 45 | 0x438968 | (ram, 0x32dd10, 8)((register, 0x40a8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a8, 8) | inferred |
| 46 | 0x438968 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x72, 4) | inferred |
| 47 | 0x438968 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | inferred |
| 48 | 0x438968 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x72, 4) | inferred |
| 49 | 0x438968 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x72, 4) | inferred |
| 50 | 0x438968 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x72, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x72, 4) | inferred |
| 51 | 0x43896c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x43896c | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x43896c | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x43896c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 55 | 0x438970 | *((unique, 0x10000232, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x22f00, 4) | exact |
| 56 | 0x438970 | (register, 0x40b0, 8) = phi((unique, 0x48200, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x48200, 8), (register, 0x40b0, 8) | inferred |
| 57 | 0x438970 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 58 | 0x438970 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 59 | 0x438970 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 60 | 0x438970 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 61 | 0x438970 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x77, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x77, 4) | inferred |
| 62 | 0x438970 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 63 | 0x438970 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x438970 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 65 | 0x438974 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 66 | 0x438974 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x79, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x79, 4) | inferred |
| 67 | 0x438974 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x438974 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 69 | 0x438978 | branch((ram, 0x438a3c, 1)) |  | (ram, 0x438a3c, 1) | inferred |
| 70 | 0x438988 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x438990 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 72 | 0x438990 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 73 | 0x438990 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x438990 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 75 | 0x438990 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 76 | 0x438990 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 77 | 0x43899c | (register, 0x4000, 1) = (ram, 0x3222b0, 8)((register, 0x4000, 8), (register, 0x40a0, 4), (register, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x3222b0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (... | inferred |
| 78 | 0x43899c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd2, 4) | inferred |
| 79 | 0x43899c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | inferred |
| 80 | 0x43899c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd2, 4) | inferred |
| 81 | 0x43899c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4) | inferred |
| 82 | 0x43899c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xd2, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xd2, 4) | inferred |
| 83 | 0x4389a0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 84 | 0x4389a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x438a60, 1) |  | (ram, 0x438a60, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x4389a4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 86 | 0x4389a4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 87 | 0x4389a4 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 88 | 0x4389a4 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4389a4 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4389a4 | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4389a4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4389a8 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 93 | 0x4389ac | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 94 | 0x4389b0 | if ((register, 0x105, 1)) goto (ram, 0x438a00, 1) |  | (ram, 0x438a00, 1), (register, 0x105, 1) | inferred |
| 95 | 0x4389b4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 96 | 0x4389c0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 97 | 0x4389c0 | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 98 | 0x4389c0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 99 | 0x4389c4 | (register, 0x4000, 8) = int_left((register, 0x40d0, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x40d0, 8), (const, 0x5, 8) | inferred |
| 100 | 0x4389c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x4389c8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x100, 4) | inferred |
| 102 | 0x4389c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x100, 4) | inferred |
| 103 | 0x4389c8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x100, 4) | inferred |
| 104 | 0x4389c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x100, 4) | inferred |
| 105 | 0x4389c8 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x100, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x100, 4) | inferred |
| 106 | 0x4389cc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x4389cc | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4389cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 109 | 0x4389d4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4389d4 | if ((unique, 0x31600, 1)) goto (ram, 0x4389f4, 1) |  | (ram, 0x4389f4, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x4389d8 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x5, 8) | inferred |
| 112 | 0x4389e4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 113 | 0x4389e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x10a, 4) | inferred |
| 114 | 0x4389e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10a, 4) | inferred |
| 115 | 0x4389e4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x10a, 4) | inferred |
| 116 | 0x4389e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | inferred |
| 117 | 0x4389e4 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x10a, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x10a, 4) | inferred |
| 118 | 0x4389ec | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 119 | 0x4389ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x10d, 4) | inferred |
| 120 | 0x4389ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | inferred |
| 121 | 0x4389ec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x10d, 4) | inferred |
| 122 | 0x4389ec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4) | inferred |
| 123 | 0x4389ec | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x10d, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x10d, 4) | inferred |
| 124 | 0x4389f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x4389f0 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 126 | 0x4389f0 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4389f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | inferred |
| 128 | 0x4389f4 | *((unique, 0x10000262, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x22f00, 4) | exact |
| 129 | 0x4389f4 | (register, 0x40c8, 8) = phi((unique, 0x48200, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x48200, 8), (register, 0x40c8, 8) | inferred |
| 130 | 0x4389f4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 131 | 0x4389f4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 132 | 0x4389f4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 133 | 0x4389f4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 134 | 0x4389f4 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x112, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x112, 4) | inferred |
| 135 | 0x4389f4 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 136 | 0x4389f4 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4389f4 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4389f8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 139 | 0x4389f8 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x114, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x114, 4) | inferred |
| 140 | 0x4389f8 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4389f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 142 | 0x4389fc | branch((ram, 0x438a04, 1)) |  | (ram, 0x438a04, 1) | inferred |
| 143 | 0x438a00 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x438a00 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x438a00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 146 | 0x438a04 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 147 | 0x438a04 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x48200, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x48200, 8) | inferred |
| 148 | 0x438a04 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 149 | 0x438a04 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 150 | 0x438a04 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 151 | 0x438a04 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 152 | 0x438a04 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 153 | 0x438a0c | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 154 | 0x438a10 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 155 | 0x438a14 | *((unique, 0x100002ba, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (stack, 0xfffffffffffff... | exact |
| 156 | 0x438a14 | *((unique, 0x100002e2, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (stack, 0xfffffffffffff... | exact |
| 157 | 0x438a14 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x16a, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x16a, 4) | inferred |
| 158 | 0x438a14 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x16b, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x16b, 4) | inferred |
| 159 | 0x438a14 | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | inferred |
| 160 | 0x438a14 | (stack, 0xffffffffffffffac, 2) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | inferred |
| 161 | 0x438a14 | (stack, 0xffffffffffffffae, 2) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffa8, 8), (const, 0x6, 4) | inferred |
| 162 | 0x438a14 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x100002b2, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 163 | 0x438a14 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x4, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x4, 8) | inferred |
| 164 | 0x438a14 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x100002c2, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 165 | 0x438a14 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 166 | 0x438a14 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x100002d2, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 167 | 0x438a14 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0xa, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0xa, 8) | inferred |
| 168 | 0x438a14 | *((unique, 0x100002ca, 8)) = (stack, 0xffffffffffffffac, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (stack, 0xfffffffffffff... | exact |
| 169 | 0x438a14 | *((unique, 0x100002da, 8)) = (stack, 0xffffffffffffffae, 2) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (stack, 0xfffffffffffff... | exact |
| 170 | 0x438a14 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 171 | 0x438a14 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 172 | 0x438a14 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100002e2, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 173 | 0x438a14 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x100002ea, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 174 | 0x438a14 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 175 | 0x438a14 | *((unique, 0x100002f2, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (stack, 0xfffffffffffff... | exact |
| 176 | 0x438a1c | *((unique, 0x100002fa, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (stack, 0xfffffffffffff... | exact |
| 177 | 0x438a1c | *((unique, 0x10000182, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (stack, 0xfffffffffffff... | exact |
| 178 | 0x438a1c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x16d, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x16d, 4) | inferred |
| 179 | 0x438a1c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x16e, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x16e, 4) | inferred |
| 180 | 0x438a1c | (unique, 0x10000182, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 181 | 0x438a1c | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | inferred |
| 182 | 0x438a1c | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 183 | 0x438a1c | (unique, 0x100002fa, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x100002fa, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 184 | 0x438a1c | (unique, 0x10000302, 8) = ptrsub((unique, 0x24100, 8), (const, 0xc, 8)) | (unique, 0x10000302, 8) | (unique, 0x24100, 8), (const, 0xc, 8) | inferred |
| 185 | 0x438a1c | *((unique, 0x10000302, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (stack, 0xfffffffffffff... | exact |
| 186 | 0x438a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x438a20 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x438a20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | inferred |
| 189 | 0x438a24 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 190 | 0x438a28 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 191 | 0x438a28 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x13d, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x13d, 4) | inferred |
| 192 | 0x438a28 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x438a28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8), (const, 0x4, 8) | inferred |
| 194 | 0x438a30 | (unique, 0x31500, 1) = int_equal((ram, 0x9be330, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be330, 1), (const, 0x0, 1) | inferred |
| 195 | 0x438a30 | if ((unique, 0x31500, 1)) goto (ram, 0x438990, 1) |  | (ram, 0x438990, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x438a38 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x438a38 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x438a38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8), (const, 0x8, 8) | inferred |
| 199 | 0x438a3c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 200 | 0x438a3c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x48200, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x48200, 8) | inferred |
| 201 | 0x438a3c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 202 | 0x438a3c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 203 | 0x438a3c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 204 | 0x438a3c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 205 | 0x438a3c | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 206 | 0x438a44 | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 207 | 0x438a48 | *((unique, 0x10000312, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000312, 8), (stack, 0xfffffffffffff... | exact |
| 208 | 0x438a48 | *((unique, 0x1000033a, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (stack, 0xfffffffffffff... | exact |
| 209 | 0x438a48 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x164, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x164, 4) | inferred |
| 210 | 0x438a48 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x165, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x165, 4) | inferred |
| 211 | 0x438a48 | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | inferred |
| 212 | 0x438a48 | (stack, 0xffffffffffffffac, 2) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | inferred |
| 213 | 0x438a48 | (stack, 0xffffffffffffffae, 2) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffa8, 8), (const, 0x6, 4) | inferred |
| 214 | 0x438a48 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x1000030a, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 215 | 0x438a48 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x4, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x4, 8) | inferred |
| 216 | 0x438a48 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x1000031a, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 217 | 0x438a48 | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x8, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | inferred |
| 218 | 0x438a48 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x1000032a, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 219 | 0x438a48 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0xa, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0xa, 8) | inferred |
| 220 | 0x438a48 | *((unique, 0x10000322, 8)) = (stack, 0xffffffffffffffac, 2) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (stack, 0xfffffffffffff... | exact |
| 221 | 0x438a48 | *((unique, 0x10000332, 8)) = (stack, 0xffffffffffffffae, 2) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (stack, 0xfffffffffffff... | exact |
| 222 | 0x438a48 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 223 | 0x438a48 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 224 | 0x438a48 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000033a, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 225 | 0x438a48 | (unique, 0x10000342, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x10000342, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 226 | 0x438a48 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 227 | 0x438a48 | *((unique, 0x1000034a, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (stack, 0xfffffffffffff... | exact |
| 228 | 0x438a50 | *((unique, 0x10000352, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (stack, 0xfffffffffffff... | exact |
| 229 | 0x438a50 | *((unique, 0x100001e2, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (stack, 0xfffffffffffff... | exact |
| 230 | 0x438a50 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x167, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x167, 4) | inferred |
| 231 | 0x438a50 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x168, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x168, 4) | inferred |
| 232 | 0x438a50 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 233 | 0x438a50 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | inferred |
| 234 | 0x438a50 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 235 | 0x438a50 | (unique, 0x10000352, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x10000352, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 236 | 0x438a50 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x24100, 8), (const, 0xc, 8)) | (unique, 0x1000035a, 8) | (unique, 0x24100, 8), (const, 0xc, 8) | inferred |
| 237 | 0x438a50 | *((unique, 0x1000035a, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (stack, 0xfffffffffffff... | exact |
| 238 | 0x438a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x438a54 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x438a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f2, 8), (const, 0x4, 8) | inferred |
| 241 | 0x438a58 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 242 | 0x438a5c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 243 | 0x438a5c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x9b, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x9b, 4) | inferred |
| 244 | 0x438a5c | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x438a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8), (const, 0x4, 8) | inferred |
| 246 | 0x438a60 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 247 | 0x438a78 | return  |  | (const, 0x0, 8) | inferred |
| 248 | 0x438a78 | (ram, 0x9be330, 1) = copy((ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1) | inferred |
| 249 | 0x438a78 | (ram, 0x9be330, 1) = copy((ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1) | inferred |
| 250 | 0x438a78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4388e0\n0x438908"]
    BB1["Block 1\n0x43897c\n0x43898c"]
    BB2["Block 2\n0x438990\n0x4389a0"]
    BB3["Block 3\n0x438a60\n0x438a78"]
    BB4["Block 4\n0x4389a4\n0x4389b0"]
    BB5["Block 5\n0x438a00\n0x438a00"]
    BB6["Block 6\n0x4389b4\n0x4389d4"]
    BB7["Block 7\n0x4389d8\n0x4389f0"]
    BB8["Block 8\n0x4389f4\n0x4389fc"]
    BB9["Block 9\n0x438a04\n0x438a30"]
    BB10["Block 10\n0x43890c\n0x438924"]
    BB11["Block 11\n0x438a38\n0x438a38"]
    BB12["Block 12\n0x438928\n0x438950"]
    BB13["Block 13\n0x438954\n0x43896c"]
    BB14["Block 14\n0x438970\n0x438978"]
    BB15["Block 15\n0x438a3c\n0x438a5c"]
    BB16["Block 16\n0x438a60\n0x438a78"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4388e0 | 0x438908 | 0 | 2 |
| 1 | 0x43897c | 0x43898c | 1 | 1 |
| 2 | 0x438990 | 0x4389a0 | 2 | 2 |
| 3 | 0x438a60 | 0x438a78 | 1 | 0 |
| 4 | 0x4389a4 | 0x4389b0 | 1 | 2 |
| 5 | 0x438a00 | 0x438a00 | 1 | 1 |
| 6 | 0x4389b4 | 0x4389d4 | 1 | 2 |
| 7 | 0x4389d8 | 0x4389f0 | 1 | 1 |
| 8 | 0x4389f4 | 0x4389fc | 2 | 1 |
| 9 | 0x438a04 | 0x438a30 | 2 | 2 |
| 10 | 0x43890c | 0x438924 | 1 | 2 |
| 11 | 0x438a38 | 0x438a38 | 1 | 1 |
| 12 | 0x438928 | 0x438950 | 1 | 2 |
| 13 | 0x438954 | 0x43896c | 1 | 1 |
| 14 | 0x438970 | 0x438978 | 2 | 1 |
| 15 | 0x438a3c | 0x438a5c | 2 | 1 |
| 16 | 0x438a60 | 0x438a78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4388e0\n0x43890b"]
    BB1["Block 1\n0x43890c\n0x438927"]
    BB2["Block 2\n0x438928\n0x438953"]
    BB3["Block 3\n0x438954\n0x43896f"]
    BB4["Block 4\n0x438970\n0x43897b"]
    BB5["Block 5\n0x43897c\n0x43898f"]
    BB6["Block 6\n0x438990\n0x4389a3"]
    BB7["Block 7\n0x4389a4\n0x4389b3"]
    BB8["Block 8\n0x4389b4\n0x4389d7"]
    BB9["Block 9\n0x4389d8\n0x4389f3"]
    BB10["Block 10\n0x4389f4\n0x4389ff"]
    BB11["Block 11\n0x438a00\n0x438a03"]
    BB12["Block 12\n0x438a04\n0x438a33"]
    BB13["Block 13\n0x438a34\n0x438a37"]
    BB14["Block 14\n0x438a38\n0x438a3b"]
    BB15["Block 15\n0x438a3c\n0x438a5f"]
    BB16["Block 16\n0x438a60\n0x438a7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4388e0 | 0x43890b | 11 |
| 1 | 0x43890c | 0x438927 | 7 |
| 2 | 0x438928 | 0x438953 | 11 |
| 3 | 0x438954 | 0x43896f | 7 |
| 4 | 0x438970 | 0x43897b | 3 |
| 5 | 0x43897c | 0x43898f | 5 |
| 6 | 0x438990 | 0x4389a3 | 5 |
| 7 | 0x4389a4 | 0x4389b3 | 4 |
| 8 | 0x4389b4 | 0x4389d7 | 9 |
| 9 | 0x4389d8 | 0x4389f3 | 7 |
| 10 | 0x4389f4 | 0x4389ff | 3 |
| 11 | 0x438a00 | 0x438a03 | 1 |
| 12 | 0x438a04 | 0x438a33 | 12 |
| 13 | 0x438a34 | 0x438a37 | 1 |
| 14 | 0x438a38 | 0x438a3b | 1 |
| 15 | 0x438a3c | 0x438a5f | 9 |
| 16 | 0x438a60 | 0x438a7b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | LoadTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3222b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3222b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| global_write | addr: (unique, 0x100002ca, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |
| global_write | addr: (unique, 0x100002fa, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x10000302, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000312, 8) |
| global_write | addr: (unique, 0x1000033a, 8) |
| global_write | addr: (unique, 0x10000322, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (unique, 0x1000034a, 8) |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    TryLoadSound_callee["TryLoadSound"]
    Load -->|"call"| TryLoadSound_callee
    malloc_callee["malloc"]
    Load -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Load -->|"call"| memcpy_callee
    free_callee["free"]
    Load -->|"call"| free_callee
    TryLoadSound_callee["TryLoadSound"]
    Load -->|"call"| TryLoadSound_callee
    malloc_callee["malloc"]
    Load -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Load -->|"call"| memcpy_callee
    free_callee["free"]
    Load -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `LoadTask` | `0x31b4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TryLoadSound` | `LoadTask` | `0x3222b0` | `0x438914` | No | Yes | TryLoadSound |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x438944` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x438960` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x438968` | No | Yes | free |
| `TryLoadSound` | `LoadTask` | `0x3222b0` | `0x43899c` | No | Yes | TryLoadSound |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4389c8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4389e4` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4389ec` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb20` | — | — | DATA | No | Yes |
| `0x31b4ec` | LoadTask::Load | LoadTask | COMPUTED_CALL | Yes | Yes |
| `0x86df08` | — | — | INDIRECTION | No | Yes |
| `0x8a4ba8` | — | — | DATA | No | Yes |

## Class Context: `LoadTask`

```mermaid
classDiagram
    class LoadTask {
        OSArray<SoundData> result
        ZIPFile * fromZIP
        int bankId
        int soundId
        int intoSlotId
        Load()
        TryLoadSound()
        Load()
        TryLoadSound()
    }
    note "No inheritance relations found"
```

