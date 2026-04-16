# Function: `OALService`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439c5c` |
| **Signature** | `void OALService(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x439c5c` .. `0x439d6b` |

## Function Metadata

**Comment:**

OALManagement.cpp:64
DWARF DIE: 264491
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439c5c
 * Signature: void OALService(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: alSourceUnqueueBuffers @ 0x324290 | (global)
 * CALLEE: alSourceQueueBuffers @ 0x31baa0 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: uint | uint
 * TYPE: OALSource * | OALSource
 * TYPE: typedef ALint int | typedef ALint int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x9be380 | trashCan.dataPtr | read,write | type:— | doc:—
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:64
   DWARF DIE: 264491
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OALService(void)

{
  uint uVar1;
  uint uVar2;
  OALSource *pOVar3;
  ALuint local_28;
  ALint local_24;
  
  OS_MutexObtain(trashMutex);
                    /* Begin: inline uint n(OSArray<OALBase_*> * this) */
  for (; OALBase::trashCan.numEntries != 0;
      OALBase::trashCan.numEntries = OALBase::trashCan.numEntries - 1) {
    if (*OALBase::trashCan.dataPtr != (OALBase *)0x0) {
      (*(*OALBase::trashCan.dataPtr)->_vptr_OALBase[1])();
    }
                    /* Begin: inline void RemoveUnordered(OSArray<OALBase_*> * this, uint index) */
    *OALBase::trashCan.dataPtr = OALBase::trashCan.dataPtr[(ulong)OALBase::trashCan.numEntries - 1];
  }
  OS_MutexRelease(trashMutex);
                    /* Begin: lexical_block_3
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<OALSource_*> * this) */
  if (OALSource::activeSources.numEntries != 0) {
    uVar2 = 0;
    uVar1 = OALSource::activeSources.numEntries;
    do {
      pOVar3 = OALSource::activeSources.dataPtr[uVar2];
                    /* Begin: inline void Update(OALSource * this) */
      pOVar3->curState = 0;
      if (pOVar3->type == OST_Preloop) {
                    /* Begin: lexical_block_3_2_0
                       Unresolved local var: ALint processed@[???] */
        local_24 = 0;
        alGetSourcei(*(ALuint *)&(pOVar3->super_OALBase).field_0xc,0x1016,&local_24);
        while (uVar1 = OALSource::activeSources.numEntries, local_24 != 0) {
                    /* Begin: lexical_block_3_2_0_0
                       Unresolved local var: ALuint unqueued@[???] */
          local_28 = 0;
          local_24 = local_24 + -1;
          alSourceUnqueueBuffers(*(ALuint *)&(pOVar3->super_OALBase).field_0xc,1,&local_28);
          alSourceQueueBuffers
                    (*(ALuint *)&(pOVar3->super_OALBase).field_0xc,1,
                     (ALuint *)&(pOVar3->oalBuffer->super_OALBase).field_0xc);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439c78` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be390, 8)` | Direct function call |
| 1 | `0x439c78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x439c78` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x439c78` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x439c78` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x439c78` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x439c78` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x439c88` | **INT_NOTEQUAL** | `(unique, 0x1000004e, 1)` | `(ram, 0x9be37c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x439c88` | **CBRANCH** | `` | `(ram, 0x439cc8, 1), (unique, 0x1000004e, 1)` | Conditional branch based on boolean condition |
| 9 | `0x439c88` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x439c88` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x439c88` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x439c88` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x439c88` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x439c88` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x439c90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (ram, 0x9be380, 8)` | Load value from memory address |
| 16 | `0x439c94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x439c94` | **CBRANCH** | `` | `(ram, 0x439cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x439c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 19 | `0x439c98` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x439c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x439c9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x439ca0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x439ca0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000004f, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x439ca0` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x439ca0` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x439ca0` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x439ca0` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x439ca0` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x439cac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(ram, 0x9be37c, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x439cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000004f, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x439cac` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x439cac` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x439cac` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x439cac` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x439cac` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x439cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 37 | `0x439cb0` | **INT_SUB** | `(unique, 0x10000063, 8)` | `(unique, 0xab00, 8), (const, 0x1, 8)` | Integer subtraction |
| 38 | `0x439cb0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(ram, 0x9be380, 8), (unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x439cb4` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x9be380, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x439cb4` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x439cb4` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x439cb4` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x439cb4` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x439cb4` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x439cbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be37c, 4), (const, 0x1, 4)` | Integer subtraction |
| 46 | `0x439ccc` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be390, 8)` | Direct function call |
| 47 | `0x439ccc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000004f, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x439ccc` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x439ccc` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x439ccc` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x439ccc` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x439ccc` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x439cdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be39c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x439cdc` | **CBRANCH** | `` | `(ram, 0x439d5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x439ce0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x439ce0` | **COPY** | `(unique, 0x1000010b, 4)` | `(ram, 0x9be39c, 4)` | Direct copy/assignment of a value |
| 57 | `0x439ce4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000010b, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x439ce4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x439ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x439ce4` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x439ce4` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x439ce4` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x439ce4` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x439ce4` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x439ce8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x439ce8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x439ce8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x439cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x439cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x439cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x439cf0` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x439cf0` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x439cf0` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x439cf0` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x439cf0` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x439cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x439cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 78 | `0x439cf8` | **CBRANCH** | `` | `(ram, 0x439d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x439cf8` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 80 | `0x439cfc` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x439d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 82 | `0x439d00` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x439d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x439d00` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x439d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x439d0c` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1016, 4), (unique...` | Direct function call |
| 87 | `0x439d0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x439d0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x439d0c` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x439d0c` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x439d0c` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x439d0c` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x439d0c` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x439d10` | **BRANCH** | `` | `(ram, 0x439d3c, 1)` | Unconditional jump to target address |
| 95 | `0x439d14` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x439d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 97 | `0x439d18` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x439d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x439d18` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 100 | `0x439d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x439d24` | **CALL** | `` | `(ram, 0x324290, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 102 | `0x439d24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x439d24` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000117, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x439d24` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x439d24` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x439d24` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x439d24` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x439d24` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x439d24` | **COPY** | `(unique, 0x10000117, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 110 | `0x439d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x439d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x439d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 113 | `0x439d2c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x439d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x439d2c` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 116 | `0x439d34` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x439d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x439d38` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 119 | `0x439d38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x439d38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x439d38` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x439d38` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x439d38` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x439d38` | **INDIRECT** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x439d38` | **INDIRECT** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x439d38` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 127 | `0x439d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x439d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x439d3c` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x439d3c` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x439d3c` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x439d3c` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x439d3c` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x439d40` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 135 | `0x439d48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x439d48` | **CBRANCH** | `` | `(ram, 0x439d14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x439d48` | **COPY** | `(unique, 0x10000113, 4)` | `(ram, 0x9be39c, 4)` | Direct copy/assignment of a value |
| 138 | `0x439d50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x439d50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x439d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x439d50` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x439d50` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x439d50` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x439d50` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x439d50` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x439d54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 147 | `0x439d58` | **CBRANCH** | `` | `(ram, 0x439ce4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 148 | `0x439d5c` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x439d5c` | **MULTIEQUAL** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (ram, 0x9be380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x439d5c` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x439d5c` | **MULTIEQUAL** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4), (ram, 0x9be39c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x439d5c` | **MULTIEQUAL** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x439d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 154 | `0x439d68` | **COPY** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4)` | Direct copy/assignment of a value |
| 155 | `0x439d68` | **COPY** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 156 | `0x439d68` | **COPY** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8)` | Direct copy/assignment of a value |
| 157 | `0x439d68` | **COPY** | `(ram, 0x9be39c, 4)` | `(ram, 0x9be39c, 4)` | Direct copy/assignment of a value |
| 158 | `0x439d68` | **COPY** | `(ram, 0x9be3a0, 8)` | `(ram, 0x9be3a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (unique, 0x1000004f, 4) | ? | — | 567 | 650 | 83 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 566 | 566 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 566 | 650 | 84 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 567 | 576 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 576 | 650 | 74 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 568 | 575 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 569 | 575 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 569 | 572 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 183 | 570 | 387 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 570 | 571 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 571 | 572 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 572 | 573 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 573 | 575 | 2 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 149 | 543 | 394 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 94 | 543 | 449 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 542 | 543 | 1 |
| pOVar3 | (register, 0x40a8, 8) | ? | — | 98 | 740 | 642 |
| local_24 | (unique, 0x10000117, 4) | ? | — | 583 | 752 | 169 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 119 | 582 | 463 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 582 | 585 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 583 | 584 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 584 | 585 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 137 | 585 | 448 |
| uVar1 | (unique, 0x1000010b, 4) | ? | — | 539 | 749 | 210 |
| uVar1 | (unique, 0x1000010f, 4) | ? | — | 540 | 750 | 210 |
| uVar1 | (unique, 0x10000113, 4) | ? | — | 540 | 751 | 211 |
| uVar1 | (register, 0x4040, 4) | ? | — | 539 | 750 | 211 |
| uVar1 | (register, 0x4040, 4) | ? | — | 153 | 540 | 387 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (unique, 0x1000004f, 4) | 0x439c88 | INDIRECT@0x439ca0, MULTIEQUAL@0x439cac, INDIRECT@0x439ccc |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x439cac | MULTIEQUAL@0x439c88 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x439ce4 | INDIRECT@0x439d0c, MULTIEQUAL@0x439d50 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x439d3c | MULTIEQUAL@0x439d50 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x439d50 | MULTIEQUAL@0x439ce4 |
| uVar2 | (register, 0x40a0, 4) | 0x439ce4 | INT_ZEXT@0x439ce8, INT_ADD@0x439d50 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x439d3c | INT_ADD@0x439d40, INT_NOTEQUAL@0x439d48 |
| uVar1 | (register, 0x4040, 4) | 0x439ce4 | COPY@0x439cf8 |
| uVar1 | (register, 0x4040, 4) | 0x439d50 | MULTIEQUAL@0x439ce4, INT_LESS@0x439d54 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 67

## Decompiler AST

Nodes: 332 | Edges: 331

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439c5c | — |
| block_1 | BlockNode | B1 | 0x439c88 | — |
| block_2 | BlockNode | B2 | 0x439c8c | — |
| block_3 | BlockNode | B3 | 0x439c98 | — |
| block_4 | BlockNode | B4 | 0x439cac | — |
| block_5 | BlockNode | B5 | 0x439cc8 | — |
| block_6 | BlockNode | B6 | 0x439ce0 | — |
| block_7 | BlockNode | B7 | 0x439ce4 | — |
| block_8 | BlockNode | B8 | 0x439cfc | — |
| block_9 | BlockNode | B9 | 0x439d3c | — |
| block_10 | BlockNode | B10 | 0x439d14 | — |
| block_11 | BlockNode | B11 | 0x439d50 | — |
| block_12 | BlockNode | B12 | 0x439d5c | — |
| stmt_0 | StmtNode | call | 0x439c78 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be390, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x439c78 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x439c78 | 2 |
| expr_5 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x439c78 | 3 |
| expr_7 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x439c78 | 4 |
| expr_9 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x439c78 | 5 |
| expr_11 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x439c78 | 6 |
| expr_13 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x439c88 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004e, 1) (ram, 0x9be37c, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x439c88 | 8 |
| expr_17 | ExprNode | None (ram, 0x439cc8, 1), (unique, 0x1000004e, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x439c88 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004f, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x439c88 | 10 |
| expr_21 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x439c88 | 11 |
| expr_23 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x439c88 | 12 |
| expr_25 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x439c88 | 13 |
| expr_27 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x439c88 | 14 |
| expr_29 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x439c90 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (ram, 0x9be380, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x439c94 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x439c94 | 17 |
| expr_35 | ExprNode | None (ram, 0x439cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x439c98 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x439c98 | 19 |
| expr_39 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x439c9c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x439c9c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x439ca0 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x439ca0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x1000004f, 4), (const, 0x31, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x439ca0 | 24 |
| expr_49 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x439ca0 | 25 |
| expr_51 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x31, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x439ca0 | 26 |
| expr_53 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x31, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x439ca0 | 27 |
| expr_55 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x31, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x439ca0 | 28 |
| expr_57 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x31, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x439cac | 29 |
| expr_59 | ExprNode | (unique, 0xab00, 8) (ram, 0x9be37c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x439cac | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x1000004f, 4), (stack, 0xfffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x439cac | 31 |
| expr_63 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x439cac | 32 |
| expr_65 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x439cac | 33 |
| expr_67 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x439cac | 34 |
| expr_69 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x439cac | 35 |
| expr_71 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x439cb0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x439cb0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000063, 8) (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x439cb0 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (ram, 0x9be380, 8), (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x439cb4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (ram, 0x9be380, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x439cb4 | 40 |
| expr_81 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x439cb4 | 41 |
| expr_83 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x439cb4 | 42 |
| expr_85 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x439cb4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x439cb4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x439cbc | 45 |
| expr_91 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be37c, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | call | 0x439ccc | 46 |
| expr_93 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be390, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x439ccc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x1000004f, 4), (const, 0x51, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x439ccc | 48 |
| expr_97 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x51, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x439ccc | 49 |
| expr_99 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x51, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x439ccc | 50 |
| expr_101 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x51, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x439ccc | 51 |
| expr_103 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x51, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x439ccc | 52 |
| expr_105 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x51, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x439cdc | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be39c, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x439cdc | 54 |
| expr_109 | ExprNode | None (ram, 0x439d5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x439ce0 | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x439ce0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010b, 4) (ram, 0x9be39c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x439ce4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x1000010b, 4), (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x439ce4 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x439ce4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x439ce4 | 60 |
| expr_121 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x439ce4 | 61 |
| expr_123 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x439ce4 | 62 |
| expr_125 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x439ce4 | 63 |
| expr_127 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x439ce4 | 64 |
| expr_129 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x439ce8 | 65 |
| expr_131 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x439ce8 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x439ce8 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x439cec | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x439cec | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | store | 0x439cf0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x439cf0 | 71 |
| expr_143 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x68, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x439cf0 | 72 |
| expr_145 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x68, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x439cf0 | 73 |
| expr_147 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x68, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x439cf0 | 74 |
| expr_149 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x68, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x439cf0 | 75 |
| expr_151 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x68, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x439cf0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x439cf4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x439cf8 | 78 |
| expr_157 | ExprNode | None (ram, 0x439d50, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x439cf8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000010f, 4) (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x439cfc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x439d00 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x439d00 | 82 |
| expr_165 | ExprNode | (unique, 0x1000008b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x439d00 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0xc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x439d00 | 84 |
| expr_169 | ExprNode | (unique, 0x1000011b, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x439d08 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_172 | StmtNode | call | 0x439d0c | 86 |
| expr_173 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1016, 4), (unique, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x439d0c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x84, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x439d0c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x84, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x439d0c | 89 |
| expr_179 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x84, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x439d0c | 90 |
| expr_181 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x84, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x439d0c | 91 |
| expr_183 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x84, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x439d0c | 92 |
| expr_185 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0x84, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x439d0c | 93 |
| expr_187 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0x84, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x439d10 | 94 |
| expr_189 | ExprNode | None (ram, 0x439d3c, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x439d14 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | load | 0x439d18 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x439d18 | 97 |
| expr_195 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x439d18 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x439d18 | 99 |
| expr_199 | ExprNode | (unique, 0x10000123, 8) (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x439d20 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x439d24 | 101 |
| expr_203 | ExprNode | None (ram, 0x324290, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x23... | — | — |
| stmt_204 | StmtNode | assignment | 0x439d24 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x439d24 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000117, 4), (const, 0xc4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x439d24 | 104 |
| expr_209 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0xc4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x439d24 | 105 |
| expr_211 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xc4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x439d24 | 106 |
| expr_213 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xc4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x439d24 | 107 |
| expr_215 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0xc4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x439d24 | 108 |
| expr_217 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xc4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x439d24 | 109 |
| expr_219 | ExprNode | (unique, 0x10000117, 4) (unique, 0x78c00, 4) | — | — |
| stmt_220 | StmtNode | load | 0x439d28 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x439d28 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | load | 0x439d2c | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x439d2c | 113 |
| expr_227 | ExprNode | (unique, 0x100000c3, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x439d2c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x439d2c | 115 |
| expr_231 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x439d34 | 116 |
| expr_233 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x439d34 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d3, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | call | 0x439d38 | 118 |
| expr_237 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_238 | StmtNode | assignment | 0x439d38 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x439d38 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x439d38 | 121 |
| expr_243 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0xd3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x439d38 | 122 |
| expr_245 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xd3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x439d38 | 123 |
| expr_247 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xd3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x439d38 | 124 |
| expr_249 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (const, 0xd3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x439d38 | 125 |
| expr_251 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (const, 0xd3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x439d38 | 126 |
| expr_253 | ExprNode | (unique, 0x10000133, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x439d3c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x439d3c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x439d3c | 129 |
| expr_259 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x439d3c | 130 |
| expr_261 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x439d3c | 131 |
| expr_263 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x439d3c | 132 |
| expr_265 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x439d3c | 133 |
| expr_267 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x439d40 | 134 |
| expr_269 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x439d48 | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x439d48 | 136 |
| expr_273 | ExprNode | None (ram, 0x439d14, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x439d48 | 137 |
| expr_275 | ExprNode | (unique, 0x10000113, 4) (ram, 0x9be39c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x439d50 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x439d50 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 4) (unique, 0x1000010f, 4), (unique, 0x10000113, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x439d50 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x439d50 | 141 |
| expr_283 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x439d50 | 142 |
| expr_285 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x439d50 | 143 |
| expr_287 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x439d50 | 144 |
| expr_289 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x439d50 | 145 |
| expr_291 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x439d54 | 146 |
| expr_293 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x439d58 | 147 |
| expr_295 | ExprNode | None (ram, 0x439ce4, 1), (register, 0x105, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x439d5c | 148 |
| expr_297 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x439d5c | 149 |
| expr_299 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (ram, 0x9be380, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x439d5c | 150 |
| expr_301 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x439d5c | 151 |
| expr_303 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x439d5c | 152 |
| expr_305 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | — | — |
| stmt_306 | StmtNode | return | 0x439d68 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x439d68 | 154 |
| expr_309 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x439d68 | 155 |
| expr_311 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x439d68 | 156 |
| expr_313 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x439d68 | 157 |
| expr_315 | ExprNode | (ram, 0x9be39c, 4) (ram, 0x9be39c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x439d68 | 158 |
| expr_317 | ExprNode | (ram, 0x9be3a0, 8) (ram, 0x9be3a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439c78 | (ram, 0x31d690, 8)((ram, 0x9be390, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be390, 8) | inferred |
| 1 | 0x439c78 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x439c78 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x1c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x1c, 4) | inferred |
| 3 | 0x439c78 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x1c, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x439c78 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x1c, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x439c78 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x1c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x439c78 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x1c, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x439c88 | (unique, 0x1000004e, 1) = int_notequal((ram, 0x9be37c, 4), (const, 0x0, 4)) | (unique, 0x1000004e, 1) | (ram, 0x9be37c, 4), (const, 0x0, 4) | inferred |
| 8 | 0x439c88 | if ((unique, 0x1000004e, 1)) goto (ram, 0x439cc8, 1) |  | (ram, 0x439cc8, 1), (unique, 0x1000004e, 1) | inferred |
| 9 | 0x439c88 | (unique, 0x1000004f, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x1000004f, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 10 | 0x439c88 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (unique, 0x78c00, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (unique, 0x78c00, 4) | inferred |
| 11 | 0x439c88 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 12 | 0x439c88 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 13 | 0x439c88 | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 14 | 0x439c88 | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 15 | 0x439c90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (ram, 0x9be380, 8) | exact |
| 16 | 0x439c94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x439c94 | if ((unique, 0x31600, 1)) goto (ram, 0x439cac, 1) |  | (ram, 0x439cac, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x439c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 19 | 0x439c98 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x439c9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x439c9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x439ca0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 23 | 0x439ca0 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x1000004f, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x1000004f, 4), (const, 0x31, 4) | inferred |
| 24 | 0x439ca0 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x31, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x31, 4) | inferred |
| 25 | 0x439ca0 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x31, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x31, 4) | inferred |
| 26 | 0x439ca0 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x31, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x31, 4) | inferred |
| 27 | 0x439ca0 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x31, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x31, 4) | inferred |
| 28 | 0x439ca0 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x31, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x31, 4) | inferred |
| 29 | 0x439cac | (unique, 0xab00, 8) = int_zext((ram, 0x9be37c, 4)) | (unique, 0xab00, 8) | (ram, 0x9be37c, 4) | inferred |
| 30 | 0x439cac | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x1000004f, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x1000004f, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x439cac | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 32 | 0x439cac | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 33 | 0x439cac | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 34 | 0x439cac | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 35 | 0x439cac | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 36 | 0x439cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 37 | 0x439cb0 | (unique, 0x10000063, 8) = (unique, 0xab00, 8) - (const, 0x1, 8) | (unique, 0x10000063, 8) | (unique, 0xab00, 8), (const, 0x1, 8) | exact |
| 38 | 0x439cb0 | (unique, 0xcb00, 8) = ptradd((ram, 0x9be380, 8), (unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (ram, 0x9be380, 8), (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 39 | 0x439cb4 | *((ram, 0x9be380, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (ram, 0x9be380, 8), (register, 0x4040, 8) | exact |
| 40 | 0x439cb4 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x44, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x44, 4) | inferred |
| 41 | 0x439cb4 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x44, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x44, 4) | inferred |
| 42 | 0x439cb4 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x44, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x44, 4) | inferred |
| 43 | 0x439cb4 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x44, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x44, 4) | inferred |
| 44 | 0x439cb4 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x44, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x44, 4) | inferred |
| 45 | 0x439cbc | (unique, 0x78c00, 4) = (ram, 0x9be37c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be37c, 4), (const, 0x1, 4) | exact |
| 46 | 0x439ccc | (ram, 0x31c310, 8)((ram, 0x9be390, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be390, 8) | inferred |
| 47 | 0x439ccc | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x1000004f, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x1000004f, 4), (const, 0x51, 4) | inferred |
| 48 | 0x439ccc | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x51, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x51, 4) | inferred |
| 49 | 0x439ccc | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x51, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x51, 4) | inferred |
| 50 | 0x439ccc | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x51, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x51, 4) | inferred |
| 51 | 0x439ccc | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x51, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x51, 4) | inferred |
| 52 | 0x439ccc | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x51, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x51, 4) | inferred |
| 53 | 0x439cdc | (unique, 0x31500, 1) = int_notequal((ram, 0x9be39c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be39c, 4), (const, 0x0, 4) | inferred |
| 54 | 0x439cdc | if ((unique, 0x31500, 1)) goto (ram, 0x439d5c, 1) |  | (ram, 0x439d5c, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x439ce0 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x439ce0 | (unique, 0x1000010b, 4) = copy((ram, 0x9be39c, 4)) | (unique, 0x1000010b, 4) | (ram, 0x9be39c, 4) | inferred |
| 57 | 0x439ce4 | (register, 0x4040, 4) = phi((unique, 0x1000010b, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000010b, 4), (register, 0x4040, 4) | inferred |
| 58 | 0x439ce4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 59 | 0x439ce4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 60 | 0x439ce4 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 61 | 0x439ce4 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 62 | 0x439ce4 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 63 | 0x439ce4 | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 64 | 0x439ce4 | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 65 | 0x439ce8 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 66 | 0x439ce8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x439ce8 | (unique, 0xe300, 8) = ptradd((ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be3a0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 68 | 0x439cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x439cec | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 70 | 0x439cf0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 71 | 0x439cf0 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x68, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x68, 4) | inferred |
| 72 | 0x439cf0 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x68, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x68, 4) | inferred |
| 73 | 0x439cf0 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x68, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x68, 4) | inferred |
| 74 | 0x439cf0 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x68, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x68, 4) | inferred |
| 75 | 0x439cf0 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x68, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x68, 4) | inferred |
| 76 | 0x439cf0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 77 | 0x439cf4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 78 | 0x439cf8 | if ((register, 0x108, 1)) goto (ram, 0x439d50, 1) |  | (ram, 0x439d50, 1), (register, 0x108, 1) | inferred |
| 79 | 0x439cf8 | (unique, 0x1000010f, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000010f, 4) | (register, 0x4040, 4) | inferred |
| 80 | 0x439cfc | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x439d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 82 | 0x439d00 | (unique, 0x1000008b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x439d00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0xc, 8) | inferred |
| 84 | 0x439d00 | (unique, 0x1000011b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000011b, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x439d08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 86 | 0x439d0c | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1016, 4), (unique, 0x23700, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1016, 4), (uniq... | inferred |
| 87 | 0x439d0c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x84, 4) | inferred |
| 88 | 0x439d0c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x84, 4) | inferred |
| 89 | 0x439d0c | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x84, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x84, 4) | inferred |
| 90 | 0x439d0c | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x84, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x84, 4) | inferred |
| 91 | 0x439d0c | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x84, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x84, 4) | inferred |
| 92 | 0x439d0c | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0x84, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0x84, 4) | inferred |
| 93 | 0x439d0c | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0x84, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0x84, 4) | inferred |
| 94 | 0x439d10 | branch((ram, 0x439d3c, 1)) |  | (ram, 0x439d3c, 1) | inferred |
| 95 | 0x439d14 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x439d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 97 | 0x439d18 | (unique, 0x100000a3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x439d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0xc, 8) | inferred |
| 99 | 0x439d18 | (unique, 0x10000123, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000123, 8) | (unique, 0xc000, 8) | inferred |
| 100 | 0x439d20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 101 | 0x439d24 | (ram, 0x324290, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x324290, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 102 | 0x439d24 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4) | inferred |
| 103 | 0x439d24 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000117, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000117, 4), (const, 0xc4, 4) | inferred |
| 104 | 0x439d24 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0xc4, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0xc4, 4) | inferred |
| 105 | 0x439d24 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xc4, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xc4, 4) | inferred |
| 106 | 0x439d24 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xc4, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xc4, 4) | inferred |
| 107 | 0x439d24 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0xc4, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0xc4, 4) | inferred |
| 108 | 0x439d24 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xc4, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xc4, 4) | inferred |
| 109 | 0x439d24 | (unique, 0x10000117, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000117, 4) | (unique, 0x78c00, 4) | inferred |
| 110 | 0x439d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x439d28 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 112 | 0x439d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 113 | 0x439d2c | (unique, 0x100000c3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x439d2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0xc, 8) | inferred |
| 115 | 0x439d2c | (unique, 0x1000012b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000012b, 8) | (unique, 0xc000, 8) | inferred |
| 116 | 0x439d34 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x439d34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d3, 8), (const, 0xc, 8) | inferred |
| 118 | 0x439d38 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10000133, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 119 | 0x439d38 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4) | inferred |
| 120 | 0x439d38 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4) | inferred |
| 121 | 0x439d38 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0xd3, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0xd3, 4) | inferred |
| 122 | 0x439d38 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xd3, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xd3, 4) | inferred |
| 123 | 0x439d38 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xd3, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xd3, 4) | inferred |
| 124 | 0x439d38 | (ram, 0x9be39c, 4) = indirect((ram, 0x9be39c, 4), (const, 0xd3, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (const, 0xd3, 4) | inferred |
| 125 | 0x439d38 | (ram, 0x9be3a0, 8) = indirect((ram, 0x9be3a0, 8), (const, 0xd3, 4)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (const, 0xd3, 4) | inferred |
| 126 | 0x439d38 | (unique, 0x10000133, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000133, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x439d3c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 128 | 0x439d3c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 129 | 0x439d3c | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 130 | 0x439d3c | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 131 | 0x439d3c | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 132 | 0x439d3c | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 133 | 0x439d3c | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 134 | 0x439d40 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | exact |
| 135 | 0x439d48 | (unique, 0x31300, 1) = int_notequal((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 136 | 0x439d48 | if ((unique, 0x31300, 1)) goto (ram, 0x439d14, 1) |  | (ram, 0x439d14, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x439d48 | (unique, 0x10000113, 4) = copy((ram, 0x9be39c, 4)) | (unique, 0x10000113, 4) | (ram, 0x9be39c, 4) | inferred |
| 138 | 0x439d50 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 139 | 0x439d50 | (register, 0x4040, 4) = phi((unique, 0x1000010f, 4), (unique, 0x10000113, 4)) | (register, 0x4040, 4) | (unique, 0x1000010f, 4), (unique, 0x10000113, 4) | inferred |
| 140 | 0x439d50 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 141 | 0x439d50 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 142 | 0x439d50 | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 143 | 0x439d50 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 144 | 0x439d50 | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 145 | 0x439d50 | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 146 | 0x439d54 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 147 | 0x439d58 | if ((register, 0x105, 1)) goto (ram, 0x439ce4, 1) |  | (ram, 0x439ce4, 1), (register, 0x105, 1) | inferred |
| 148 | 0x439d5c | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 149 | 0x439d5c | (ram, 0x9be380, 8) = phi((ram, 0x9be380, 8), (ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (ram, 0x9be380, 8) | inferred |
| 150 | 0x439d5c | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 151 | 0x439d5c | (ram, 0x9be39c, 4) = phi((ram, 0x9be39c, 4), (ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4), (ram, 0x9be39c, 4) | inferred |
| 152 | 0x439d5c | (ram, 0x9be3a0, 8) = phi((ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8), (ram, 0x9be3a0, 8) | inferred |
| 153 | 0x439d68 | return  |  | (const, 0x0, 8) | inferred |
| 154 | 0x439d68 | (ram, 0x9be37c, 4) = copy((ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4) | inferred |
| 155 | 0x439d68 | (ram, 0x9be380, 8) = copy((ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8) | inferred |
| 156 | 0x439d68 | (ram, 0x9be390, 8) = copy((ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8) | inferred |
| 157 | 0x439d68 | (ram, 0x9be39c, 4) = copy((ram, 0x9be39c, 4)) | (ram, 0x9be39c, 4) | (ram, 0x9be39c, 4) | inferred |
| 158 | 0x439d68 | (ram, 0x9be3a0, 8) = copy((ram, 0x9be3a0, 8)) | (ram, 0x9be3a0, 8) | (ram, 0x9be3a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x439c5c\n0x439c88"]
    BB1["Block 1\n0x439c88\n0x439c88"]
    BB2["Block 2\n0x439c8c\n0x439c94"]
    BB3["Block 3\n0x439c98\n0x439ca8"]
    BB4["Block 4\n0x439cac\n0x439cc4"]
    BB5["Block 5\n0x439cc8\n0x439cdc"]
    BB6["Block 6\n0x439ce0\n0x439ce0"]
    BB7["Block 7\n0x439ce4\n0x439cf8"]
    BB8["Block 8\n0x439cfc\n0x439d10"]
    BB9["Block 9\n0x439d3c\n0x439d48"]
    BB10["Block 10\n0x439d14\n0x439d38"]
    BB11["Block 11\n0x439d50\n0x439d58"]
    BB12["Block 12\n0x439d5c\n0x439d68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439c5c | 0x439c88 | 0 | 1 |
| 1 | 0x439c88 | 0x439c88 | 2 | 2 |
| 2 | 0x439c8c | 0x439c94 | 1 | 2 |
| 3 | 0x439c98 | 0x439ca8 | 1 | 1 |
| 4 | 0x439cac | 0x439cc4 | 2 | 1 |
| 5 | 0x439cc8 | 0x439cdc | 1 | 2 |
| 6 | 0x439ce0 | 0x439ce0 | 1 | 1 |
| 7 | 0x439ce4 | 0x439cf8 | 2 | 2 |
| 8 | 0x439cfc | 0x439d10 | 1 | 1 |
| 9 | 0x439d3c | 0x439d48 | 2 | 2 |
| 10 | 0x439d14 | 0x439d38 | 1 | 1 |
| 11 | 0x439d50 | 0x439d58 | 2 | 2 |
| 12 | 0x439d5c | 0x439d68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x439c5c\n0x439c8b"]
    BB1["Block 1\n0x439c8c\n0x439c97"]
    BB2["Block 2\n0x439c98\n0x439cab"]
    BB3["Block 3\n0x439cac\n0x439cc7"]
    BB4["Block 4\n0x439cc8\n0x439cdf"]
    BB5["Block 5\n0x439ce0\n0x439ce3"]
    BB6["Block 6\n0x439ce4\n0x439cfb"]
    BB7["Block 7\n0x439cfc\n0x439d13"]
    BB8["Block 8\n0x439d14\n0x439d3b"]
    BB9["Block 9\n0x439d3c\n0x439d4b"]
    BB10["Block 10\n0x439d4c\n0x439d4f"]
    BB11["Block 11\n0x439d50\n0x439d5b"]
    BB12["Block 12\n0x439d5c\n0x439d6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439c5c | 0x439c8b | 12 |
| 1 | 0x439c8c | 0x439c97 | 3 |
| 2 | 0x439c98 | 0x439cab | 5 |
| 3 | 0x439cac | 0x439cc7 | 7 |
| 4 | 0x439cc8 | 0x439cdf | 6 |
| 5 | 0x439ce0 | 0x439ce3 | 1 |
| 6 | 0x439ce4 | 0x439cfb | 6 |
| 7 | 0x439cfc | 0x439d13 | 6 |
| 8 | 0x439d14 | 0x439d3b | 10 |
| 9 | 0x439d3c | 0x439d4b | 4 |
| 10 | 0x439d4c | 0x439d4f | 1 |
| 11 | 0x439d50 | 0x439d5b | 3 |
| 12 | 0x439d5c | 0x439d6b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 5 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (ram, 0x9be380, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| call_arg | callee: (ram, 0x324290, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OALService["OALService"]
    OALService_caller["OALService"]
    OALService_caller --> OALService
    OS_MutexObtain_callee["OS_MutexObtain"]
    OALService -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    OALService --->|"indirect"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    OALService -->|"call"| OS_MutexRelease_callee
    alGetSourcei_callee["alGetSourcei"]
    OALService -->|"call"| alGetSourcei_callee
    alSourceUnqueueBuffers_callee["alSourceUnqueueBuffers"]
    OALService -->|"call"| alSourceUnqueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    OALService -->|"call"| alSourceQueueBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OALService` | `—` | `0x326910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x439c78` | No | Yes | OS_MutexObtain |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x439ca0` | Yes | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x439ccc` | No | Yes | OS_MutexRelease |
| `alGetSourcei` | `—` | `0x320e40` | `0x439d0c` | No | Yes | alGetSourcei |
| `alSourceUnqueueBuffers` | `—` | `0x324290` | `0x439d24` | No | Yes | alSourceUnqueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x439d38` | No | Yes | alSourceQueueBuffers |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `trashCan.dataPtr` | `0x9be380` | .bss | 15 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `trashCan.dataPtr` | `0x9be380` | .bss | 39 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944538` | — | — | DATA | No | Yes |
| `0x32691c` | OALService | — | COMPUTED_CALL | Yes | Yes |
| `0x86dfb8` | — | — | INDIRECTION | No | Yes |
| `0x8a50c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OALService | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 1 |
