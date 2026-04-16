# Function: `RwFrameSetIdentity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x370290` |
| **Signature** | `RwFrame * RwFrameSetIdentity(RwFrame * frame)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x370290` .. `0x37032b` |

## Function Metadata

**Comment:**

baframe.cpp:1518
DWARF DIE: ddd74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x370290
 * Signature: RwFrame * RwFrameSetIdentity(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwFrame * | RwFrame
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* baframe.cpp:1518
   DWARF DIE: ddd74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwFrame * RwFrameSetIdentity(RwFrame *frame)

{
  uint uVar1;
  byte bVar2;
  void *pvVar3;
  RwFrame *pRVar4;
  
  uVar1 = (frame->modelling).flags;
  (frame->modelling).up.y = 1.0;
  (frame->modelling).up.z = 0.0;
  (frame->modelling).at.z = 1.0;
  (frame->modelling).right.x = 1.0;
                    /* Begin: inline RwFrame * RwFrameUpdateObjects(RwFrame * frame)
                       Unresolved local var: RwUInt32 oldFlags@[???] */
  pRVar4 = frame->root;
  (frame->modelling).right.y = 0.0;
  (frame->modelling).right.z = 0.0;
  (frame->modelling).at.x = 0.0;
  (frame->modelling).at.y = 0.0;
  (frame->modelling).pos.y = 0.0;
  (frame->modelling).pos.z = 0.0;
  (frame->modelling).pos.x = 0.0;
  (frame->modelling).flags = uVar1 | 0x20003;
  (frame->modelling).up.x = 0.0;
  pvVar3 = RwEngineInstance;
  bVar2 = (pRVar4->object).privateFlags;
  if ((bVar2 & 3) == 0) {
    (pRVar4->inDirtyListLink).next = *(RwLLLink **)((long)RwEngineInstance + 0x168);
    (frame->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar3 + 0x168);
    *(RwLLLink **)(*(long *)((long)pvVar3 + 0x168) + 8) = &frame->root->inDirtyListLink;
    *(RwLLLink **)((long)pvVar3 + 0x168) = &frame->root->inDirtyListLink;
    pRVar4 = frame->root;
  }
  (pRVar4->object).privateFlags = bVar2 | 3;
  (frame->object).privateFlags = (frame->object).privateFlags | 0xc;
  return frame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x370290` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x370290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000004, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x370298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 4 | `0x370298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x370298` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x370298` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x370298` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x370298` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x370298` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000014, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x370298` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000024, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x370298` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x370298` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37029c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 14 | `0x37029c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x37029c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37029c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000034, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37029c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3702a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 19 | `0x3702a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3702a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3702a0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3702a0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3702a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3702a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3702b0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 26 | `0x3702b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x3702b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3702b4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3702b4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3702b4` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3702b4` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3702b4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3702b4` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3702b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x3702b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x3702b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3702b8` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3702b8` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3702b8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3702b8` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3702b8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3702b8` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3702b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x3702bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x3702bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3702bc` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3702bc` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3702bc` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3702bc` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3702bc` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3702bc` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3702bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x3702c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x3702c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3702c0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3702c0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3702c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3702c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 59 | `0x3702c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x3702c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3702c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3702c4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3702c4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3702c4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3702c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3702c4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3702c4` | **COPY** | `(unique, 0x100002bc, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 68 | `0x3702c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x3702c8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3702c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3702cc` | **INT_AND** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 72 | `0x3702d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x3702d0` | **CBRANCH** | `` | `(ram, 0x370314, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3702e0` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x168, 8)` | Integer addition |
| 75 | `0x3702e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3702e0` | **CAST** | `(unique, 0x100002c4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 77 | `0x3702e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 78 | `0x3702e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x4058, 8)` | Store value to memory address |
| 79 | `0x3702e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3702e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3702e4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3702e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x3702e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3702ec` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x168, 8)` | Integer addition |
| 85 | `0x3702ec` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 86 | `0x3702ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 87 | `0x3702f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 88 | `0x3702f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3702f0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3702f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3702f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x3702f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3702f8` | **INT_ADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x168, 8)` | Integer addition |
| 94 | `0x3702f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x3702f8` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 96 | `0x3702f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 97 | `0x3702fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x370300` | **INT_ADD** | `(unique, 0x100002f4, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 99 | `0x370300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 100 | `0x370300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x370300` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 102 | `0x370304` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x370304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x370308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x37030c` | **INT_ADD** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x168, 8)` | Integer addition |
| 106 | `0x37030c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 107 | `0x37030c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x37030c` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 109 | `0x37030c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 110 | `0x370310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x370310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x370314` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 113 | `0x370314` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x370314` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x370318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 116 | `0x370318` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x370318` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x370318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x37031c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x37031c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37031c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x370320` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise OR |
| 123 | `0x370324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 124 | `0x370324` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x370324` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x370324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x370328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 128 | `0x370328` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 113 | 261 | 148 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 47 | 153 | 106 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 23 | 22 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 135 | 212 | 77 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 18 | 202 | 184 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 98 | 135 | 37 |
| pvVar3 | (unique, 0x100002bc, 8) | ? | — | 265 | 273 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x4048, 8) | 0x370314 | PTRSUB@0x370318 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 39

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x370290 | — |
| block_1 | BlockNode | B1 | 0x3702d4 | — |
| block_2 | BlockNode | B2 | 0x370314 | — |
| stmt_0 | StmtNode | load | 0x370290 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x370290 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x370290 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000004, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | store | 0x370298 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x370298 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x370298 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x370298 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x370298 | 7 |
| expr_15 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x370298 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x370298 | 9 |
| expr_19 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000014, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x370298 | 10 |
| expr_21 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000024, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x370298 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x370298 | 12 |
| expr_25 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x37029c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37029c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37029c | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37029c | 16 |
| expr_33 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000034, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37029c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3702a0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x3f800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3702a0 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3702a0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3702a0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3702a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3702a4 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3702a4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3702b0 | 25 |
| expr_51 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_52 | StmtNode | store | 0x3702b4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3702b4 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3702b4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3702b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3702b4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3702b4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3702b4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3702b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3702b4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x3702b8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3702b8 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3702b8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3702b8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3702b8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3702b8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3702b8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3702b8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3702b8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x3702bc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3702bc | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3702bc | 46 |
| expr_93 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3702bc | 47 |
| expr_95 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3702bc | 48 |
| expr_97 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000294, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3702bc | 49 |
| expr_99 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3702bc | 50 |
| expr_101 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3702bc | 51 |
| expr_103 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3702bc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | store | 0x3702c0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3702c0 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3702c0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3702c0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3702c0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3702c4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3702c4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3702c4 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3702c4 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3702c4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3702c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3702c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3702c4 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a4, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3702c4 | 66 |
| expr_133 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000b4, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3702c4 | 67 |
| expr_135 | ExprNode | (unique, 0x100002bc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3702c8 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3702c8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3702c8 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3702cc | 71 |
| expr_143 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3702d0 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000000, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x3702d0 | 73 |
| expr_147 | ExprNode | None (ram, 0x370314, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3702e0 | 74 |
| expr_149 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x168, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3702e0 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3702e0 | 76 |
| expr_153 | ExprNode | (unique, 0x100002c4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3702e0 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3702e4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x4058, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3702e4 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3702e4 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3702e4 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3702e8 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3702e8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3702ec | 84 |
| expr_169 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x168, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3702ec | 85 |
| expr_171 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3702ec | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3702f0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3702f0 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3702f0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3702f0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3702f4 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3702f4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3702f8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x168, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3702f8 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3702f8 | 95 |
| expr_191 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3702f8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3702fc | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x370300 | 98 |
| expr_197 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | store | 0x370300 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x370300 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x370300 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x370304 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x370304 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x370308 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37030c | 105 |
| expr_211 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x168, 8) | — | — |
| stmt_212 | StmtNode | store | 0x37030c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37030c | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37030c | 108 |
| expr_217 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37030c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000304, 8) | — | — |
| stmt_220 | StmtNode | load | 0x370310 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x370310 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x370314 | 112 |
| expr_225 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x370314 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x370314 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | store | 0x370318 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x370318 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x370318 | 117 |
| expr_235 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x370318 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012c, 8), (const, 0x3, 8) | — | — |
| stmt_238 | StmtNode | load | 0x37031c | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37031c | 120 |
| expr_241 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37031c | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (const, 0x3, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x370320 | 122 |
| expr_245 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_246 | StmtNode | store | 0x370324 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x370324 | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x370324 | 125 |
| expr_251 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x370324 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014c, 8), (const, 0x3, 8) | — | — |
| stmt_254 | StmtNode | return | 0x370328 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x370328 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370290 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x370290 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x370290 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000004, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000004, 8), (const, 0xc, 8) | inferred |
| 3 | 0x370298 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 4 | 0x370298 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 5 | 0x370298 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa, 4) | inferred |
| 6 | 0x370298 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc, 4) | inferred |
| 7 | 0x370298 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x370298 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x370298 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x10, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000014, 8), (const, 0x10, 8) | inferred |
| 10 | 0x370298 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000024, 8), (const, 0x10, 8) | inferred |
| 11 | 0x370298 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 12 | 0x370298 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 13 | 0x37029c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 14 | 0x37029c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe, 4) | inferred |
| 15 | 0x37029c | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x37029c | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x20, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000034, 8), (const, 0x20, 8) | inferred |
| 17 | 0x37029c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3702a0 | *((unique, 0x10000194, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x3f800000, 4) | exact |
| 19 | 0x3702a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10, 4) | inferred |
| 20 | 0x3702a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x3702a0 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3702a0 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3702a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3702a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 25 | 0x3702b0 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 26 | 0x3702b4 | *((unique, 0x1000023c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 4) | exact |
| 27 | 0x3702b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 28 | 0x3702b4 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x3702b4 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3702b4 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x4, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x4, 8) | inferred |
| 31 | 0x3702b4 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x3702b4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3702b4 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3702b4 | *((unique, 0x10000254, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 4) | exact |
| 35 | 0x3702b8 | *((unique, 0x1000026c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 4) | exact |
| 36 | 0x3702b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f, 4) | inferred |
| 37 | 0x3702b8 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x3702b8 | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x20, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x20, 8) | inferred |
| 39 | 0x3702b8 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3702b8 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x3702b8 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x20, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x20, 8) | inferred |
| 42 | 0x3702b8 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x4, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x4, 8) | inferred |
| 43 | 0x3702b8 | *((unique, 0x10000284, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x0, 4) | exact |
| 44 | 0x3702bc | *((unique, 0x1000029c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 4) | exact |
| 45 | 0x3702bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 46 | 0x3702bc | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x3702bc | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x30, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x30, 8) | inferred |
| 48 | 0x3702bc | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x4, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000294, 8), (const, 0x4, 8) | inferred |
| 49 | 0x3702bc | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x3702bc | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x30, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x30, 8) | inferred |
| 51 | 0x3702bc | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3702bc | *((unique, 0x100002b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0x0, 4) | exact |
| 53 | 0x3702c0 | *((unique, 0x1000009c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | exact |
| 54 | 0x3702c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 55 | 0x3702c0 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x3702c0 | (unique, 0x1000009c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3702c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x30, 8) | inferred |
| 58 | 0x3702c4 | *((unique, 0xef00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x5a100, 4) | exact |
| 59 | 0x3702c4 | *((unique, 0x100000c4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 4) | exact |
| 60 | 0x3702c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 61 | 0x3702c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 62 | 0x3702c4 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 63 | 0x3702c4 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x3702c4 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3702c4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a4, 8), (const, 0xc, 8) | inferred |
| 66 | 0x3702c4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000b4, 8), (const, 0x10, 8) | inferred |
| 67 | 0x3702c4 | (unique, 0x100002bc, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100002bc, 8) | (ram, 0x99a358, 8) | inferred |
| 68 | 0x3702c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x3702c8 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3702c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x3, 8) | inferred |
| 71 | 0x3702cc | (unique, 0x10000000, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 72 | 0x3702d0 | (unique, 0x31300, 1) = int_equal((unique, 0x10000000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000000, 1), (const, 0x0, 1) | inferred |
| 73 | 0x3702d0 | if ((unique, 0x31300, 1)) goto (ram, 0x370314, 1) |  | (ram, 0x370314, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x3702e0 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (const, 0x168, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x168, 8) | exact |
| 75 | 0x3702e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3702e0 | (unique, 0x100002c4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002c4, 8) | (ram, 0x99a358, 8) | inferred |
| 77 | 0x3702e0 | (unique, 0xc200, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8) | inferred |
| 78 | 0x3702e4 | *((unique, 0x100000e4, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x4058, 8) | exact |
| 79 | 0x3702e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 80 | 0x3702e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 81 | 0x3702e4 | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3702e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x3702e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 84 | 0x3702ec | (unique, 0x100002dc, 8) = (unique, 0x100002d4, 8) + (const, 0x168, 8) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x168, 8) | exact |
| 85 | 0x3702ec | (unique, 0x100002d4, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002bc, 8) | inferred |
| 86 | 0x3702ec | (unique, 0x23700, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0x23700, 8) | (unique, 0x100002dc, 8) | inferred |
| 87 | 0x3702f0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 88 | 0x3702f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 89 | 0x3702f0 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000f4, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 90 | 0x3702f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3702f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x3702f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 93 | 0x3702f8 | (unique, 0x100002ec, 8) = (unique, 0x100002e4, 8) + (const, 0x168, 8) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x168, 8) | exact |
| 94 | 0x3702f8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x3702f8 | (unique, 0x100002e4, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002bc, 8) | inferred |
| 96 | 0x3702f8 | (unique, 0xc200, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ec, 8) | inferred |
| 97 | 0x3702fc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 98 | 0x370300 | (unique, 0x100002f4, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100002f4, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 99 | 0x370300 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 100 | 0x370300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 101 | 0x370300 | (unique, 0xc200, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f4, 8) | inferred |
| 102 | 0x370304 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x370304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 104 | 0x370308 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 105 | 0x37030c | (unique, 0x10000304, 8) = (unique, 0x100002fc, 8) + (const, 0x168, 8) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x168, 8) | exact |
| 106 | 0x37030c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 107 | 0x37030c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 108 | 0x37030c | (unique, 0x100002fc, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002bc, 8) | inferred |
| 109 | 0x37030c | (unique, 0xc200, 8) = cast((unique, 0x10000304, 8)) | (unique, 0xc200, 8) | (unique, 0x10000304, 8) | inferred |
| 110 | 0x370310 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x370310 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 112 | 0x370314 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 113 | 0x370314 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 114 | 0x370314 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 115 | 0x370318 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 116 | 0x370318 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 117 | 0x370318 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 118 | 0x370318 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012c, 8), (const, 0x3, 8) | inferred |
| 119 | 0x37031c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x37031c | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x37031c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (const, 0x3, 8) | inferred |
| 122 | 0x370320 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 123 | 0x370324 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 124 | 0x370324 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 125 | 0x370324 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x370324 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014c, 8), (const, 0x3, 8) | inferred |
| 127 | 0x370328 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x370328 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x370290\n0x3702d0"]
    BB1["Block 1\n0x3702d4\n0x370310"]
    BB2["Block 2\n0x370314\n0x370328"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x370290 | 0x3702d0 | 0 | 2 |
| 1 | 0x3702d4 | 0x370310 | 1 | 1 |
| 2 | 0x370314 | 0x370328 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x370290\n0x3702d3"]
    BB1["Block 1\n0x3702d4\n0x370313"]
    BB2["Block 2\n0x370314\n0x37032b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x370290 | 0x3702d3 | 17 |
| 1 | 0x3702d4 | 0x370313 | 16 |
| 2 | 0x370314 | 0x37032b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| global_write | addr: (unique, 0x100002b4, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameSetIdentity["RwFrameSetIdentity"]
    RwFrameSetIdentity_caller["RwFrameSetIdentity"]
    RwFrameSetIdentity_caller --> RwFrameSetIdentity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameSetIdentity` | `—` | `0x324900` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943530` | — | — | DATA | No | Yes |
| `0x32490c` | RwFrameSetIdentity | — | COMPUTED_CALL | Yes | Yes |
| `0x868a98` | — | — | INDIRECTION | No | Yes |
| `0x88f498` | — | — | DATA | No | Yes |
