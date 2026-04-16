# Function: `Release`

> **Qualified Name:** `OALBase::Release`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a974` |
| **Signature** | `void Release(OALBase * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALBase` |
| **Class** | `OALBase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x43a974` .. `0x43aa63` |

## Function Metadata

**Comment:**

OALManagement.h:68
DWARF DIE: 264a9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Release(OALBase * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a974
 * Qualified namespace: OALBase
 * Class / struct (namespace): OALBase
 * Signature: void Release(OALBase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * TYPE: OALBase * | OALBase
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* OALManagement.h:68
   DWARF DIE: 264a9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Release(OALBase * this) */

void __thiscall OALBase::Release(OALBase *this)

{
  uint uVar1;
  OALBase **__ptr;
  OALBase **__dest;
  ulong uVar2;
  
  uVar1 = this->refCount - 1;
  this->refCount = uVar1;
  if (uVar1 == 0) {
    OS_MutexObtain(trashMutex);
                    /* Begin: inline uint Add(OSArray<OALBase_*> * this, OALBase * * Item) */
    uVar2 = (ulong)trashCan.numEntries;
                    /* Begin: inline void CheckSize(OSArray<OALBase_*> * this, uint neededSize) */
    uVar1 = trashCan.numAlloced;
    __dest = trashCan.dataPtr;
    if (trashCan.numAlloced < trashCan.numEntries + 1) {
      uVar1 = ((trashCan.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<OALBase_*> * this, uint newSize)
                       Unresolved local var: OALBase * * newPtr@[???] */
      __dest = malloc((ulong)uVar1 << 3);
      __ptr = trashCan.dataPtr;
      if (trashCan.dataPtr != (OALBase **)0x0) {
        memcpy(__dest,trashCan.dataPtr,uVar2 << 3);
        free(__ptr);
        uVar2 = (ulong)trashCan.numEntries;
      }
    }
    trashCan.dataPtr = __dest;
    trashCan.numAlloced = uVar1;
    trashCan.dataPtr[uVar2] = this;
    trashCan.numEntries = trashCan.numEntries + 1;
    OS_MutexRelease(trashMutex);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x43a990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43a994` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x43a998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 4 | `0x43a998` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43a998` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x43a998` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43a998` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43a998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43a99c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x43a99c` | **CBRANCH** | `` | `(ram, 0x43a9b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x43a9b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x43a9b4` | **COPY** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4)` | Direct copy/assignment of a value |
| 13 | `0x43a9b4` | **COPY** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4)` | Direct copy/assignment of a value |
| 14 | `0x43a9b4` | **COPY** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 15 | `0x43a9b4` | **COPY** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8)` | Direct copy/assignment of a value |
| 16 | `0x43a9c4` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be390, 8)` | Direct function call |
| 17 | `0x43a9c4` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43a9c4` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x43a9c4` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43a9c4` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x43a9d0` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x9be37c, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x43a9d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be37c, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x43a9d8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be378, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 24 | `0x43a9dc` | **CBRANCH** | `` | `(ram, 0x43aa34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x43a9dc` | **COPY** | `(unique, 0x10000059, 4)` | `(ram, 0x9be378, 4)` | Direct copy/assignment of a value |
| 26 | `0x43a9dc` | **COPY** | `(unique, 0x10000069, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 27 | `0x43a9e4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x43a9f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 29 | `0x43a9f4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x43a9f4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 31 | `0x43a9f8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 32 | `0x43a9fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x43a9fc` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x43a9fc` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x43a9fc` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x43a9fc` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x43a9fc` | **COPY** | `(unique, 0x10000051, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 38 | `0x43aa08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be380, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x43aa08` | **CBRANCH** | `` | `(ram, 0x43aa28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x43aa08` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 41 | `0x43aa08` | **COPY** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x43aa0c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 43 | `0x43aa18` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be380, 8), (regis...` | Direct function call |
| 44 | `0x43aa18` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x43aa18` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x43aa18` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x43aa18` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x43aa20` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000051, 8)` | Direct function call |
| 49 | `0x43aa20` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x43aa20` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x43aa20` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x43aa20` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x43aa24` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(ram, 0x9be37c, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x43aa24` | **COPY** | `(unique, 0x10000061, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 55 | `0x43aa24` | **COPY** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x43aa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x43aa38` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x43aa38` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x43aa38` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4), (unique, 0x10000061...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x43aa38` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x43aa38` | **MULTIEQUAL** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x43aa38` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x43aa38` | **MULTIEQUAL** | `(unique, 0x10000081, 8)` | `(unique, 0x10000069, 8), (unique, 0x10000071, 8), (unique, 0x10000079...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x43aa38` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x43aa38` | **MULTIEQUAL** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x43aa38` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be380, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x43aa38` | **COPY** | `(ram, 0x9be378, 4)` | `(unique, 0x10000065, 4)` | Direct copy/assignment of a value |
| 68 | `0x43aa38` | **COPY** | `(ram, 0x9be380, 8)` | `(unique, 0x10000081, 8)` | Direct copy/assignment of a value |
| 69 | `0x43aa44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be37c, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x43aa60` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be390, 8)` | Direct function call |
| 71 | `0x43aa60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x43aa60` | **INDIRECT** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x43aa60` | **COPY** | `(ram, 0x9be378, 4)` | `(ram, 0x9be378, 4)` | Direct copy/assignment of a value |
| 74 | `0x43aa60` | **INDIRECT** | `(ram, 0x9be37c, 4)` | `(unique, 0x22f00, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x43aa60` | **COPY** | `(ram, 0x9be37c, 4)` | `(ram, 0x9be37c, 4)` | Direct copy/assignment of a value |
| 76 | `0x43aa60` | **INDIRECT** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x43aa60` | **COPY** | `(ram, 0x9be380, 8)` | `(ram, 0x9be380, 8)` | Direct copy/assignment of a value |
| 78 | `0x43aa60` | **INDIRECT** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x43aa60` | **COPY** | `(ram, 0x9be390, 8)` | `(ram, 0x9be390, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 154 | 472 | 318 |
| __ptr | (unique, 0x10000051, 8) | ? | — | 140 | 476 | 336 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 121 | 479 | 358 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 38 | 42 | 4 |
| uVar1 | (unique, 0x10000059, 4) | ? | — | 437 | 477 | 40 |
| uVar1 | (unique, 0x1000005d, 4) | ? | — | 437 | 478 | 41 |
| uVar1 | (unique, 0x10000061, 4) | ? | — | 437 | 479 | 42 |
| uVar1 | (unique, 0x10000065, 4) | ? | — | 437 | 480 | 43 |
| uVar2 | (unique, 0x48200, 8) | ? | — | 88 | 346 | 258 |
| uVar2 | (register, 0x40c0, 8) | ? | — | 346 | 473 | 127 |
| uVar2 | (register, 0x40c0, 8) | ? | — | 143 | 346 | 203 |
| __dest | (unique, 0x10000069, 8) | ? | — | 459 | 481 | 22 |
| __dest | (unique, 0x10000071, 8) | ? | — | 459 | 482 | 23 |
| __dest | (unique, 0x10000079, 8) | ? | — | 459 | 483 | 24 |
| __dest | (unique, 0x10000081, 8) | ? | — | 459 | 484 | 25 |
| __dest | (register, 0x4000, 8) | ? | — | 127 | 483 | 356 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALBase * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000065, 4) | 0x43aa38 | COPY@0x43aa38 |
| uVar2 | (register, 0x40c0, 8) | 0x43aa38 | PTRADD@0x43aa38 |
| __dest | (unique, 0x10000081, 8) | 0x43aa38 | COPY@0x43aa38 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 40

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a974 | — |
| block_1 | BlockNode | B1 | 0x43a9a0 | — |
| block_2 | BlockNode | B2 | 0x43a9b8 | — |
| block_3 | BlockNode | B3 | 0x43a9e0 | — |
| block_4 | BlockNode | B4 | 0x43aa0c | — |
| block_5 | BlockNode | B5 | 0x43aa38 | — |
| stmt_0 | StmtNode | load | 0x43a990 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a990 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a994 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | store | 0x43a998 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a998 | 4 |
| expr_9 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43a998 | 5 |
| expr_11 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43a998 | 6 |
| expr_13 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a998 | 7 |
| expr_15 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43a998 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43a99c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x43a99c | 10 |
| expr_21 | ExprNode | None (ram, 0x43a9b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | return | 0x43a9b4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43a9b4 | 12 |
| expr_25 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a9b4 | 13 |
| expr_27 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43a9b4 | 14 |
| expr_29 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a9b4 | 15 |
| expr_31 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8) | — | — |
| stmt_32 | StmtNode | call | 0x43a9c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be390, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43a9c4 | 17 |
| expr_35 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43a9c4 | 18 |
| expr_37 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43a9c4 | 19 |
| expr_39 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43a9c4 | 20 |
| expr_41 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43a9d0 | 21 |
| expr_43 | ExprNode | (unique, 0x48200, 8) (ram, 0x9be37c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43a9d4 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be37c, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43a9d8 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (ram, 0x9be378, 4), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x43a9dc | 24 |
| expr_49 | ExprNode | None (ram, 0x43aa34, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a9dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000059, 4) (ram, 0x9be378, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43a9dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (ram, 0x9be380, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43a9e4 | 27 |
| expr_55 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43a9f4 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43a9f4 | 29 |
| expr_59 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43a9f4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43a9f8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | call | 0x43a9fc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43a9fc | 33 |
| expr_67 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x7f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43a9fc | 34 |
| expr_69 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x7f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43a9fc | 35 |
| expr_71 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x7f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43a9fc | 36 |
| expr_73 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x7f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43a9fc | 37 |
| expr_75 | ExprNode | (unique, 0x10000051, 8) (ram, 0x9be380, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43aa08 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be380, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x43aa08 | 39 |
| expr_79 | ExprNode | None (ram, 0x43aa28, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x43aa08 | 40 |
| expr_81 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43aa08 | 41 |
| expr_83 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43aa0c | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | call | 0x43aa18 | 43 |
| expr_87 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be380, 8), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x43aa18 | 44 |
| expr_89 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x89, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43aa18 | 45 |
| expr_91 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x89, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43aa18 | 46 |
| expr_93 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x89, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x43aa18 | 47 |
| expr_95 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x89, 4) | — | — |
| stmt_96 | StmtNode | call | 0x43aa20 | 48 |
| expr_97 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000051, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43aa20 | 49 |
| expr_99 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x8c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x43aa20 | 50 |
| expr_101 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x8c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x43aa20 | 51 |
| expr_103 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x8c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x43aa20 | 52 |
| expr_105 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x8c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43aa24 | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 8) (ram, 0x9be37c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x43aa24 | 54 |
| expr_109 | ExprNode | (unique, 0x10000061, 4) (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x43aa24 | 55 |
| expr_111 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | store | 0x43aa38 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43aa38 | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_116 | StmtNode | assignment | 0x43aa38 | 58 |
| expr_117 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0x9a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43aa38 | 59 |
| expr_119 | ExprNode | (unique, 0x10000065, 4) (unique, 0x10000059, 4), (unique, 0x1000005d, 4), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x43aa38 | 60 |
| expr_121 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (const, 0x9a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43aa38 | 61 |
| expr_123 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x43aa38 | 62 |
| expr_125 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0x9a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x43aa38 | 63 |
| expr_127 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000069, 8), (unique, 0x10000071, 8), (un... | — | — |
| stmt_128 | StmtNode | assignment | 0x43aa38 | 64 |
| expr_129 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0x9a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43aa38 | 65 |
| expr_131 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43aa38 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be380, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43aa38 | 67 |
| expr_135 | ExprNode | (ram, 0x9be378, 4) (unique, 0x10000065, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x43aa38 | 68 |
| expr_137 | ExprNode | (ram, 0x9be380, 8) (unique, 0x10000081, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x43aa44 | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be37c, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | call | 0x43aa60 | 70 |
| expr_141 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be390, 8) | — | — |
| stmt_142 | StmtNode | return | 0x43aa60 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43aa60 | 72 |
| expr_145 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4), (const, 0xc4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43aa60 | 73 |
| expr_147 | ExprNode | (ram, 0x9be378, 4) (ram, 0x9be378, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43aa60 | 74 |
| expr_149 | ExprNode | (ram, 0x9be37c, 4) (unique, 0x22f00, 4), (const, 0xc4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43aa60 | 75 |
| expr_151 | ExprNode | (ram, 0x9be37c, 4) (ram, 0x9be37c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x43aa60 | 76 |
| expr_153 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8), (const, 0xc4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x43aa60 | 77 |
| expr_155 | ExprNode | (ram, 0x9be380, 8) (ram, 0x9be380, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43aa60 | 78 |
| expr_157 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8), (const, 0xc4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43aa60 | 79 |
| expr_159 | ExprNode | (ram, 0x9be390, 8) (ram, 0x9be390, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x43a990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x43a994 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 3 | 0x43a998 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 4 | 0x43a998 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x29, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x29, 4) | inferred |
| 5 | 0x43a998 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x29, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x29, 4) | inferred |
| 6 | 0x43a998 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x29, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x29, 4) | inferred |
| 7 | 0x43a998 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x29, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x29, 4) | inferred |
| 8 | 0x43a998 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x43a99c | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x43a99c | if ((unique, 0x31500, 1)) goto (ram, 0x43a9b8, 1) |  | (ram, 0x43a9b8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x43a9b4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x43a9b4 | (ram, 0x9be378, 4) = copy((ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4) | inferred |
| 13 | 0x43a9b4 | (ram, 0x9be37c, 4) = copy((ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4) | inferred |
| 14 | 0x43a9b4 | (ram, 0x9be380, 8) = copy((ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8) | inferred |
| 15 | 0x43a9b4 | (ram, 0x9be390, 8) = copy((ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8) | inferred |
| 16 | 0x43a9c4 | (ram, 0x31d690, 8)((ram, 0x9be390, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be390, 8) | inferred |
| 17 | 0x43a9c4 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x4f, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x4f, 4) | inferred |
| 18 | 0x43a9c4 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x4f, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x4f, 4) | inferred |
| 19 | 0x43a9c4 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x4f, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x4f, 4) | inferred |
| 20 | 0x43a9c4 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x4f, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x4f, 4) | inferred |
| 21 | 0x43a9d0 | (unique, 0x48200, 8) = int_zext((ram, 0x9be37c, 4)) | (unique, 0x48200, 8) | (ram, 0x9be37c, 4) | inferred |
| 22 | 0x43a9d4 | (unique, 0x22f00, 4) = (ram, 0x9be37c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be37c, 4), (const, 0x1, 4) | exact |
| 23 | 0x43a9d8 | (register, 0x105, 1) = int_less((ram, 0x9be378, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be378, 4), (unique, 0x22f00, 4) | inferred |
| 24 | 0x43a9dc | if ((register, 0x105, 1)) goto (ram, 0x43aa34, 1) |  | (ram, 0x43aa34, 1), (register, 0x105, 1) | inferred |
| 25 | 0x43a9dc | (unique, 0x10000059, 4) = copy((ram, 0x9be378, 4)) | (unique, 0x10000059, 4) | (ram, 0x9be378, 4) | inferred |
| 26 | 0x43a9dc | (unique, 0x10000069, 8) = copy((ram, 0x9be380, 8)) | (unique, 0x10000069, 8) | (ram, 0x9be380, 8) | inferred |
| 27 | 0x43a9e4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 28 | 0x43a9f4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 29 | 0x43a9f4 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 30 | 0x43a9f4 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 31 | 0x43a9f8 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 32 | 0x43a9fc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x43a9fc | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x7f, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x7f, 4) | inferred |
| 34 | 0x43a9fc | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x7f, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x7f, 4) | inferred |
| 35 | 0x43a9fc | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x7f, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x7f, 4) | inferred |
| 36 | 0x43a9fc | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x7f, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x7f, 4) | inferred |
| 37 | 0x43a9fc | (unique, 0x10000051, 8) = copy((ram, 0x9be380, 8)) | (unique, 0x10000051, 8) | (ram, 0x9be380, 8) | inferred |
| 38 | 0x43aa08 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be380, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be380, 8), (const, 0x0, 8) | inferred |
| 39 | 0x43aa08 | if ((unique, 0x31600, 1)) goto (ram, 0x43aa28, 1) |  | (ram, 0x43aa28, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x43aa08 | (unique, 0x1000005d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000005d, 4) | (unique, 0x22f00, 4) | inferred |
| 41 | 0x43aa08 | (unique, 0x10000071, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x43aa0c | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 43 | 0x43aa18 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be380, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be380, 8), (reg... | inferred |
| 44 | 0x43aa18 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x89, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x89, 4) | inferred |
| 45 | 0x43aa18 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x89, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x89, 4) | inferred |
| 46 | 0x43aa18 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x89, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x89, 4) | inferred |
| 47 | 0x43aa18 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x89, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x89, 4) | inferred |
| 48 | 0x43aa20 | (ram, 0x32dd10, 8)((unique, 0x10000051, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000051, 8) | inferred |
| 49 | 0x43aa20 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x8c, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x8c, 4) | inferred |
| 50 | 0x43aa20 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x8c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x8c, 4) | inferred |
| 51 | 0x43aa20 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x8c, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x8c, 4) | inferred |
| 52 | 0x43aa20 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x8c, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x8c, 4) | inferred |
| 53 | 0x43aa24 | (register, 0x40c0, 8) = int_zext((ram, 0x9be37c, 4)) | (register, 0x40c0, 8) | (ram, 0x9be37c, 4) | inferred |
| 54 | 0x43aa24 | (unique, 0x10000061, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000061, 4) | (unique, 0x22f00, 4) | inferred |
| 55 | 0x43aa24 | (unique, 0x10000079, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x43aa38 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 57 | 0x43aa38 | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 58 | 0x43aa38 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0x9a, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0x9a, 4) | inferred |
| 59 | 0x43aa38 | (unique, 0x10000065, 4) = phi((unique, 0x10000059, 4), (unique, 0x1000005d, 4), (unique, 0x10000061, 4)) | (unique, 0x10000065, 4) | (unique, 0x10000059, 4), (unique, 0x1000005d, 4), (unique, 0x100000... | inferred |
| 60 | 0x43aa38 | (ram, 0x9be37c, 4) = indirect((ram, 0x9be37c, 4), (const, 0x9a, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (const, 0x9a, 4) | inferred |
| 61 | 0x43aa38 | (ram, 0x9be37c, 4) = phi((ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4), (ram, 0x9be37c, 4), (ram, 0x9be37c, 4) | inferred |
| 62 | 0x43aa38 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0x9a, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0x9a, 4) | inferred |
| 63 | 0x43aa38 | (unique, 0x10000081, 8) = phi((unique, 0x10000069, 8), (unique, 0x10000071, 8), (unique, 0x10000079, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000069, 8), (unique, 0x10000071, 8), (unique, 0x100000... | inferred |
| 64 | 0x43aa38 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0x9a, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0x9a, 4) | inferred |
| 65 | 0x43aa38 | (ram, 0x9be390, 8) = phi((ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (ram, 0x9be390, 8), (ram, 0x9be390, 8) | inferred |
| 66 | 0x43aa38 | (unique, 0xe300, 8) = ptradd((ram, 0x9be380, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be380, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 67 | 0x43aa38 | (ram, 0x9be378, 4) = copy((unique, 0x10000065, 4)) | (ram, 0x9be378, 4) | (unique, 0x10000065, 4) | inferred |
| 68 | 0x43aa38 | (ram, 0x9be380, 8) = copy((unique, 0x10000081, 8)) | (ram, 0x9be380, 8) | (unique, 0x10000081, 8) | inferred |
| 69 | 0x43aa44 | (unique, 0x22f00, 4) = (ram, 0x9be37c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be37c, 4), (const, 0x1, 4) | exact |
| 70 | 0x43aa60 | (ram, 0x31c310, 8)((ram, 0x9be390, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be390, 8) | inferred |
| 71 | 0x43aa60 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x43aa60 | (ram, 0x9be378, 4) = indirect((ram, 0x9be378, 4), (const, 0xc4, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4), (const, 0xc4, 4) | inferred |
| 73 | 0x43aa60 | (ram, 0x9be378, 4) = copy((ram, 0x9be378, 4)) | (ram, 0x9be378, 4) | (ram, 0x9be378, 4) | inferred |
| 74 | 0x43aa60 | (ram, 0x9be37c, 4) = indirect((unique, 0x22f00, 4), (const, 0xc4, 4)) | (ram, 0x9be37c, 4) | (unique, 0x22f00, 4), (const, 0xc4, 4) | inferred |
| 75 | 0x43aa60 | (ram, 0x9be37c, 4) = copy((ram, 0x9be37c, 4)) | (ram, 0x9be37c, 4) | (ram, 0x9be37c, 4) | inferred |
| 76 | 0x43aa60 | (ram, 0x9be380, 8) = indirect((ram, 0x9be380, 8), (const, 0xc4, 4)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8), (const, 0xc4, 4) | inferred |
| 77 | 0x43aa60 | (ram, 0x9be380, 8) = copy((ram, 0x9be380, 8)) | (ram, 0x9be380, 8) | (ram, 0x9be380, 8) | inferred |
| 78 | 0x43aa60 | (ram, 0x9be390, 8) = indirect((ram, 0x9be390, 8), (const, 0xc4, 4)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8), (const, 0xc4, 4) | inferred |
| 79 | 0x43aa60 | (ram, 0x9be390, 8) = copy((ram, 0x9be390, 8)) | (ram, 0x9be390, 8) | (ram, 0x9be390, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x43a974\n0x43a99c"]
    BB1["Block 1\n0x43a9a0\n0x43a9b4"]
    BB2["Block 2\n0x43a9b8\n0x43a9dc"]
    BB3["Block 3\n0x43a9e0\n0x43aa08"]
    BB4["Block 4\n0x43aa0c\n0x43aa24"]
    BB5["Block 5\n0x43aa38\n0x43aa60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a974 | 0x43a99c | 0 | 2 |
| 1 | 0x43a9a0 | 0x43a9b4 | 1 | 0 |
| 2 | 0x43a9b8 | 0x43a9dc | 1 | 2 |
| 3 | 0x43a9e0 | 0x43aa08 | 1 | 2 |
| 4 | 0x43aa0c | 0x43aa24 | 1 | 1 |
| 5 | 0x43aa38 | 0x43aa60 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x43a974\n0x43a99f"]
    BB1["Block 1\n0x43a9a0\n0x43a9b7"]
    BB2["Block 2\n0x43a9b8\n0x43a9df"]
    BB3["Block 3\n0x43a9e0\n0x43aa0b"]
    BB4["Block 4\n0x43aa0c\n0x43aa27"]
    BB5["Block 5\n0x43aa28\n0x43aa33"]
    BB6["Block 6\n0x43aa34\n0x43aa37"]
    BB7["Block 7\n0x43aa38\n0x43aa63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a974 | 0x43a99f | 11 |
| 1 | 0x43a9a0 | 0x43a9b7 | 6 |
| 2 | 0x43a9b8 | 0x43a9df | 10 |
| 3 | 0x43a9e0 | 0x43aa0b | 11 |
| 4 | 0x43aa0c | 0x43aa27 | 7 |
| 5 | 0x43aa28 | 0x43aa33 | 3 |
| 6 | 0x43aa34 | 0x43aa37 | 1 |
| 7 | 0x43aa38 | 0x43aa63 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Release["Release"]
    Release_caller["Release"]
    Release_caller --> Release
    OS_MutexObtain_callee["OS_MutexObtain"]
    Release -->|"call"| OS_MutexObtain_callee
    malloc_callee["malloc"]
    Release -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Release -->|"call"| memcpy_callee
    free_callee["free"]
    Release -->|"call"| free_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Release -->|"call"| OS_MutexRelease_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Release` | `OALBase` | `0x3263a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x43a9c4` | No | Yes | OS_MutexObtain |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x43a9fc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x43aa18` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x43aa20` | No | Yes | free |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x43aa60` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944280` | — | — | DATA | No | Yes |
| `0x3263ac` | OALBase::Release | OALBase | COMPUTED_CALL | Yes | Yes |
| `0x86e068` | — | — | INDIRECTION | No | Yes |
| `0x8a51f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | OALBase::Release | OALBase | WRITE | Yes | Yes |

## Class Context: `OALBase`

```mermaid
classDiagram
    class OALBase {
        _func_int * * _vptr$OALBase
        uint refCount
        Release()
        Release()
        virtual ~OALBase()
        virtual ~OALBase()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e80`
