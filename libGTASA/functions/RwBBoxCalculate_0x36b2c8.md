# Function: `RwBBoxCalculate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b2c8` |
| **Signature** | `RwBBox * RwBBoxCalculate(RwBBox * boundBox, RwV3d * verts, RwInt32 numVerts)` |
| **Return Type** | `RwBBox *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x36b2c8` .. `0x36b38b` |

## Function Metadata

**Comment:**

babbox.cpp:89
DWARF DIE: c7776
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b2c8
 * Signature: RwBBox * RwBBoxCalculate(RwBBox * boundBox, RwV3d * verts, RwInt32 numVerts)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwReal * | RwReal
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: RwBBox * | RwBBox
 */

/* babbox.cpp:89
   DWARF DIE: c7776
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBBox * RwBBoxCalculate(RwBBox *boundBox,RwV3d *verts,RwInt32 numVerts)

{
  RwReal RVar1;
  RwV3d *pRVar2;
  int iVar3;
  RwReal *pRVar4;
  float fVar5;
  float fVar6;
  
  RVar1 = verts->y;
  pRVar2 = &boundBox->inf;
  pRVar2->x = verts->x;
  pRVar2->y = RVar1;
  (boundBox->inf).z = verts->z;
  (boundBox->sup).z = verts->z;
  RVar1 = verts->y;
  (boundBox->sup).x = verts->x;
  (boundBox->sup).y = RVar1;
  if (numVerts != 1) {
    fVar5 = (boundBox->inf).x;
    iVar3 = 1 - numVerts;
    pRVar4 = &verts[1].z;
    do {
      fVar6 = ((RwV3d *)(pRVar4 + -2))->x;
      if (fVar6 < fVar5) {
        pRVar2->x = fVar6;
        fVar5 = fVar6;
      }
      if (pRVar4[-1] < (boundBox->inf).y) {
        (boundBox->inf).y = pRVar4[-1];
      }
      if (*pRVar4 < (boundBox->inf).z) {
        (boundBox->inf).z = *pRVar4;
      }
      if ((boundBox->sup).x < ((RwV3d *)(pRVar4 + -2))->x) {
        (boundBox->sup).x = ((RwV3d *)(pRVar4 + -2))->x;
      }
      if ((boundBox->sup).y < pRVar4[-1]) {
        (boundBox->sup).y = pRVar4[-1];
      }
      if ((boundBox->sup).z < *pRVar4) {
        (boundBox->sup).z = *pRVar4;
      }
      iVar3 = iVar3 + 1;
      pRVar4 = pRVar4 + 3;
    } while (iVar3 != 0);
  }
  return boundBox;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b2c8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36b2c8` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36b2c8` | **LOAD** | `(unique, 0x100001e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 3 | `0x36b2c8` | **LOAD** | `(unique, 0x100001e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 4 | `0x36b2d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x36b2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x100001e4, 4)` | Store value to memory address |
| 6 | `0x36b2d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36b2d4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36b2d4` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36b2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001e8, 4)` | Store value to memory address |
| 10 | `0x36b2d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x36b2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36b2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x36b2dc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36b2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36b2e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x36b2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36b2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x36b2e4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36b2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36b2e8` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36b2e8` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36b2e8` | **LOAD** | `(unique, 0x1000020c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 23 | `0x36b2e8` | **LOAD** | `(unique, 0x10000210, 4)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 24 | `0x36b2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x1000020c, 4)` | Store value to memory address |
| 25 | `0x36b2ec` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36b2ec` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36b2ec` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36b2ec` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36b2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000210, 4)` | Store value to memory address |
| 30 | `0x36b2f0` | **CBRANCH** | `` | `(ram, 0x36b388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x36b2f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 32 | `0x36b2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x36b2f4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x36b2fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4010, 4)` | Integer subtraction |
| 35 | `0x36b300` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x36b300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36b304` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 38 | `0x36b304` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x36b304` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x36b304` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x36b304` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x36b304` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36b304` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 44 | `0x36b30c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 45 | `0x36b30c` | **CBRANCH** | `` | `(ram, 0x36b318, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x36b30c` | **COPY** | `(unique, 0x10000234, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 47 | `0x36b314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (register, 0x5020, 4)` | Store value to memory address |
| 48 | `0x36b314` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x36b314` | **COPY** | `(unique, 0x10000238, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 50 | `0x36b318` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x36b318` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000238, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x36b318` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x36b318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36b31c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 55 | `0x36b31c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x36b324` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 57 | `0x36b324` | **CBRANCH** | `` | `(ram, 0x36b32c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x36b328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 59 | `0x36b328` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36b328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x36b32c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x36b32c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x36b32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x36b330` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 65 | `0x36b338` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 66 | `0x36b338` | **CBRANCH** | `` | `(ram, 0x36b340, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x36b33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 68 | `0x36b33c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x36b33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x36b340` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 71 | `0x36b340` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x36b340` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x36b344` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 74 | `0x36b344` | **PTRADD** | `(unique, 0x10000244, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x36b344` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x36b344` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 77 | `0x36b348` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 78 | `0x36b34c` | **CBRANCH** | `` | `(ram, 0x36b354, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x36b350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (register, 0x5020, 4)` | Store value to memory address |
| 80 | `0x36b350` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x36b350` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36b354` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x36b354` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36b354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36b358` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 86 | `0x36b358` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x36b35c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 88 | `0x36b360` | **CBRANCH** | `` | `(ram, 0x36b368, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x36b364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 90 | `0x36b364` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x36b364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36b368` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x36b368` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x36b368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x36b36c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 96 | `0x36b370` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 97 | `0x36b374` | **CBRANCH** | `` | `(ram, 0x36b37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x36b378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 99 | `0x36b378` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x36b378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x36b37c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x36b380` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x36b384` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x36b384` | **CBRANCH** | `` | `(ram, 0x36b304, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x36b388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| verts | (register, 0x4008, 8) | ? | — | 444 | 501 | 57 |
| numVerts | (register, 0x4010, 4) | ? | — | 8 | 38 | 30 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 443 | 498 | 55 |
| RVar1 | (unique, 0x100001e8, 4) | ? | — | 496 | 499 | 3 |
| RVar1 | (unique, 0x10000210, 4) | ? | — | 503 | 508 | 5 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 326 | 454 | 128 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 326 | 480 | 154 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 109 | 480 | 371 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 218 | 380 | 162 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 38 | 380 | 342 |
| iVar3 | (register, 0x4048, 4) | ? | — | 218 | 380 | 162 |
| fVar6 | (register, 0x5020, 4) | ? | — | 48 | 510 | 462 |
| fVar5 | (unique, 0x10000234, 4) | ? | — | 375 | 509 | 134 |
| fVar5 | (unique, 0x10000238, 4) | ? | — | 375 | 510 | 135 |
| fVar5 | (register, 0x5000, 4) | ? | — | 66 | 509 | 443 |
| fVar5 | (register, 0x5000, 4) | ? | — | 32 | 374 | 342 |
| fVar5 | (register, 0x5000, 4) | ? | — | 374 | 375 | 1 |
| boundBox | (register, 0x4000, 8) | ? | — | 232 | 506 | 274 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| verts | RwV3d * | 1 |
| numVerts | typedef RwInt32 sdword | 1 |
| boundBox | RwBBox * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| boundBox | RwBBox * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x4050, 8) | 0x36b304 | PTRADD@0x36b304, PTRADD@0x36b31c, LOAD@0x36b330, PTRADD@0x36b344, PTRADD@0x36b358, LOAD... |
| iVar3 | (register, 0x4048, 4) | 0x36b304 | INT_ADD@0x36b37c |
| fVar5 | (register, 0x5000, 4) | 0x36b304 | FLOAT_LESS@0x36b30c, COPY@0x36b30c |
| fVar5 | (register, 0x5000, 4) | 0x36b318 | MULTIEQUAL@0x36b304 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 68

## Decompiler AST

Nodes: 229 | Edges: 228

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b2c8 | — |
| block_1 | BlockNode | B1 | 0x36b2f4 | — |
| block_2 | BlockNode | B2 | 0x36b304 | — |
| block_3 | BlockNode | B3 | 0x36b310 | — |
| block_4 | BlockNode | B4 | 0x36b318 | — |
| block_5 | BlockNode | B5 | 0x36b328 | — |
| block_6 | BlockNode | B6 | 0x36b32c | — |
| block_7 | BlockNode | B7 | 0x36b33c | — |
| block_8 | BlockNode | B8 | 0x36b340 | — |
| block_9 | BlockNode | B9 | 0x36b350 | — |
| block_10 | BlockNode | B10 | 0x36b354 | — |
| block_11 | BlockNode | B11 | 0x36b364 | — |
| block_12 | BlockNode | B12 | 0x36b368 | — |
| block_13 | BlockNode | B13 | 0x36b378 | — |
| block_14 | BlockNode | B14 | 0x36b37c | — |
| block_15 | BlockNode | B15 | 0x36b388 | — |
| stmt_0 | StmtNode | assignment | 0x36b2c8 | 0 |
| expr_1 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36b2c8 | 1 |
| expr_3 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36b2c8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001e4, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x36b2c8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001e8, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36b2d0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | store | 0x36b2d4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x100001e4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36b2d4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36b2d4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36b2d4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x36b2d4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001e8, 4) | — | — |
| stmt_20 | StmtNode | load | 0x36b2d8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36b2d8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x36b2dc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36b2dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36b2dc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x36b2e0 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36b2e0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x36b2e4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36b2e4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36b2e4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36b2e8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36b2e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x36b2e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000020c, 4) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_46 | StmtNode | load | 0x36b2e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000210, 4) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_48 | StmtNode | store | 0x36b2ec | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x1000020c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36b2ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36b2ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36b2ec | 27 |
| expr_55 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36b2ec | 28 |
| expr_57 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x36b2ec | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000210, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x36b2f0 | 30 |
| expr_61 | ExprNode | None (ram, 0x36b388, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x36b2f4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36b2f4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36b2f4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36b2fc | 34 |
| expr_69 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36b300 | 35 |
| expr_71 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36b300 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x36b304 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36b304 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36b304 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36b304 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36b304 | 41 |
| expr_83 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_84 | StmtNode | assignment | 0x36b304 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36b304 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36b30c | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x36b30c | 45 |
| expr_91 | ExprNode | None (ram, 0x36b318, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x36b30c | 46 |
| expr_93 | ExprNode | (unique, 0x10000234, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | store | 0x36b314 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36b314 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36b314 | 49 |
| expr_99 | ExprNode | (unique, 0x10000238, 4) (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | load | 0x36b318 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36b318 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (unique, 0x10000234, 4), (unique, 0x10000238, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36b318 | 52 |
| expr_105 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36b318 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x36b31c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36b31c | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_112 | StmtNode | assignment | 0x36b324 | 56 |
| expr_113 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x36b324 | 57 |
| expr_115 | ExprNode | None (ram, 0x36b32c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_116 | StmtNode | store | 0x36b328 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36b328 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36b328 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x36b32c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x36b32c | 62 |
| expr_125 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36b32c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x36b330 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36b338 | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x36b338 | 66 |
| expr_133 | ExprNode | None (ram, 0x36b340, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | store | 0x36b33c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36b33c | 68 |
| expr_137 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36b33c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x36b340 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36b340 | 71 |
| expr_143 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36b340 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x36b344 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36b344 | 74 |
| expr_149 | ExprNode | (unique, 0x10000244, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x36b344 | 75 |
| expr_151 | ExprNode | (unique, 0x10000114, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36b344 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000244, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x36b348 | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x36b34c | 78 |
| expr_157 | ExprNode | None (ram, 0x36b354, 1), (register, 0x100, 1) | — | — |
| stmt_158 | StmtNode | store | 0x36b350 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36b350 | 80 |
| expr_161 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36b350 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x36b354 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36b354 | 83 |
| expr_167 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36b354 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x36b358 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x36b358 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_174 | StmtNode | assignment | 0x36b35c | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x36b360 | 88 |
| expr_177 | ExprNode | None (ram, 0x36b368, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | store | 0x36b364 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36b364 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x36b364 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x36b368 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36b368 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x36b368 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x36b36c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x36b370 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x36b374 | 97 |
| expr_195 | ExprNode | None (ram, 0x36b37c, 1), (register, 0x100, 1) | — | — |
| stmt_196 | StmtNode | store | 0x36b378 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36b378 | 99 |
| expr_199 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36b378 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x36b37c | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36b380 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36b384 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x36b384 | 104 |
| expr_209 | ExprNode | None (ram, 0x36b304, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | return | 0x36b388 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b2c8 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x36b2c8 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 2 | 0x36b2c8 | (unique, 0x100001e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e4, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 3 | 0x36b2c8 | (unique, 0x100001e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e8, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 4 | 0x36b2d0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 5 | 0x36b2d4 | *((unique, 0x100001ec, 8)) = (unique, 0x100001e4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x100001e4, 4) | exact |
| 6 | 0x36b2d4 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 7 | 0x36b2d4 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x36b2d4 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001f4, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 9 | 0x36b2d4 | *((unique, 0x100001f4, 8)) = (unique, 0x100001e8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001e8, 4) | exact |
| 10 | 0x36b2d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x36b2d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 12 | 0x36b2dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x36b2dc | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 14 | 0x36b2dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 15 | 0x36b2e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x36b2e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x36b2e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x36b2e4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x36b2e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 20 | 0x36b2e8 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x36b2e8 | (unique, 0x10000204, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 22 | 0x36b2e8 | (unique, 0x1000020c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000020c, 4) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 23 | 0x36b2e8 | (unique, 0x10000210, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000210, 4) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 24 | 0x36b2ec | *((unique, 0x1000021c, 8)) = (unique, 0x1000020c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x1000020c, 4) | exact |
| 25 | 0x36b2ec | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x36b2ec | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 27 | 0x36b2ec | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x36b2ec | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 29 | 0x36b2ec | *((unique, 0x1000022c, 8)) = (unique, 0x10000210, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000210, 4) | exact |
| 30 | 0x36b2f0 | if ((register, 0x108, 1)) goto (ram, 0x36b388, 1) |  | (ram, 0x36b388, 1), (register, 0x108, 1) | inferred |
| 31 | 0x36b2f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 32 | 0x36b2f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 33 | 0x36b2f4 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x36b2fc | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4010, 4) | exact |
| 35 | 0x36b300 | (unique, 0x10000094, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 36 | 0x36b300 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 37 | 0x36b304 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 38 | 0x36b304 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x36b304 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x36b304 | (register, 0x4048, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 41 | 0x36b304 | (unique, 0x1000023c, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000023c, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 42 | 0x36b304 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x36b304 | (unique, 0xcb00, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000023c, 8) | inferred |
| 44 | 0x36b30c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x36b30c | if ((unique, 0x2b00, 1)) goto (ram, 0x36b318, 1) |  | (ram, 0x36b318, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x36b30c | (unique, 0x10000234, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000234, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x36b314 | *((unique, 0x100000b4, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (register, 0x5020, 4) | exact |
| 48 | 0x36b314 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x36b314 | (unique, 0x10000238, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000238, 4) | (register, 0x5020, 4) | inferred |
| 50 | 0x36b318 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x36b318 | (register, 0x5000, 4) = phi((unique, 0x10000234, 4), (unique, 0x10000238, 4)) | (register, 0x5000, 4) | (unique, 0x10000234, 4), (unique, 0x10000238, 4) | inferred |
| 52 | 0x36b318 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 53 | 0x36b318 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x4, 8) | inferred |
| 54 | 0x36b31c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 55 | 0x36b31c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 56 | 0x36b324 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x36b324 | if ((unique, 0x2b00, 1)) goto (ram, 0x36b32c, 1) |  | (ram, 0x36b32c, 1), (unique, 0x2b00, 1) | inferred |
| 58 | 0x36b328 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 59 | 0x36b328 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 60 | 0x36b328 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x4, 8) | inferred |
| 61 | 0x36b32c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x36b32c | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 63 | 0x36b32c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 64 | 0x36b330 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 65 | 0x36b338 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x36b338 | if ((unique, 0x2b00, 1)) goto (ram, 0x36b340, 1) |  | (ram, 0x36b340, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x36b33c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 68 | 0x36b33c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 69 | 0x36b33c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 70 | 0x36b340 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 71 | 0x36b340 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x36b340 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 73 | 0x36b344 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 74 | 0x36b344 | (unique, 0x10000244, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000244, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 75 | 0x36b344 | (unique, 0x10000114, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x36b344 | (unique, 0xcb00, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000244, 8) | inferred |
| 77 | 0x36b348 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x36b34c | if ((register, 0x100, 1)) goto (ram, 0x36b354, 1) |  | (ram, 0x36b354, 1), (register, 0x100, 1) | inferred |
| 79 | 0x36b350 | *((unique, 0x100001ac, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (register, 0x5020, 4) | exact |
| 80 | 0x36b350 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x36b350 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 82 | 0x36b354 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x36b354 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x36b354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 85 | 0x36b358 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 86 | 0x36b358 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 87 | 0x36b35c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x36b360 | if ((register, 0x100, 1)) goto (ram, 0x36b368, 1) |  | (ram, 0x36b368, 1), (register, 0x100, 1) | inferred |
| 89 | 0x36b364 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 90 | 0x36b364 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x36b364 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | inferred |
| 92 | 0x36b368 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x36b368 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x36b368 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x8, 8) | inferred |
| 95 | 0x36b36c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 96 | 0x36b370 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x36b374 | if ((register, 0x100, 1)) goto (ram, 0x36b37c, 1) |  | (ram, 0x36b37c, 1), (register, 0x100, 1) | inferred |
| 98 | 0x36b378 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 99 | 0x36b378 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x36b378 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 101 | 0x36b37c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 102 | 0x36b380 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 103 | 0x36b384 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x36b384 | if ((unique, 0x31300, 1)) goto (ram, 0x36b304, 1) |  | (ram, 0x36b304, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x36b388 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x36b2c8\n0x36b2f0"]
    BB1["Block 1\n0x36b2f4\n0x36b300"]
    BB2["Block 2\n0x36b304\n0x36b30c"]
    BB3["Block 3\n0x36b310\n0x36b314"]
    BB4["Block 4\n0x36b318\n0x36b324"]
    BB5["Block 5\n0x36b328\n0x36b328"]
    BB6["Block 6\n0x36b32c\n0x36b338"]
    BB7["Block 7\n0x36b33c\n0x36b33c"]
    BB8["Block 8\n0x36b340\n0x36b34c"]
    BB9["Block 9\n0x36b350\n0x36b350"]
    BB10["Block 10\n0x36b354\n0x36b360"]
    BB11["Block 11\n0x36b364\n0x36b364"]
    BB12["Block 12\n0x36b368\n0x36b374"]
    BB13["Block 13\n0x36b378\n0x36b378"]
    BB14["Block 14\n0x36b37c\n0x36b384"]
    BB15["Block 15\n0x36b388\n0x36b388"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b2c8 | 0x36b2f0 | 0 | 2 |
| 1 | 0x36b2f4 | 0x36b300 | 1 | 1 |
| 2 | 0x36b304 | 0x36b30c | 2 | 2 |
| 3 | 0x36b310 | 0x36b314 | 1 | 1 |
| 4 | 0x36b318 | 0x36b324 | 2 | 2 |
| 5 | 0x36b328 | 0x36b328 | 1 | 1 |
| 6 | 0x36b32c | 0x36b338 | 2 | 2 |
| 7 | 0x36b33c | 0x36b33c | 1 | 1 |
| 8 | 0x36b340 | 0x36b34c | 2 | 2 |
| 9 | 0x36b350 | 0x36b350 | 1 | 1 |
| 10 | 0x36b354 | 0x36b360 | 2 | 2 |
| 11 | 0x36b364 | 0x36b364 | 1 | 1 |
| 12 | 0x36b368 | 0x36b374 | 2 | 2 |
| 13 | 0x36b378 | 0x36b378 | 1 | 1 |
| 14 | 0x36b37c | 0x36b384 | 2 | 2 |
| 15 | 0x36b388 | 0x36b388 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x36b2c8\n0x36b2f3"]
    BB1["Block 1\n0x36b2f4\n0x36b303"]
    BB2["Block 2\n0x36b304\n0x36b30f"]
    BB3["Block 3\n0x36b310\n0x36b317"]
    BB4["Block 4\n0x36b318\n0x36b327"]
    BB5["Block 5\n0x36b328\n0x36b32b"]
    BB6["Block 6\n0x36b32c\n0x36b33b"]
    BB7["Block 7\n0x36b33c\n0x36b33f"]
    BB8["Block 8\n0x36b340\n0x36b34f"]
    BB9["Block 9\n0x36b350\n0x36b353"]
    BB10["Block 10\n0x36b354\n0x36b363"]
    BB11["Block 11\n0x36b364\n0x36b367"]
    BB12["Block 12\n0x36b368\n0x36b377"]
    BB13["Block 13\n0x36b378\n0x36b37b"]
    BB14["Block 14\n0x36b37c\n0x36b387"]
    BB15["Block 15\n0x36b388\n0x36b38b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b2c8 | 0x36b2f3 | 11 |
| 1 | 0x36b2f4 | 0x36b303 | 4 |
| 2 | 0x36b304 | 0x36b30f | 3 |
| 3 | 0x36b310 | 0x36b317 | 2 |
| 4 | 0x36b318 | 0x36b327 | 4 |
| 5 | 0x36b328 | 0x36b32b | 1 |
| 6 | 0x36b32c | 0x36b33b | 4 |
| 7 | 0x36b33c | 0x36b33f | 1 |
| 8 | 0x36b340 | 0x36b34f | 4 |
| 9 | 0x36b350 | 0x36b353 | 1 |
| 10 | 0x36b354 | 0x36b363 | 4 |
| 11 | 0x36b364 | 0x36b367 | 1 |
| 12 | 0x36b368 | 0x36b377 | 4 |
| 13 | 0x36b378 | 0x36b37b | 1 |
| 14 | 0x36b37c | 0x36b387 | 3 |
| 15 | 0x36b388 | 0x36b38b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | verts | RwV3d * |
| parameter | numVerts | typedef RwInt32 sdword |
| parameter | boundBox | RwBBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001ec, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwBBoxCalculate["RwBBoxCalculate"]
    RwBBoxCalculate_caller["RwBBoxCalculate"]
    RwBBoxCalculate_caller --> RwBBoxCalculate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwBBoxCalculate` | `—` | `0x331590` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b78` | — | — | DATA | No | Yes |
| `0x33159c` | RwBBoxCalculate | — | COMPUTED_CALL | Yes | Yes |
| `0x8686f8` | — | — | INDIRECTION | No | Yes |
| `0x88e678` | — | — | DATA | No | Yes |
