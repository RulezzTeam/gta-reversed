# Function: `Play`

> **Qualified Name:** `OALSource::Play`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a750` |
| **Signature** | `void Play(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x43a750` .. `0x43a873` |

## Function Metadata

**Comment:**

OALManagement.cpp:263
DWARF DIE: 2650fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Play(OALSource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a750
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void Play(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x43a378 | OALSource
 * CALLEE: UnqueueBuffers @ 0x43a274 | OALSource
 * CALLEE: alSourceQueueBuffers @ 0x31baa0 | (global)
 * CALLEE: alSourcePlay @ 0x324c40 | (global)
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:263
   DWARF DIE: 2650fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Play(OALSource * this) */

void __thiscall OALSource::Play(OALSource *this)

{
  ObtainSource(this);
  if (this->type == OST_Preloop) {
    UnqueueBuffers(this);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,&this->oalBuffer->preloopBufferId);
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    alSourceQueueBuffers
              (*(ALuint *)&(this->super_OALBase).field_0xc,1,
               (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
  }
  alSourcePlay(*(ALuint *)&(this->super_OALBase).field_0xc);
  this->curState = 0x1012;
  this->wasStopped = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a760` | **CALL** | `` | `(ram, 0x43a378, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x43a764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x43a764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43a768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x43a76c` | **CBRANCH** | `` | `(ram, 0x43a854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x43a774` | **CALL** | `` | `(ram, 0x43a274, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x43a778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x43a778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43a77c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8)` | Load value from memory address |
| 9 | `0x43a77c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43a77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43a77c` | **CAST** | `(unique, 0x1000030b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 12 | `0x43a784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x43a788` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 14 | `0x43a78c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x43a78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43a790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 17 | `0x43a790` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43a790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x43a790` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 20 | `0x43a798` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43a798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x43a79c` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 23 | `0x43a79c` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x43a7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x43a7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43a7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 27 | `0x43a7a4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43a7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x43a7a4` | **CAST** | `(unique, 0x10000323, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x43a7ac` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x43a7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000eb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43a7b0` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 33 | `0x43a7b0` | **CAST** | `(unique, 0x1000032b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x43a7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x43a7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x43a7b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 37 | `0x43a7b8` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x43a7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x43a7b8` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 40 | `0x43a7c0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x43a7c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000113, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x43a7c4` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 43 | `0x43a7c4` | **CAST** | `(unique, 0x1000033b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x43a7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x43a7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x43a7cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 47 | `0x43a7cc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43a7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43a7cc` | **CAST** | `(unique, 0x10000343, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 50 | `0x43a7d4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x43a7d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x43a7d8` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 53 | `0x43a7d8` | **CAST** | `(unique, 0x1000034b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x43a7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x43a7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x43a7e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 57 | `0x43a7e0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x43a7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43a7e0` | **CAST** | `(unique, 0x10000353, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 60 | `0x43a7e8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x43a7e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000163, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x43a7ec` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 63 | `0x43a7ec` | **CAST** | `(unique, 0x1000035b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x43a7f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x43a7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x43a7f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 67 | `0x43a7f4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x43a7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x43a7f4` | **CAST** | `(unique, 0x10000363, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 70 | `0x43a7fc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x43a7fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x43a800` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 73 | `0x43a800` | **CAST** | `(unique, 0x1000036b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x43a804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x43a804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x43a808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000373, 8)` | Load value from memory address |
| 77 | `0x43a808` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x43a808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x43a808` | **CAST** | `(unique, 0x10000373, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 80 | `0x43a810` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x43a810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x43a814` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 83 | `0x43a814` | **CAST** | `(unique, 0x1000037b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x43a818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x43a818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x43a81c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 87 | `0x43a81c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x43a81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x43a81c` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x43a824` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x43a824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x43a828` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 93 | `0x43a828` | **CAST** | `(unique, 0x1000038b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x43a82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x43a82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x43a830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 97 | `0x43a830` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x43a830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x43a830` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 100 | `0x43a838` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x43a838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000203, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x43a83c` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 103 | `0x43a83c` | **CAST** | `(unique, 0x1000039b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x43a840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x43a840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x43a844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8)` | Load value from memory address |
| 107 | `0x43a844` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x43a844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x43a844` | **CAST** | `(unique, 0x100003a3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 110 | `0x43a84c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x43a84c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x43a850` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 113 | `0x43a850` | **CAST** | `(unique, 0x100003ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x43a854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 115 | `0x43a854` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x43a854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x43a854` | **CAST** | `(unique, 0x100003b3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 118 | `0x43a858` | **CALL** | `` | `(ram, 0x324c40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 119 | `0x43a860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1012, 4)` | Store value to memory address |
| 120 | `0x43a860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x43a864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x43a864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x43a870` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 600 | 582 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 28

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a750 | — |
| block_1 | BlockNode | B1 | 0x43a770 | — |
| block_2 | BlockNode | B2 | 0x43a854 | — |
| stmt_0 | StmtNode | call | 0x43a760 | 0 |
| expr_1 | ExprNode | None (ram, 0x43a378, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x43a764 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a764 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a768 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x43a76c | 4 |
| expr_9 | ExprNode | None (ram, 0x43a854, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x43a774 | 5 |
| expr_11 | ExprNode | None (ram, 0x43a274, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x43a778 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a778 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x43a77c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000030b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43a77c | 9 |
| expr_19 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43a77c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43a77c | 11 |
| expr_23 | ExprNode | (unique, 0x1000030b, 8) (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43a784 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | call | 0x43a788 | 13 |
| expr_27 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x23... | — | — |
| stmt_28 | StmtNode | load | 0x43a78c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a78c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x43a790 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000313, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43a790 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43a790 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43a790 | 19 |
| expr_39 | ExprNode | (unique, 0x10000313, 8) (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43a798 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43a798 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c3, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | call | 0x43a79c | 22 |
| expr_45 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_46 | StmtNode | assignment | 0x43a79c | 23 |
| expr_47 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x43a7a0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a7a0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x43a7a4 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000323, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43a7a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43a7a4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43a7a4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000323, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43a7ac | 30 |
| expr_61 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43a7ac | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000eb, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | call | 0x43a7b0 | 32 |
| expr_65 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_66 | StmtNode | assignment | 0x43a7b0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x43a7b4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43a7b4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x43a7b8 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43a7b8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43a7b8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43a7b8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000333, 8) (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43a7c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000113, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43a7c0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000113, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | call | 0x43a7c4 | 42 |
| expr_85 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_86 | StmtNode | assignment | 0x43a7c4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x43a7c8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43a7c8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x43a7cc | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43a7cc | 47 |
| expr_95 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43a7cc | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43a7cc | 49 |
| expr_99 | ExprNode | (unique, 0x10000343, 8) (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43a7d4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43a7d4 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013b, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | call | 0x43a7d8 | 52 |
| expr_105 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_106 | StmtNode | assignment | 0x43a7d8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x43a7dc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43a7dc | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | load | 0x43a7e0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43a7e0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43a7e0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43a7e0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000353, 8) (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43a7e8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000163, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43a7e8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000163, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | call | 0x43a7ec | 62 |
| expr_125 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_126 | StmtNode | assignment | 0x43a7ec | 63 |
| expr_127 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | load | 0x43a7f0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43a7f0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x43a7f4 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43a7f4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43a7f4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017b, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x43a7f4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000363, 8) (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x43a7fc | 70 |
| expr_141 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x43a7fc | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | call | 0x43a800 | 72 |
| expr_145 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_146 | StmtNode | assignment | 0x43a800 | 73 |
| expr_147 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x43a804 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43a804 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | load | 0x43a808 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000373, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43a808 | 77 |
| expr_155 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43a808 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x43a808 | 79 |
| expr_159 | ExprNode | (unique, 0x10000373, 8) (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x43a810 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x43a810 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b3, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | call | 0x43a814 | 82 |
| expr_165 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_166 | StmtNode | assignment | 0x43a814 | 83 |
| expr_167 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x43a818 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x43a818 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | load | 0x43a81c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x43a81c | 87 |
| expr_175 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43a81c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x43a81c | 89 |
| expr_179 | ExprNode | (unique, 0x10000383, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x43a824 | 90 |
| expr_181 | ExprNode | (unique, 0x100001db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43a824 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001db, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | call | 0x43a828 | 92 |
| expr_185 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_186 | StmtNode | assignment | 0x43a828 | 93 |
| expr_187 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | load | 0x43a82c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43a82c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | load | 0x43a830 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43a830 | 97 |
| expr_195 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x43a830 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x43a830 | 99 |
| expr_199 | ExprNode | (unique, 0x10000393, 8) (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x43a838 | 100 |
| expr_201 | ExprNode | (unique, 0x10000203, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x43a838 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000203, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | call | 0x43a83c | 102 |
| expr_205 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_206 | StmtNode | assignment | 0x43a83c | 103 |
| expr_207 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | load | 0x43a840 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43a840 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | load | 0x43a844 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003a3, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x43a844 | 107 |
| expr_215 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x43a844 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43a844 | 109 |
| expr_219 | ExprNode | (unique, 0x100003a3, 8) (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x43a84c | 110 |
| expr_221 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x43a84c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022b, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | call | 0x43a850 | 112 |
| expr_225 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_226 | StmtNode | assignment | 0x43a850 | 113 |
| expr_227 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x43a854 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003b3, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x43a854 | 115 |
| expr_231 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x43a854 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x43a854 | 117 |
| expr_235 | ExprNode | (unique, 0x100003b3, 8) (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | call | 0x43a858 | 118 |
| expr_237 | ExprNode | None (ram, 0x324c40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | store | 0x43a860 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1012, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x43a860 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_242 | StmtNode | store | 0x43a864 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x43a864 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_246 | StmtNode | return | 0x43a870 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a760 | (ram, 0x43a378, 8)((register, 0x4000, 8)) |  | (ram, 0x43a378, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x43a764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x43a764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x43a768 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x43a76c | if ((register, 0x108, 1)) goto (ram, 0x43a854, 1) |  | (ram, 0x43a854, 1), (register, 0x108, 1) | inferred |
| 5 | 0x43a774 | (ram, 0x43a274, 8)((register, 0x4000, 8)) |  | (ram, 0x43a274, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x43a778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x43a778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x43a77c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000030b, 8) | exact |
| 9 | 0x43a77c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x43a77c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000093, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0xc, 8) | inferred |
| 11 | 0x43a77c | (unique, 0x1000030b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000030b, 8) | (unique, 0xc000, 8) | inferred |
| 12 | 0x43a784 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 13 | 0x43a788 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 14 | 0x43a78c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x43a78c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x43a790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 17 | 0x43a790 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x43a790 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0xc, 8) | inferred |
| 19 | 0x43a790 | (unique, 0x10000313, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000313, 8) | (unique, 0xc000, 8) | inferred |
| 20 | 0x43a798 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x43a798 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c3, 8), (const, 0xc, 8) | inferred |
| 22 | 0x43a79c | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x1000031b, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 23 | 0x43a79c | (unique, 0x1000031b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031b, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x43a7a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x43a7a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x43a7a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000323, 8) | exact |
| 27 | 0x43a7a4 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x43a7a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0xc, 8) | inferred |
| 29 | 0x43a7a4 | (unique, 0x10000323, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000323, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x43a7ac | (unique, 0x100000eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x43a7ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000eb, 8), (const, 0xc, 8) | inferred |
| 32 | 0x43a7b0 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x1000032b, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 33 | 0x43a7b0 | (unique, 0x1000032b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000032b, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x43a7b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x43a7b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x43a7b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 37 | 0x43a7b8 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x43a7b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000103, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0xc, 8) | inferred |
| 39 | 0x43a7b8 | (unique, 0x10000333, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000333, 8) | (unique, 0xc000, 8) | inferred |
| 40 | 0x43a7c0 | (unique, 0x10000113, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x43a7c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000113, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000113, 8), (const, 0xc, 8) | inferred |
| 42 | 0x43a7c4 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x1000033b, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 43 | 0x43a7c4 | (unique, 0x1000033b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033b, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x43a7c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x43a7c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x43a7cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 47 | 0x43a7cc | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x43a7cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (const, 0xc, 8) | inferred |
| 49 | 0x43a7cc | (unique, 0x10000343, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000343, 8) | (unique, 0xc000, 8) | inferred |
| 50 | 0x43a7d4 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x43a7d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013b, 8), (const, 0xc, 8) | inferred |
| 52 | 0x43a7d8 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x1000034b, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 53 | 0x43a7d8 | (unique, 0x1000034b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034b, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x43a7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x43a7dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x43a7e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 57 | 0x43a7e0 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x43a7e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0xc, 8) | inferred |
| 59 | 0x43a7e0 | (unique, 0x10000353, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000353, 8) | (unique, 0xc000, 8) | inferred |
| 60 | 0x43a7e8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x43a7e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000163, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000163, 8), (const, 0xc, 8) | inferred |
| 62 | 0x43a7ec | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x1000035b, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 63 | 0x43a7ec | (unique, 0x1000035b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035b, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x43a7f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x43a7f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x43a7f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 67 | 0x43a7f4 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x43a7f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017b, 8), (const, 0xc, 8) | inferred |
| 69 | 0x43a7f4 | (unique, 0x10000363, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000363, 8) | (unique, 0xc000, 8) | inferred |
| 70 | 0x43a7fc | (unique, 0x1000018b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x43a7fc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0xc, 8) | inferred |
| 72 | 0x43a800 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x1000036b, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 73 | 0x43a800 | (unique, 0x1000036b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036b, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x43a804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x43a804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x43a808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000373, 8) | exact |
| 77 | 0x43a808 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x43a808 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0xc, 8) | inferred |
| 79 | 0x43a808 | (unique, 0x10000373, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000373, 8) | (unique, 0xc000, 8) | inferred |
| 80 | 0x43a810 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x43a810 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b3, 8), (const, 0xc, 8) | inferred |
| 82 | 0x43a814 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x1000037b, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 83 | 0x43a814 | (unique, 0x1000037b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000037b, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x43a818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x43a818 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x43a81c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 87 | 0x43a81c | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x43a81c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0xc, 8) | inferred |
| 89 | 0x43a81c | (unique, 0x10000383, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000383, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x43a824 | (unique, 0x100001db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x43a824 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001db, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100001db, 8), (const, 0xc, 8) | inferred |
| 92 | 0x43a828 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x1000038b, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 93 | 0x43a828 | (unique, 0x1000038b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038b, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x43a82c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x43a82c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 96 | 0x43a830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 97 | 0x43a830 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x43a830 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0xc, 8) | inferred |
| 99 | 0x43a830 | (unique, 0x10000393, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000393, 8) | (unique, 0xc000, 8) | inferred |
| 100 | 0x43a838 | (unique, 0x10000203, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x43a838 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000203, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000203, 8), (const, 0xc, 8) | inferred |
| 102 | 0x43a83c | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x1000039b, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 103 | 0x43a83c | (unique, 0x1000039b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039b, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x43a840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x43a840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x43a844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003a3, 8) | exact |
| 107 | 0x43a844 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x43a844 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0xc, 8) | inferred |
| 109 | 0x43a844 | (unique, 0x100003a3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003a3, 8) | (unique, 0xc000, 8) | inferred |
| 110 | 0x43a84c | (unique, 0x1000022b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x43a84c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022b, 8), (const, 0xc, 8) | inferred |
| 112 | 0x43a850 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x100003ab, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 113 | 0x43a850 | (unique, 0x100003ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ab, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x43a854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 115 | 0x43a854 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x43a854 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8), (const, 0xc, 8) | inferred |
| 117 | 0x43a854 | (unique, 0x100003b3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003b3, 8) | (unique, 0xc000, 8) | inferred |
| 118 | 0x43a858 | (ram, 0x324c40, 8)((unique, 0x48f00, 4)) |  | (ram, 0x324c40, 8), (unique, 0x48f00, 4) | inferred |
| 119 | 0x43a860 | *((unique, 0xc000, 8)) = (const, 0x1012, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1012, 4) | exact |
| 120 | 0x43a860 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 121 | 0x43a864 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 122 | 0x43a864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 123 | 0x43a870 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43a750\n0x43a76c"]
    BB1["Block 1\n0x43a770\n0x43a850"]
    BB2["Block 2\n0x43a854\n0x43a870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a750 | 0x43a76c | 0 | 2 |
| 1 | 0x43a770 | 0x43a850 | 1 | 1 |
| 2 | 0x43a854 | 0x43a870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43a750\n0x43a76f"]
    BB1["Block 1\n0x43a770\n0x43a853"]
    BB2["Block 2\n0x43a854\n0x43a873"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a750 | 0x43a76f | 8 |
| 1 | 0x43a770 | 0x43a853 | 57 |
| 2 | 0x43a854 | 0x43a873 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a378, 8) |
| call_arg | callee: (ram, 0x43a274, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x324c40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Play["Play"]
    Play_caller["Play"]
    Play_caller --> Play
    ObtainSource_callee["ObtainSource"]
    Play -->|"call"| ObtainSource_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    Play -->|"call"| UnqueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Play -->|"call"| alSourceQueueBuffers_callee
    alSourcePlay_callee["alSourcePlay"]
    Play -->|"call"| alSourcePlay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Play` | `OALSource` | `0x3315d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x43a378` | `0x43a760` | No | No |  |
| `UnqueueBuffers` | `OALSource` | `0x43a274` | `0x43a774` | No | No |  |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a788` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a79c` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a7b0` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a7c4` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a7d8` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a7ec` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a800` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a814` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a828` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a83c` | No | Yes | alSourceQueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a850` | No | Yes | alSourceQueueBuffers |
| `alSourcePlay` | `—` | `0x324c40` | `0x43a858` | No | Yes | alSourcePlay |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b98` | — | — | DATA | No | Yes |
| `0x3315dc` | OALSource::Play | OALSource | COMPUTED_CALL | Yes | Yes |
| `0x86e040` | — | — | INDIRECTION | No | Yes |
| `0x8a5360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OALSource::Play | OALSource | WRITE | Yes | Yes |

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
