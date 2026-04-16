# Function: `MovingFogInit`

> **Qualified Name:** `CClouds::MovingFogInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c29c8` |
| **Signature** | `void MovingFogInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7c29c8` .. `0x7c2a0f` |

## Function Metadata

**Comment:**

clouds.cpp:2218
DWARF DIE: 11fdb11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c29c8
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void MovingFogInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* clouds.cpp:2218
   DWARF DIE: 11fdb11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClouds::MovingFogInit(void)

{
  ms_mf.quadVT[2] = 2;
  ms_mf.quadVT[3] = 0;
                    /* Unresolved local var: RwReal sizeX@[???]
                       Unresolved local var: RwReal sizeY@[???]
                       Unresolved local var: RwReal sizeZ@[???]
                       Unresolved local var: Int32 n@[DW_OP_constu: 3; DW_OP_stack_value]
                       Unresolved local var: RwReal halfSizeX@[???]
                       Unresolved local var: RwReal halfSizeY@[???]
                       Unresolved local var: RwReal halfSizeZ@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  ms_mf.quadVT[0] = 0;
  ms_mf.quadVT[1] = 1;
  ms_mf.quadVT[4] = 2;
  ms_mf.quadVT[5] = 3;
  ms_mf.bUsed[0x18] = false;
  ms_mf.bUsed[0x19] = false;
  ms_mf.bUsed[0x1a] = false;
  ms_mf.bUsed[0x1b] = false;
  ms_mf.bUsed[0x1c] = false;
  ms_mf.bUsed[0x1d] = false;
  ms_mf.bUsed[0x1e] = false;
  ms_mf.bUsed[0x1f] = false;
  ms_mf.bUsed[0x10] = false;
  ms_mf.bUsed[0x11] = false;
  ms_mf.bUsed[0x12] = false;
  ms_mf.bUsed[0x13] = false;
  ms_mf.bUsed[0x14] = false;
  ms_mf.bUsed[0x15] = false;
  ms_mf.bUsed[0x16] = false;
  ms_mf.bUsed[0x17] = false;
  ms_mf.bUsed[0x28] = false;
  ms_mf.bUsed[0x29] = false;
  ms_mf.bUsed[0x2a] = false;
  ms_mf.bUsed[0x2b] = false;
  ms_mf.bUsed[0x2c] = false;
  ms_mf.bUsed[0x2d] = false;
  ms_mf.bUsed[0x2e] = false;
  ms_mf.bUsed[0x2f] = false;
  ms_mf.bUsed[0x20] = false;
  ms_mf.bUsed[0x21] = false;
  ms_mf.bUsed[0x22] = false;
  ms_mf.bUsed[0x23] = false;
  ms_mf.bUsed[0x24] = false;
  ms_mf.bUsed[0x25] = false;
  ms_mf.bUsed[0x26] = false;
  ms_mf.bUsed[0x27] = false;
  ms_mf.bUsed[8] = false;
  ms_mf.bUsed[9] = false;
  ms_mf.bUsed[10] = false;
  ms_mf.bUsed[0xb] = false;
  ms_mf.bUsed[0xc] = false;
  ms_mf.bUsed[0xd] = false;
  ms_mf.bUsed[0xe] = false;
  ms_mf.bUsed[0xf] = false;
  ms_mf.bUsed[0] = false;
  ms_mf.bUsed[1] = false;
  ms_mf.bUsed[2] = false;
  ms_mf.bUsed[3] = false;
  ms_mf.bUsed[4] = false;
  ms_mf.bUsed[5] = false;
  ms_mf.bUsed[6] = false;
  ms_mf.bUsed[7] = false;
  ms_mf.bUsed[0x30] = false;
  ms_mf.bUsed[0x31] = false;
  ms_mf.windVector.super_RwV3d.x = 0.06;
  ms_mf.windVector.super_RwV3d.y = 0.06;
  ms_mf.windVector.super_RwV3d.z = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c29f0` | **PIECE** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69cc, 4), (ram, 0xdc69c8, 4)` | Concatenate two values into a larger one |
| 1 | `0x7c29f0` | **COPY** | `(ram, 0xdc69c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2 | `0x7c29f0` | **COPY** | `(ram, 0xdc69cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7c29f0` | **PIECE** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c4, 4), (ram, 0xdc69c0, 4)` | Concatenate two values into a larger one |
| 4 | `0x7c29f0` | **COPY** | `(ram, 0xdc69c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7c29f0` | **COPY** | `(ram, 0xdc69c4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x7c29f4` | **PIECE** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d4, 4), (ram, 0xdc69d0, 4)` | Concatenate two values into a larger one |
| 7 | `0x7c29f4` | **COPY** | `(ram, 0xdc69d0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 8 | `0x7c29f4` | **COPY** | `(ram, 0xdc69d4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 9 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63f6, 2)` | `(ram, 0xdc63f7, 1), (ram, 0xdc63f6, 1)` | Concatenate two values into a larger one |
| 10 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63f5, 3)` | `(ram, 0xdc63f6, 2), (ram, 0xdc63f5, 1)` | Concatenate two values into a larger one |
| 11 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63f4, 4)` | `(ram, 0xdc63f5, 3), (ram, 0xdc63f4, 1)` | Concatenate two values into a larger one |
| 12 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63f3, 5)` | `(ram, 0xdc63f4, 4), (ram, 0xdc63f3, 1)` | Concatenate two values into a larger one |
| 13 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63f2, 6)` | `(ram, 0xdc63f3, 5), (ram, 0xdc63f2, 1)` | Concatenate two values into a larger one |
| 14 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63f1, 7)` | `(ram, 0xdc63f2, 6), (ram, 0xdc63f1, 1)` | Concatenate two values into a larger one |
| 15 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f1, 7), (ram, 0xdc63f0, 1)` | Concatenate two values into a larger one |
| 16 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63ee, 2)` | `(ram, 0xdc63ef, 1), (ram, 0xdc63ee, 1)` | Concatenate two values into a larger one |
| 25 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63ed, 3)` | `(ram, 0xdc63ee, 2), (ram, 0xdc63ed, 1)` | Concatenate two values into a larger one |
| 26 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63ec, 4)` | `(ram, 0xdc63ed, 3), (ram, 0xdc63ec, 1)` | Concatenate two values into a larger one |
| 27 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63eb, 5)` | `(ram, 0xdc63ec, 4), (ram, 0xdc63eb, 1)` | Concatenate two values into a larger one |
| 28 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63ea, 6)` | `(ram, 0xdc63eb, 5), (ram, 0xdc63ea, 1)` | Concatenate two values into a larger one |
| 29 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63e9, 7)` | `(ram, 0xdc63ea, 6), (ram, 0xdc63e9, 1)` | Concatenate two values into a larger one |
| 30 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e9, 7), (ram, 0xdc63e8, 1)` | Concatenate two values into a larger one |
| 31 | `0x7c29f8` | **COPY** | `(ram, 0xdc63e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x7c29f8` | **COPY** | `(ram, 0xdc63e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x7c29f8` | **COPY** | `(ram, 0xdc63ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x7c29f8` | **COPY** | `(ram, 0xdc63eb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x7c29f8` | **COPY** | `(ram, 0xdc63ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x7c29f8` | **COPY** | `(ram, 0xdc63ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7c29f8` | **COPY** | `(ram, 0xdc63ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x7c29f8` | **COPY** | `(ram, 0xdc63ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x7c29f8` | **PIECE** | `(ram, 0xdc6406, 2)` | `(ram, 0xdc6407, 1), (ram, 0xdc6406, 1)` | Concatenate two values into a larger one |
| 40 | `0x7c29f8` | **PIECE** | `(ram, 0xdc6405, 3)` | `(ram, 0xdc6406, 2), (ram, 0xdc6405, 1)` | Concatenate two values into a larger one |
| 41 | `0x7c29f8` | **PIECE** | `(ram, 0xdc6404, 4)` | `(ram, 0xdc6405, 3), (ram, 0xdc6404, 1)` | Concatenate two values into a larger one |
| 42 | `0x7c29f8` | **PIECE** | `(ram, 0xdc6403, 5)` | `(ram, 0xdc6404, 4), (ram, 0xdc6403, 1)` | Concatenate two values into a larger one |
| 43 | `0x7c29f8` | **PIECE** | `(ram, 0xdc6402, 6)` | `(ram, 0xdc6403, 5), (ram, 0xdc6402, 1)` | Concatenate two values into a larger one |
| 44 | `0x7c29f8` | **PIECE** | `(ram, 0xdc6401, 7)` | `(ram, 0xdc6402, 6), (ram, 0xdc6401, 1)` | Concatenate two values into a larger one |
| 45 | `0x7c29f8` | **PIECE** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6401, 7), (ram, 0xdc6400, 1)` | Concatenate two values into a larger one |
| 46 | `0x7c29f8` | **COPY** | `(ram, 0xdc6400, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x7c29f8` | **COPY** | `(ram, 0xdc6401, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x7c29f8` | **COPY** | `(ram, 0xdc6402, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x7c29f8` | **COPY** | `(ram, 0xdc6403, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x7c29f8` | **COPY** | `(ram, 0xdc6404, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x7c29f8` | **COPY** | `(ram, 0xdc6405, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x7c29f8` | **COPY** | `(ram, 0xdc6406, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x7c29f8` | **COPY** | `(ram, 0xdc6407, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63fe, 2)` | `(ram, 0xdc63ff, 1), (ram, 0xdc63fe, 1)` | Concatenate two values into a larger one |
| 55 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63fd, 3)` | `(ram, 0xdc63fe, 2), (ram, 0xdc63fd, 1)` | Concatenate two values into a larger one |
| 56 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63fc, 4)` | `(ram, 0xdc63fd, 3), (ram, 0xdc63fc, 1)` | Concatenate two values into a larger one |
| 57 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63fb, 5)` | `(ram, 0xdc63fc, 4), (ram, 0xdc63fb, 1)` | Concatenate two values into a larger one |
| 58 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63fa, 6)` | `(ram, 0xdc63fb, 5), (ram, 0xdc63fa, 1)` | Concatenate two values into a larger one |
| 59 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63f9, 7)` | `(ram, 0xdc63fa, 6), (ram, 0xdc63f9, 1)` | Concatenate two values into a larger one |
| 60 | `0x7c29f8` | **PIECE** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f9, 7), (ram, 0xdc63f8, 1)` | Concatenate two values into a larger one |
| 61 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x7c29f8` | **COPY** | `(ram, 0xdc63f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x7c29f8` | **COPY** | `(ram, 0xdc63fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x7c29f8` | **COPY** | `(ram, 0xdc63fb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x7c29f8` | **COPY** | `(ram, 0xdc63fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x7c29f8` | **COPY** | `(ram, 0xdc63fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x7c29f8` | **COPY** | `(ram, 0xdc63fe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x7c29f8` | **COPY** | `(ram, 0xdc63ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63e6, 2)` | `(ram, 0xdc63e7, 1), (ram, 0xdc63e6, 1)` | Concatenate two values into a larger one |
| 70 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63e5, 3)` | `(ram, 0xdc63e6, 2), (ram, 0xdc63e5, 1)` | Concatenate two values into a larger one |
| 71 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63e4, 4)` | `(ram, 0xdc63e5, 3), (ram, 0xdc63e4, 1)` | Concatenate two values into a larger one |
| 72 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63e3, 5)` | `(ram, 0xdc63e4, 4), (ram, 0xdc63e3, 1)` | Concatenate two values into a larger one |
| 73 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63e2, 6)` | `(ram, 0xdc63e3, 5), (ram, 0xdc63e2, 1)` | Concatenate two values into a larger one |
| 74 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63e1, 7)` | `(ram, 0xdc63e2, 6), (ram, 0xdc63e1, 1)` | Concatenate two values into a larger one |
| 75 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e1, 7), (ram, 0xdc63e0, 1)` | Concatenate two values into a larger one |
| 76 | `0x7c29fc` | **COPY** | `(ram, 0xdc63e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x7c29fc` | **COPY** | `(ram, 0xdc63e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x7c29fc` | **COPY** | `(ram, 0xdc63e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x7c29fc` | **COPY** | `(ram, 0xdc63e3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x7c29fc` | **COPY** | `(ram, 0xdc63e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x7c29fc` | **COPY** | `(ram, 0xdc63e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x7c29fc` | **COPY** | `(ram, 0xdc63e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x7c29fc` | **COPY** | `(ram, 0xdc63e7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63de, 2)` | `(ram, 0xdc63df, 1), (ram, 0xdc63de, 1)` | Concatenate two values into a larger one |
| 85 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63dd, 3)` | `(ram, 0xdc63de, 2), (ram, 0xdc63dd, 1)` | Concatenate two values into a larger one |
| 86 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63dc, 4)` | `(ram, 0xdc63dd, 3), (ram, 0xdc63dc, 1)` | Concatenate two values into a larger one |
| 87 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63db, 5)` | `(ram, 0xdc63dc, 4), (ram, 0xdc63db, 1)` | Concatenate two values into a larger one |
| 88 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63da, 6)` | `(ram, 0xdc63db, 5), (ram, 0xdc63da, 1)` | Concatenate two values into a larger one |
| 89 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63d9, 7)` | `(ram, 0xdc63da, 6), (ram, 0xdc63d9, 1)` | Concatenate two values into a larger one |
| 90 | `0x7c29fc` | **PIECE** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d9, 7), (ram, 0xdc63d8, 1)` | Concatenate two values into a larger one |
| 91 | `0x7c29fc` | **COPY** | `(ram, 0xdc63d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x7c29fc` | **COPY** | `(ram, 0xdc63d9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x7c29fc` | **COPY** | `(ram, 0xdc63da, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x7c29fc` | **COPY** | `(ram, 0xdc63db, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x7c29fc` | **COPY** | `(ram, 0xdc63dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x7c29fc` | **COPY** | `(ram, 0xdc63dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x7c29fc` | **COPY** | `(ram, 0xdc63de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x7c29fc` | **COPY** | `(ram, 0xdc63df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x7c2a00` | **PIECE** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6409, 1), (ram, 0xdc6408, 1)` | Concatenate two values into a larger one |
| 100 | `0x7c2a00` | **COPY** | `(ram, 0xdc6408, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x7c2a00` | **COPY** | `(ram, 0xdc6409, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 102 | `0x7c2a04` | **COPY** | `(ram, 0xdc68bc, 4)` | `(const, 0x3d75c28f, 4)` | Direct copy/assignment of a value |
| 103 | `0x7c2a08` | **PIECE** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c4, 4), (ram, 0xdc68c0, 4)` | Concatenate two values into a larger one |
| 104 | `0x7c2a08` | **COPY** | `(ram, 0xdc68c0, 4)` | `(const, 0x3d75c28f, 4)` | Direct copy/assignment of a value |
| 105 | `0x7c2a08` | **COPY** | `(ram, 0xdc68c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x7c2a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x7c2a0c` | **COPY** | `(ram, 0xdc63d8, 8)` | `(ram, 0xdc63d8, 8)` | Direct copy/assignment of a value |
| 108 | `0x7c2a0c` | **COPY** | `(ram, 0xdc63e0, 8)` | `(ram, 0xdc63e0, 8)` | Direct copy/assignment of a value |
| 109 | `0x7c2a0c` | **COPY** | `(ram, 0xdc63e8, 8)` | `(ram, 0xdc63e8, 8)` | Direct copy/assignment of a value |
| 110 | `0x7c2a0c` | **COPY** | `(ram, 0xdc63f0, 8)` | `(ram, 0xdc63f0, 8)` | Direct copy/assignment of a value |
| 111 | `0x7c2a0c` | **COPY** | `(ram, 0xdc63f8, 8)` | `(ram, 0xdc63f8, 8)` | Direct copy/assignment of a value |
| 112 | `0x7c2a0c` | **COPY** | `(ram, 0xdc6400, 8)` | `(ram, 0xdc6400, 8)` | Direct copy/assignment of a value |
| 113 | `0x7c2a0c` | **COPY** | `(ram, 0xdc6408, 2)` | `(ram, 0xdc6408, 2)` | Direct copy/assignment of a value |
| 114 | `0x7c2a0c` | **COPY** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4)` | Direct copy/assignment of a value |
| 115 | `0x7c2a0c` | **COPY** | `(ram, 0xdc68c0, 8)` | `(ram, 0xdc68c0, 8)` | Direct copy/assignment of a value |
| 116 | `0x7c2a0c` | **COPY** | `(ram, 0xdc69c0, 8)` | `(ram, 0xdc69c0, 8)` | Direct copy/assignment of a value |
| 117 | `0x7c2a0c` | **COPY** | `(ram, 0xdc69c8, 8)` | `(ram, 0xdc69c8, 8)` | Direct copy/assignment of a value |
| 118 | `0x7c2a0c` | **COPY** | `(ram, 0xdc69d0, 8)` | `(ram, 0xdc69d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c29c8 | — |
| stmt_0 | StmtNode | assignment | 0x7c29f0 | 0 |
| expr_1 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69cc, 4), (ram, 0xdc69c8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c29f0 | 1 |
| expr_3 | ExprNode | (ram, 0xdc69c8, 4) (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c29f0 | 2 |
| expr_5 | ExprNode | (ram, 0xdc69cc, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c29f0 | 3 |
| expr_7 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c4, 4), (ram, 0xdc69c0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c29f0 | 4 |
| expr_9 | ExprNode | (ram, 0xdc69c0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c29f0 | 5 |
| expr_11 | ExprNode | (ram, 0xdc69c4, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c29f4 | 6 |
| expr_13 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d4, 4), (ram, 0xdc69d0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c29f4 | 7 |
| expr_15 | ExprNode | (ram, 0xdc69d0, 4) (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c29f4 | 8 |
| expr_17 | ExprNode | (ram, 0xdc69d4, 4) (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c29f8 | 9 |
| expr_19 | ExprNode | (ram, 0xdc63f6, 2) (ram, 0xdc63f7, 1), (ram, 0xdc63f6, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c29f8 | 10 |
| expr_21 | ExprNode | (ram, 0xdc63f5, 3) (ram, 0xdc63f6, 2), (ram, 0xdc63f5, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c29f8 | 11 |
| expr_23 | ExprNode | (ram, 0xdc63f4, 4) (ram, 0xdc63f5, 3), (ram, 0xdc63f4, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c29f8 | 12 |
| expr_25 | ExprNode | (ram, 0xdc63f3, 5) (ram, 0xdc63f4, 4), (ram, 0xdc63f3, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c29f8 | 13 |
| expr_27 | ExprNode | (ram, 0xdc63f2, 6) (ram, 0xdc63f3, 5), (ram, 0xdc63f2, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c29f8 | 14 |
| expr_29 | ExprNode | (ram, 0xdc63f1, 7) (ram, 0xdc63f2, 6), (ram, 0xdc63f1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c29f8 | 15 |
| expr_31 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f1, 7), (ram, 0xdc63f0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c29f8 | 16 |
| expr_33 | ExprNode | (ram, 0xdc63f0, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c29f8 | 17 |
| expr_35 | ExprNode | (ram, 0xdc63f1, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c29f8 | 18 |
| expr_37 | ExprNode | (ram, 0xdc63f2, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c29f8 | 19 |
| expr_39 | ExprNode | (ram, 0xdc63f3, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c29f8 | 20 |
| expr_41 | ExprNode | (ram, 0xdc63f4, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c29f8 | 21 |
| expr_43 | ExprNode | (ram, 0xdc63f5, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c29f8 | 22 |
| expr_45 | ExprNode | (ram, 0xdc63f6, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c29f8 | 23 |
| expr_47 | ExprNode | (ram, 0xdc63f7, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c29f8 | 24 |
| expr_49 | ExprNode | (ram, 0xdc63ee, 2) (ram, 0xdc63ef, 1), (ram, 0xdc63ee, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c29f8 | 25 |
| expr_51 | ExprNode | (ram, 0xdc63ed, 3) (ram, 0xdc63ee, 2), (ram, 0xdc63ed, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c29f8 | 26 |
| expr_53 | ExprNode | (ram, 0xdc63ec, 4) (ram, 0xdc63ed, 3), (ram, 0xdc63ec, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c29f8 | 27 |
| expr_55 | ExprNode | (ram, 0xdc63eb, 5) (ram, 0xdc63ec, 4), (ram, 0xdc63eb, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c29f8 | 28 |
| expr_57 | ExprNode | (ram, 0xdc63ea, 6) (ram, 0xdc63eb, 5), (ram, 0xdc63ea, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c29f8 | 29 |
| expr_59 | ExprNode | (ram, 0xdc63e9, 7) (ram, 0xdc63ea, 6), (ram, 0xdc63e9, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c29f8 | 30 |
| expr_61 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e9, 7), (ram, 0xdc63e8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c29f8 | 31 |
| expr_63 | ExprNode | (ram, 0xdc63e8, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c29f8 | 32 |
| expr_65 | ExprNode | (ram, 0xdc63e9, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c29f8 | 33 |
| expr_67 | ExprNode | (ram, 0xdc63ea, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c29f8 | 34 |
| expr_69 | ExprNode | (ram, 0xdc63eb, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c29f8 | 35 |
| expr_71 | ExprNode | (ram, 0xdc63ec, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c29f8 | 36 |
| expr_73 | ExprNode | (ram, 0xdc63ed, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c29f8 | 37 |
| expr_75 | ExprNode | (ram, 0xdc63ee, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c29f8 | 38 |
| expr_77 | ExprNode | (ram, 0xdc63ef, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c29f8 | 39 |
| expr_79 | ExprNode | (ram, 0xdc6406, 2) (ram, 0xdc6407, 1), (ram, 0xdc6406, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c29f8 | 40 |
| expr_81 | ExprNode | (ram, 0xdc6405, 3) (ram, 0xdc6406, 2), (ram, 0xdc6405, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c29f8 | 41 |
| expr_83 | ExprNode | (ram, 0xdc6404, 4) (ram, 0xdc6405, 3), (ram, 0xdc6404, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c29f8 | 42 |
| expr_85 | ExprNode | (ram, 0xdc6403, 5) (ram, 0xdc6404, 4), (ram, 0xdc6403, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c29f8 | 43 |
| expr_87 | ExprNode | (ram, 0xdc6402, 6) (ram, 0xdc6403, 5), (ram, 0xdc6402, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c29f8 | 44 |
| expr_89 | ExprNode | (ram, 0xdc6401, 7) (ram, 0xdc6402, 6), (ram, 0xdc6401, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c29f8 | 45 |
| expr_91 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6401, 7), (ram, 0xdc6400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c29f8 | 46 |
| expr_93 | ExprNode | (ram, 0xdc6400, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c29f8 | 47 |
| expr_95 | ExprNode | (ram, 0xdc6401, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c29f8 | 48 |
| expr_97 | ExprNode | (ram, 0xdc6402, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c29f8 | 49 |
| expr_99 | ExprNode | (ram, 0xdc6403, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c29f8 | 50 |
| expr_101 | ExprNode | (ram, 0xdc6404, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c29f8 | 51 |
| expr_103 | ExprNode | (ram, 0xdc6405, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c29f8 | 52 |
| expr_105 | ExprNode | (ram, 0xdc6406, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c29f8 | 53 |
| expr_107 | ExprNode | (ram, 0xdc6407, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c29f8 | 54 |
| expr_109 | ExprNode | (ram, 0xdc63fe, 2) (ram, 0xdc63ff, 1), (ram, 0xdc63fe, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c29f8 | 55 |
| expr_111 | ExprNode | (ram, 0xdc63fd, 3) (ram, 0xdc63fe, 2), (ram, 0xdc63fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c29f8 | 56 |
| expr_113 | ExprNode | (ram, 0xdc63fc, 4) (ram, 0xdc63fd, 3), (ram, 0xdc63fc, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c29f8 | 57 |
| expr_115 | ExprNode | (ram, 0xdc63fb, 5) (ram, 0xdc63fc, 4), (ram, 0xdc63fb, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c29f8 | 58 |
| expr_117 | ExprNode | (ram, 0xdc63fa, 6) (ram, 0xdc63fb, 5), (ram, 0xdc63fa, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c29f8 | 59 |
| expr_119 | ExprNode | (ram, 0xdc63f9, 7) (ram, 0xdc63fa, 6), (ram, 0xdc63f9, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c29f8 | 60 |
| expr_121 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f9, 7), (ram, 0xdc63f8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c29f8 | 61 |
| expr_123 | ExprNode | (ram, 0xdc63f8, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c29f8 | 62 |
| expr_125 | ExprNode | (ram, 0xdc63f9, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c29f8 | 63 |
| expr_127 | ExprNode | (ram, 0xdc63fa, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c29f8 | 64 |
| expr_129 | ExprNode | (ram, 0xdc63fb, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c29f8 | 65 |
| expr_131 | ExprNode | (ram, 0xdc63fc, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c29f8 | 66 |
| expr_133 | ExprNode | (ram, 0xdc63fd, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c29f8 | 67 |
| expr_135 | ExprNode | (ram, 0xdc63fe, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c29f8 | 68 |
| expr_137 | ExprNode | (ram, 0xdc63ff, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c29fc | 69 |
| expr_139 | ExprNode | (ram, 0xdc63e6, 2) (ram, 0xdc63e7, 1), (ram, 0xdc63e6, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c29fc | 70 |
| expr_141 | ExprNode | (ram, 0xdc63e5, 3) (ram, 0xdc63e6, 2), (ram, 0xdc63e5, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c29fc | 71 |
| expr_143 | ExprNode | (ram, 0xdc63e4, 4) (ram, 0xdc63e5, 3), (ram, 0xdc63e4, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c29fc | 72 |
| expr_145 | ExprNode | (ram, 0xdc63e3, 5) (ram, 0xdc63e4, 4), (ram, 0xdc63e3, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c29fc | 73 |
| expr_147 | ExprNode | (ram, 0xdc63e2, 6) (ram, 0xdc63e3, 5), (ram, 0xdc63e2, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c29fc | 74 |
| expr_149 | ExprNode | (ram, 0xdc63e1, 7) (ram, 0xdc63e2, 6), (ram, 0xdc63e1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c29fc | 75 |
| expr_151 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e1, 7), (ram, 0xdc63e0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c29fc | 76 |
| expr_153 | ExprNode | (ram, 0xdc63e0, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c29fc | 77 |
| expr_155 | ExprNode | (ram, 0xdc63e1, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c29fc | 78 |
| expr_157 | ExprNode | (ram, 0xdc63e2, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c29fc | 79 |
| expr_159 | ExprNode | (ram, 0xdc63e3, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c29fc | 80 |
| expr_161 | ExprNode | (ram, 0xdc63e4, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c29fc | 81 |
| expr_163 | ExprNode | (ram, 0xdc63e5, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c29fc | 82 |
| expr_165 | ExprNode | (ram, 0xdc63e6, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c29fc | 83 |
| expr_167 | ExprNode | (ram, 0xdc63e7, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c29fc | 84 |
| expr_169 | ExprNode | (ram, 0xdc63de, 2) (ram, 0xdc63df, 1), (ram, 0xdc63de, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c29fc | 85 |
| expr_171 | ExprNode | (ram, 0xdc63dd, 3) (ram, 0xdc63de, 2), (ram, 0xdc63dd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c29fc | 86 |
| expr_173 | ExprNode | (ram, 0xdc63dc, 4) (ram, 0xdc63dd, 3), (ram, 0xdc63dc, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c29fc | 87 |
| expr_175 | ExprNode | (ram, 0xdc63db, 5) (ram, 0xdc63dc, 4), (ram, 0xdc63db, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c29fc | 88 |
| expr_177 | ExprNode | (ram, 0xdc63da, 6) (ram, 0xdc63db, 5), (ram, 0xdc63da, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c29fc | 89 |
| expr_179 | ExprNode | (ram, 0xdc63d9, 7) (ram, 0xdc63da, 6), (ram, 0xdc63d9, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c29fc | 90 |
| expr_181 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d9, 7), (ram, 0xdc63d8, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c29fc | 91 |
| expr_183 | ExprNode | (ram, 0xdc63d8, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c29fc | 92 |
| expr_185 | ExprNode | (ram, 0xdc63d9, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c29fc | 93 |
| expr_187 | ExprNode | (ram, 0xdc63da, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c29fc | 94 |
| expr_189 | ExprNode | (ram, 0xdc63db, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c29fc | 95 |
| expr_191 | ExprNode | (ram, 0xdc63dc, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c29fc | 96 |
| expr_193 | ExprNode | (ram, 0xdc63dd, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c29fc | 97 |
| expr_195 | ExprNode | (ram, 0xdc63de, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c29fc | 98 |
| expr_197 | ExprNode | (ram, 0xdc63df, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c2a00 | 99 |
| expr_199 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6409, 1), (ram, 0xdc6408, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c2a00 | 100 |
| expr_201 | ExprNode | (ram, 0xdc6408, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c2a00 | 101 |
| expr_203 | ExprNode | (ram, 0xdc6409, 1) (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c2a04 | 102 |
| expr_205 | ExprNode | (ram, 0xdc68bc, 4) (const, 0x3d75c28f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c2a08 | 103 |
| expr_207 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c4, 4), (ram, 0xdc68c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c2a08 | 104 |
| expr_209 | ExprNode | (ram, 0xdc68c0, 4) (const, 0x3d75c28f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c2a08 | 105 |
| expr_211 | ExprNode | (ram, 0xdc68c4, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | return | 0x7c2a0c | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c2a0c | 107 |
| expr_215 | ExprNode | (ram, 0xdc63d8, 8) (ram, 0xdc63d8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c2a0c | 108 |
| expr_217 | ExprNode | (ram, 0xdc63e0, 8) (ram, 0xdc63e0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c2a0c | 109 |
| expr_219 | ExprNode | (ram, 0xdc63e8, 8) (ram, 0xdc63e8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c2a0c | 110 |
| expr_221 | ExprNode | (ram, 0xdc63f0, 8) (ram, 0xdc63f0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c2a0c | 111 |
| expr_223 | ExprNode | (ram, 0xdc63f8, 8) (ram, 0xdc63f8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c2a0c | 112 |
| expr_225 | ExprNode | (ram, 0xdc6400, 8) (ram, 0xdc6400, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c2a0c | 113 |
| expr_227 | ExprNode | (ram, 0xdc6408, 2) (ram, 0xdc6408, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c2a0c | 114 |
| expr_229 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c2a0c | 115 |
| expr_231 | ExprNode | (ram, 0xdc68c0, 8) (ram, 0xdc68c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c2a0c | 116 |
| expr_233 | ExprNode | (ram, 0xdc69c0, 8) (ram, 0xdc69c0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c2a0c | 117 |
| expr_235 | ExprNode | (ram, 0xdc69c8, 8) (ram, 0xdc69c8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c2a0c | 118 |
| expr_237 | ExprNode | (ram, 0xdc69d0, 8) (ram, 0xdc69d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c29f0 | (ram, 0xdc69c8, 8) = piece((ram, 0xdc69cc, 4), (ram, 0xdc69c8, 4)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69cc, 4), (ram, 0xdc69c8, 4) | inferred |
| 1 | 0x7c29f0 | (ram, 0xdc69c8, 4) = copy((const, 0x2, 4)) | (ram, 0xdc69c8, 4) | (const, 0x2, 4) | inferred |
| 2 | 0x7c29f0 | (ram, 0xdc69cc, 4) = copy((const, 0x0, 4)) | (ram, 0xdc69cc, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7c29f0 | (ram, 0xdc69c0, 8) = piece((ram, 0xdc69c4, 4), (ram, 0xdc69c0, 4)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c4, 4), (ram, 0xdc69c0, 4) | inferred |
| 4 | 0x7c29f0 | (ram, 0xdc69c0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc69c0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7c29f0 | (ram, 0xdc69c4, 4) = copy((const, 0x1, 4)) | (ram, 0xdc69c4, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x7c29f4 | (ram, 0xdc69d0, 8) = piece((ram, 0xdc69d4, 4), (ram, 0xdc69d0, 4)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d4, 4), (ram, 0xdc69d0, 4) | inferred |
| 7 | 0x7c29f4 | (ram, 0xdc69d0, 4) = copy((const, 0x2, 4)) | (ram, 0xdc69d0, 4) | (const, 0x2, 4) | inferred |
| 8 | 0x7c29f4 | (ram, 0xdc69d4, 4) = copy((const, 0x3, 4)) | (ram, 0xdc69d4, 4) | (const, 0x3, 4) | inferred |
| 9 | 0x7c29f8 | (ram, 0xdc63f6, 2) = piece((ram, 0xdc63f7, 1), (ram, 0xdc63f6, 1)) | (ram, 0xdc63f6, 2) | (ram, 0xdc63f7, 1), (ram, 0xdc63f6, 1) | inferred |
| 10 | 0x7c29f8 | (ram, 0xdc63f5, 3) = piece((ram, 0xdc63f6, 2), (ram, 0xdc63f5, 1)) | (ram, 0xdc63f5, 3) | (ram, 0xdc63f6, 2), (ram, 0xdc63f5, 1) | inferred |
| 11 | 0x7c29f8 | (ram, 0xdc63f4, 4) = piece((ram, 0xdc63f5, 3), (ram, 0xdc63f4, 1)) | (ram, 0xdc63f4, 4) | (ram, 0xdc63f5, 3), (ram, 0xdc63f4, 1) | inferred |
| 12 | 0x7c29f8 | (ram, 0xdc63f3, 5) = piece((ram, 0xdc63f4, 4), (ram, 0xdc63f3, 1)) | (ram, 0xdc63f3, 5) | (ram, 0xdc63f4, 4), (ram, 0xdc63f3, 1) | inferred |
| 13 | 0x7c29f8 | (ram, 0xdc63f2, 6) = piece((ram, 0xdc63f3, 5), (ram, 0xdc63f2, 1)) | (ram, 0xdc63f2, 6) | (ram, 0xdc63f3, 5), (ram, 0xdc63f2, 1) | inferred |
| 14 | 0x7c29f8 | (ram, 0xdc63f1, 7) = piece((ram, 0xdc63f2, 6), (ram, 0xdc63f1, 1)) | (ram, 0xdc63f1, 7) | (ram, 0xdc63f2, 6), (ram, 0xdc63f1, 1) | inferred |
| 15 | 0x7c29f8 | (ram, 0xdc63f0, 8) = piece((ram, 0xdc63f1, 7), (ram, 0xdc63f0, 1)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f1, 7), (ram, 0xdc63f0, 1) | inferred |
| 16 | 0x7c29f8 | (ram, 0xdc63f0, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f0, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7c29f8 | (ram, 0xdc63f1, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f1, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x7c29f8 | (ram, 0xdc63f2, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f2, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x7c29f8 | (ram, 0xdc63f3, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f3, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x7c29f8 | (ram, 0xdc63f4, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f4, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x7c29f8 | (ram, 0xdc63f5, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f5, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x7c29f8 | (ram, 0xdc63f6, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f6, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x7c29f8 | (ram, 0xdc63f7, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f7, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x7c29f8 | (ram, 0xdc63ee, 2) = piece((ram, 0xdc63ef, 1), (ram, 0xdc63ee, 1)) | (ram, 0xdc63ee, 2) | (ram, 0xdc63ef, 1), (ram, 0xdc63ee, 1) | inferred |
| 25 | 0x7c29f8 | (ram, 0xdc63ed, 3) = piece((ram, 0xdc63ee, 2), (ram, 0xdc63ed, 1)) | (ram, 0xdc63ed, 3) | (ram, 0xdc63ee, 2), (ram, 0xdc63ed, 1) | inferred |
| 26 | 0x7c29f8 | (ram, 0xdc63ec, 4) = piece((ram, 0xdc63ed, 3), (ram, 0xdc63ec, 1)) | (ram, 0xdc63ec, 4) | (ram, 0xdc63ed, 3), (ram, 0xdc63ec, 1) | inferred |
| 27 | 0x7c29f8 | (ram, 0xdc63eb, 5) = piece((ram, 0xdc63ec, 4), (ram, 0xdc63eb, 1)) | (ram, 0xdc63eb, 5) | (ram, 0xdc63ec, 4), (ram, 0xdc63eb, 1) | inferred |
| 28 | 0x7c29f8 | (ram, 0xdc63ea, 6) = piece((ram, 0xdc63eb, 5), (ram, 0xdc63ea, 1)) | (ram, 0xdc63ea, 6) | (ram, 0xdc63eb, 5), (ram, 0xdc63ea, 1) | inferred |
| 29 | 0x7c29f8 | (ram, 0xdc63e9, 7) = piece((ram, 0xdc63ea, 6), (ram, 0xdc63e9, 1)) | (ram, 0xdc63e9, 7) | (ram, 0xdc63ea, 6), (ram, 0xdc63e9, 1) | inferred |
| 30 | 0x7c29f8 | (ram, 0xdc63e8, 8) = piece((ram, 0xdc63e9, 7), (ram, 0xdc63e8, 1)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e9, 7), (ram, 0xdc63e8, 1) | inferred |
| 31 | 0x7c29f8 | (ram, 0xdc63e8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e8, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x7c29f8 | (ram, 0xdc63e9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e9, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x7c29f8 | (ram, 0xdc63ea, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ea, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x7c29f8 | (ram, 0xdc63eb, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63eb, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x7c29f8 | (ram, 0xdc63ec, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ec, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x7c29f8 | (ram, 0xdc63ed, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ed, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x7c29f8 | (ram, 0xdc63ee, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ee, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x7c29f8 | (ram, 0xdc63ef, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ef, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x7c29f8 | (ram, 0xdc6406, 2) = piece((ram, 0xdc6407, 1), (ram, 0xdc6406, 1)) | (ram, 0xdc6406, 2) | (ram, 0xdc6407, 1), (ram, 0xdc6406, 1) | inferred |
| 40 | 0x7c29f8 | (ram, 0xdc6405, 3) = piece((ram, 0xdc6406, 2), (ram, 0xdc6405, 1)) | (ram, 0xdc6405, 3) | (ram, 0xdc6406, 2), (ram, 0xdc6405, 1) | inferred |
| 41 | 0x7c29f8 | (ram, 0xdc6404, 4) = piece((ram, 0xdc6405, 3), (ram, 0xdc6404, 1)) | (ram, 0xdc6404, 4) | (ram, 0xdc6405, 3), (ram, 0xdc6404, 1) | inferred |
| 42 | 0x7c29f8 | (ram, 0xdc6403, 5) = piece((ram, 0xdc6404, 4), (ram, 0xdc6403, 1)) | (ram, 0xdc6403, 5) | (ram, 0xdc6404, 4), (ram, 0xdc6403, 1) | inferred |
| 43 | 0x7c29f8 | (ram, 0xdc6402, 6) = piece((ram, 0xdc6403, 5), (ram, 0xdc6402, 1)) | (ram, 0xdc6402, 6) | (ram, 0xdc6403, 5), (ram, 0xdc6402, 1) | inferred |
| 44 | 0x7c29f8 | (ram, 0xdc6401, 7) = piece((ram, 0xdc6402, 6), (ram, 0xdc6401, 1)) | (ram, 0xdc6401, 7) | (ram, 0xdc6402, 6), (ram, 0xdc6401, 1) | inferred |
| 45 | 0x7c29f8 | (ram, 0xdc6400, 8) = piece((ram, 0xdc6401, 7), (ram, 0xdc6400, 1)) | (ram, 0xdc6400, 8) | (ram, 0xdc6401, 7), (ram, 0xdc6400, 1) | inferred |
| 46 | 0x7c29f8 | (ram, 0xdc6400, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6400, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x7c29f8 | (ram, 0xdc6401, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6401, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x7c29f8 | (ram, 0xdc6402, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6402, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x7c29f8 | (ram, 0xdc6403, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6403, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x7c29f8 | (ram, 0xdc6404, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6404, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x7c29f8 | (ram, 0xdc6405, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6405, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x7c29f8 | (ram, 0xdc6406, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6406, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x7c29f8 | (ram, 0xdc6407, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6407, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x7c29f8 | (ram, 0xdc63fe, 2) = piece((ram, 0xdc63ff, 1), (ram, 0xdc63fe, 1)) | (ram, 0xdc63fe, 2) | (ram, 0xdc63ff, 1), (ram, 0xdc63fe, 1) | inferred |
| 55 | 0x7c29f8 | (ram, 0xdc63fd, 3) = piece((ram, 0xdc63fe, 2), (ram, 0xdc63fd, 1)) | (ram, 0xdc63fd, 3) | (ram, 0xdc63fe, 2), (ram, 0xdc63fd, 1) | inferred |
| 56 | 0x7c29f8 | (ram, 0xdc63fc, 4) = piece((ram, 0xdc63fd, 3), (ram, 0xdc63fc, 1)) | (ram, 0xdc63fc, 4) | (ram, 0xdc63fd, 3), (ram, 0xdc63fc, 1) | inferred |
| 57 | 0x7c29f8 | (ram, 0xdc63fb, 5) = piece((ram, 0xdc63fc, 4), (ram, 0xdc63fb, 1)) | (ram, 0xdc63fb, 5) | (ram, 0xdc63fc, 4), (ram, 0xdc63fb, 1) | inferred |
| 58 | 0x7c29f8 | (ram, 0xdc63fa, 6) = piece((ram, 0xdc63fb, 5), (ram, 0xdc63fa, 1)) | (ram, 0xdc63fa, 6) | (ram, 0xdc63fb, 5), (ram, 0xdc63fa, 1) | inferred |
| 59 | 0x7c29f8 | (ram, 0xdc63f9, 7) = piece((ram, 0xdc63fa, 6), (ram, 0xdc63f9, 1)) | (ram, 0xdc63f9, 7) | (ram, 0xdc63fa, 6), (ram, 0xdc63f9, 1) | inferred |
| 60 | 0x7c29f8 | (ram, 0xdc63f8, 8) = piece((ram, 0xdc63f9, 7), (ram, 0xdc63f8, 1)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f9, 7), (ram, 0xdc63f8, 1) | inferred |
| 61 | 0x7c29f8 | (ram, 0xdc63f8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f8, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x7c29f8 | (ram, 0xdc63f9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63f9, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x7c29f8 | (ram, 0xdc63fa, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fa, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x7c29f8 | (ram, 0xdc63fb, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fb, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x7c29f8 | (ram, 0xdc63fc, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fc, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x7c29f8 | (ram, 0xdc63fd, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fd, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x7c29f8 | (ram, 0xdc63fe, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63fe, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x7c29f8 | (ram, 0xdc63ff, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63ff, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x7c29fc | (ram, 0xdc63e6, 2) = piece((ram, 0xdc63e7, 1), (ram, 0xdc63e6, 1)) | (ram, 0xdc63e6, 2) | (ram, 0xdc63e7, 1), (ram, 0xdc63e6, 1) | inferred |
| 70 | 0x7c29fc | (ram, 0xdc63e5, 3) = piece((ram, 0xdc63e6, 2), (ram, 0xdc63e5, 1)) | (ram, 0xdc63e5, 3) | (ram, 0xdc63e6, 2), (ram, 0xdc63e5, 1) | inferred |
| 71 | 0x7c29fc | (ram, 0xdc63e4, 4) = piece((ram, 0xdc63e5, 3), (ram, 0xdc63e4, 1)) | (ram, 0xdc63e4, 4) | (ram, 0xdc63e5, 3), (ram, 0xdc63e4, 1) | inferred |
| 72 | 0x7c29fc | (ram, 0xdc63e3, 5) = piece((ram, 0xdc63e4, 4), (ram, 0xdc63e3, 1)) | (ram, 0xdc63e3, 5) | (ram, 0xdc63e4, 4), (ram, 0xdc63e3, 1) | inferred |
| 73 | 0x7c29fc | (ram, 0xdc63e2, 6) = piece((ram, 0xdc63e3, 5), (ram, 0xdc63e2, 1)) | (ram, 0xdc63e2, 6) | (ram, 0xdc63e3, 5), (ram, 0xdc63e2, 1) | inferred |
| 74 | 0x7c29fc | (ram, 0xdc63e1, 7) = piece((ram, 0xdc63e2, 6), (ram, 0xdc63e1, 1)) | (ram, 0xdc63e1, 7) | (ram, 0xdc63e2, 6), (ram, 0xdc63e1, 1) | inferred |
| 75 | 0x7c29fc | (ram, 0xdc63e0, 8) = piece((ram, 0xdc63e1, 7), (ram, 0xdc63e0, 1)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e1, 7), (ram, 0xdc63e0, 1) | inferred |
| 76 | 0x7c29fc | (ram, 0xdc63e0, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e0, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x7c29fc | (ram, 0xdc63e1, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e1, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x7c29fc | (ram, 0xdc63e2, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e2, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x7c29fc | (ram, 0xdc63e3, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e3, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x7c29fc | (ram, 0xdc63e4, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e4, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x7c29fc | (ram, 0xdc63e5, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e5, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x7c29fc | (ram, 0xdc63e6, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e6, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x7c29fc | (ram, 0xdc63e7, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63e7, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x7c29fc | (ram, 0xdc63de, 2) = piece((ram, 0xdc63df, 1), (ram, 0xdc63de, 1)) | (ram, 0xdc63de, 2) | (ram, 0xdc63df, 1), (ram, 0xdc63de, 1) | inferred |
| 85 | 0x7c29fc | (ram, 0xdc63dd, 3) = piece((ram, 0xdc63de, 2), (ram, 0xdc63dd, 1)) | (ram, 0xdc63dd, 3) | (ram, 0xdc63de, 2), (ram, 0xdc63dd, 1) | inferred |
| 86 | 0x7c29fc | (ram, 0xdc63dc, 4) = piece((ram, 0xdc63dd, 3), (ram, 0xdc63dc, 1)) | (ram, 0xdc63dc, 4) | (ram, 0xdc63dd, 3), (ram, 0xdc63dc, 1) | inferred |
| 87 | 0x7c29fc | (ram, 0xdc63db, 5) = piece((ram, 0xdc63dc, 4), (ram, 0xdc63db, 1)) | (ram, 0xdc63db, 5) | (ram, 0xdc63dc, 4), (ram, 0xdc63db, 1) | inferred |
| 88 | 0x7c29fc | (ram, 0xdc63da, 6) = piece((ram, 0xdc63db, 5), (ram, 0xdc63da, 1)) | (ram, 0xdc63da, 6) | (ram, 0xdc63db, 5), (ram, 0xdc63da, 1) | inferred |
| 89 | 0x7c29fc | (ram, 0xdc63d9, 7) = piece((ram, 0xdc63da, 6), (ram, 0xdc63d9, 1)) | (ram, 0xdc63d9, 7) | (ram, 0xdc63da, 6), (ram, 0xdc63d9, 1) | inferred |
| 90 | 0x7c29fc | (ram, 0xdc63d8, 8) = piece((ram, 0xdc63d9, 7), (ram, 0xdc63d8, 1)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d9, 7), (ram, 0xdc63d8, 1) | inferred |
| 91 | 0x7c29fc | (ram, 0xdc63d8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63d8, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x7c29fc | (ram, 0xdc63d9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63d9, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x7c29fc | (ram, 0xdc63da, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63da, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x7c29fc | (ram, 0xdc63db, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63db, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x7c29fc | (ram, 0xdc63dc, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63dc, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x7c29fc | (ram, 0xdc63dd, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63dd, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x7c29fc | (ram, 0xdc63de, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63de, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x7c29fc | (ram, 0xdc63df, 1) = copy((const, 0x0, 1)) | (ram, 0xdc63df, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x7c2a00 | (ram, 0xdc6408, 2) = piece((ram, 0xdc6409, 1), (ram, 0xdc6408, 1)) | (ram, 0xdc6408, 2) | (ram, 0xdc6409, 1), (ram, 0xdc6408, 1) | inferred |
| 100 | 0x7c2a00 | (ram, 0xdc6408, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6408, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x7c2a00 | (ram, 0xdc6409, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6409, 1) | (const, 0x0, 1) | inferred |
| 102 | 0x7c2a04 | (ram, 0xdc68bc, 4) = copy((const, 0x3d75c28f, 4)) | (ram, 0xdc68bc, 4) | (const, 0x3d75c28f, 4) | inferred |
| 103 | 0x7c2a08 | (ram, 0xdc68c0, 8) = piece((ram, 0xdc68c4, 4), (ram, 0xdc68c0, 4)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c4, 4), (ram, 0xdc68c0, 4) | inferred |
| 104 | 0x7c2a08 | (ram, 0xdc68c0, 4) = copy((const, 0x3d75c28f, 4)) | (ram, 0xdc68c0, 4) | (const, 0x3d75c28f, 4) | inferred |
| 105 | 0x7c2a08 | (ram, 0xdc68c4, 4) = copy((const, 0x0, 4)) | (ram, 0xdc68c4, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x7c2a0c | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x7c2a0c | (ram, 0xdc63d8, 8) = copy((ram, 0xdc63d8, 8)) | (ram, 0xdc63d8, 8) | (ram, 0xdc63d8, 8) | inferred |
| 108 | 0x7c2a0c | (ram, 0xdc63e0, 8) = copy((ram, 0xdc63e0, 8)) | (ram, 0xdc63e0, 8) | (ram, 0xdc63e0, 8) | inferred |
| 109 | 0x7c2a0c | (ram, 0xdc63e8, 8) = copy((ram, 0xdc63e8, 8)) | (ram, 0xdc63e8, 8) | (ram, 0xdc63e8, 8) | inferred |
| 110 | 0x7c2a0c | (ram, 0xdc63f0, 8) = copy((ram, 0xdc63f0, 8)) | (ram, 0xdc63f0, 8) | (ram, 0xdc63f0, 8) | inferred |
| 111 | 0x7c2a0c | (ram, 0xdc63f8, 8) = copy((ram, 0xdc63f8, 8)) | (ram, 0xdc63f8, 8) | (ram, 0xdc63f8, 8) | inferred |
| 112 | 0x7c2a0c | (ram, 0xdc6400, 8) = copy((ram, 0xdc6400, 8)) | (ram, 0xdc6400, 8) | (ram, 0xdc6400, 8) | inferred |
| 113 | 0x7c2a0c | (ram, 0xdc6408, 2) = copy((ram, 0xdc6408, 2)) | (ram, 0xdc6408, 2) | (ram, 0xdc6408, 2) | inferred |
| 114 | 0x7c2a0c | (ram, 0xdc68bc, 4) = copy((ram, 0xdc68bc, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4) | inferred |
| 115 | 0x7c2a0c | (ram, 0xdc68c0, 8) = copy((ram, 0xdc68c0, 8)) | (ram, 0xdc68c0, 8) | (ram, 0xdc68c0, 8) | inferred |
| 116 | 0x7c2a0c | (ram, 0xdc69c0, 8) = copy((ram, 0xdc69c0, 8)) | (ram, 0xdc69c0, 8) | (ram, 0xdc69c0, 8) | inferred |
| 117 | 0x7c2a0c | (ram, 0xdc69c8, 8) = copy((ram, 0xdc69c8, 8)) | (ram, 0xdc69c8, 8) | (ram, 0xdc69c8, 8) | inferred |
| 118 | 0x7c2a0c | (ram, 0xdc69d0, 8) = copy((ram, 0xdc69d0, 8)) | (ram, 0xdc69d0, 8) | (ram, 0xdc69d0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c29c8\n0x7c2a0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c29c8 | 0x7c2a0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c29c8\n0x7c2a0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c29c8 | 0x7c2a0f | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886060` | — | — | INDIRECTION | No | Yes |
| `0x908e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CClouds::MovingFogInit | CClouds | DATA | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

