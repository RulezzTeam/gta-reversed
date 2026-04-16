# Function: `_rwPalQuantInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33cca4` |
| **Signature** | `RwBool _rwPalQuantInit(rwPalQuant * pq)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x33cca4` .. `0x33cdbb` |

## Function Metadata

**Comment:**

palquant.cpp:1100
DWARF DIE: d7db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33cca4
 * Signature: RwBool _rwPalQuantInit(rwPalQuant * pq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwFreeListCreate @ 0x320730 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: uint3 | uint3
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: OctNode * | OctNode
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: float * | float
 * TYPE: box * | box
 * TYPE: rwPalQuant * | rwPalQuant
 * TYPE: undefined1 | undefined1
 */

/* palquant.cpp:1100
   DWARF DIE: d7db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwPalQuantInit(rwPalQuant *pq)

{
  undefined1 uVar1;
  box *pbVar2;
  float *pfVar3;
  RwFreeList *pRVar4;
  OctNode *__s;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint3 uVar8;
  uint3 uVar9;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int maxval@[???]
                       Unresolved local var: int j@[???] */
  uVar7 = 1;
  uVar6 = 0;
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: OctantMap mask@[???] */
    uVar9 = (CONCAT11((char)uVar7,(char)((uVar7 << 0xb) >> 8)) & 0x1ff) & 0xff10;
    uVar1 = (undefined1)(uVar9 >> 8);
    uVar8 = CONCAT11((byte)((uVar6 << 0xb) >> 8) & 0x10 | (byte)((uVar6 << 6) >> 8) & 1,
                     (char)(uVar6 << 1)) & 0xffff10;
    uVar9 = CONCAT12(uVar1,CONCAT11((byte)uVar9 | (byte)((uVar7 << 6) >> 8) & 1,(char)(uVar7 << 1)))
            & 0xffff10;
    *(ulong *)((long)splice + lVar5 + 8) =
         (ulong)CONCAT12(uVar1,CONCAT11((char)(uVar9 >> 8),(byte)uVar9 | (byte)(uVar7 >> 4) & 1));
    *(ulong *)((long)splice + lVar5) =
         (ulong)CONCAT11((char)(uVar8 >> 8),(byte)uVar8 | (byte)(uVar6 >> 4) & 1);
    lVar5 = lVar5 + 0x10;
    uVar6 = uVar6 + 2;
    uVar7 = uVar7 + 2;
  } while (lVar5 != 0x100);
  pbVar2 = (box *)(**(code **)((long)RwEngineInstance + 0x260))(8,0x100);
  pq->Mcube = pbVar2;
  pfVar3 = (float *)(**(code **)((long)RwEngineInstance + 0x260))(4,0x100);
  pq->Mvv = pfVar3;
  pRVar4 = RwFreeListCreate(0x80,0x40,4);
  pq->cubefreelist = pRVar4;
                    /* Begin: inline OctNode * CreateCube(RwFreeList * fl)
                       Unresolved local var: OctNode * cube@[???] */
  __s = (OctNode *)(**(code **)((long)RwEngineInstance + 0x268))();
                    /* Begin: inline BranchNode * InitBranch(BranchNode * Branch)
                       Unresolved local var: int i@[???] */
  pq->root = __s;
  memset(__s,0,0x80);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ccb4` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1 | `0x33ccb4` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x33ccf0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x33ccf8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x33ccf8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x33ccf8` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x33ccf8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x33ccfc` | **INT_LEFT** | `(register, 0x5200, 8)` | `(register, 0x5000, 8), (const, 0xb, 8)` | Left bit shift |
| 8 | `0x33ccfc` | **INT_LEFT** | `(register, 0x5208, 8)` | `(register, 0x5008, 8), (const, 0xb, 8)` | Left bit shift |
| 9 | `0x33cd00` | **SUBPIECE** | `(unique, 0x1000025b, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x33cd04` | **SUBPIECE** | `(register, 0x5201, 1)` | `(unique, 0x1000033e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x33cd04` | **SUBPIECE** | `(register, 0x5209, 1)` | `(unique, 0x10000346, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x33cd04` | **INT_RIGHT** | `(unique, 0x1000033e, 8)` | `(register, 0x5200, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x33cd04` | **INT_RIGHT** | `(unique, 0x10000346, 8)` | `(register, 0x5208, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x33cd08` | **INT_AND** | `(unique, 0x10000271, 2)` | `(unique, 0x100002ed, 2), (const, 0x1ff, 2)` | Bitwise AND |
| 15 | `0x33cd08` | **INT_ZEXT** | `(unique, 0x100002b6, 3)` | `(unique, 0x10000271, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x33cd08` | **INT_AND** | `(unique, 0x100002d6, 3)` | `(unique, 0x100002b6, 3), (const, 0xff10, 3)` | Bitwise AND |
| 17 | `0x33cd08` | **PIECE** | `(unique, 0x100002ed, 2)` | `(unique, 0x1000025b, 1), (register, 0x5209, 1)` | Concatenate two values into a larger one |
| 18 | `0x33cd08` | **INT_AND** | `(register, 0x50e1, 1)` | `(register, 0x5201, 1), (const, 0x10, 1)` | Bitwise AND |
| 19 | `0x33cd0c` | **INT_LEFT** | `(register, 0x5200, 8)` | `(register, 0x5000, 8), (const, 0x6, 8)` | Left bit shift |
| 20 | `0x33cd0c` | **INT_LEFT** | `(register, 0x5208, 8)` | `(register, 0x5008, 8), (const, 0x6, 8)` | Left bit shift |
| 21 | `0x33cd10` | **INT_AND** | `(register, 0x5201, 1)` | `(register, 0x5201, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x33cd10` | **INT_AND** | `(register, 0x5209, 1)` | `(register, 0x5209, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x33cd10` | **SUBPIECE** | `(register, 0x5201, 1)` | `(unique, 0x1000034e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x33cd10` | **SUBPIECE** | `(register, 0x5209, 1)` | `(unique, 0x10000356, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x33cd10` | **INT_RIGHT** | `(unique, 0x1000034e, 8)` | `(register, 0x5200, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x33cd10` | **INT_RIGHT** | `(unique, 0x10000356, 8)` | `(register, 0x5208, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x33cd14` | **INT_OR** | `(register, 0x50e1, 1)` | `(register, 0x50e1, 1), (register, 0x5201, 1)` | Bitwise OR |
| 28 | `0x33cd14` | **INT_OR** | `(register, 0x50e9, 1)` | `(register, 0x50e9, 1), (register, 0x5209, 1)` | Bitwise OR |
| 29 | `0x33cd14` | **SUBPIECE** | `(register, 0x50e9, 1)` | `(unique, 0x100002d6, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x33cd14` | **SUBPIECE** | `(unique, 0x10000287, 1)` | `(unique, 0x1000035e, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x33cd14` | **INT_RIGHT** | `(unique, 0x1000035e, 3)` | `(unique, 0x100002d6, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x33cd18` | **INT_LEFT** | `(register, 0x5200, 8)` | `(register, 0x5000, 8), (const, 0x1, 8)` | Left bit shift |
| 33 | `0x33cd18` | **INT_LEFT** | `(register, 0x5208, 8)` | `(register, 0x5008, 8), (const, 0x1, 8)` | Left bit shift |
| 34 | `0x33cd1c` | **SUBPIECE** | `(register, 0x5200, 1)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x33cd1c` | **SUBPIECE** | `(register, 0x5208, 1)` | `(register, 0x5208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x33cd20` | **INT_AND** | `(register, 0x50e0, 3)` | `(unique, 0x100002f7, 3), (const, 0xffff10, 3)` | Bitwise AND |
| 37 | `0x33cd20` | **INT_AND** | `(register, 0x50e8, 3)` | `(unique, 0x100002dc, 3), (const, 0xffff10, 3)` | Bitwise AND |
| 38 | `0x33cd20` | **PIECE** | `(unique, 0x1000023f, 2)` | `(register, 0x50e1, 1), (register, 0x5200, 1)` | Concatenate two values into a larger one |
| 39 | `0x33cd20` | **PIECE** | `(unique, 0x10000244, 2)` | `(register, 0x50e9, 1), (register, 0x5208, 1)` | Concatenate two values into a larger one |
| 40 | `0x33cd20` | **PIECE** | `(unique, 0x100002dc, 3)` | `(unique, 0x10000287, 1), (unique, 0x10000244, 2)` | Concatenate two values into a larger one |
| 41 | `0x33cd20` | **INT_ZEXT** | `(unique, 0x100002f7, 3)` | `(unique, 0x1000023f, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x33cd24` | **INT_RIGHT** | `(register, 0x5200, 8)` | `(register, 0x5000, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 43 | `0x33cd24` | **INT_RIGHT** | `(register, 0x5208, 8)` | `(register, 0x5008, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 44 | `0x33cd28` | **INT_AND** | `(register, 0x5200, 1)` | `(register, 0x5200, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x33cd28` | **INT_AND** | `(register, 0x5208, 1)` | `(register, 0x5208, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x33cd28` | **SUBPIECE** | `(register, 0x5200, 1)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x33cd28` | **SUBPIECE** | `(register, 0x5208, 1)` | `(register, 0x5208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x33cd2c` | **INT_OR** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 1), (register, 0x5200, 1)` | Bitwise OR |
| 49 | `0x33cd2c` | **INT_OR** | `(register, 0x50e8, 1)` | `(register, 0x50e8, 1), (register, 0x5208, 1)` | Bitwise OR |
| 50 | `0x33cd2c` | **SUBPIECE** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x33cd2c` | **SUBPIECE** | `(register, 0x50e1, 1)` | `(unique, 0x10000361, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x33cd2c` | **PIECE** | `(register, 0x50e0, 2)` | `(register, 0x50e1, 1), (register, 0x50e0, 1)` | Concatenate two values into a larger one |
| 53 | `0x33cd2c` | **INT_ZEXT** | `(register, 0x50e0, 8)` | `(register, 0x50e0, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x33cd2c` | **SUBPIECE** | `(register, 0x50e8, 1)` | `(register, 0x50e8, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x33cd2c` | **SUBPIECE** | `(register, 0x50e9, 1)` | `(unique, 0x10000364, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x33cd2c` | **PIECE** | `(register, 0x50e8, 2)` | `(register, 0x50e9, 1), (register, 0x50e8, 1)` | Concatenate two values into a larger one |
| 57 | `0x33cd2c` | **INT_ZEXT** | `(register, 0x50e8, 8)` | `(unique, 0x100002f2, 3)` | Zero-extend integer to a larger bit-width |
| 58 | `0x33cd2c` | **PIECE** | `(unique, 0x100002f2, 3)` | `(unique, 0x10000287, 1), (register, 0x50e8, 2)` | Concatenate two values into a larger one |
| 59 | `0x33cd2c` | **INT_RIGHT** | `(unique, 0x10000361, 3)` | `(register, 0x50e0, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x33cd2c` | **INT_RIGHT** | `(unique, 0x10000364, 3)` | `(register, 0x50e8, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x33cd30` | **INT_ADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000367, 8), (register, 0x4040, 8)` | Integer addition |
| 62 | `0x33cd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x50e8, 8)` | Store value to memory address |
| 63 | `0x33cd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x50e0, 8)` | Store value to memory address |
| 64 | `0x33cd30` | **INT_ADD** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000377, 8), (unique, 0x10000316, 8)` | Integer addition |
| 65 | `0x33cd30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x33cd30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x33cd30` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x33cd30` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x33cd30` | **INT_ADD** | `(unique, 0x10000316, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 70 | `0x33cd30` | **CAST** | `(unique, 0x10000367, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 71 | `0x33cd30` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x1000036f, 8)` | Type cast without changing bit representation |
| 72 | `0x33cd30` | **CAST** | `(unique, 0x10000377, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 73 | `0x33cd30` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 74 | `0x33cd34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 75 | `0x33cd38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 76 | `0x33cd3c` | **INT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x2, 8)` | Integer addition |
| 77 | `0x33cd3c` | **INT_ADD** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (const, 0x2, 8)` | Integer addition |
| 78 | `0x33cd40` | **CBRANCH** | `` | `(ram, 0x33ccf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x33cd58` | **INT_ADD** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000387, 8), (const, 0x260, 8)` | Integer addition |
| 80 | `0x33cd58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x33cd58` | **CAST** | `(unique, 0x10000387, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 82 | `0x33cd58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000038f, 8)` | Type cast without changing bit representation |
| 83 | `0x33cd5c` | **CALLIND** | `(unique, 0x10000397, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x100, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x33cd5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x33cd5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000397, 8)` | Type cast without changing bit representation |
| 86 | `0x33cd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x33cd60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x33cd60` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x33cd70` | **INT_ADD** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8), (const, 0x260, 8)` | Integer addition |
| 90 | `0x33cd70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x33cd70` | **CAST** | `(unique, 0x1000039f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 92 | `0x33cd70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a7, 8)` | Type cast without changing bit representation |
| 93 | `0x33cd74` | **CALLIND** | `(unique, 0x100003af, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x100, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x33cd74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x33cd74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| 96 | `0x33cd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 97 | `0x33cd78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x33cd78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x33cd88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320730, 8), (const, 0x80, 4), (const, 0x40, 4), (const, 0x4, 4)` | Direct function call |
| 100 | `0x33cd88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x33cd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 102 | `0x33cd8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x33cd8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x33cd94` | **INT_ADD** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003b7, 8), (const, 0x268, 8)` | Integer addition |
| 105 | `0x33cd94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x33cd94` | **CAST** | `(unique, 0x100003b7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 107 | `0x33cd94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003bf, 8)` | Type cast without changing bit representation |
| 108 | `0x33cd98` | **CALLIND** | `(unique, 0x100003c7, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 109 | `0x33cd98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x33cd98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003c7, 8)` | Type cast without changing bit representation |
| 111 | `0x33cda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 112 | `0x33cda4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x33cda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x33cda8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 115 | `0x33cda8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x33cdb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 117 | `0x33cdb8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 118 | `0x33cdb8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (unique, 0x100002d6, 3) | ? | — | 863 | 1653 | 790 |
| uVar9 | (register, 0x50e8, 3) | ? | — | 860 | 1655 | 795 |
| uVar8 | (register, 0x50e0, 3) | ? | — | 674 | 1654 | 980 |
| uVar7 | (register, 0x5008, 8) | ? | — | 71 | 1532 | 1461 |
| uVar7 | (register, 0x5008, 8) | ? | — | 349 | 457 | 108 |
| uVar7 | (register, 0x5008, 8) | ? | — | 272 | 457 | 185 |
| uVar6 | (register, 0x5000, 8) | ? | — | 70 | 451 | 381 |
| uVar6 | (register, 0x5000, 8) | ? | — | 350 | 451 | 101 |
| uVar6 | (register, 0x5000, 8) | ? | — | 271 | 451 | 180 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 257 | 440 | 183 |
| lVar5 | (register, 0x4040, 8) | ? | — | 252 | 1644 | 1392 |
| lVar5 | (register, 0x4040, 8) | ? | — | 56 | 440 | 384 |
| __s | (register, 0x4000, 8) | ? | — | 320 | 1668 | 1348 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 306 | 308 | 2 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 301 | 1665 | 1364 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 290 | 1662 | 1372 |
| pq | (register, 0x4000, 8) | ? | — | 1645 | 1648 | 3 |
| uVar1 | (unique, 0x10000287, 1) | ? | — | 1550 | 1599 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pq | rwPalQuant * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x5008, 8) | 0x33ccf8 | INT_LEFT@0x33ccfc, SUBPIECE@0x33cd00, INT_LEFT@0x33cd0c, INT_LEFT@0x33cd18, INT_RIGHT@0... |
| uVar6 | (register, 0x5000, 8) | 0x33ccf8 | INT_LEFT@0x33ccfc, INT_LEFT@0x33cd0c, INT_LEFT@0x33cd18, INT_RIGHT@0x33cd24, INT_ADD@0x... |
| lVar5 | (register, 0x4040, 8) | 0x33ccf8 | INT_ADD@0x33cd30, INT_ADD@0x33cd30, INT_ADD@0x33cd34 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 55

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33cca4 | — |
| block_1 | BlockNode | B1 | 0x33ccf8 | — |
| block_2 | BlockNode | B2 | 0x33cd44 | — |
| stmt_0 | StmtNode | assignment | 0x33ccb4 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33ccb4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33ccf0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33ccf8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33ccf8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33ccf8 | 5 |
| expr_11 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (register, 0x5008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33ccf8 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33ccfc | 7 |
| expr_15 | ExprNode | (register, 0x5200, 8) (register, 0x5000, 8), (const, 0xb, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33ccfc | 8 |
| expr_17 | ExprNode | (register, 0x5208, 8) (register, 0x5008, 8), (const, 0xb, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33cd00 | 9 |
| expr_19 | ExprNode | (unique, 0x1000025b, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33cd04 | 10 |
| expr_21 | ExprNode | (register, 0x5201, 1) (unique, 0x1000033e, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33cd04 | 11 |
| expr_23 | ExprNode | (register, 0x5209, 1) (unique, 0x10000346, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33cd04 | 12 |
| expr_25 | ExprNode | (unique, 0x1000033e, 8) (register, 0x5200, 8), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33cd04 | 13 |
| expr_27 | ExprNode | (unique, 0x10000346, 8) (register, 0x5208, 8), (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33cd08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000271, 2) (unique, 0x100002ed, 2), (const, 0x1ff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x33cd08 | 15 |
| expr_31 | ExprNode | (unique, 0x100002b6, 3) (unique, 0x10000271, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x33cd08 | 16 |
| expr_33 | ExprNode | (unique, 0x100002d6, 3) (unique, 0x100002b6, 3), (const, 0xff10, 3) | — | — |
| stmt_34 | StmtNode | assignment | 0x33cd08 | 17 |
| expr_35 | ExprNode | (unique, 0x100002ed, 2) (unique, 0x1000025b, 1), (register, 0x5209, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x33cd08 | 18 |
| expr_37 | ExprNode | (register, 0x50e1, 1) (register, 0x5201, 1), (const, 0x10, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x33cd0c | 19 |
| expr_39 | ExprNode | (register, 0x5200, 8) (register, 0x5000, 8), (const, 0x6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33cd0c | 20 |
| expr_41 | ExprNode | (register, 0x5208, 8) (register, 0x5008, 8), (const, 0x6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33cd10 | 21 |
| expr_43 | ExprNode | (register, 0x5201, 1) (register, 0x5201, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x33cd10 | 22 |
| expr_45 | ExprNode | (register, 0x5209, 1) (register, 0x5209, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x33cd10 | 23 |
| expr_47 | ExprNode | (register, 0x5201, 1) (unique, 0x1000034e, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33cd10 | 24 |
| expr_49 | ExprNode | (register, 0x5209, 1) (unique, 0x10000356, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33cd10 | 25 |
| expr_51 | ExprNode | (unique, 0x1000034e, 8) (register, 0x5200, 8), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33cd10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000356, 8) (register, 0x5208, 8), (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33cd14 | 27 |
| expr_55 | ExprNode | (register, 0x50e1, 1) (register, 0x50e1, 1), (register, 0x5201, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x33cd14 | 28 |
| expr_57 | ExprNode | (register, 0x50e9, 1) (register, 0x50e9, 1), (register, 0x5209, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x33cd14 | 29 |
| expr_59 | ExprNode | (register, 0x50e9, 1) (unique, 0x100002d6, 3), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33cd14 | 30 |
| expr_61 | ExprNode | (unique, 0x10000287, 1) (unique, 0x1000035e, 3), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33cd14 | 31 |
| expr_63 | ExprNode | (unique, 0x1000035e, 3) (unique, 0x100002d6, 3), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33cd18 | 32 |
| expr_65 | ExprNode | (register, 0x5200, 8) (register, 0x5000, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33cd18 | 33 |
| expr_67 | ExprNode | (register, 0x5208, 8) (register, 0x5008, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33cd1c | 34 |
| expr_69 | ExprNode | (register, 0x5200, 1) (register, 0x5200, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33cd1c | 35 |
| expr_71 | ExprNode | (register, 0x5208, 1) (register, 0x5208, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33cd20 | 36 |
| expr_73 | ExprNode | (register, 0x50e0, 3) (unique, 0x100002f7, 3), (const, 0xffff10, 3) | — | — |
| stmt_74 | StmtNode | assignment | 0x33cd20 | 37 |
| expr_75 | ExprNode | (register, 0x50e8, 3) (unique, 0x100002dc, 3), (const, 0xffff10, 3) | — | — |
| stmt_76 | StmtNode | assignment | 0x33cd20 | 38 |
| expr_77 | ExprNode | (unique, 0x1000023f, 2) (register, 0x50e1, 1), (register, 0x5200, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x33cd20 | 39 |
| expr_79 | ExprNode | (unique, 0x10000244, 2) (register, 0x50e9, 1), (register, 0x5208, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33cd20 | 40 |
| expr_81 | ExprNode | (unique, 0x100002dc, 3) (unique, 0x10000287, 1), (unique, 0x10000244, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x33cd20 | 41 |
| expr_83 | ExprNode | (unique, 0x100002f7, 3) (unique, 0x1000023f, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x33cd24 | 42 |
| expr_85 | ExprNode | (register, 0x5200, 8) (register, 0x5000, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33cd24 | 43 |
| expr_87 | ExprNode | (register, 0x5208, 8) (register, 0x5008, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33cd28 | 44 |
| expr_89 | ExprNode | (register, 0x5200, 1) (register, 0x5200, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x33cd28 | 45 |
| expr_91 | ExprNode | (register, 0x5208, 1) (register, 0x5208, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x33cd28 | 46 |
| expr_93 | ExprNode | (register, 0x5200, 1) (register, 0x5200, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33cd28 | 47 |
| expr_95 | ExprNode | (register, 0x5208, 1) (register, 0x5208, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33cd2c | 48 |
| expr_97 | ExprNode | (register, 0x50e0, 1) (register, 0x50e0, 1), (register, 0x5200, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x33cd2c | 49 |
| expr_99 | ExprNode | (register, 0x50e8, 1) (register, 0x50e8, 1), (register, 0x5208, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x33cd2c | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 1) (register, 0x50e0, 3), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33cd2c | 51 |
| expr_103 | ExprNode | (register, 0x50e1, 1) (unique, 0x10000361, 3), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x33cd2c | 52 |
| expr_105 | ExprNode | (register, 0x50e0, 2) (register, 0x50e1, 1), (register, 0x50e0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x33cd2c | 53 |
| expr_107 | ExprNode | (register, 0x50e0, 8) (register, 0x50e0, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x33cd2c | 54 |
| expr_109 | ExprNode | (register, 0x50e8, 1) (register, 0x50e8, 3), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x33cd2c | 55 |
| expr_111 | ExprNode | (register, 0x50e9, 1) (unique, 0x10000364, 3), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33cd2c | 56 |
| expr_113 | ExprNode | (register, 0x50e8, 2) (register, 0x50e9, 1), (register, 0x50e8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x33cd2c | 57 |
| expr_115 | ExprNode | (register, 0x50e8, 8) (unique, 0x100002f2, 3) | — | — |
| stmt_116 | StmtNode | assignment | 0x33cd2c | 58 |
| expr_117 | ExprNode | (unique, 0x100002f2, 3) (unique, 0x10000287, 1), (register, 0x50e8, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x33cd2c | 59 |
| expr_119 | ExprNode | (unique, 0x10000361, 3) (register, 0x50e0, 3), (const, 0x8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33cd2c | 60 |
| expr_121 | ExprNode | (unique, 0x10000364, 3) (register, 0x50e8, 3), (const, 0x8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33cd30 | 61 |
| expr_123 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x10000367, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | store | 0x33cd30 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x50e8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x33cd30 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x50e0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33cd30 | 64 |
| expr_129 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x10000377, 8), (unique, 0x10000316, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33cd30 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x160, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x33cd30 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x161, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33cd30 | 67 |
| expr_135 | ExprNode | (unique, 0x100002fe, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33cd30 | 68 |
| expr_137 | ExprNode | (unique, 0x10000306, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33cd30 | 69 |
| expr_139 | ExprNode | (unique, 0x10000316, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33cd30 | 70 |
| expr_141 | ExprNode | (unique, 0x10000367, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33cd30 | 71 |
| expr_143 | ExprNode | (unique, 0x285300, 8) (unique, 0x1000036f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33cd30 | 72 |
| expr_145 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000306, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33cd30 | 73 |
| expr_147 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33cd34 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33cd38 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33cd3c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33cd3c | 77 |
| expr_155 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x33cd40 | 78 |
| expr_157 | ExprNode | None (ram, 0x33ccf8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x33cd58 | 79 |
| expr_159 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x10000387, 8), (const, 0x260, 8) | — | — |
| stmt_160 | StmtNode | load | 0x33cd58 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33cd58 | 81 |
| expr_163 | ExprNode | (unique, 0x10000387, 8) (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33cd58 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038f, 8) | — | — |
| stmt_166 | StmtNode | call | 0x33cd5c | 83 |
| expr_167 | ExprNode | (unique, 0x10000397, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x100... | — | — |
| stmt_168 | StmtNode | assignment | 0x33cd5c | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33cd5c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (unique, 0x10000397, 8) | — | — |
| stmt_172 | StmtNode | store | 0x33cd60 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031e, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33cd60 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x122, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33cd60 | 88 |
| expr_177 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33cd70 | 89 |
| expr_179 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x1000039f, 8), (const, 0x260, 8) | — | — |
| stmt_180 | StmtNode | load | 0x33cd70 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33cd70 | 91 |
| expr_183 | ExprNode | (unique, 0x1000039f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33cd70 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a7, 8) | — | — |
| stmt_186 | StmtNode | call | 0x33cd74 | 93 |
| expr_187 | ExprNode | (unique, 0x100003af, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x100... | — | — |
| stmt_188 | StmtNode | assignment | 0x33cd74 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33cd74 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x100003af, 8) | — | — |
| stmt_192 | StmtNode | store | 0x33cd78 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x33cd78 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33cd78 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x33cd88 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x320730, 8), (const, 0x80, 4), (const, 0x40, 4),... | — | — |
| stmt_200 | StmtNode | assignment | 0x33cd88 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x132, 4) | — | — |
| stmt_202 | StmtNode | store | 0x33cd8c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33cd8c | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x134, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x33cd8c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33cd94 | 104 |
| expr_209 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100003b7, 8), (const, 0x268, 8) | — | — |
| stmt_210 | StmtNode | load | 0x33cd94 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33cd94 | 106 |
| expr_213 | ExprNode | (unique, 0x100003b7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33cd94 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bf, 8) | — | — |
| stmt_216 | StmtNode | call | 0x33cd98 | 108 |
| expr_217 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x33cd98 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x33cd98 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x100003c7, 8) | — | — |
| stmt_222 | StmtNode | store | 0x33cda4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x33cda4 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x140, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x33cda4 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | call | 0x33cda8 | 114 |
| expr_229 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x80... | — | — |
| stmt_230 | StmtNode | assignment | 0x33cda8 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x142, 4) | — | — |
| stmt_232 | StmtNode | return | 0x33cdb8 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x33cdb8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x33cdb8 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ccb4 | (register, 0x5008, 8) = copy((const, 0x1, 8)) | (register, 0x5008, 8) | (const, 0x1, 8) | inferred |
| 1 | 0x33ccb4 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x33ccf0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x33ccf8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x33ccf8 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 5 | 0x33ccf8 | (register, 0x5008, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5008, 8) | inferred |
| 6 | 0x33ccf8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 7 | 0x33ccfc | (register, 0x5200, 8) = int_left((register, 0x5000, 8), (const, 0xb, 8)) | (register, 0x5200, 8) | (register, 0x5000, 8), (const, 0xb, 8) | inferred |
| 8 | 0x33ccfc | (register, 0x5208, 8) = int_left((register, 0x5008, 8), (const, 0xb, 8)) | (register, 0x5208, 8) | (register, 0x5008, 8), (const, 0xb, 8) | inferred |
| 9 | 0x33cd00 | (unique, 0x1000025b, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (unique, 0x1000025b, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 10 | 0x33cd04 | (register, 0x5201, 1) = subpiece((unique, 0x1000033e, 8), (const, 0x0, 4)) | (register, 0x5201, 1) | (unique, 0x1000033e, 8), (const, 0x0, 4) | inferred |
| 11 | 0x33cd04 | (register, 0x5209, 1) = subpiece((unique, 0x10000346, 8), (const, 0x0, 4)) | (register, 0x5209, 1) | (unique, 0x10000346, 8), (const, 0x0, 4) | inferred |
| 12 | 0x33cd04 | (unique, 0x1000033e, 8) = int_right((register, 0x5200, 8), (const, 0x8, 4)) | (unique, 0x1000033e, 8) | (register, 0x5200, 8), (const, 0x8, 4) | inferred |
| 13 | 0x33cd04 | (unique, 0x10000346, 8) = int_right((register, 0x5208, 8), (const, 0x8, 4)) | (unique, 0x10000346, 8) | (register, 0x5208, 8), (const, 0x8, 4) | inferred |
| 14 | 0x33cd08 | (unique, 0x10000271, 2) = int_and((unique, 0x100002ed, 2), (const, 0x1ff, 2)) | (unique, 0x10000271, 2) | (unique, 0x100002ed, 2), (const, 0x1ff, 2) | inferred |
| 15 | 0x33cd08 | (unique, 0x100002b6, 3) = int_zext((unique, 0x10000271, 2)) | (unique, 0x100002b6, 3) | (unique, 0x10000271, 2) | inferred |
| 16 | 0x33cd08 | (unique, 0x100002d6, 3) = int_and((unique, 0x100002b6, 3), (const, 0xff10, 3)) | (unique, 0x100002d6, 3) | (unique, 0x100002b6, 3), (const, 0xff10, 3) | inferred |
| 17 | 0x33cd08 | (unique, 0x100002ed, 2) = piece((unique, 0x1000025b, 1), (register, 0x5209, 1)) | (unique, 0x100002ed, 2) | (unique, 0x1000025b, 1), (register, 0x5209, 1) | inferred |
| 18 | 0x33cd08 | (register, 0x50e1, 1) = int_and((register, 0x5201, 1), (const, 0x10, 1)) | (register, 0x50e1, 1) | (register, 0x5201, 1), (const, 0x10, 1) | inferred |
| 19 | 0x33cd0c | (register, 0x5200, 8) = int_left((register, 0x5000, 8), (const, 0x6, 8)) | (register, 0x5200, 8) | (register, 0x5000, 8), (const, 0x6, 8) | inferred |
| 20 | 0x33cd0c | (register, 0x5208, 8) = int_left((register, 0x5008, 8), (const, 0x6, 8)) | (register, 0x5208, 8) | (register, 0x5008, 8), (const, 0x6, 8) | inferred |
| 21 | 0x33cd10 | (register, 0x5201, 1) = int_and((register, 0x5201, 1), (const, 0x1, 1)) | (register, 0x5201, 1) | (register, 0x5201, 1), (const, 0x1, 1) | inferred |
| 22 | 0x33cd10 | (register, 0x5209, 1) = int_and((register, 0x5209, 1), (const, 0x1, 1)) | (register, 0x5209, 1) | (register, 0x5209, 1), (const, 0x1, 1) | inferred |
| 23 | 0x33cd10 | (register, 0x5201, 1) = subpiece((unique, 0x1000034e, 8), (const, 0x0, 4)) | (register, 0x5201, 1) | (unique, 0x1000034e, 8), (const, 0x0, 4) | inferred |
| 24 | 0x33cd10 | (register, 0x5209, 1) = subpiece((unique, 0x10000356, 8), (const, 0x0, 4)) | (register, 0x5209, 1) | (unique, 0x10000356, 8), (const, 0x0, 4) | inferred |
| 25 | 0x33cd10 | (unique, 0x1000034e, 8) = int_right((register, 0x5200, 8), (const, 0x8, 4)) | (unique, 0x1000034e, 8) | (register, 0x5200, 8), (const, 0x8, 4) | inferred |
| 26 | 0x33cd10 | (unique, 0x10000356, 8) = int_right((register, 0x5208, 8), (const, 0x8, 4)) | (unique, 0x10000356, 8) | (register, 0x5208, 8), (const, 0x8, 4) | inferred |
| 27 | 0x33cd14 | (register, 0x50e1, 1) = int_or((register, 0x50e1, 1), (register, 0x5201, 1)) | (register, 0x50e1, 1) | (register, 0x50e1, 1), (register, 0x5201, 1) | inferred |
| 28 | 0x33cd14 | (register, 0x50e9, 1) = int_or((register, 0x50e9, 1), (register, 0x5209, 1)) | (register, 0x50e9, 1) | (register, 0x50e9, 1), (register, 0x5209, 1) | inferred |
| 29 | 0x33cd14 | (register, 0x50e9, 1) = subpiece((unique, 0x100002d6, 3), (const, 0x0, 4)) | (register, 0x50e9, 1) | (unique, 0x100002d6, 3), (const, 0x0, 4) | inferred |
| 30 | 0x33cd14 | (unique, 0x10000287, 1) = subpiece((unique, 0x1000035e, 3), (const, 0x0, 4)) | (unique, 0x10000287, 1) | (unique, 0x1000035e, 3), (const, 0x0, 4) | inferred |
| 31 | 0x33cd14 | (unique, 0x1000035e, 3) = int_right((unique, 0x100002d6, 3), (const, 0x8, 4)) | (unique, 0x1000035e, 3) | (unique, 0x100002d6, 3), (const, 0x8, 4) | inferred |
| 32 | 0x33cd18 | (register, 0x5200, 8) = int_left((register, 0x5000, 8), (const, 0x1, 8)) | (register, 0x5200, 8) | (register, 0x5000, 8), (const, 0x1, 8) | inferred |
| 33 | 0x33cd18 | (register, 0x5208, 8) = int_left((register, 0x5008, 8), (const, 0x1, 8)) | (register, 0x5208, 8) | (register, 0x5008, 8), (const, 0x1, 8) | inferred |
| 34 | 0x33cd1c | (register, 0x5200, 1) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 1) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 35 | 0x33cd1c | (register, 0x5208, 1) = subpiece((register, 0x5208, 8), (const, 0x0, 4)) | (register, 0x5208, 1) | (register, 0x5208, 8), (const, 0x0, 4) | inferred |
| 36 | 0x33cd20 | (register, 0x50e0, 3) = int_and((unique, 0x100002f7, 3), (const, 0xffff10, 3)) | (register, 0x50e0, 3) | (unique, 0x100002f7, 3), (const, 0xffff10, 3) | inferred |
| 37 | 0x33cd20 | (register, 0x50e8, 3) = int_and((unique, 0x100002dc, 3), (const, 0xffff10, 3)) | (register, 0x50e8, 3) | (unique, 0x100002dc, 3), (const, 0xffff10, 3) | inferred |
| 38 | 0x33cd20 | (unique, 0x1000023f, 2) = piece((register, 0x50e1, 1), (register, 0x5200, 1)) | (unique, 0x1000023f, 2) | (register, 0x50e1, 1), (register, 0x5200, 1) | inferred |
| 39 | 0x33cd20 | (unique, 0x10000244, 2) = piece((register, 0x50e9, 1), (register, 0x5208, 1)) | (unique, 0x10000244, 2) | (register, 0x50e9, 1), (register, 0x5208, 1) | inferred |
| 40 | 0x33cd20 | (unique, 0x100002dc, 3) = piece((unique, 0x10000287, 1), (unique, 0x10000244, 2)) | (unique, 0x100002dc, 3) | (unique, 0x10000287, 1), (unique, 0x10000244, 2) | inferred |
| 41 | 0x33cd20 | (unique, 0x100002f7, 3) = int_zext((unique, 0x1000023f, 2)) | (unique, 0x100002f7, 3) | (unique, 0x1000023f, 2) | inferred |
| 42 | 0x33cd24 | (register, 0x5200, 8) = int_right((register, 0x5000, 8), (const, 0x4, 8)) | (register, 0x5200, 8) | (register, 0x5000, 8), (const, 0x4, 8) | inferred |
| 43 | 0x33cd24 | (register, 0x5208, 8) = int_right((register, 0x5008, 8), (const, 0x4, 8)) | (register, 0x5208, 8) | (register, 0x5008, 8), (const, 0x4, 8) | inferred |
| 44 | 0x33cd28 | (register, 0x5200, 1) = int_and((register, 0x5200, 1), (const, 0x1, 1)) | (register, 0x5200, 1) | (register, 0x5200, 1), (const, 0x1, 1) | inferred |
| 45 | 0x33cd28 | (register, 0x5208, 1) = int_and((register, 0x5208, 1), (const, 0x1, 1)) | (register, 0x5208, 1) | (register, 0x5208, 1), (const, 0x1, 1) | inferred |
| 46 | 0x33cd28 | (register, 0x5200, 1) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 1) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 47 | 0x33cd28 | (register, 0x5208, 1) = subpiece((register, 0x5208, 8), (const, 0x0, 4)) | (register, 0x5208, 1) | (register, 0x5208, 8), (const, 0x0, 4) | inferred |
| 48 | 0x33cd2c | (register, 0x50e0, 1) = int_or((register, 0x50e0, 1), (register, 0x5200, 1)) | (register, 0x50e0, 1) | (register, 0x50e0, 1), (register, 0x5200, 1) | inferred |
| 49 | 0x33cd2c | (register, 0x50e8, 1) = int_or((register, 0x50e8, 1), (register, 0x5208, 1)) | (register, 0x50e8, 1) | (register, 0x50e8, 1), (register, 0x5208, 1) | inferred |
| 50 | 0x33cd2c | (register, 0x50e0, 1) = subpiece((register, 0x50e0, 3), (const, 0x0, 4)) | (register, 0x50e0, 1) | (register, 0x50e0, 3), (const, 0x0, 4) | inferred |
| 51 | 0x33cd2c | (register, 0x50e1, 1) = subpiece((unique, 0x10000361, 3), (const, 0x0, 4)) | (register, 0x50e1, 1) | (unique, 0x10000361, 3), (const, 0x0, 4) | inferred |
| 52 | 0x33cd2c | (register, 0x50e0, 2) = piece((register, 0x50e1, 1), (register, 0x50e0, 1)) | (register, 0x50e0, 2) | (register, 0x50e1, 1), (register, 0x50e0, 1) | inferred |
| 53 | 0x33cd2c | (register, 0x50e0, 8) = int_zext((register, 0x50e0, 2)) | (register, 0x50e0, 8) | (register, 0x50e0, 2) | inferred |
| 54 | 0x33cd2c | (register, 0x50e8, 1) = subpiece((register, 0x50e8, 3), (const, 0x0, 4)) | (register, 0x50e8, 1) | (register, 0x50e8, 3), (const, 0x0, 4) | inferred |
| 55 | 0x33cd2c | (register, 0x50e9, 1) = subpiece((unique, 0x10000364, 3), (const, 0x0, 4)) | (register, 0x50e9, 1) | (unique, 0x10000364, 3), (const, 0x0, 4) | inferred |
| 56 | 0x33cd2c | (register, 0x50e8, 2) = piece((register, 0x50e9, 1), (register, 0x50e8, 1)) | (register, 0x50e8, 2) | (register, 0x50e9, 1), (register, 0x50e8, 1) | inferred |
| 57 | 0x33cd2c | (register, 0x50e8, 8) = int_zext((unique, 0x100002f2, 3)) | (register, 0x50e8, 8) | (unique, 0x100002f2, 3) | inferred |
| 58 | 0x33cd2c | (unique, 0x100002f2, 3) = piece((unique, 0x10000287, 1), (register, 0x50e8, 2)) | (unique, 0x100002f2, 3) | (unique, 0x10000287, 1), (register, 0x50e8, 2) | inferred |
| 59 | 0x33cd2c | (unique, 0x10000361, 3) = int_right((register, 0x50e0, 3), (const, 0x8, 4)) | (unique, 0x10000361, 3) | (register, 0x50e0, 3), (const, 0x8, 4) | inferred |
| 60 | 0x33cd2c | (unique, 0x10000364, 3) = int_right((register, 0x50e8, 3), (const, 0x8, 4)) | (unique, 0x10000364, 3) | (register, 0x50e8, 3), (const, 0x8, 4) | inferred |
| 61 | 0x33cd30 | (unique, 0x1000036f, 8) = (unique, 0x10000367, 8) + (register, 0x4040, 8) | (unique, 0x1000036f, 8) | (unique, 0x10000367, 8), (register, 0x4040, 8) | exact |
| 62 | 0x33cd30 | *((unique, 0x10000035, 8)) = (register, 0x50e8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x50e8, 8) | exact |
| 63 | 0x33cd30 | *((unique, 0x285300, 8)) = (register, 0x50e0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x50e0, 8) | exact |
| 64 | 0x33cd30 | (unique, 0x1000037f, 8) = (unique, 0x10000377, 8) + (unique, 0x10000316, 8) | (unique, 0x1000037f, 8) | (unique, 0x10000377, 8), (unique, 0x10000316, 8) | exact |
| 65 | 0x33cd30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x160, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x160, 4) | inferred |
| 66 | 0x33cd30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x161, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x161, 4) | inferred |
| 67 | 0x33cd30 | (unique, 0x100002fe, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x100002fe, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 68 | 0x33cd30 | (unique, 0x10000306, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000306, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 69 | 0x33cd30 | (unique, 0x10000316, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000316, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 70 | 0x33cd30 | (unique, 0x10000367, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x10000367, 8) | (unique, 0x100002fe, 8) | inferred |
| 71 | 0x33cd30 | (unique, 0x285300, 8) = cast((unique, 0x1000036f, 8)) | (unique, 0x285300, 8) | (unique, 0x1000036f, 8) | inferred |
| 72 | 0x33cd30 | (unique, 0x10000377, 8) = cast((unique, 0x10000306, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000306, 8) | inferred |
| 73 | 0x33cd30 | (unique, 0x10000035, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000037f, 8) | inferred |
| 74 | 0x33cd34 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 75 | 0x33cd38 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 76 | 0x33cd3c | (register, 0x5000, 8) = (register, 0x5000, 8) + (const, 0x2, 8) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x2, 8) | exact |
| 77 | 0x33cd3c | (register, 0x5008, 8) = (register, 0x5008, 8) + (const, 0x2, 8) | (register, 0x5008, 8) | (register, 0x5008, 8), (const, 0x2, 8) | exact |
| 78 | 0x33cd40 | if ((register, 0x108, 1)) goto (ram, 0x33ccf8, 1) |  | (ram, 0x33ccf8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x33cd58 | (unique, 0x1000038f, 8) = (unique, 0x10000387, 8) + (const, 0x260, 8) | (unique, 0x1000038f, 8) | (unique, 0x10000387, 8), (const, 0x260, 8) | exact |
| 80 | 0x33cd58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x33cd58 | (unique, 0x10000387, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000387, 8) | (ram, 0x99a358, 8) | inferred |
| 82 | 0x33cd58 | (unique, 0xc200, 8) = cast((unique, 0x1000038f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038f, 8) | inferred |
| 83 | 0x33cd5c | (unique, 0x10000397, 8) = (register, 0x4040, 8)((const, 0x8, 8), (const, 0x100, 8)) | (unique, 0x10000397, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x100, 8) | inferred |
| 84 | 0x33cd5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 85 | 0x33cd5c | (register, 0x4000, 8) = cast((unique, 0x10000397, 8)) | (register, 0x4000, 8) | (unique, 0x10000397, 8) | inferred |
| 86 | 0x33cd60 | *((unique, 0x1000031e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031e, 8), (register, 0x4000, 8) | exact |
| 87 | 0x33cd60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x122, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x122, 4) | inferred |
| 88 | 0x33cd60 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x33cd70 | (unique, 0x100003a7, 8) = (unique, 0x1000039f, 8) + (const, 0x260, 8) | (unique, 0x100003a7, 8) | (unique, 0x1000039f, 8), (const, 0x260, 8) | exact |
| 90 | 0x33cd70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x33cd70 | (unique, 0x1000039f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000039f, 8) | (ram, 0x99a358, 8) | inferred |
| 92 | 0x33cd70 | (unique, 0xc200, 8) = cast((unique, 0x100003a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a7, 8) | inferred |
| 93 | 0x33cd74 | (unique, 0x100003af, 8) = (register, 0x4040, 8)((const, 0x4, 8), (const, 0x100, 8)) | (unique, 0x100003af, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x100, 8) | inferred |
| 94 | 0x33cd74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12b, 4) | inferred |
| 95 | 0x33cd74 | (register, 0x4000, 8) = cast((unique, 0x100003af, 8)) | (register, 0x4000, 8) | (unique, 0x100003af, 8) | inferred |
| 96 | 0x33cd78 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 97 | 0x33cd78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 98 | 0x33cd78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 99 | 0x33cd88 | (register, 0x4000, 8) = (ram, 0x320730, 8)((const, 0x80, 4), (const, 0x40, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320730, 8), (const, 0x80, 4), (const, 0x40, 4), (const, 0x4... | inferred |
| 100 | 0x33cd88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x132, 4) | inferred |
| 101 | 0x33cd8c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 102 | 0x33cd8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x134, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x134, 4) | inferred |
| 103 | 0x33cd8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x33cd94 | (unique, 0x100003bf, 8) = (unique, 0x100003b7, 8) + (const, 0x268, 8) | (unique, 0x100003bf, 8) | (unique, 0x100003b7, 8), (const, 0x268, 8) | exact |
| 105 | 0x33cd94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x33cd94 | (unique, 0x100003b7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003b7, 8) | (ram, 0x99a358, 8) | inferred |
| 107 | 0x33cd94 | (unique, 0xc200, 8) = cast((unique, 0x100003bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bf, 8) | inferred |
| 108 | 0x33cd98 | (unique, 0x100003c7, 8) = (register, 0x4040, 8)() | (unique, 0x100003c7, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x33cd98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13b, 4) | inferred |
| 110 | 0x33cd98 | (register, 0x4000, 8) = cast((unique, 0x100003c7, 8)) | (register, 0x4000, 8) | (unique, 0x100003c7, 8) | inferred |
| 111 | 0x33cda4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 112 | 0x33cda4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x140, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x140, 4) | inferred |
| 113 | 0x33cda4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 114 | 0x33cda8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 115 | 0x33cda8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x142, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x142, 4) | inferred |
| 116 | 0x33cdb8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 117 | 0x33cdb8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 118 | 0x33cdb8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33cca4\n0x33ccf4"]
    BB1["Block 1\n0x33ccf8\n0x33cd40"]
    BB2["Block 2\n0x33cd44\n0x33cdb8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33cca4 | 0x33ccf4 | 0 | 1 |
| 1 | 0x33ccf8 | 0x33cd40 | 2 | 2 |
| 2 | 0x33cd44 | 0x33cdb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33cca4\n0x33ccf7"]
    BB1["Block 1\n0x33ccf8\n0x33cd43"]
    BB2["Block 2\n0x33cd44\n0x33cdbb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33cca4 | 0x33ccf7 | 21 |
| 1 | 0x33ccf8 | 0x33cd43 | 19 |
| 2 | 0x33cd44 | 0x33cdbb | 30 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pq | rwPalQuant * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000031e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320730, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPalQuantInit["_rwPalQuantInit"]
    _rwPalQuantInit_caller["_rwPalQuantInit"]
    _rwPalQuantInit_caller --> _rwPalQuantInit
    None_callee[""]
    _rwPalQuantInit --->|"indirect"| None_callee
    None_callee[""]
    _rwPalQuantInit --->|"indirect"| None_callee
    RwFreeListCreate_callee["RwFreeListCreate"]
    _rwPalQuantInit -->|"call"| RwFreeListCreate_callee
    None_callee[""]
    _rwPalQuantInit --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwPalQuantInit -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPalQuantInit` | `—` | `0x31b900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33cd5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33cd74` | Yes | No |  |
| `RwFreeListCreate` | `—` | `0x320730` | `0x33cd88` | No | Yes | RwFreeListCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33cd98` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x33cda8` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed30` | — | — | DATA | No | Yes |
| `0x31b90c` | _rwPalQuantInit | — | COMPUTED_CALL | Yes | Yes |
| `0x866e30` | — | — | INDIRECTION | No | Yes |
| `0x888280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwPalQuantInit | — | WRITE | Yes | Yes |
