# Function: `_rwFrameSyncHierarchyLTM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373850` |
| **Signature** | `void _rwFrameSyncHierarchyLTM(RwFrame * frame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x373850` .. `0x37389b` |

## Function Metadata

**Comment:**

basync.cpp:360
DWARF DIE: ee881
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373850
 * Signature: void _rwFrameSyncHierarchyLTM(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FrameSyncHierarchyLTMRecurse @ 0x37389c | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 */

/* basync.cpp:360
   DWARF DIE: ee881
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwFrameSyncHierarchyLTM(RwFrame *frame)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwReal RVar8;
  RwReal RVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
                    /* Unresolved local var: RwInt32 oldFlags@[???] */
  bVar1 = (frame->object).privateFlags;
  if ((bVar1 >> 2 & 1) != 0) {
    RVar4 = (frame->modelling).at.x;
    RVar5 = (frame->modelling).at.y;
    uVar10 = *(undefined8 *)&(frame->modelling).pos.z;
    RVar2 = (frame->modelling).pos.x;
    RVar3 = (frame->modelling).pos.y;
    uVar12 = *(undefined8 *)&(frame->modelling).right.z;
    RVar8 = (frame->modelling).right.x;
    RVar9 = (frame->modelling).right.y;
    uVar11 = *(undefined8 *)&(frame->modelling).up.z;
    RVar6 = (frame->modelling).up.x;
    RVar7 = (frame->modelling).up.y;
    *(undefined8 *)&(frame->ltm).at.z = *(undefined8 *)&(frame->modelling).at.z;
    (frame->ltm).at.x = RVar4;
    (frame->ltm).at.y = RVar5;
    *(undefined8 *)&(frame->ltm).pos.z = uVar10;
    (frame->ltm).pos.x = RVar2;
    (frame->ltm).pos.y = RVar3;
    *(undefined8 *)&(frame->ltm).right.z = uVar12;
    (frame->ltm).right.x = RVar8;
    (frame->ltm).right.y = RVar9;
    *(undefined8 *)&(frame->ltm).up.z = uVar11;
    (frame->ltm).up.x = RVar6;
    (frame->ltm).up.y = RVar7;
  }
  FrameSyncHierarchyLTMRecurse(frame->child,(uint)bVar1);
  (frame->object).privateFlags = bVar1 & 0xfa;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373860` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x373860` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x373860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x373864` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x373864` | **CBRANCH** | `` | `(ram, 0x373878, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x373864` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x373864` | **INT_RIGHT** | `(unique, 0x10000049, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x373864` | **INT_AND** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000049, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x373868` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8)` | Load value from memory address |
| 9 | `0x373868` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 10 | `0x373868` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x373868` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x373868` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x1000007e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x373868` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000008e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x373868` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x1000018e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x373868` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x373868` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x373868` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x373868` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x373868` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x373868` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000028e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x373868` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x373868` | **LOAD** | `(unique, 0x100002a6, 4)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 23 | `0x373868` | **LOAD** | `(unique, 0x100002aa, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 24 | `0x373868` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x373868` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x373868` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x373868` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x373868` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x373868` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x373868` | **LOAD** | `(unique, 0x1000030e, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8)` | Load value from memory address |
| 31 | `0x373868` | **LOAD** | `(unique, 0x10000312, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 32 | `0x373868` | **CAST** | `(unique, 0x10000416, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 33 | `0x373868` | **CAST** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 34 | `0x37386c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8)` | Load value from memory address |
| 35 | `0x37386c` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000426, 8)` | Load value from memory address |
| 36 | `0x37386c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37386c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37386c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37386c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37386c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37386c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37386c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x37386c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37386c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x37386c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x37386c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37386c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x37386c` | **LOAD** | `(unique, 0x10000376, 4)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 49 | `0x37386c` | **LOAD** | `(unique, 0x1000037a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 50 | `0x37386c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37386c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37386c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x37386c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37386c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x37386c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37386c` | **LOAD** | `(unique, 0x100003de, 4)` | `(const, 0x1b1, 4), (unique, 0x100003be, 8)` | Load value from memory address |
| 57 | `0x37386c` | **LOAD** | `(unique, 0x100003e2, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 58 | `0x37386c` | **CAST** | `(unique, 0x10000426, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 59 | `0x37386c` | **CAST** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 60 | `0x373870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 61 | `0x373870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002be, 8), (unique, 0x100002a6, 4)` | Store value to memory address |
| 62 | `0x373870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000436, 8), (register, 0x5028, 8)` | Store value to memory address |
| 63 | `0x373870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x1000030e, 4)` | Store value to memory address |
| 64 | `0x373870` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x373870` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x373870` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000fe, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x373870` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x1000010e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x373870` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x373870` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x373870` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x373870` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002ae, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x373870` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x373870` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x373870` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x373870` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x373870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8), (unique, 0x100002aa, 4)` | Store value to memory address |
| 77 | `0x373870` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x373870` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x373870` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x373870` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x373870` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x373870` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x373870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8), (unique, 0x10000312, 4)` | Store value to memory address |
| 84 | `0x373870` | **CAST** | `(unique, 0x10000436, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 85 | `0x373870` | **CAST** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 86 | `0x373874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8), (register, 0x5048, 8)` | Store value to memory address |
| 87 | `0x373874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8), (unique, 0x10000376, 4)` | Store value to memory address |
| 88 | `0x373874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000446, 8), (register, 0x5068, 8)` | Store value to memory address |
| 89 | `0x373874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8), (unique, 0x100003de, 4)` | Store value to memory address |
| 90 | `0x373874` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x373874` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x373874` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000136, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x373874` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x373874` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x373874` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x373874` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x373874` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x373874` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x373874` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x373874` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x373874` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000039e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x373874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x1000037a, 4)` | Store value to memory address |
| 103 | `0x373874` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x373874` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x373874` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x373874` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x373874` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x373874` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x373874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8), (unique, 0x100003e2, 4)` | Store value to memory address |
| 110 | `0x373874` | **CAST** | `(unique, 0x10000446, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 111 | `0x373874` | **CAST** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 112 | `0x373878` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x373878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x373880` | **CALL** | `` | `(ram, 0x37389c, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 115 | `0x373888` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 116 | `0x37388c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 117 | `0x37388c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x37388c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000166, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x373898` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 165 | 290 | 125 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 21 | 156 | 135 |
| RVar2 | (unique, 0x100002a6, 4) | ? | — | 84 | 240 | 156 |
| RVar3 | (unique, 0x100002aa, 4) | ? | — | 241 | 248 | 7 |
| RVar4 | (unique, 0x1000030e, 4) | ? | — | 90 | 255 | 165 |
| RVar5 | (unique, 0x10000312, 4) | ? | — | 256 | 263 | 7 |
| RVar6 | (unique, 0x10000376, 4) | ? | — | 96 | 270 | 174 |
| RVar7 | (unique, 0x1000037a, 4) | ? | — | 271 | 278 | 7 |
| RVar8 | (unique, 0x100003de, 4) | ? | — | 102 | 285 | 183 |
| RVar9 | (unique, 0x100003e2, 4) | ? | — | 286 | 293 | 7 |
| uVar10 | (register, 0x5008, 8) | ? | — | 80 | 83 | 3 |
| uVar11 | (register, 0x5048, 8) | ? | — | 92 | 95 | 3 |
| uVar12 | (register, 0x5068, 8) | ? | — | 98 | 101 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 53

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373850 | — |
| block_1 | BlockNode | B1 | 0x373868 | — |
| block_2 | BlockNode | B2 | 0x373878 | — |
| stmt_0 | StmtNode | load | 0x373860 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x373860 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x373860 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x373864 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x373864 | 4 |
| expr_9 | ExprNode | None (ram, 0x373878, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x373864 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x373864 | 6 |
| expr_13 | ExprNode | (unique, 0x10000049, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x373864 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000049, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x373868 | 8 |
| expr_17 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000041e, 8) | — | — |
| stmt_18 | StmtNode | load | 0x373868 | 9 |
| expr_19 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000416, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x373868 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x373868 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x373868 | 12 |
| expr_25 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x1000007e, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x373868 | 13 |
| expr_27 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000008e, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x373868 | 14 |
| expr_29 | ExprNode | (unique, 0x10000009, 8) (unique, 0x1000018e, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x373868 | 15 |
| expr_31 | ExprNode | (unique, 0x10000019, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x373868 | 16 |
| expr_33 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x373868 | 17 |
| expr_35 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x373868 | 18 |
| expr_37 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x373868 | 19 |
| expr_39 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x373868 | 20 |
| expr_41 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000028e, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x373868 | 21 |
| expr_43 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x373868 | 22 |
| expr_45 | ExprNode | (unique, 0x100002a6, 4) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_46 | StmtNode | load | 0x373868 | 23 |
| expr_47 | ExprNode | (unique, 0x100002aa, 4) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x373868 | 24 |
| expr_49 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x373868 | 25 |
| expr_51 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x373868 | 26 |
| expr_53 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x373868 | 27 |
| expr_55 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x373868 | 28 |
| expr_57 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x373868 | 29 |
| expr_59 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x373868 | 30 |
| expr_61 | ExprNode | (unique, 0x1000030e, 4) (const, 0x1b1, 4), (unique, 0x100002ee, 8) | — | — |
| stmt_62 | StmtNode | load | 0x373868 | 31 |
| expr_63 | ExprNode | (unique, 0x10000312, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x373868 | 32 |
| expr_65 | ExprNode | (unique, 0x10000416, 8) (unique, 0x10000019, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x373868 | 33 |
| expr_67 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000009, 8) | — | — |
| stmt_68 | StmtNode | load | 0x37386c | 34 |
| expr_69 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000042e, 8) | — | — |
| stmt_70 | StmtNode | load | 0x37386c | 35 |
| expr_71 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000426, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37386c | 36 |
| expr_73 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37386c | 37 |
| expr_75 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37386c | 38 |
| expr_77 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000b6, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37386c | 39 |
| expr_79 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37386c | 40 |
| expr_81 | ExprNode | (unique, 0x10000029, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37386c | 41 |
| expr_83 | ExprNode | (unique, 0x10000039, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37386c | 42 |
| expr_85 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37386c | 43 |
| expr_87 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000346, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37386c | 44 |
| expr_89 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37386c | 45 |
| expr_91 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37386c | 46 |
| expr_93 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37386c | 47 |
| expr_95 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x37386c | 48 |
| expr_97 | ExprNode | (unique, 0x10000376, 4) (const, 0x1b1, 4), (unique, 0x10000356, 8) | — | — |
| stmt_98 | StmtNode | load | 0x37386c | 49 |
| expr_99 | ExprNode | (unique, 0x1000037a, 4) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37386c | 50 |
| expr_101 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37386c | 51 |
| expr_103 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37386c | 52 |
| expr_105 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37386c | 53 |
| expr_107 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37386c | 54 |
| expr_109 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37386c | 55 |
| expr_111 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x37386c | 56 |
| expr_113 | ExprNode | (unique, 0x100003de, 4) (const, 0x1b1, 4), (unique, 0x100003be, 8) | — | — |
| stmt_114 | StmtNode | load | 0x37386c | 57 |
| expr_115 | ExprNode | (unique, 0x100003e2, 4) (const, 0x1b1, 4), (unique, 0x100003d6, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37386c | 58 |
| expr_117 | ExprNode | (unique, 0x10000426, 8) (unique, 0x10000039, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37386c | 59 |
| expr_119 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000029, 8) | — | — |
| stmt_120 | StmtNode | store | 0x373870 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (register, 0x5008, 8) | — | — |
| stmt_122 | StmtNode | store | 0x373870 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002be, 8), (unique, 0x100002a6, 4) | — | — |
| stmt_124 | StmtNode | store | 0x373870 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000436, 8), (register, 0x5028, 8) | — | — |
| stmt_126 | StmtNode | store | 0x373870 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x1000030e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x373870 | 64 |
| expr_129 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x373870 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x373870 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000fe, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x373870 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x1000010e, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x373870 | 68 |
| expr_137 | ExprNode | (unique, 0x10000011, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x373870 | 69 |
| expr_139 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x373870 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x373870 | 71 |
| expr_143 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002ae, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x373870 | 72 |
| expr_145 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x373870 | 73 |
| expr_147 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x373870 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x373870 | 75 |
| expr_151 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x373870 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d6, 8), (unique, 0x100002aa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x373870 | 77 |
| expr_155 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x373870 | 78 |
| expr_157 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x373870 | 79 |
| expr_159 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x373870 | 80 |
| expr_161 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x373870 | 81 |
| expr_163 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000032e, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x373870 | 82 |
| expr_165 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x373870 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033e, 8), (unique, 0x10000312, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x373870 | 84 |
| expr_169 | ExprNode | (unique, 0x10000436, 8) (unique, 0x10000021, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x373870 | 85 |
| expr_171 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000011, 8) | — | — |
| stmt_172 | StmtNode | store | 0x373874 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044e, 8), (register, 0x5048, 8) | — | — |
| stmt_174 | StmtNode | store | 0x373874 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038e, 8), (unique, 0x10000376, 4) | — | — |
| stmt_176 | StmtNode | store | 0x373874 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000446, 8), (register, 0x5068, 8) | — | — |
| stmt_178 | StmtNode | store | 0x373874 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f6, 8), (unique, 0x100003de, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x373874 | 90 |
| expr_181 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x373874 | 91 |
| expr_183 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x373874 | 92 |
| expr_185 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000136, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x373874 | 93 |
| expr_187 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x373874 | 94 |
| expr_189 | ExprNode | (unique, 0x10000031, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x373874 | 95 |
| expr_191 | ExprNode | (unique, 0x10000041, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x373874 | 96 |
| expr_193 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x373874 | 97 |
| expr_195 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x373874 | 98 |
| expr_197 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x373874 | 99 |
| expr_199 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x373874 | 100 |
| expr_201 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x373874 | 101 |
| expr_203 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000039e, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x373874 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x1000037a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x373874 | 103 |
| expr_207 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x373874 | 104 |
| expr_209 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x373874 | 105 |
| expr_211 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x373874 | 106 |
| expr_213 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x373874 | 107 |
| expr_215 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100003fe, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x373874 | 108 |
| expr_217 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | store | 0x373874 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040e, 8), (unique, 0x100003e2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x373874 | 110 |
| expr_221 | ExprNode | (unique, 0x10000446, 8) (unique, 0x10000041, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x373874 | 111 |
| expr_223 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000031, 8) | — | — |
| stmt_224 | StmtNode | load | 0x373878 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x373878 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x373880 | 114 |
| expr_229 | ExprNode | None (ram, 0x37389c, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x373888 | 115 |
| expr_231 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfa, 1) | — | — |
| stmt_232 | StmtNode | store | 0x37388c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x37388c | 117 |
| expr_235 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37388c | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000166, 8), (const, 0x3, 8) | — | — |
| stmt_238 | StmtNode | return | 0x373898 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373860 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x373860 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x373860 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8), (const, 0x3, 8) | inferred |
| 3 | 0x373864 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x373864 | if ((unique, 0x30c00, 1)) goto (ram, 0x373878, 1) |  | (ram, 0x373878, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x373864 | (register, 0x40a0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a0, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x373864 | (unique, 0x10000049, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000049, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 7 | 0x373864 | (unique, 0x1000004a, 1) = int_and((unique, 0x10000049, 1), (const, 0x1, 1)) | (unique, 0x1000004a, 1) | (unique, 0x10000049, 1), (const, 0x1, 1) | inferred |
| 8 | 0x373868 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000041e, 8) | exact |
| 9 | 0x373868 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 10 | 0x373868 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x373868 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x373868 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x30, 8)) | (unique, 0x1000018e, 8) | (unique, 0x1000007e, 8), (const, 0x30, 8) | inferred |
| 13 | 0x373868 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x20, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000008e, 8), (const, 0x20, 8) | inferred |
| 14 | 0x373868 | (unique, 0x10000009, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x1000018e, 8), (const, 0x8, 8) | inferred |
| 15 | 0x373868 | (unique, 0x10000019, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 16 | 0x373868 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x373868 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x30, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (const, 0x30, 8) | inferred |
| 18 | 0x373868 | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x373868 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x373868 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x30, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000028e, 8), (const, 0x30, 8) | inferred |
| 21 | 0x373868 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x4, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0x4, 8) | inferred |
| 22 | 0x373868 | (unique, 0x100002a6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a6, 4) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 23 | 0x373868 | (unique, 0x100002aa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002aa, 4) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 24 | 0x373868 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x373868 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x20, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x20, 8) | inferred |
| 26 | 0x373868 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 27 | 0x373868 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x373868 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x20, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x20, 8) | inferred |
| 29 | 0x373868 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x4, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x4, 8) | inferred |
| 30 | 0x373868 | (unique, 0x1000030e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000030e, 4) | (const, 0x1b1, 4), (unique, 0x100002ee, 8) | exact |
| 31 | 0x373868 | (unique, 0x10000312, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000312, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 32 | 0x373868 | (unique, 0x10000416, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000416, 8) | (unique, 0x10000019, 8) | inferred |
| 33 | 0x373868 | (unique, 0x1000041e, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000009, 8) | inferred |
| 34 | 0x37386c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000042e, 8) | exact |
| 35 | 0x37386c | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000426, 8) | exact |
| 36 | 0x37386c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x37386c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x37386c | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x10, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000b6, 8), (const, 0x10, 8) | inferred |
| 39 | 0x37386c | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 40 | 0x37386c | (unique, 0x10000029, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x10000029, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 41 | 0x37386c | (unique, 0x10000039, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 42 | 0x37386c | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x37386c | (unique, 0x1000034e, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x10, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000346, 8), (const, 0x10, 8) | inferred |
| 44 | 0x37386c | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 45 | 0x37386c | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x37386c | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x10, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x10, 8) | inferred |
| 47 | 0x37386c | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x4, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x4, 8) | inferred |
| 48 | 0x37386c | (unique, 0x10000376, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000376, 4) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 49 | 0x37386c | (unique, 0x1000037a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000037a, 4) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 50 | 0x37386c | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x37386c | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 52 | 0x37386c | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 53 | 0x37386c | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 54 | 0x37386c | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 55 | 0x37386c | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x4, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x4, 8) | inferred |
| 56 | 0x37386c | (unique, 0x100003de, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003de, 4) | (const, 0x1b1, 4), (unique, 0x100003be, 8) | exact |
| 57 | 0x37386c | (unique, 0x100003e2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e2, 4) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 58 | 0x37386c | (unique, 0x10000426, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x10000426, 8) | (unique, 0x10000039, 8) | inferred |
| 59 | 0x37386c | (unique, 0x1000042e, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000029, 8) | inferred |
| 60 | 0x373870 | *((unique, 0x1000043e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (register, 0x5008, 8) | exact |
| 61 | 0x373870 | *((unique, 0x100002be, 8)) = (unique, 0x100002a6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002be, 8), (unique, 0x100002a6, 4) | exact |
| 62 | 0x373870 | *((unique, 0x10000436, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000436, 8), (register, 0x5028, 8) | exact |
| 63 | 0x373870 | *((unique, 0x10000326, 8)) = (unique, 0x1000030e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x1000030e, 4) | exact |
| 64 | 0x373870 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 65 | 0x373870 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 66 | 0x373870 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x30, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000fe, 8), (const, 0x30, 8) | inferred |
| 67 | 0x373870 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x20, 8)) | (unique, 0x100001f6, 8) | (unique, 0x1000010e, 8), (const, 0x20, 8) | inferred |
| 68 | 0x373870 | (unique, 0x10000011, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 69 | 0x373870 | (unique, 0x10000021, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | inferred |
| 70 | 0x373870 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 71 | 0x373870 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x30, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002ae, 8), (const, 0x30, 8) | inferred |
| 72 | 0x373870 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 73 | 0x373870 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 74 | 0x373870 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x30, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (const, 0x30, 8) | inferred |
| 75 | 0x373870 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x4, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x4, 8) | inferred |
| 76 | 0x373870 | *((unique, 0x100002d6, 8)) = (unique, 0x100002aa, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d6, 8), (unique, 0x100002aa, 4) | exact |
| 77 | 0x373870 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 78 | 0x373870 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x20, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x20, 8) | inferred |
| 79 | 0x373870 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x373870 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 81 | 0x373870 | (unique, 0x10000336, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x20, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (const, 0x20, 8) | inferred |
| 82 | 0x373870 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x4, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x4, 8) | inferred |
| 83 | 0x373870 | *((unique, 0x1000033e, 8)) = (unique, 0x10000312, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033e, 8), (unique, 0x10000312, 4) | exact |
| 84 | 0x373870 | (unique, 0x10000436, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000436, 8) | (unique, 0x10000021, 8) | inferred |
| 85 | 0x373870 | (unique, 0x1000043e, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000011, 8) | inferred |
| 86 | 0x373874 | *((unique, 0x1000044e, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000044e, 8), (register, 0x5048, 8) | exact |
| 87 | 0x373874 | *((unique, 0x1000038e, 8)) = (unique, 0x10000376, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038e, 8), (unique, 0x10000376, 4) | exact |
| 88 | 0x373874 | *((unique, 0x10000446, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000446, 8), (register, 0x5068, 8) | exact |
| 89 | 0x373874 | *((unique, 0x100003f6, 8)) = (unique, 0x100003de, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f6, 8), (unique, 0x100003de, 4) | exact |
| 90 | 0x373874 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 91 | 0x373874 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 92 | 0x373874 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x10, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000136, 8), (const, 0x10, 8) | inferred |
| 93 | 0x373874 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 94 | 0x373874 | (unique, 0x10000031, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 95 | 0x373874 | (unique, 0x10000041, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 96 | 0x373874 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 97 | 0x373874 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x10, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x10, 8) | inferred |
| 98 | 0x373874 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 99 | 0x373874 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 100 | 0x373874 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x10, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x10, 8) | inferred |
| 101 | 0x373874 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x4, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000039e, 8), (const, 0x4, 8) | inferred |
| 102 | 0x373874 | *((unique, 0x100003a6, 8)) = (unique, 0x1000037a, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x1000037a, 4) | exact |
| 103 | 0x373874 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 104 | 0x373874 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 105 | 0x373874 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 106 | 0x373874 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 107 | 0x373874 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 108 | 0x373874 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x4, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x4, 8) | inferred |
| 109 | 0x373874 | *((unique, 0x1000040e, 8)) = (unique, 0x100003e2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040e, 8), (unique, 0x100003e2, 4) | exact |
| 110 | 0x373874 | (unique, 0x10000446, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x10000446, 8) | (unique, 0x10000041, 8) | inferred |
| 111 | 0x373874 | (unique, 0x1000044e, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000031, 8) | inferred |
| 112 | 0x373878 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x373878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 114 | 0x373880 | (ram, 0x37389c, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) |  | (ram, 0x37389c, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 115 | 0x373888 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfa, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfa, 1) | inferred |
| 116 | 0x37388c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 117 | 0x37388c | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x37388c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000166, 8), (const, 0x3, 8) | inferred |
| 119 | 0x373898 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x373850\n0x373864"]
    BB1["Block 1\n0x373868\n0x373874"]
    BB2["Block 2\n0x373878\n0x373898"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373850 | 0x373864 | 0 | 2 |
| 1 | 0x373868 | 0x373874 | 1 | 1 |
| 2 | 0x373878 | 0x373898 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x373850\n0x373867"]
    BB1["Block 1\n0x373868\n0x373877"]
    BB2["Block 2\n0x373878\n0x37389b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373850 | 0x373867 | 6 |
| 1 | 0x373868 | 0x373877 | 4 |
| 2 | 0x373878 | 0x37389b | 9 |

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
| global_write | addr: (unique, 0x1000043e, 8) |
| global_write | addr: (unique, 0x100002be, 8) |
| global_write | addr: (unique, 0x10000436, 8) |
| global_write | addr: (unique, 0x10000326, 8) |
| global_write | addr: (unique, 0x100002d6, 8) |
| global_write | addr: (unique, 0x1000033e, 8) |
| global_write | addr: (unique, 0x1000044e, 8) |
| global_write | addr: (unique, 0x1000038e, 8) |
| global_write | addr: (unique, 0x10000446, 8) |
| global_write | addr: (unique, 0x100003f6, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| global_write | addr: (unique, 0x1000040e, 8) |
| call_arg | callee: (ram, 0x37389c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwFrameSyncHierarchyLTM["_rwFrameSyncHierarchyLTM"]
    _rwFrameSyncHierarchyLTM_caller["_rwFrameSyncHierarchyLTM"]
    _rwFrameSyncHierarchyLTM_caller --> _rwFrameSyncHierarchyLTM
    FrameSyncHierarchyLTMRecurse_callee["FrameSyncHierarchyLTMRecurse"]
    _rwFrameSyncHierarchyLTM -->|"call"| FrameSyncHierarchyLTMRecurse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameSyncHierarchyLTM` | `—` | `0x325a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FrameSyncHierarchyLTMRecurse` | `—` | `0x37389c` | `0x373880` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943df0` | — | — | DATA | No | Yes |
| `0x325a8c` | _rwFrameSyncHierarchyLTM | — | COMPUTED_CALL | Yes | Yes |
| `0x868d08` | — | — | INDIRECTION | No | Yes |
| `0x88fe98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwFrameSyncHierarchyLTM | — | WRITE | Yes | Yes |
