# Function: `SetCornerTiles`

> **Qualified Name:** `Interior_c::SetCornerTiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62dfd8` |
| **Signature** | `void SetCornerTiles(Interior_c * this, int32 wallId, int32 size, int32 status, bool8 force)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 358 |
| **Body Range** | `0x62dfd8` .. `0x62e56f` |

## Function Metadata

**Comment:**

Interior.cpp:1633
DWARF DIE: b39d94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetCornerTiles(Interior_c * this, int32 wallId, int32 size, int32 status, bool8 force)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62dfd8
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void SetCornerTiles(Interior_c * this, int32 wallId, int32 size, int32 status, bool8 force)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 * TYPE: Interior_c * | Interior_c
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: uint8[30] * | uint8[30
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1633
   DWARF DIE: b39d94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetCornerTiles(Interior_c * this, int32 wallId, int32 size, int32
   status, bool8 force) */

void __thiscall
Interior_c::SetCornerTiles(Interior_c *this,int32 wallId,int32 size,int32 status,bool8 force)

{
  byte bVar1;
  long lVar2;
  uint8 (*pauVar3) [30];
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  
  bVar1 = (byte)status;
  switch(wallId) {
  case 0:
    uVar5 = (ulong)this->m_box->m_depth;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
    if (((uVar5 != 0) && (0 < size)) && (size <= (int)(uint)this->m_box->m_width)) {
      lVar6 = 0;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
      pbVar4 = (byte *)((long)(this->m_tiles + -1) + uVar5 + 0x1d);
      do {
        uVar8 = (uint)*pbVar4;
        if ((status == 5) && (uVar8 == 9)) {
          *pbVar4 = 10;
        }
        else if (force == '\0') {
          if (uVar8 == 0) goto LAB_0062e090;
          if (uVar8 == 3) {
            if (status == 4) goto LAB_0062e090;
            if (status == 3) break;
          }
        }
        else if ((8 < uVar8) || ((1 << (ulong)(uVar8 & 0x1f) & 0x1a0U) == 0)) {
LAB_0062e090:
          *pbVar4 = bVar1;
        }
        lVar6 = lVar6 + 1;
        pbVar4 = pbVar4 + 0x1e;
      } while (lVar6 < size);
    }
    lVar6 = (ulong)this->m_box->m_depth - (long)size;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
    if (((-1 < (int)lVar6) && (this->m_box->m_width != '\0')) && (0 < size)) {
      lVar7 = 0;
      lVar6 = lVar6 + 0x90;
      do {
        uVar8 = (uint)*(byte *)((long)this + lVar7 + lVar6);
        if ((status == 5) && (uVar8 == 9)) {
          *(undefined1 *)((long)this + lVar7 + lVar6) = 10;
        }
        else if (force == '\0') {
          if (uVar8 == 0) goto LAB_0062e13c;
          if (uVar8 == 3) {
            if (status == 4) goto LAB_0062e13c;
            if (status == 3) {
              return;
            }
          }
        }
        else if ((8 < uVar8) || ((1 << (ulong)(uVar8 & 0x1f) & 0x1a0U) == 0)) {
LAB_0062e13c:
          *(byte *)((long)this + lVar7 + lVar6) = bVar1;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < size);
    }
    break;
  case 1:
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
    if (((size <= (int)(uint)this->m_box->m_width) && (0 < size)) && (this->m_box->m_depth != '\0'))
    {
      lVar6 = 0;
                    /* Begin: lexical_block_6_0
                       Unresolved local var: int32 i@[???] */
      pauVar3 = this->m_tiles;
      do {
        uVar8 = (uint)(*pauVar3)[0];
        if ((status == 5) && (uVar8 == 9)) {
          (*pauVar3)[0] = '\n';
        }
        else if (force == '\0') {
          if (uVar8 == 0) goto LAB_0062e1e4;
          if (uVar8 == 3) {
            if (status == 4) goto LAB_0062e1e4;
            if (status == 3) break;
          }
        }
        else if ((8 < uVar8) || ((1 << (ulong)(uVar8 & 0x1f) & 0x1a0U) == 0)) {
LAB_0062e1e4:
          (*pauVar3)[0] = bVar1;
        }
        lVar6 = lVar6 + 1;
        pauVar3 = pauVar3 + 1;
      } while (lVar6 < size);
    }
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
                    /* Begin: lexical_block_7_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_7_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
    if (((this->m_box->m_width != '\0') && (size <= (int)(uint)this->m_box->m_depth)) && (0 < size))
    {
      lVar6 = 0;
      do {
        uVar8 = (uint)this->m_tiles[0][lVar6];
        if ((status == 5) && (uVar8 == 9)) {
          this->m_tiles[0][lVar6] = '\n';
        }
        else if (force == '\0') {
          if (uVar8 == 0) goto LAB_0062e28c;
          if (uVar8 == 3) {
            if (status == 4) goto LAB_0062e28c;
            if (status == 3) {
              return;
            }
          }
        }
        else if ((8 < uVar8) || ((1 << (ulong)(uVar8 & 0x1f) & 0x1a0U) == 0)) {
LAB_0062e28c:
          this->m_tiles[0][lVar6] = bVar1;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < size);
    }
    break;
  case 2:
    lVar6 = (ulong)this->m_box->m_width - (long)size;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
    if (((-1 < (int)lVar6) && (0 < size)) && (this->m_box->m_depth != '\0')) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int32 i@[???] */
      lVar7 = 0;
      pbVar4 = (byte *)((long)this + lVar6 * 0x1e + 0x90);
      do {
        uVar8 = (uint)*pbVar4;
        if ((status == 5) && (uVar8 == 9)) {
          *pbVar4 = 10;
        }
        else if (force == '\0') {
          if (uVar8 == 0) goto LAB_0062e33c;
          if (uVar8 == 3) {
            if (status == 4) goto LAB_0062e33c;
            if (status == 3) break;
          }
        }
        else if ((8 < uVar8) || ((1 << (ulong)(uVar8 & 0x1f) & 0x1a0U) == 0)) {
LAB_0062e33c:
          *pbVar4 = bVar1;
        }
        lVar7 = lVar7 + 1;
        pbVar4 = pbVar4 + 0x1e;
      } while (lVar7 < size);
    }
    uVar5 = (ulong)this->m_box->m_width;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
    if (((uVar5 != 0) && (size <= (int)(uint)this->m_box->m_depth)) && (0 < size)) {
      lVar6 = 0;
      do {
        uVar8 = (uint)this->m_tiles[uVar5 - 1][lVar6];
        if ((status == 5) && (uVar8 == 9)) {
          this->m_tiles[uVar5 - 1][lVar6] = '\n';
        }
        else if (force == '\0') {
          if (uVar8 == 0) goto LAB_0062e3ec;
          if (uVar8 == 3) {
            if (status == 4) goto LAB_0062e3ec;
            if (status == 3) {
              return;
            }
          }
        }
        else if ((8 < uVar8) || ((1 << (ulong)(uVar8 & 0x1f) & 0x1a0U) == 0)) {
LAB_0062e3ec:
          this->m_tiles[uVar5 - 1][lVar6] = bVar1;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < size);
    }
    break;
  case 3:
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
    if (0 < size) {
      lVar6 = (ulong)this->m_box->m_width - (long)size;
      lVar7 = (ulong)this->m_box->m_depth - 1;
      if (-1 < (int)((uint)lVar7 | (uint)lVar6)) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: int32 i@[???] */
        lVar2 = 0;
        pbVar4 = (byte *)((long)this + lVar7 + lVar6 * 0x1e + 0x90);
        do {
          uVar8 = (uint)*pbVar4;
          if ((status == 5) && (uVar8 == 9)) {
            *pbVar4 = 10;
          }
          else if (force == '\0') {
            if (uVar8 == 0) goto LAB_0062e4a4;
            if (uVar8 == 3) {
              if (status == 4) goto LAB_0062e4a4;
              if (status == 3) break;
            }
          }
          else if ((8 < uVar8) || ((1 << (ulong)(uVar8 & 0x1f) & 0x1a0U) == 0)) {
LAB_0062e4a4:
            *pbVar4 = bVar1;
          }
          lVar2 = lVar2 + 1;
          pbVar4 = pbVar4 + 0x1e;
        } while (lVar2 < size);
      }
    }
    lVar6 = (ulong)this->m_box->m_width - 1;
    lVar7 = (ulong)this->m_box->m_depth - (long)size;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
    if ((-1 < (int)((uint)lVar7 | (uint)lVar6)) && (0 < size)) {
      lVar2 = 0;
      lVar6 = lVar7 + lVar6 * 0x1e + 0x90;
      do {
        uVar8 = (uint)*(byte *)((long)this + lVar2 + lVar6);
        if ((status == 5) && (uVar8 == 9)) {
          *(undefined1 *)((long)this + lVar2 + lVar6) = 10;
        }
        else if (force == '\0') {
          if (uVar8 == 0) goto LAB_0062e55c;
          if (uVar8 == 3) {
            if (status == 4) goto LAB_0062e55c;
            if (status == 3) {
              return;
            }
          }
        }
        else if ((8 < uVar8) || ((1 << (ulong)(uVar8 & 0x1f) & 0x1a0U) == 0)) {
LAB_0062e55c:
          *(byte *)((long)this + lVar2 + lVar6) = bVar1;
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < size);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62dff4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x62dff4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x62dff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x62dff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62dffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x62dffc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x62dffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62e000` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x62e000` | **CBRANCH** | `` | `(ram, 0x62e0a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x62e008` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 10 | `0x62e008` | **CBRANCH** | `` | `(ram, 0x62e0a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x62e00c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x62e00c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62e010` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x62e014` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (unique, 0x10000516, 4)` | Signed integer less-than-or-equal (<=) |
| 15 | `0x62e014` | **CBRANCH** | `` | `(ram, 0x62e0a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x62e014` | **CAST** | `(unique, 0x10000516, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 17 | `0x62e01c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x62e020` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x62e02c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62e02c` | **PTRADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100001e2, 8), (const, 0xffffffffffffffff, 8), (const, 0x1e...` | Pointer arithmetic with element-size scaling |
| 21 | `0x62e02c` | **INT_ADD** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (unique, 0x100004aa, 8)` | Integer addition |
| 22 | `0x62e02c` | **INT_ADD** | `(unique, 0x100004aa, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8)` | Integer addition |
| 23 | `0x62e02c` | **CAST** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 24 | `0x62e02c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000522, 8)` | Type cast without changing bit representation |
| 25 | `0x62e034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 26 | `0x62e034` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x62e034` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x62e038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 29 | `0x62e03c` | **CBRANCH** | `` | `(ram, 0x62e050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x62e03c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x62e040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 32 | `0x62e044` | **CBRANCH** | `` | `(ram, 0x62e050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x62e048` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0xa, 1)` | Store value to memory address |
| 34 | `0x62e04c` | **BRANCH** | `` | `(ram, 0x62e094, 1)` | Unconditional jump to target address |
| 35 | `0x62e054` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x62e054` | **CBRANCH** | `` | `(ram, 0x62e070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x62e05c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 38 | `0x62e05c` | **CBRANCH** | `` | `(ram, 0x62e090, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x62e060` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 40 | `0x62e060` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x62e060` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 42 | `0x62e064` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 43 | `0x62e068` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x62e068` | **CBRANCH** | `` | `(ram, 0x62e094, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x62e070` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x62e070` | **CBRANCH** | `` | `(ram, 0x62e090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x62e074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 48 | `0x62e078` | **CBRANCH** | `` | `(ram, 0x62e094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x62e07c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 50 | `0x62e080` | **CBRANCH** | `` | `(ram, 0x62e090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x62e084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 52 | `0x62e088` | **CBRANCH** | `` | `(ram, 0x62e094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x62e090` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 54 | `0x62e094` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x62e09c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x62e0a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 57 | `0x62e0a0` | **CBRANCH** | `` | `(ram, 0x62e034, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x62e0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x62e0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x62e0a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x62e0a8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x62e0a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x62e0ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x62e0ac` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 65 | `0x62e0b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 66 | `0x62e0b0` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x62e0b0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x62e0b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x62e0b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x62e0b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x62e0b8` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x62e0c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 73 | `0x62e0c0` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x62e0c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x62e0cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x62e0d8` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(register, 0x4050, 8), (const, 0x90, 8)` | Integer addition |
| 77 | `0x62e0e0` | **INT_ADD** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (unique, 0x10000212, 8)` | Integer addition |
| 78 | `0x62e0e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x62e0e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x62e0e0` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(register, 0x4040, 8), (unique, 0x1000020a, 8)` | Integer addition |
| 81 | `0x62e0e0` | **CAST** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x62e0e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000532, 8)` | Type cast without changing bit representation |
| 83 | `0x62e0e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 84 | `0x62e0e8` | **CBRANCH** | `` | `(ram, 0x62e0fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x62e0e8` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x62e0ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 87 | `0x62e0f0` | **CBRANCH** | `` | `(ram, 0x62e0fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x62e0f4` | **INT_ADD** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (unique, 0x1000021a, 8)` | Integer addition |
| 89 | `0x62e0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1)` | Store value to memory address |
| 90 | `0x62e0f4` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (unique, 0x1000020a, 8)` | Integer addition |
| 91 | `0x62e0f4` | **CAST** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x62e0f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 93 | `0x62e0f8` | **BRANCH** | `` | `(ram, 0x62e140, 1)` | Unconditional jump to target address |
| 94 | `0x62e100` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x62e100` | **CBRANCH** | `` | `(ram, 0x62e11c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x62e108` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 97 | `0x62e108` | **CBRANCH** | `` | `(ram, 0x62e13c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x62e10c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 99 | `0x62e10c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x62e10c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 101 | `0x62e110` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 102 | `0x62e114` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x62e114` | **CBRANCH** | `` | `(ram, 0x62e140, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x62e11c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x62e11c` | **CBRANCH** | `` | `(ram, 0x62e13c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x62e120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 107 | `0x62e124` | **CBRANCH** | `` | `(ram, 0x62e140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x62e128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 109 | `0x62e12c` | **CBRANCH** | `` | `(ram, 0x62e13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x62e130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 111 | `0x62e134` | **CBRANCH** | `` | `(ram, 0x62e140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x62e13c` | **INT_ADD** | `(unique, 0x10000542, 8)` | `(unique, 0x1000053a, 8), (unique, 0x10000222, 8)` | Integer addition |
| 113 | `0x62e13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 114 | `0x62e13c` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(register, 0x4040, 8), (unique, 0x1000020a, 8)` | Integer addition |
| 115 | `0x62e13c` | **CAST** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x62e13c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000542, 8)` | Type cast without changing bit representation |
| 117 | `0x62e140` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x62e148` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 119 | `0x62e148` | **CBRANCH** | `` | `(ram, 0x62e0e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x62e150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x62e150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x62e154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x62e154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x62e158` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x62e15c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (unique, 0x1000050e, 4)` | Signed integer less-than-or-equal (<=) |
| 126 | `0x62e15c` | **CBRANCH** | `` | `(ram, 0x62e1f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x62e15c` | **CAST** | `(unique, 0x1000050e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 128 | `0x62e164` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 129 | `0x62e164` | **CBRANCH** | `` | `(ram, 0x62e1f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x62e168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x62e168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x62e16c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x62e16c` | **CBRANCH** | `` | `(ram, 0x62e1f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x62e170` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x62e174` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x62e178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x62e188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 138 | `0x62e188` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x62e188` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x62e188` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x62e18c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 142 | `0x62e190` | **CBRANCH** | `` | `(ram, 0x62e1a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x62e190` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x62e194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 145 | `0x62e198` | **CBRANCH** | `` | `(ram, 0x62e1a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x62e19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0xa, 1)` | Store value to memory address |
| 147 | `0x62e19c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x62e1a0` | **BRANCH** | `` | `(ram, 0x62e1e8, 1)` | Unconditional jump to target address |
| 149 | `0x62e1a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 150 | `0x62e1a8` | **CBRANCH** | `` | `(ram, 0x62e1c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x62e1b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 152 | `0x62e1b0` | **CBRANCH** | `` | `(ram, 0x62e1e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x62e1b4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 154 | `0x62e1b4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x62e1b4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 156 | `0x62e1b8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 157 | `0x62e1bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x62e1bc` | **CBRANCH** | `` | `(ram, 0x62e1e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 159 | `0x62e1c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x62e1c4` | **CBRANCH** | `` | `(ram, 0x62e1e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x62e1c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 162 | `0x62e1cc` | **CBRANCH** | `` | `(ram, 0x62e1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x62e1d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 164 | `0x62e1d4` | **CBRANCH** | `` | `(ram, 0x62e1e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x62e1d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 166 | `0x62e1dc` | **CBRANCH** | `` | `(ram, 0x62e1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x62e1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 168 | `0x62e1e4` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x62e1e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 170 | `0x62e1f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x62e1f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 172 | `0x62e1f4` | **CBRANCH** | `` | `(ram, 0x62e188, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x62e1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x62e1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x62e1fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x62e1fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x62e200` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x62e200` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 179 | `0x62e204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x62e204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x62e208` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x62e20c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (unique, 0x10000512, 4)` | Signed integer less-than-or-equal (<=) |
| 183 | `0x62e20c` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x62e20c` | **CAST** | `(unique, 0x10000512, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 185 | `0x62e214` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 186 | `0x62e214` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x62e218` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 188 | `0x62e21c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x62e230` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 190 | `0x62e230` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x62e230` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x62e230` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x62e230` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000041a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x62e234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 195 | `0x62e238` | **CBRANCH** | `` | `(ram, 0x62e24c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x62e238` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x62e23c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 198 | `0x62e240` | **CBRANCH** | `` | `(ram, 0x62e24c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x62e244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1)` | Store value to memory address |
| 200 | `0x62e244` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x62e244` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x62e244` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000042a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x62e248` | **BRANCH** | `` | `(ram, 0x62e290, 1)` | Unconditional jump to target address |
| 204 | `0x62e250` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 205 | `0x62e250` | **CBRANCH** | `` | `(ram, 0x62e26c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 206 | `0x62e258` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 207 | `0x62e258` | **CBRANCH** | `` | `(ram, 0x62e28c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x62e25c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 209 | `0x62e25c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x62e25c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 211 | `0x62e260` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 212 | `0x62e264` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 213 | `0x62e264` | **CBRANCH** | `` | `(ram, 0x62e290, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 214 | `0x62e26c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 215 | `0x62e26c` | **CBRANCH** | `` | `(ram, 0x62e28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x62e270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 217 | `0x62e274` | **CBRANCH** | `` | `(ram, 0x62e290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x62e278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 219 | `0x62e27c` | **CBRANCH** | `` | `(ram, 0x62e28c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x62e280` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 221 | `0x62e284` | **CBRANCH** | `` | `(ram, 0x62e290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x62e28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 223 | `0x62e28c` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x62e28c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x62e28c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000043a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x62e290` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 227 | `0x62e298` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 228 | `0x62e298` | **CBRANCH** | `` | `(ram, 0x62e230, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 229 | `0x62e2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x62e2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x62e2a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x62e2a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x62e2a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x62e2a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 235 | `0x62e2a8` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 236 | `0x62e2ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 237 | `0x62e2ac` | **CBRANCH** | `` | `(ram, 0x62e350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x62e2ac` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x62e2b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 240 | `0x62e2b4` | **CBRANCH** | `` | `(ram, 0x62e350, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 241 | `0x62e2b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x62e2b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x62e2bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x62e2bc` | **CBRANCH** | `` | `(ram, 0x62e350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 245 | `0x62e2c4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8)` | Integer multiplication |
| 246 | `0x62e2c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 247 | `0x62e2cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x62e2d8` | **INT_ADD** | `(unique, 0x10000502, 8)` | `(unique, 0x100004fa, 8), (unique, 0x100002fa, 8)` | Integer addition |
| 249 | `0x62e2d8` | **INT_ADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x51700, 8), (const, 0x90, 8)` | Integer addition |
| 250 | `0x62e2d8` | **CAST** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x62e2d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000502, 8)` | Type cast without changing bit representation |
| 252 | `0x62e2e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 253 | `0x62e2e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x62e2e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x62e2e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 256 | `0x62e2e8` | **CBRANCH** | `` | `(ram, 0x62e2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x62e2e8` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x62e2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 259 | `0x62e2f0` | **CBRANCH** | `` | `(ram, 0x62e2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x62e2f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0xa, 1)` | Store value to memory address |
| 261 | `0x62e2f8` | **BRANCH** | `` | `(ram, 0x62e340, 1)` | Unconditional jump to target address |
| 262 | `0x62e300` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 263 | `0x62e300` | **CBRANCH** | `` | `(ram, 0x62e31c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 264 | `0x62e308` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 265 | `0x62e308` | **CBRANCH** | `` | `(ram, 0x62e33c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x62e30c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 267 | `0x62e30c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x62e30c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 269 | `0x62e310` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 270 | `0x62e314` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 271 | `0x62e314` | **CBRANCH** | `` | `(ram, 0x62e340, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 272 | `0x62e31c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 273 | `0x62e31c` | **CBRANCH** | `` | `(ram, 0x62e33c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x62e320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 275 | `0x62e324` | **CBRANCH** | `` | `(ram, 0x62e340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x62e328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 277 | `0x62e32c` | **CBRANCH** | `` | `(ram, 0x62e33c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x62e330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 279 | `0x62e334` | **CBRANCH** | `` | `(ram, 0x62e340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x62e33c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 281 | `0x62e340` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 282 | `0x62e348` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x62e34c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 284 | `0x62e34c` | **CBRANCH** | `` | `(ram, 0x62e2e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 285 | `0x62e350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x62e350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x62e354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x62e354` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x62e354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x62e358` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x62e358` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x62e35c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x62e35c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x62e360` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x62e364` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (unique, 0x1000050a, 4)` | Signed integer less-than-or-equal (<=) |
| 296 | `0x62e364` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 297 | `0x62e364` | **CAST** | `(unique, 0x1000050a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 298 | `0x62e36c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 299 | `0x62e36c` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 300 | `0x62e378` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 301 | `0x62e37c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 302 | `0x62e390` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 303 | `0x62e390` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x62e390` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x62e390` | **INT_SUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 306 | `0x62e390` | **PTRADD** | `(unique, 0x10000452, 8)` | `(unique, 0x10000342, 8), (unique, 0x1000044a, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x62e390` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x62e390` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x62e394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 310 | `0x62e398` | **CBRANCH** | `` | `(ram, 0x62e3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x62e398` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x62e39c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 313 | `0x62e3a0` | **CBRANCH** | `` | `(ram, 0x62e3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x62e3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1)` | Store value to memory address |
| 315 | `0x62e3a4` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x62e3a4` | **INT_SUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 317 | `0x62e3a4` | **PTRADD** | `(unique, 0x10000472, 8)` | `(unique, 0x1000035a, 8), (unique, 0x1000046a, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x62e3a4` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x62e3a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000047a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x62e3a8` | **BRANCH** | `` | `(ram, 0x62e3f0, 1)` | Unconditional jump to target address |
| 321 | `0x62e3b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 322 | `0x62e3b0` | **CBRANCH** | `` | `(ram, 0x62e3cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 323 | `0x62e3b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 324 | `0x62e3b8` | **CBRANCH** | `` | `(ram, 0x62e3ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x62e3bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 326 | `0x62e3bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x62e3bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 328 | `0x62e3c0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 329 | `0x62e3c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 330 | `0x62e3c4` | **CBRANCH** | `` | `(ram, 0x62e3f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 331 | `0x62e3cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 332 | `0x62e3cc` | **CBRANCH** | `` | `(ram, 0x62e3ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 333 | `0x62e3d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 334 | `0x62e3d4` | **CBRANCH** | `` | `(ram, 0x62e3f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x62e3d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 336 | `0x62e3dc` | **CBRANCH** | `` | `(ram, 0x62e3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x62e3e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 338 | `0x62e3e4` | **CBRANCH** | `` | `(ram, 0x62e3f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x62e3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 340 | `0x62e3ec` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x62e3ec` | **INT_SUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 342 | `0x62e3ec` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x10000372, 8), (unique, 0x1000048a, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x62e3ec` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x62e3ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000049a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x62e3f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 346 | `0x62e3f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 347 | `0x62e3f8` | **CBRANCH** | `` | `(ram, 0x62e390, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 348 | `0x62e404` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 349 | `0x62e404` | **CBRANCH** | `` | `(ram, 0x62e4b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 350 | `0x62e408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x62e408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x62e40c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 353 | `0x62e40c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 354 | `0x62e40c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x62e410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 356 | `0x62e410` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 357 | `0x62e410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x62e414` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x62e414` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 360 | `0x62e418` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 361 | `0x62e41c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Bitwise OR |
| 362 | `0x62e41c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 363 | `0x62e41c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 364 | `0x62e420` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100004b2, 4)` | Signed integer less-than (<) |
| 365 | `0x62e420` | **CBRANCH** | `` | `(ram, 0x62e4b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x62e420` | **CAST** | `(unique, 0x100004b2, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 367 | `0x62e428` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8)` | Integer multiplication |
| 368 | `0x62e428` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (unique, 0x51700, 8)` | Integer addition |
| 369 | `0x62e430` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 370 | `0x62e434` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 371 | `0x62e440` | **INT_ADD** | `(unique, 0x100004be, 8)` | `(unique, 0x100004b6, 8), (unique, 0x1000039a, 8)` | Integer addition |
| 372 | `0x62e440` | **INT_ADD** | `(unique, 0x1000039a, 8)` | `(register, 0x4060, 8), (const, 0x90, 8)` | Integer addition |
| 373 | `0x62e440` | **CAST** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 374 | `0x62e440` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004be, 8)` | Type cast without changing bit representation |
| 375 | `0x62e448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 376 | `0x62e448` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x62e448` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x62e44c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 379 | `0x62e450` | **CBRANCH** | `` | `(ram, 0x62e464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x62e450` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x62e454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 382 | `0x62e458` | **CBRANCH** | `` | `(ram, 0x62e464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x62e45c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0xa, 1)` | Store value to memory address |
| 384 | `0x62e460` | **BRANCH** | `` | `(ram, 0x62e4a8, 1)` | Unconditional jump to target address |
| 385 | `0x62e468` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 386 | `0x62e468` | **CBRANCH** | `` | `(ram, 0x62e484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 387 | `0x62e470` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 388 | `0x62e470` | **CBRANCH** | `` | `(ram, 0x62e4a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 389 | `0x62e474` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 390 | `0x62e474` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 391 | `0x62e474` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 392 | `0x62e478` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 393 | `0x62e47c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 394 | `0x62e47c` | **CBRANCH** | `` | `(ram, 0x62e4a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 395 | `0x62e484` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 396 | `0x62e484` | **CBRANCH** | `` | `(ram, 0x62e4a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 397 | `0x62e488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 398 | `0x62e48c` | **CBRANCH** | `` | `(ram, 0x62e4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x62e490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 400 | `0x62e494` | **CBRANCH** | `` | `(ram, 0x62e4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 401 | `0x62e498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 402 | `0x62e49c` | **CBRANCH** | `` | `(ram, 0x62e4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 403 | `0x62e4a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 404 | `0x62e4a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 405 | `0x62e4b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x62e4b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 407 | `0x62e4b4` | **CBRANCH** | `` | `(ram, 0x62e448, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 408 | `0x62e4b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x62e4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x62e4bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 411 | `0x62e4bc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 412 | `0x62e4bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x62e4c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 414 | `0x62e4c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 415 | `0x62e4c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x62e4c4` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 417 | `0x62e4c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 418 | `0x62e4c8` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 419 | `0x62e4cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Bitwise OR |
| 420 | `0x62e4cc` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 421 | `0x62e4cc` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x62e4d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100004c6, 4)` | Signed integer less-than (<) |
| 423 | `0x62e4d0` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x62e4d0` | **CAST** | `(unique, 0x100004c6, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 425 | `0x62e4d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 426 | `0x62e4d8` | **CBRANCH** | `` | `(ram, 0x62e56c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 427 | `0x62e4e0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8)` | Integer multiplication |
| 428 | `0x62e4e0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (unique, 0x51700, 8)` | Integer addition |
| 429 | `0x62e4e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 430 | `0x62e4ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 431 | `0x62e4f8` | **INT_ADD** | `(unique, 0x100003ba, 8)` | `(register, 0x4060, 8), (const, 0x90, 8)` | Integer addition |
| 432 | `0x62e500` | **INT_ADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (unique, 0x100003c2, 8)` | Integer addition |
| 433 | `0x62e500` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 434 | `0x62e500` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x62e500` | **INT_ADD** | `(unique, 0x100003c2, 8)` | `(register, 0x4040, 8), (unique, 0x100003ba, 8)` | Integer addition |
| 436 | `0x62e500` | **CAST** | `(unique, 0x100004ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 437 | `0x62e500` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004d2, 8)` | Type cast without changing bit representation |
| 438 | `0x62e504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 439 | `0x62e508` | **CBRANCH** | `` | `(ram, 0x62e51c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 440 | `0x62e508` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 441 | `0x62e50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 442 | `0x62e510` | **CBRANCH** | `` | `(ram, 0x62e51c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x62e514` | **INT_ADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (unique, 0x100003ca, 8)` | Integer addition |
| 444 | `0x62e514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1)` | Store value to memory address |
| 445 | `0x62e514` | **INT_ADD** | `(unique, 0x100003ca, 8)` | `(register, 0x4040, 8), (unique, 0x100003ba, 8)` | Integer addition |
| 446 | `0x62e514` | **CAST** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 447 | `0x62e514` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004f2, 8)` | Type cast without changing bit representation |
| 448 | `0x62e518` | **BRANCH** | `` | `(ram, 0x62e560, 1)` | Unconditional jump to target address |
| 449 | `0x62e520` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 450 | `0x62e520` | **CBRANCH** | `` | `(ram, 0x62e53c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 451 | `0x62e528` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 452 | `0x62e528` | **CBRANCH** | `` | `(ram, 0x62e55c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x62e52c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 454 | `0x62e52c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 455 | `0x62e52c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 456 | `0x62e530` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 457 | `0x62e534` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 458 | `0x62e534` | **CBRANCH** | `` | `(ram, 0x62e560, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 459 | `0x62e53c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 460 | `0x62e53c` | **CBRANCH** | `` | `(ram, 0x62e55c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 461 | `0x62e540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 462 | `0x62e544` | **CBRANCH** | `` | `(ram, 0x62e560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x62e548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 464 | `0x62e54c` | **CBRANCH** | `` | `(ram, 0x62e55c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x62e550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 466 | `0x62e554` | **CBRANCH** | `` | `(ram, 0x62e560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x62e55c` | **INT_ADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (unique, 0x100003d2, 8)` | Integer addition |
| 468 | `0x62e55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 469 | `0x62e55c` | **INT_ADD** | `(unique, 0x100003d2, 8)` | `(register, 0x4040, 8), (unique, 0x100003ba, 8)` | Integer addition |
| 470 | `0x62e55c` | **CAST** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 471 | `0x62e55c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004e2, 8)` | Type cast without changing bit representation |
| 472 | `0x62e560` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 473 | `0x62e568` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 474 | `0x62e568` | **CBRANCH** | `` | `(ram, 0x62e500, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 475 | `0x62e56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 476 | `0x62e56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 477 | `0x62e56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 478 | `0x62e56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 479 | `0x62e56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | 49 | 1232 | 1183 |
| wallId | (register, 0x4008, 4) | ? | — | 36 | 36 | 0 |
| force | (register, 0x4020, 1) | ? | — | 264 | 1371 | 1107 |
| status | (register, 0x4018, 4) | ? | — | 103 | 2835 | 2732 |
| uVar8 | (register, 0x4070, 4) | ? | — | 115 | 2798 | 2683 |
| uVar8 | (register, 0x4070, 4) | ? | — | 230 | 2817 | 2587 |
| uVar8 | (register, 0x4070, 4) | ? | — | 467 | 2762 | 2295 |
| uVar8 | (register, 0x4070, 4) | ? | — | 576 | 2779 | 2203 |
| uVar8 | (register, 0x4070, 4) | ? | — | 811 | 2728 | 1917 |
| uVar8 | (register, 0x4070, 4) | ? | — | 915 | 2745 | 1830 |
| uVar8 | (register, 0x4070, 4) | ? | — | 1157 | 2689 | 1532 |
| uVar8 | (register, 0x4070, 4) | ? | — | 1266 | 2709 | 1443 |
| this | (register, 0x4000, 8) | ? | — | 2910 | 3059 | 149 |
| bVar1 | (unique, 0x74700, 1) | ? | — | 293 | 2835 | 2542 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 129 | 2455 | 2326 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 247 | 2447 | 2200 |
| lVar2 | (register, 0x4040, 8) | ? | — | 129 | 2455 | 2326 |
| lVar2 | (register, 0x4040, 8) | ? | — | 83 | 2455 | 2372 |
| lVar2 | (register, 0x4040, 8) | ? | — | 247 | 2977 | 2730 |
| lVar2 | (register, 0x4040, 8) | ? | — | 195 | 2447 | 2252 |
| pauVar3 | (unique, 0x23700, 8) | ? | — | 2473 | 2927 | 454 |
| pauVar3 | (unique, 0x23700, 8) | ? | — | 2473 | 2931 | 458 |
| pauVar3 | (register, 0x4050, 8) | ? | — | 2473 | 2931 | 458 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 2501 | 3039 | 538 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 145 | 2501 | 2356 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 2497 | 3048 | 551 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 497 | 2497 | 2000 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 2499 | 3054 | 555 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1187 | 2499 | 1312 |
| pbVar4 | (register, 0x4060, 8) | ? | — | 96 | 2501 | 2405 |
| pbVar4 | (register, 0x4060, 8) | ? | — | 448 | 2497 | 2049 |
| pbVar4 | (register, 0x4060, 8) | ? | — | 1138 | 2499 | 1361 |
| uVar5 | (register, 0x4048, 8) | ? | — | 1089 | 3032 | 1943 |
| uVar5 | (register, 0x4060, 8) | ? | — | 507 | 3028 | 2521 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 593 | 2443 | 1850 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 825 | 2451 | 1626 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 932 | 2445 | 1513 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 1171 | 2453 | 1282 |
| lVar6 | (unique, 0x1000020a, 8) | ? | — | 2920 | 2923 | 3 |
| lVar6 | (unique, 0x100003ba, 8) | ? | — | 2974 | 2977 | 3 |
| lVar6 | (register, 0x4040, 8) | ? | — | 593 | 3031 | 2438 |
| lVar6 | (register, 0x4040, 8) | ? | — | 541 | 2443 | 1902 |
| lVar6 | (register, 0x4040, 8) | ? | — | 825 | 2451 | 1626 |
| lVar6 | (register, 0x4040, 8) | ? | — | 779 | 2451 | 1672 |
| lVar6 | (register, 0x4040, 8) | ? | — | 932 | 3019 | 2087 |
| lVar6 | (register, 0x4040, 8) | ? | — | 880 | 2445 | 1565 |
| lVar6 | (register, 0x4040, 8) | ? | — | 1171 | 2453 | 1282 |
| lVar6 | (register, 0x4040, 8) | ? | — | 1125 | 2453 | 1328 |
| lVar6 | (register, 0x4050, 8) | ? | — | 1201 | 2920 | 1719 |
| lVar6 | (register, 0x4060, 8) | ? | — | 62 | 2491 | 2429 |
| lVar6 | (register, 0x4060, 8) | ? | — | 159 | 2492 | 2333 |
| lVar6 | (register, 0x4060, 8) | ? | — | 407 | 2493 | 2086 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 481 | 2449 | 1968 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 1283 | 2446 | 1163 |
| lVar7 | (register, 0x4040, 8) | ? | — | 481 | 2449 | 1968 |
| lVar7 | (register, 0x4040, 8) | ? | — | 435 | 2449 | 2014 |
| lVar7 | (register, 0x4040, 8) | ? | — | 1283 | 2923 | 1640 |
| lVar7 | (register, 0x4040, 8) | ? | — | 1231 | 2446 | 1215 |
| lVar7 | (register, 0x4068, 8) | ? | — | 63 | 2504 | 2441 |
| lVar7 | (register, 0x4068, 8) | ? | — | 163 | 2505 | 2342 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |
| wallId | typedef int32 sdword | 1 |
| force | typedef bool8 uchar | 1 |
| status | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x62e448 | INT_ADD@0x62e4a8 |
| lVar2 | (register, 0x4040, 8) | 0x62e500 | INT_ADD@0x62e500, INT_ADD@0x62e55c, INT_ADD@0x62e514, INT_ADD@0x62e560 |
| pauVar3 | (register, 0x4050, 8) | 0x62e188 | PTRSUB@0x62e188, PTRSUB@0x62e1e4, PTRSUB@0x62e19c, PTRADD@0x62e1f0 |
| pbVar4 | (register, 0x4060, 8) | 0x62e448 | LOAD@0x62e448, STORE@0x62e4a4, STORE@0x62e45c, PTRADD@0x62e4b0 |
| pbVar4 | (register, 0x4060, 8) | 0x62e2e0 | LOAD@0x62e2e0, STORE@0x62e33c, STORE@0x62e2f4, PTRADD@0x62e348 |
| pbVar4 | (register, 0x4060, 8) | 0x62e034 | LOAD@0x62e034, STORE@0x62e090, STORE@0x62e048, PTRADD@0x62e09c |
| lVar6 | (register, 0x4040, 8) | 0x62e390 | PTRADD@0x62e390, PTRADD@0x62e3ec, PTRADD@0x62e3a4, INT_ADD@0x62e3f0 |
| lVar6 | (register, 0x4040, 8) | 0x62e188 | INT_ADD@0x62e1e8 |
| lVar6 | (register, 0x4040, 8) | 0x62e230 | PTRADD@0x62e230, PTRADD@0x62e28c, PTRADD@0x62e244, INT_ADD@0x62e290 |
| lVar6 | (register, 0x4040, 8) | 0x62e034 | INT_ADD@0x62e094 |
| lVar7 | (register, 0x4040, 8) | 0x62e2e0 | INT_ADD@0x62e340 |
| lVar7 | (register, 0x4040, 8) | 0x62e0e0 | INT_ADD@0x62e0e0, INT_ADD@0x62e13c, INT_ADD@0x62e0f4, INT_ADD@0x62e140 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 277

## Decompiler AST

Nodes: 1093 | Edges: 1092

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62dfd8 | — |
| block_1 | BlockNode | B1 | 0x62e400 | — |
| block_2 | BlockNode | B2 | 0x62e408 | — |
| block_3 | BlockNode | B3 | 0x62e424 | — |
| block_4 | BlockNode | B4 | 0x62e448 | — |
| block_5 | BlockNode | B5 | 0x62e454 | — |
| block_6 | BlockNode | B6 | 0x62e464 | — |
| block_7 | BlockNode | B7 | 0x62e484 | — |
| block_8 | BlockNode | B8 | 0x62e488 | — |
| block_9 | BlockNode | B9 | 0x62e490 | — |
| block_10 | BlockNode | B10 | 0x62e498 | — |
| block_11 | BlockNode | B11 | 0x62e46c | — |
| block_12 | BlockNode | B12 | 0x62e474 | — |
| block_13 | BlockNode | B13 | 0x62e4a4 | — |
| block_14 | BlockNode | B14 | 0x62e45c | — |
| block_15 | BlockNode | B15 | 0x62e4a8 | — |
| block_16 | BlockNode | B16 | 0x62e4b8 | — |
| block_17 | BlockNode | B17 | 0x62e4d4 | — |
| block_18 | BlockNode | B18 | 0x62e4dc | — |
| block_19 | BlockNode | B19 | 0x62e500 | — |
| block_20 | BlockNode | B20 | 0x62e50c | — |
| block_21 | BlockNode | B21 | 0x62e51c | — |
| block_22 | BlockNode | B22 | 0x62e53c | — |
| block_23 | BlockNode | B23 | 0x62e540 | — |
| block_24 | BlockNode | B24 | 0x62e548 | — |
| block_25 | BlockNode | B25 | 0x62e550 | — |
| block_26 | BlockNode | B26 | 0x62e56c | — |
| block_27 | BlockNode | B27 | 0x62e524 | — |
| block_28 | BlockNode | B28 | 0x62e52c | — |
| block_29 | BlockNode | B29 | 0x62e55c | — |
| block_30 | BlockNode | B30 | 0x62e514 | — |
| block_31 | BlockNode | B31 | 0x62e560 | — |
| block_32 | BlockNode | B32 | 0x62e2a0 | — |
| block_33 | BlockNode | B33 | 0x62e2b0 | — |
| block_34 | BlockNode | B34 | 0x62e2b8 | — |
| block_35 | BlockNode | B35 | 0x62e2c0 | — |
| block_36 | BlockNode | B36 | 0x62e2e0 | — |
| block_37 | BlockNode | B37 | 0x62e2ec | — |
| block_38 | BlockNode | B38 | 0x62e2fc | — |
| block_39 | BlockNode | B39 | 0x62e31c | — |
| block_40 | BlockNode | B40 | 0x62e320 | — |
| block_41 | BlockNode | B41 | 0x62e328 | — |
| block_42 | BlockNode | B42 | 0x62e330 | — |
| block_43 | BlockNode | B43 | 0x62e304 | — |
| block_44 | BlockNode | B44 | 0x62e30c | — |
| block_45 | BlockNode | B45 | 0x62e33c | — |
| block_46 | BlockNode | B46 | 0x62e2f4 | — |
| block_47 | BlockNode | B47 | 0x62e340 | — |
| block_48 | BlockNode | B48 | 0x62e350 | — |
| block_49 | BlockNode | B49 | 0x62e35c | — |
| block_50 | BlockNode | B50 | 0x62e368 | — |
| block_51 | BlockNode | B51 | 0x62e370 | — |
| block_52 | BlockNode | B52 | 0x62e390 | — |
| block_53 | BlockNode | B53 | 0x62e39c | — |
| block_54 | BlockNode | B54 | 0x62e3ac | — |
| block_55 | BlockNode | B55 | 0x62e3cc | — |
| block_56 | BlockNode | B56 | 0x62e3d0 | — |
| block_57 | BlockNode | B57 | 0x62e3d8 | — |
| block_58 | BlockNode | B58 | 0x62e3e0 | — |
| block_59 | BlockNode | B59 | 0x62e56c | — |
| block_60 | BlockNode | B60 | 0x62e3b4 | — |
| block_61 | BlockNode | B61 | 0x62e3bc | — |
| block_62 | BlockNode | B62 | 0x62e3ec | — |
| block_63 | BlockNode | B63 | 0x62e3a4 | — |
| block_64 | BlockNode | B64 | 0x62e3f0 | — |
| block_65 | BlockNode | B65 | 0x62e150 | — |
| block_66 | BlockNode | B66 | 0x62e160 | — |
| block_67 | BlockNode | B67 | 0x62e168 | — |
| block_68 | BlockNode | B68 | 0x62e170 | — |
| block_69 | BlockNode | B69 | 0x62e188 | — |
| block_70 | BlockNode | B70 | 0x62e194 | — |
| block_71 | BlockNode | B71 | 0x62e1a4 | — |
| block_72 | BlockNode | B72 | 0x62e1c4 | — |
| block_73 | BlockNode | B73 | 0x62e1c8 | — |
| block_74 | BlockNode | B74 | 0x62e1d0 | — |
| block_75 | BlockNode | B75 | 0x62e1d8 | — |
| block_76 | BlockNode | B76 | 0x62e1ac | — |
| block_77 | BlockNode | B77 | 0x62e1b4 | — |
| block_78 | BlockNode | B78 | 0x62e1e4 | — |
| block_79 | BlockNode | B79 | 0x62e19c | — |
| block_80 | BlockNode | B80 | 0x62e1e8 | — |
| block_81 | BlockNode | B81 | 0x62e1f8 | — |
| block_82 | BlockNode | B82 | 0x62e204 | — |
| block_83 | BlockNode | B83 | 0x62e210 | — |
| block_84 | BlockNode | B84 | 0x62e218 | — |
| block_85 | BlockNode | B85 | 0x62e230 | — |
| block_86 | BlockNode | B86 | 0x62e23c | — |
| block_87 | BlockNode | B87 | 0x62e24c | — |
| block_88 | BlockNode | B88 | 0x62e26c | — |
| block_89 | BlockNode | B89 | 0x62e270 | — |
| block_90 | BlockNode | B90 | 0x62e278 | — |
| block_91 | BlockNode | B91 | 0x62e280 | — |
| block_92 | BlockNode | B92 | 0x62e56c | — |
| block_93 | BlockNode | B93 | 0x62e254 | — |
| block_94 | BlockNode | B94 | 0x62e25c | — |
| block_95 | BlockNode | B95 | 0x62e28c | — |
| block_96 | BlockNode | B96 | 0x62e244 | — |
| block_97 | BlockNode | B97 | 0x62e290 | — |
| block_98 | BlockNode | B98 | 0x62dff8 | — |
| block_99 | BlockNode | B99 | 0x62e004 | — |
| block_100 | BlockNode | B100 | 0x62e00c | — |
| block_101 | BlockNode | B101 | 0x62e018 | — |
| block_102 | BlockNode | B102 | 0x62e034 | — |
| block_103 | BlockNode | B103 | 0x62e040 | — |
| block_104 | BlockNode | B104 | 0x62e050 | — |
| block_105 | BlockNode | B105 | 0x62e070 | — |
| block_106 | BlockNode | B106 | 0x62e074 | — |
| block_107 | BlockNode | B107 | 0x62e07c | — |
| block_108 | BlockNode | B108 | 0x62e084 | — |
| block_109 | BlockNode | B109 | 0x62e058 | — |
| block_110 | BlockNode | B110 | 0x62e060 | — |
| block_111 | BlockNode | B111 | 0x62e090 | — |
| block_112 | BlockNode | B112 | 0x62e048 | — |
| block_113 | BlockNode | B113 | 0x62e094 | — |
| block_114 | BlockNode | B114 | 0x62e0a4 | — |
| block_115 | BlockNode | B115 | 0x62e0b4 | — |
| block_116 | BlockNode | B116 | 0x62e0bc | — |
| block_117 | BlockNode | B117 | 0x62e0c4 | — |
| block_118 | BlockNode | B118 | 0x62e0e0 | — |
| block_119 | BlockNode | B119 | 0x62e0ec | — |
| block_120 | BlockNode | B120 | 0x62e0fc | — |
| block_121 | BlockNode | B121 | 0x62e11c | — |
| block_122 | BlockNode | B122 | 0x62e120 | — |
| block_123 | BlockNode | B123 | 0x62e128 | — |
| block_124 | BlockNode | B124 | 0x62e130 | — |
| block_125 | BlockNode | B125 | 0x62e56c | — |
| block_126 | BlockNode | B126 | 0x62e104 | — |
| block_127 | BlockNode | B127 | 0x62e10c | — |
| block_128 | BlockNode | B128 | 0x62e13c | — |
| block_129 | BlockNode | B129 | 0x62e0f4 | — |
| block_130 | BlockNode | B130 | 0x62e140 | — |
| block_131 | BlockNode | B131 | 0x62e56c | — |
| stmt_0 | StmtNode | branch | 0x62dff4 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62dff4 | 1 |
| expr_3 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x62dff8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62dff8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x62dffc | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62dffc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x62dffc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62e000 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x62e000 | 8 |
| expr_17 | ExprNode | None (ram, 0x62e0a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62e008 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x62e008 | 10 |
| expr_21 | ExprNode | None (ram, 0x62e0a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | load | 0x62e00c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62e00c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62e010 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x62e014 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (unique, 0x10000516, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x62e014 | 15 |
| expr_31 | ExprNode | None (ram, 0x62e0a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62e014 | 16 |
| expr_33 | ExprNode | (unique, 0x10000516, 4) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62e01c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62e020 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62e02c | 19 |
| expr_39 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62e02c | 20 |
| expr_41 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100001e2, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x62e02c | 21 |
| expr_43 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (unique, 0x100004aa, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62e02c | 22 |
| expr_45 | ExprNode | (unique, 0x100004aa, 8) (register, 0x4048, 8), (const, 0x1d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62e02c | 23 |
| expr_47 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000402, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62e02c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000522, 8) | — | — |
| stmt_50 | StmtNode | load | 0x62e034 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62e034 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62e034 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62e038 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x62e03c | 29 |
| expr_59 | ExprNode | None (ram, 0x62e050, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x62e03c | 30 |
| expr_61 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x62e040 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x9, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x62e044 | 32 |
| expr_65 | ExprNode | None (ram, 0x62e050, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | store | 0x62e048 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0xa, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x62e04c | 34 |
| expr_69 | ExprNode | None (ram, 0x62e094, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x62e054 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x62e054 | 36 |
| expr_73 | ExprNode | None (ram, 0x62e070, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62e05c | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 4), (register, 0x4070, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x62e05c | 38 |
| expr_77 | ExprNode | None (ram, 0x62e090, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x62e060 | 39 |
| expr_79 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4070, 4), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62e060 | 40 |
| expr_81 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62e060 | 41 |
| expr_83 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62e064 | 42 |
| expr_85 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62e068 | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x62e068 | 44 |
| expr_89 | ExprNode | None (ram, 0x62e094, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x62e070 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x62e070 | 46 |
| expr_93 | ExprNode | None (ram, 0x62e090, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x62e074 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x62e078 | 48 |
| expr_97 | ExprNode | None (ram, 0x62e094, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x62e07c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x62e080 | 50 |
| expr_101 | ExprNode | None (ram, 0x62e090, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x62e084 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x62e088 | 52 |
| expr_105 | ExprNode | None (ram, 0x62e094, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | store | 0x62e090 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x62e094 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62e09c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62e0a0 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x62e0a0 | 57 |
| expr_115 | ExprNode | None (ram, 0x62e034, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | load | 0x62e0a4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x62e0a4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x62e0a8 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62e0a8 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x62e0a8 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62e0ac | 63 |
| expr_127 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x62e0ac | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (unique, 0xb700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62e0b0 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4050, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x62e0b0 | 66 |
| expr_133 | ExprNode | None (ram, 0x62e56c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x62e0b0 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x62e0b4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x62e0b4 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x62e0b8 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x62e0b8 | 71 |
| expr_143 | ExprNode | None (ram, 0x62e56c, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x62e0c0 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x62e0c0 | 73 |
| expr_147 | ExprNode | None (ram, 0x62e56c, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x62e0c8 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62e0cc | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x62e0d8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4050, 8), (const, 0x90, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x62e0e0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000052a, 8), (unique, 0x10000212, 8) | — | — |
| stmt_156 | StmtNode | load | 0x62e0e0 | 78 |
| expr_157 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x62e0e0 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62e0e0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000212, 8) (register, 0x4040, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x62e0e0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000052a, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x62e0e0 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000532, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x62e0e4 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x5, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x62e0e8 | 84 |
| expr_169 | ExprNode | None (ram, 0x62e0fc, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x62e0e8 | 85 |
| expr_171 | ExprNode | (register, 0x4070, 4) (unique, 0x4a300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x62e0ec | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x9, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x62e0f0 | 87 |
| expr_175 | ExprNode | None (ram, 0x62e0fc, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x62e0f4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (unique, 0x1000021a, 8) | — | — |
| stmt_178 | StmtNode | store | 0x62e0f4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x62e0f4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4040, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x62e0f4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000054a, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x62e0f4 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000552, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x62e0f8 | 93 |
| expr_187 | ExprNode | None (ram, 0x62e140, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x62e100 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x62e100 | 95 |
| expr_191 | ExprNode | None (ram, 0x62e11c, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x62e108 | 96 |
| expr_193 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 4), (register, 0x4070, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x62e108 | 97 |
| expr_195 | ExprNode | None (ram, 0x62e13c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x62e10c | 98 |
| expr_197 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4070, 4), (const, 0x1f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62e10c | 99 |
| expr_199 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62e10c | 100 |
| expr_201 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x62e110 | 101 |
| expr_203 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x62e114 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x62e114 | 103 |
| expr_207 | ExprNode | None (ram, 0x62e140, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x62e11c | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x62e11c | 105 |
| expr_211 | ExprNode | None (ram, 0x62e13c, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x62e120 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x62e124 | 107 |
| expr_215 | ExprNode | None (ram, 0x62e140, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x62e128 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x62e12c | 109 |
| expr_219 | ExprNode | None (ram, 0x62e13c, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x62e130 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x62e134 | 111 |
| expr_223 | ExprNode | None (ram, 0x62e140, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x62e13c | 112 |
| expr_225 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000053a, 8), (unique, 0x10000222, 8) | — | — |
| stmt_226 | StmtNode | store | 0x62e13c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74700, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x62e13c | 114 |
| expr_229 | ExprNode | (unique, 0x10000222, 8) (register, 0x4040, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62e13c | 115 |
| expr_231 | ExprNode | (unique, 0x1000053a, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62e13c | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000542, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x62e140 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x62e148 | 118 |
| expr_237 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x62e148 | 119 |
| expr_239 | ExprNode | None (ram, 0x62e0e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_240 | StmtNode | load | 0x62e150 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x62e150 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | load | 0x62e154 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x62e154 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x62e158 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x62e15c | 125 |
| expr_251 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (unique, 0x1000050e, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x62e15c | 126 |
| expr_253 | ExprNode | None (ram, 0x62e1f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x62e15c | 127 |
| expr_255 | ExprNode | (unique, 0x1000050e, 4) (register, 0x4048, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x62e164 | 128 |
| expr_257 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x62e164 | 129 |
| expr_259 | ExprNode | None (ram, 0x62e1f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_260 | StmtNode | load | 0x62e168 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x62e168 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x62e16c | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x62e16c | 133 |
| expr_267 | ExprNode | None (ram, 0x62e1f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x62e170 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x62e174 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x62e178 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_274 | StmtNode | load | 0x62e188 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x62e188 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x62e188 | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x62e188 | 140 |
| expr_281 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x62e18c | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x5, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x62e190 | 142 |
| expr_285 | ExprNode | None (ram, 0x62e1a4, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x62e190 | 143 |
| expr_287 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x62e194 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x9, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x62e198 | 145 |
| expr_291 | ExprNode | None (ram, 0x62e1a4, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | store | 0x62e19c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0xa, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x62e19c | 147 |
| expr_295 | ExprNode | (unique, 0x10000252, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x62e1a0 | 148 |
| expr_297 | ExprNode | None (ram, 0x62e1e8, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x62e1a8 | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x62e1a8 | 150 |
| expr_301 | ExprNode | None (ram, 0x62e1c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x62e1b0 | 151 |
| expr_303 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 4), (register, 0x4070, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x62e1b0 | 152 |
| expr_305 | ExprNode | None (ram, 0x62e1e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x62e1b4 | 153 |
| expr_307 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4070, 4), (const, 0x1f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x62e1b4 | 154 |
| expr_309 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x62e1b4 | 155 |
| expr_311 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x62e1b8 | 156 |
| expr_313 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1a0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x62e1bc | 157 |
| expr_315 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x62e1bc | 158 |
| expr_317 | ExprNode | None (ram, 0x62e1e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x62e1c4 | 159 |
| expr_319 | ExprNode | (unique, 0x31500, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x62e1c4 | 160 |
| expr_321 | ExprNode | None (ram, 0x62e1e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x62e1c8 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x62e1cc | 162 |
| expr_325 | ExprNode | None (ram, 0x62e1e8, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x62e1d0 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x62e1d4 | 164 |
| expr_329 | ExprNode | None (ram, 0x62e1e4, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x62e1d8 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x62e1dc | 166 |
| expr_333 | ExprNode | None (ram, 0x62e1e8, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | store | 0x62e1e4 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x74700, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x62e1e4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x62e1e8 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x62e1f0 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1e, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x62e1f4 | 171 |
| expr_343 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x62e1f4 | 172 |
| expr_345 | ExprNode | None (ram, 0x62e188, 1), (unique, 0x2400, 1) | — | — |
| stmt_346 | StmtNode | load | 0x62e1f8 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x62e1f8 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_350 | StmtNode | load | 0x62e1fc | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x62e1fc | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x62e200 | 177 |
| expr_355 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x62e200 | 178 |
| expr_357 | ExprNode | None (ram, 0x62e56c, 1), (unique, 0x31500, 1) | — | — |
| stmt_358 | StmtNode | load | 0x62e204 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x62e204 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x62e208 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x62e20c | 182 |
| expr_365 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (unique, 0x10000512, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x62e20c | 183 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62dff4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x62dff4 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 2 | 0x62dff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x62dff8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x62dffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x62dffc | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x62dffc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 7 | 0x62e000 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x62e000 | if ((unique, 0x31600, 1)) goto (ram, 0x62e0a4, 1) |  | (ram, 0x62e0a4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x62e008 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 10 | 0x62e008 | if ((unique, 0x2400, 1)) goto (ram, 0x62e0a4, 1) |  | (ram, 0x62e0a4, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x62e00c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x62e00c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 13 | 0x62e010 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x62e014 | (unique, 0x2400, 1) = int_slessequal((register, 0x4010, 4), (unique, 0x10000516, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (unique, 0x10000516, 4) | inferred |
| 15 | 0x62e014 | if ((unique, 0x2400, 1)) goto (ram, 0x62e0a4, 1) |  | (ram, 0x62e0a4, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x62e014 | (unique, 0x10000516, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000516, 4) | (register, 0x4040, 4) | inferred |
| 17 | 0x62e01c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x62e020 | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x62e02c | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 20 | 0x62e02c | (unique, 0x10000402, 8) = ptradd((unique, 0x100001e2, 8), (const, 0xffffffffffffffff, 8), (const, 0x1e, 8)) | (unique, 0x10000402, 8) | (unique, 0x100001e2, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 21 | 0x62e02c | (unique, 0x10000522, 8) = (unique, 0x1000051a, 8) + (unique, 0x100004aa, 8) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (unique, 0x100004aa, 8) | exact |
| 22 | 0x62e02c | (unique, 0x100004aa, 8) = (register, 0x4048, 8) + (const, 0x1d, 8) | (unique, 0x100004aa, 8) | (register, 0x4048, 8), (const, 0x1d, 8) | exact |
| 23 | 0x62e02c | (unique, 0x1000051a, 8) = cast((unique, 0x10000402, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000402, 8) | inferred |
| 24 | 0x62e02c | (unique, 0x23700, 8) = cast((unique, 0x10000522, 8)) | (unique, 0x23700, 8) | (unique, 0x10000522, 8) | inferred |
| 25 | 0x62e034 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 26 | 0x62e034 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x62e034 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x62e038 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 29 | 0x62e03c | if ((register, 0x108, 1)) goto (ram, 0x62e050, 1) |  | (ram, 0x62e050, 1), (register, 0x108, 1) | inferred |
| 30 | 0x62e03c | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x62e040 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x9, 4) | inferred |
| 32 | 0x62e044 | if ((register, 0x108, 1)) goto (ram, 0x62e050, 1) |  | (ram, 0x62e050, 1), (register, 0x108, 1) | inferred |
| 33 | 0x62e048 | *((register, 0x4060, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0xa, 1) | exact |
| 34 | 0x62e04c | branch((ram, 0x62e094, 1)) |  | (ram, 0x62e094, 1) | inferred |
| 35 | 0x62e054 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 36 | 0x62e054 | if ((unique, 0x31500, 1)) goto (ram, 0x62e070, 1) |  | (ram, 0x62e070, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x62e05c | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4070, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4070, 4) | inferred |
| 38 | 0x62e05c | if ((unique, 0x1d00, 1)) goto (ram, 0x62e090, 1) |  | (ram, 0x62e090, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x62e060 | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 40 | 0x62e060 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 41 | 0x62e060 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 42 | 0x62e064 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 43 | 0x62e068 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 44 | 0x62e068 | if ((unique, 0x31300, 1)) goto (ram, 0x62e094, 1) |  | (ram, 0x62e094, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x62e070 | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 46 | 0x62e070 | if ((unique, 0x31500, 1)) goto (ram, 0x62e090, 1) |  | (ram, 0x62e090, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x62e074 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 48 | 0x62e078 | if ((register, 0x108, 1)) goto (ram, 0x62e094, 1) |  | (ram, 0x62e094, 1), (register, 0x108, 1) | inferred |
| 49 | 0x62e07c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 50 | 0x62e080 | if ((register, 0x108, 1)) goto (ram, 0x62e090, 1) |  | (ram, 0x62e090, 1), (register, 0x108, 1) | inferred |
| 51 | 0x62e084 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 52 | 0x62e088 | if ((register, 0x108, 1)) goto (ram, 0x62e094, 1) |  | (ram, 0x62e094, 1), (register, 0x108, 1) | inferred |
| 53 | 0x62e090 | *((register, 0x4060, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | exact |
| 54 | 0x62e094 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 55 | 0x62e09c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 56 | 0x62e0a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 57 | 0x62e0a0 | if ((unique, 0x2400, 1)) goto (ram, 0x62e034, 1) |  | (ram, 0x62e034, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x62e0a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x62e0a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x62e0a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x62e0a8 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x62e0a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 63 | 0x62e0ac | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 64 | 0x62e0ac | (register, 0x4050, 8) = (register, 0x4048, 8) - (unique, 0xb700, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 65 | 0x62e0b0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4050, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4050, 4) | inferred |
| 66 | 0x62e0b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x62e0b0 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 68 | 0x62e0b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x62e0b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 70 | 0x62e0b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x62e0b8 | if ((unique, 0x31500, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x62e0c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 73 | 0x62e0c0 | if ((unique, 0x2400, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x62e0c8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x62e0cc | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 76 | 0x62e0d8 | (unique, 0x1000020a, 8) = (register, 0x4050, 8) + (const, 0x90, 8) | (unique, 0x1000020a, 8) | (register, 0x4050, 8), (const, 0x90, 8) | exact |
| 77 | 0x62e0e0 | (unique, 0x10000532, 8) = (unique, 0x1000052a, 8) + (unique, 0x10000212, 8) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (unique, 0x10000212, 8) | exact |
| 78 | 0x62e0e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x62e0e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x62e0e0 | (unique, 0x10000212, 8) = (register, 0x4040, 8) + (unique, 0x1000020a, 8) | (unique, 0x10000212, 8) | (register, 0x4040, 8), (unique, 0x1000020a, 8) | exact |
| 81 | 0x62e0e0 | (unique, 0x1000052a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x62e0e0 | (unique, 0xe300, 8) = cast((unique, 0x10000532, 8)) | (unique, 0xe300, 8) | (unique, 0x10000532, 8) | inferred |
| 83 | 0x62e0e4 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 84 | 0x62e0e8 | if ((register, 0x108, 1)) goto (ram, 0x62e0fc, 1) |  | (ram, 0x62e0fc, 1), (register, 0x108, 1) | inferred |
| 85 | 0x62e0e8 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 86 | 0x62e0ec | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x9, 4) | inferred |
| 87 | 0x62e0f0 | if ((register, 0x108, 1)) goto (ram, 0x62e0fc, 1) |  | (ram, 0x62e0fc, 1), (register, 0x108, 1) | inferred |
| 88 | 0x62e0f4 | (unique, 0x10000552, 8) = (unique, 0x1000054a, 8) + (unique, 0x1000021a, 8) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (unique, 0x1000021a, 8) | exact |
| 89 | 0x62e0f4 | *((unique, 0xe300, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1) | exact |
| 90 | 0x62e0f4 | (unique, 0x1000021a, 8) = (register, 0x4040, 8) + (unique, 0x1000020a, 8) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (unique, 0x1000020a, 8) | exact |
| 91 | 0x62e0f4 | (unique, 0x1000054a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054a, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x62e0f4 | (unique, 0xe300, 8) = cast((unique, 0x10000552, 8)) | (unique, 0xe300, 8) | (unique, 0x10000552, 8) | inferred |
| 93 | 0x62e0f8 | branch((ram, 0x62e140, 1)) |  | (ram, 0x62e140, 1) | inferred |
| 94 | 0x62e100 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 95 | 0x62e100 | if ((unique, 0x31500, 1)) goto (ram, 0x62e11c, 1) |  | (ram, 0x62e11c, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x62e108 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4070, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4070, 4) | inferred |
| 97 | 0x62e108 | if ((unique, 0x1d00, 1)) goto (ram, 0x62e13c, 1) |  | (ram, 0x62e13c, 1), (unique, 0x1d00, 1) | inferred |
| 98 | 0x62e10c | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 99 | 0x62e10c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 100 | 0x62e10c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 101 | 0x62e110 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 102 | 0x62e114 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 103 | 0x62e114 | if ((unique, 0x31300, 1)) goto (ram, 0x62e140, 1) |  | (ram, 0x62e140, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x62e11c | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 105 | 0x62e11c | if ((unique, 0x31500, 1)) goto (ram, 0x62e13c, 1) |  | (ram, 0x62e13c, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x62e120 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 107 | 0x62e124 | if ((register, 0x108, 1)) goto (ram, 0x62e140, 1) |  | (ram, 0x62e140, 1), (register, 0x108, 1) | inferred |
| 108 | 0x62e128 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 109 | 0x62e12c | if ((register, 0x108, 1)) goto (ram, 0x62e13c, 1) |  | (ram, 0x62e13c, 1), (register, 0x108, 1) | inferred |
| 110 | 0x62e130 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 111 | 0x62e134 | if ((register, 0x108, 1)) goto (ram, 0x62e140, 1) |  | (ram, 0x62e140, 1), (register, 0x108, 1) | inferred |
| 112 | 0x62e13c | (unique, 0x10000542, 8) = (unique, 0x1000053a, 8) + (unique, 0x10000222, 8) | (unique, 0x10000542, 8) | (unique, 0x1000053a, 8), (unique, 0x10000222, 8) | exact |
| 113 | 0x62e13c | *((unique, 0xe300, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74700, 1) | exact |
| 114 | 0x62e13c | (unique, 0x10000222, 8) = (register, 0x4040, 8) + (unique, 0x1000020a, 8) | (unique, 0x10000222, 8) | (register, 0x4040, 8), (unique, 0x1000020a, 8) | exact |
| 115 | 0x62e13c | (unique, 0x1000053a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x62e13c | (unique, 0xe300, 8) = cast((unique, 0x10000542, 8)) | (unique, 0xe300, 8) | (unique, 0x10000542, 8) | inferred |
| 117 | 0x62e140 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 118 | 0x62e148 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 119 | 0x62e148 | if ((unique, 0x2400, 1)) goto (ram, 0x62e0e0, 1) |  | (ram, 0x62e0e0, 1), (unique, 0x2400, 1) | inferred |
| 120 | 0x62e150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x62e150 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 122 | 0x62e154 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x62e154 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 124 | 0x62e158 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 125 | 0x62e15c | (unique, 0x2400, 1) = int_slessequal((register, 0x4010, 4), (unique, 0x1000050e, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (unique, 0x1000050e, 4) | inferred |
| 126 | 0x62e15c | if ((unique, 0x2400, 1)) goto (ram, 0x62e1f8, 1) |  | (ram, 0x62e1f8, 1), (unique, 0x2400, 1) | inferred |
| 127 | 0x62e15c | (unique, 0x1000050e, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000050e, 4) | (register, 0x4048, 4) | inferred |
| 128 | 0x62e164 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 129 | 0x62e164 | if ((unique, 0x2400, 1)) goto (ram, 0x62e1f8, 1) |  | (ram, 0x62e1f8, 1), (unique, 0x2400, 1) | inferred |
| 130 | 0x62e168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x62e168 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 132 | 0x62e16c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 133 | 0x62e16c | if ((unique, 0x31500, 1)) goto (ram, 0x62e1f8, 1) |  | (ram, 0x62e1f8, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x62e170 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x62e174 | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 136 | 0x62e178 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 137 | 0x62e188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 138 | 0x62e188 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x62e188 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x62e188 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 141 | 0x62e18c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 142 | 0x62e190 | if ((register, 0x108, 1)) goto (ram, 0x62e1a4, 1) |  | (ram, 0x62e1a4, 1), (register, 0x108, 1) | inferred |
| 143 | 0x62e190 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 144 | 0x62e194 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x9, 4) | inferred |
| 145 | 0x62e198 | if ((register, 0x108, 1)) goto (ram, 0x62e1a4, 1) |  | (ram, 0x62e1a4, 1), (register, 0x108, 1) | inferred |
| 146 | 0x62e19c | *((unique, 0x10000252, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0xa, 1) | exact |
| 147 | 0x62e19c | (unique, 0x10000252, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 148 | 0x62e1a0 | branch((ram, 0x62e1e8, 1)) |  | (ram, 0x62e1e8, 1) | inferred |
| 149 | 0x62e1a8 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 150 | 0x62e1a8 | if ((unique, 0x31500, 1)) goto (ram, 0x62e1c4, 1) |  | (ram, 0x62e1c4, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x62e1b0 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4070, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4070, 4) | inferred |
| 152 | 0x62e1b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x62e1e4, 1) |  | (ram, 0x62e1e4, 1), (unique, 0x1d00, 1) | inferred |
| 153 | 0x62e1b4 | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 154 | 0x62e1b4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 155 | 0x62e1b4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 156 | 0x62e1b8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 157 | 0x62e1bc | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 158 | 0x62e1bc | if ((unique, 0x31300, 1)) goto (ram, 0x62e1e8, 1) |  | (ram, 0x62e1e8, 1), (unique, 0x31300, 1) | inferred |
| 159 | 0x62e1c4 | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 160 | 0x62e1c4 | if ((unique, 0x31500, 1)) goto (ram, 0x62e1e4, 1) |  | (ram, 0x62e1e4, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x62e1c8 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 162 | 0x62e1cc | if ((register, 0x108, 1)) goto (ram, 0x62e1e8, 1) |  | (ram, 0x62e1e8, 1), (register, 0x108, 1) | inferred |
| 163 | 0x62e1d0 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 164 | 0x62e1d4 | if ((register, 0x108, 1)) goto (ram, 0x62e1e4, 1) |  | (ram, 0x62e1e4, 1), (register, 0x108, 1) | inferred |
| 165 | 0x62e1d8 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 166 | 0x62e1dc | if ((register, 0x108, 1)) goto (ram, 0x62e1e8, 1) |  | (ram, 0x62e1e8, 1), (register, 0x108, 1) | inferred |
| 167 | 0x62e1e4 | *((unique, 0x1000025a, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x74700, 1) | exact |
| 168 | 0x62e1e4 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 169 | 0x62e1e8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 170 | 0x62e1f0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1e, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1e, 8) | inferred |
| 171 | 0x62e1f4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 172 | 0x62e1f4 | if ((unique, 0x2400, 1)) goto (ram, 0x62e188, 1) |  | (ram, 0x62e188, 1), (unique, 0x2400, 1) | inferred |
| 173 | 0x62e1f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x62e1f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 175 | 0x62e1fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x62e1fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 177 | 0x62e200 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 178 | 0x62e200 | if ((unique, 0x31500, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x31500, 1) | inferred |
| 179 | 0x62e204 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x62e204 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 181 | 0x62e208 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 182 | 0x62e20c | (unique, 0x2400, 1) = int_slessequal((register, 0x4010, 4), (unique, 0x10000512, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (unique, 0x10000512, 4) | inferred |
| 183 | 0x62e20c | if ((unique, 0x2400, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x2400, 1) | inferred |
| 184 | 0x62e20c | (unique, 0x10000512, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000512, 4) | (register, 0x4040, 4) | inferred |
| 185 | 0x62e214 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 186 | 0x62e214 | if ((unique, 0x2400, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x2400, 1) | inferred |
| 187 | 0x62e218 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 188 | 0x62e21c | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 189 | 0x62e230 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 190 | 0x62e230 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 191 | 0x62e230 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 192 | 0x62e230 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 193 | 0x62e230 | (unique, 0xe300, 8) = ptradd((unique, 0x1000041a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000041a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 194 | 0x62e234 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 195 | 0x62e238 | if ((register, 0x108, 1)) goto (ram, 0x62e24c, 1) |  | (ram, 0x62e24c, 1), (register, 0x108, 1) | inferred |
| 196 | 0x62e238 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 197 | 0x62e23c | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x9, 4) | inferred |
| 198 | 0x62e240 | if ((register, 0x108, 1)) goto (ram, 0x62e24c, 1) |  | (ram, 0x62e24c, 1), (register, 0x108, 1) | inferred |
| 199 | 0x62e244 | *((unique, 0xe300, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1) | exact |
| 200 | 0x62e244 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 201 | 0x62e244 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 202 | 0x62e244 | (unique, 0xe300, 8) = ptradd((unique, 0x1000042a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000042a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 203 | 0x62e248 | branch((ram, 0x62e290, 1)) |  | (ram, 0x62e290, 1) | inferred |
| 204 | 0x62e250 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 205 | 0x62e250 | if ((unique, 0x31500, 1)) goto (ram, 0x62e26c, 1) |  | (ram, 0x62e26c, 1), (unique, 0x31500, 1) | inferred |
| 206 | 0x62e258 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4070, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4070, 4) | inferred |
| 207 | 0x62e258 | if ((unique, 0x1d00, 1)) goto (ram, 0x62e28c, 1) |  | (ram, 0x62e28c, 1), (unique, 0x1d00, 1) | inferred |
| 208 | 0x62e25c | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 209 | 0x62e25c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 210 | 0x62e25c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 211 | 0x62e260 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 212 | 0x62e264 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 213 | 0x62e264 | if ((unique, 0x31300, 1)) goto (ram, 0x62e290, 1) |  | (ram, 0x62e290, 1), (unique, 0x31300, 1) | inferred |
| 214 | 0x62e26c | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 215 | 0x62e26c | if ((unique, 0x31500, 1)) goto (ram, 0x62e28c, 1) |  | (ram, 0x62e28c, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x62e270 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 217 | 0x62e274 | if ((register, 0x108, 1)) goto (ram, 0x62e290, 1) |  | (ram, 0x62e290, 1), (register, 0x108, 1) | inferred |
| 218 | 0x62e278 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 219 | 0x62e27c | if ((register, 0x108, 1)) goto (ram, 0x62e28c, 1) |  | (ram, 0x62e28c, 1), (register, 0x108, 1) | inferred |
| 220 | 0x62e280 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 221 | 0x62e284 | if ((register, 0x108, 1)) goto (ram, 0x62e290, 1) |  | (ram, 0x62e290, 1), (register, 0x108, 1) | inferred |
| 222 | 0x62e28c | *((unique, 0xe300, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74700, 1) | exact |
| 223 | 0x62e28c | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 224 | 0x62e28c | (unique, 0x1000043a, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 225 | 0x62e28c | (unique, 0xe300, 8) = ptradd((unique, 0x1000043a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000043a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 226 | 0x62e290 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 227 | 0x62e298 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 228 | 0x62e298 | if ((unique, 0x2400, 1)) goto (ram, 0x62e230, 1) |  | (ram, 0x62e230, 1), (unique, 0x2400, 1) | inferred |
| 229 | 0x62e2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x62e2a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 231 | 0x62e2a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x62e2a4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 233 | 0x62e2a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 234 | 0x62e2a8 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 235 | 0x62e2a8 | (register, 0x4060, 8) = (register, 0x4048, 8) - (unique, 0xb700, 8) | (register, 0x4060, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 236 | 0x62e2ac | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4060, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4060, 4) | inferred |
| 237 | 0x62e2ac | if ((unique, 0x30c00, 1)) goto (ram, 0x62e350, 1) |  | (ram, 0x62e350, 1), (unique, 0x30c00, 1) | inferred |
| 238 | 0x62e2ac | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 239 | 0x62e2b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 240 | 0x62e2b4 | if ((unique, 0x2400, 1)) goto (ram, 0x62e350, 1) |  | (ram, 0x62e350, 1), (unique, 0x2400, 1) | inferred |
| 241 | 0x62e2b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x62e2b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 243 | 0x62e2bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 244 | 0x62e2bc | if ((unique, 0x31500, 1)) goto (ram, 0x62e350, 1) |  | (ram, 0x62e350, 1), (unique, 0x31500, 1) | inferred |
| 245 | 0x62e2c4 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0x1e, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0x1e, 8) | inferred |
| 246 | 0x62e2c8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 247 | 0x62e2cc | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 248 | 0x62e2d8 | (unique, 0x10000502, 8) = (unique, 0x100004fa, 8) + (unique, 0x100002fa, 8) | (unique, 0x10000502, 8) | (unique, 0x100004fa, 8), (unique, 0x100002fa, 8) | exact |
| 249 | 0x62e2d8 | (unique, 0x100002fa, 8) = (unique, 0x51700, 8) + (const, 0x90, 8) | (unique, 0x100002fa, 8) | (unique, 0x51700, 8), (const, 0x90, 8) | exact |
| 250 | 0x62e2d8 | (unique, 0x100004fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x62e2d8 | (unique, 0x23700, 8) = cast((unique, 0x10000502, 8)) | (unique, 0x23700, 8) | (unique, 0x10000502, 8) | inferred |
| 252 | 0x62e2e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 253 | 0x62e2e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 254 | 0x62e2e0 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 255 | 0x62e2e4 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 256 | 0x62e2e8 | if ((register, 0x108, 1)) goto (ram, 0x62e2fc, 1) |  | (ram, 0x62e2fc, 1), (register, 0x108, 1) | inferred |
| 257 | 0x62e2e8 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 258 | 0x62e2ec | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x9, 4) | inferred |
| 259 | 0x62e2f0 | if ((register, 0x108, 1)) goto (ram, 0x62e2fc, 1) |  | (ram, 0x62e2fc, 1), (register, 0x108, 1) | inferred |
| 260 | 0x62e2f4 | *((register, 0x4060, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0xa, 1) | exact |
| 261 | 0x62e2f8 | branch((ram, 0x62e340, 1)) |  | (ram, 0x62e340, 1) | inferred |
| 262 | 0x62e300 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 263 | 0x62e300 | if ((unique, 0x31500, 1)) goto (ram, 0x62e31c, 1) |  | (ram, 0x62e31c, 1), (unique, 0x31500, 1) | inferred |
| 264 | 0x62e308 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4070, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4070, 4) | inferred |
| 265 | 0x62e308 | if ((unique, 0x1d00, 1)) goto (ram, 0x62e33c, 1) |  | (ram, 0x62e33c, 1), (unique, 0x1d00, 1) | inferred |
| 266 | 0x62e30c | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 267 | 0x62e30c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 268 | 0x62e30c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 269 | 0x62e310 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 270 | 0x62e314 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 271 | 0x62e314 | if ((unique, 0x31300, 1)) goto (ram, 0x62e340, 1) |  | (ram, 0x62e340, 1), (unique, 0x31300, 1) | inferred |
| 272 | 0x62e31c | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 273 | 0x62e31c | if ((unique, 0x31500, 1)) goto (ram, 0x62e33c, 1) |  | (ram, 0x62e33c, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x62e320 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 275 | 0x62e324 | if ((register, 0x108, 1)) goto (ram, 0x62e340, 1) |  | (ram, 0x62e340, 1), (register, 0x108, 1) | inferred |
| 276 | 0x62e328 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 277 | 0x62e32c | if ((register, 0x108, 1)) goto (ram, 0x62e33c, 1) |  | (ram, 0x62e33c, 1), (register, 0x108, 1) | inferred |
| 278 | 0x62e330 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 279 | 0x62e334 | if ((register, 0x108, 1)) goto (ram, 0x62e340, 1) |  | (ram, 0x62e340, 1), (register, 0x108, 1) | inferred |
| 280 | 0x62e33c | *((register, 0x4060, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | exact |
| 281 | 0x62e340 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 282 | 0x62e348 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 283 | 0x62e34c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 284 | 0x62e34c | if ((unique, 0x2400, 1)) goto (ram, 0x62e2e0, 1) |  | (ram, 0x62e2e0, 1), (unique, 0x2400, 1) | inferred |
| 285 | 0x62e350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x62e350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 287 | 0x62e354 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x62e354 | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 289 | 0x62e354 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 290 | 0x62e358 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 291 | 0x62e358 | if ((unique, 0x31600, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x62e35c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x62e35c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 294 | 0x62e360 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 295 | 0x62e364 | (unique, 0x2400, 1) = int_slessequal((register, 0x4010, 4), (unique, 0x1000050a, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (unique, 0x1000050a, 4) | inferred |
| 296 | 0x62e364 | if ((unique, 0x2400, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x2400, 1) | inferred |
| 297 | 0x62e364 | (unique, 0x1000050a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000050a, 4) | (register, 0x4040, 4) | inferred |
| 298 | 0x62e36c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 299 | 0x62e36c | if ((unique, 0x2400, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x2400, 1) | inferred |
| 300 | 0x62e378 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 301 | 0x62e37c | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 302 | 0x62e390 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 303 | 0x62e390 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x62e390 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 305 | 0x62e390 | (unique, 0x1000044a, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (unique, 0x1000044a, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 306 | 0x62e390 | (unique, 0x10000452, 8) = ptradd((unique, 0x10000342, 8), (unique, 0x1000044a, 8), (const, 0x1e, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000342, 8), (unique, 0x1000044a, 8), (const, 0x1e, 8) | inferred |
| 307 | 0x62e390 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 308 | 0x62e390 | (unique, 0xe300, 8) = ptradd((unique, 0x1000045a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000045a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 309 | 0x62e394 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 310 | 0x62e398 | if ((register, 0x108, 1)) goto (ram, 0x62e3ac, 1) |  | (ram, 0x62e3ac, 1), (register, 0x108, 1) | inferred |
| 311 | 0x62e398 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 312 | 0x62e39c | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x9, 4) | inferred |
| 313 | 0x62e3a0 | if ((register, 0x108, 1)) goto (ram, 0x62e3ac, 1) |  | (ram, 0x62e3ac, 1), (register, 0x108, 1) | inferred |
| 314 | 0x62e3a4 | *((unique, 0xe300, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1) | exact |
| 315 | 0x62e3a4 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 316 | 0x62e3a4 | (unique, 0x1000046a, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (unique, 0x1000046a, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 317 | 0x62e3a4 | (unique, 0x10000472, 8) = ptradd((unique, 0x1000035a, 8), (unique, 0x1000046a, 8), (const, 0x1e, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000035a, 8), (unique, 0x1000046a, 8), (const, 0x1e, 8) | inferred |
| 318 | 0x62e3a4 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 319 | 0x62e3a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000047a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000047a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 320 | 0x62e3a8 | branch((ram, 0x62e3f0, 1)) |  | (ram, 0x62e3f0, 1) | inferred |
| 321 | 0x62e3b0 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 322 | 0x62e3b0 | if ((unique, 0x31500, 1)) goto (ram, 0x62e3cc, 1) |  | (ram, 0x62e3cc, 1), (unique, 0x31500, 1) | inferred |
| 323 | 0x62e3b8 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4070, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4070, 4) | inferred |
| 324 | 0x62e3b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x62e3ec, 1) |  | (ram, 0x62e3ec, 1), (unique, 0x1d00, 1) | inferred |
| 325 | 0x62e3bc | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 326 | 0x62e3bc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 327 | 0x62e3bc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 328 | 0x62e3c0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 329 | 0x62e3c4 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 330 | 0x62e3c4 | if ((unique, 0x31300, 1)) goto (ram, 0x62e3f0, 1) |  | (ram, 0x62e3f0, 1), (unique, 0x31300, 1) | inferred |
| 331 | 0x62e3cc | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 332 | 0x62e3cc | if ((unique, 0x31500, 1)) goto (ram, 0x62e3ec, 1) |  | (ram, 0x62e3ec, 1), (unique, 0x31500, 1) | inferred |
| 333 | 0x62e3d0 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 334 | 0x62e3d4 | if ((register, 0x108, 1)) goto (ram, 0x62e3f0, 1) |  | (ram, 0x62e3f0, 1), (register, 0x108, 1) | inferred |
| 335 | 0x62e3d8 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 336 | 0x62e3dc | if ((register, 0x108, 1)) goto (ram, 0x62e3ec, 1) |  | (ram, 0x62e3ec, 1), (register, 0x108, 1) | inferred |
| 337 | 0x62e3e0 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 338 | 0x62e3e4 | if ((register, 0x108, 1)) goto (ram, 0x62e3f0, 1) |  | (ram, 0x62e3f0, 1), (register, 0x108, 1) | inferred |
| 339 | 0x62e3ec | *((unique, 0xe300, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74700, 1) | exact |
| 340 | 0x62e3ec | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 341 | 0x62e3ec | (unique, 0x1000048a, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (unique, 0x1000048a, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 342 | 0x62e3ec | (unique, 0x10000492, 8) = ptradd((unique, 0x10000372, 8), (unique, 0x1000048a, 8), (const, 0x1e, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000372, 8), (unique, 0x1000048a, 8), (const, 0x1e, 8) | inferred |
| 343 | 0x62e3ec | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 344 | 0x62e3ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000049a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000049a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 345 | 0x62e3f0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 346 | 0x62e3f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 347 | 0x62e3f8 | if ((unique, 0x2400, 1)) goto (ram, 0x62e390, 1) |  | (ram, 0x62e390, 1), (unique, 0x2400, 1) | inferred |
| 348 | 0x62e404 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 349 | 0x62e404 | if ((unique, 0x2400, 1)) goto (ram, 0x62e4b8, 1) |  | (ram, 0x62e4b8, 1), (unique, 0x2400, 1) | inferred |
| 350 | 0x62e408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x62e408 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 352 | 0x62e40c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 353 | 0x62e40c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 354 | 0x62e40c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 355 | 0x62e410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 356 | 0x62e410 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 357 | 0x62e410 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 358 | 0x62e414 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 359 | 0x62e414 | (register, 0x4060, 8) = (register, 0x4048, 8) - (unique, 0xb700, 8) | (register, 0x4060, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 360 | 0x62e418 | (register, 0x4068, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 361 | 0x62e41c | (unique, 0x5a100, 4) = int_or((register, 0x4068, 4), (register, 0x4060, 4)) | (unique, 0x5a100, 4) | (register, 0x4068, 4), (register, 0x4060, 4) | inferred |
| 362 | 0x62e41c | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 363 | 0x62e41c | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 364 | 0x62e420 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100004b2, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100004b2, 4) | inferred |
| 365 | 0x62e420 | if ((unique, 0x30c00, 1)) goto (ram, 0x62e4b8, 1) |  | (ram, 0x62e4b8, 1), (unique, 0x30c00, 1) | inferred |
| 366 | 0x62e420 | (unique, 0x100004b2, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100004b2, 4) | (unique, 0x5a100, 4) | inferred |
| 367 | 0x62e428 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0x1e, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0x1e, 8) | inferred |
| 368 | 0x62e428 | (register, 0x4060, 8) = (register, 0x4068, 8) + (unique, 0x51700, 8) | (register, 0x4060, 8) | (register, 0x4068, 8), (unique, 0x51700, 8) | exact |
| 369 | 0x62e430 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 370 | 0x62e434 | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 371 | 0x62e440 | (unique, 0x100004be, 8) = (unique, 0x100004b6, 8) + (unique, 0x1000039a, 8) | (unique, 0x100004be, 8) | (unique, 0x100004b6, 8), (unique, 0x1000039a, 8) | exact |
| 372 | 0x62e440 | (unique, 0x1000039a, 8) = (register, 0x4060, 8) + (const, 0x90, 8) | (unique, 0x1000039a, 8) | (register, 0x4060, 8), (const, 0x90, 8) | exact |
| 373 | 0x62e440 | (unique, 0x100004b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8) | inferred |
| 374 | 0x62e440 | (unique, 0x23700, 8) = cast((unique, 0x100004be, 8)) | (unique, 0x23700, 8) | (unique, 0x100004be, 8) | inferred |
| 375 | 0x62e448 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 376 | 0x62e448 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 377 | 0x62e448 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 378 | 0x62e44c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 379 | 0x62e450 | if ((register, 0x108, 1)) goto (ram, 0x62e464, 1) |  | (ram, 0x62e464, 1), (register, 0x108, 1) | inferred |
| 380 | 0x62e450 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 381 | 0x62e454 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x9, 4) | inferred |
| 382 | 0x62e458 | if ((register, 0x108, 1)) goto (ram, 0x62e464, 1) |  | (ram, 0x62e464, 1), (register, 0x108, 1) | inferred |
| 383 | 0x62e45c | *((register, 0x4060, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0xa, 1) | exact |
| 384 | 0x62e460 | branch((ram, 0x62e4a8, 1)) |  | (ram, 0x62e4a8, 1) | inferred |
| 385 | 0x62e468 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 386 | 0x62e468 | if ((unique, 0x31500, 1)) goto (ram, 0x62e484, 1) |  | (ram, 0x62e484, 1), (unique, 0x31500, 1) | inferred |
| 387 | 0x62e470 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4070, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4070, 4) | inferred |
| 388 | 0x62e470 | if ((unique, 0x1d00, 1)) goto (ram, 0x62e4a4, 1) |  | (ram, 0x62e4a4, 1), (unique, 0x1d00, 1) | inferred |
| 389 | 0x62e474 | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 390 | 0x62e474 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 391 | 0x62e474 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 392 | 0x62e478 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 393 | 0x62e47c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 394 | 0x62e47c | if ((unique, 0x31300, 1)) goto (ram, 0x62e4a8, 1) |  | (ram, 0x62e4a8, 1), (unique, 0x31300, 1) | inferred |
| 395 | 0x62e484 | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 396 | 0x62e484 | if ((unique, 0x31500, 1)) goto (ram, 0x62e4a4, 1) |  | (ram, 0x62e4a4, 1), (unique, 0x31500, 1) | inferred |
| 397 | 0x62e488 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 398 | 0x62e48c | if ((register, 0x108, 1)) goto (ram, 0x62e4a8, 1) |  | (ram, 0x62e4a8, 1), (register, 0x108, 1) | inferred |
| 399 | 0x62e490 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 400 | 0x62e494 | if ((register, 0x108, 1)) goto (ram, 0x62e4a4, 1) |  | (ram, 0x62e4a4, 1), (register, 0x108, 1) | inferred |
| 401 | 0x62e498 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 402 | 0x62e49c | if ((register, 0x108, 1)) goto (ram, 0x62e4a8, 1) |  | (ram, 0x62e4a8, 1), (register, 0x108, 1) | inferred |
| 403 | 0x62e4a4 | *((register, 0x4060, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | exact |
| 404 | 0x62e4a8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 405 | 0x62e4b0 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 406 | 0x62e4b4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 407 | 0x62e4b4 | if ((unique, 0x2400, 1)) goto (ram, 0x62e448, 1) |  | (ram, 0x62e448, 1), (unique, 0x2400, 1) | inferred |
| 408 | 0x62e4b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x62e4b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 410 | 0x62e4bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 411 | 0x62e4bc | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 412 | 0x62e4bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 413 | 0x62e4c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 414 | 0x62e4c0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 415 | 0x62e4c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 416 | 0x62e4c4 | (register, 0x4060, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 417 | 0x62e4c8 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 418 | 0x62e4c8 | (register, 0x4068, 8) = (register, 0x4040, 8) - (unique, 0xb700, 8) | (register, 0x4068, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 419 | 0x62e4cc | (unique, 0x5a100, 4) = int_or((register, 0x4068, 4), (register, 0x4060, 4)) | (unique, 0x5a100, 4) | (register, 0x4068, 4), (register, 0x4060, 4) | inferred |
| 420 | 0x62e4cc | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 421 | 0x62e4cc | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 422 | 0x62e4d0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100004c6, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100004c6, 4) | inferred |
| 423 | 0x62e4d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x30c00, 1) | inferred |
| 424 | 0x62e4d0 | (unique, 0x100004c6, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100004c6, 4) | (unique, 0x5a100, 4) | inferred |
| 425 | 0x62e4d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 426 | 0x62e4d8 | if ((unique, 0x2400, 1)) goto (ram, 0x62e56c, 1) |  | (ram, 0x62e56c, 1), (unique, 0x2400, 1) | inferred |
| 427 | 0x62e4e0 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0x1e, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0x1e, 8) | inferred |
| 428 | 0x62e4e0 | (register, 0x4060, 8) = (register, 0x4068, 8) + (unique, 0x51700, 8) | (register, 0x4060, 8) | (register, 0x4068, 8), (unique, 0x51700, 8) | exact |
| 429 | 0x62e4e8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 430 | 0x62e4ec | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 431 | 0x62e4f8 | (unique, 0x100003ba, 8) = (register, 0x4060, 8) + (const, 0x90, 8) | (unique, 0x100003ba, 8) | (register, 0x4060, 8), (const, 0x90, 8) | exact |
| 432 | 0x62e500 | (unique, 0x100004d2, 8) = (unique, 0x100004ca, 8) + (unique, 0x100003c2, 8) | (unique, 0x100004d2, 8) | (unique, 0x100004ca, 8), (unique, 0x100003c2, 8) | exact |
| 433 | 0x62e500 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 434 | 0x62e500 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 435 | 0x62e500 | (unique, 0x100003c2, 8) = (register, 0x4040, 8) + (unique, 0x100003ba, 8) | (unique, 0x100003c2, 8) | (register, 0x4040, 8), (unique, 0x100003ba, 8) | exact |
| 436 | 0x62e500 | (unique, 0x100004ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ca, 8) | (register, 0x4000, 8) | inferred |
| 437 | 0x62e500 | (unique, 0xe300, 8) = cast((unique, 0x100004d2, 8)) | (unique, 0xe300, 8) | (unique, 0x100004d2, 8) | inferred |
| 438 | 0x62e504 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 439 | 0x62e508 | if ((register, 0x108, 1)) goto (ram, 0x62e51c, 1) |  | (ram, 0x62e51c, 1), (register, 0x108, 1) | inferred |
| 440 | 0x62e508 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 441 | 0x62e50c | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x9, 4) | inferred |
| 442 | 0x62e510 | if ((register, 0x108, 1)) goto (ram, 0x62e51c, 1) |  | (ram, 0x62e51c, 1), (register, 0x108, 1) | inferred |
| 443 | 0x62e514 | (unique, 0x100004f2, 8) = (unique, 0x100004ea, 8) + (unique, 0x100003ca, 8) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (unique, 0x100003ca, 8) | exact |
| 444 | 0x62e514 | *((unique, 0xe300, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1) | exact |
| 445 | 0x62e514 | (unique, 0x100003ca, 8) = (register, 0x4040, 8) + (unique, 0x100003ba, 8) | (unique, 0x100003ca, 8) | (register, 0x4040, 8), (unique, 0x100003ba, 8) | exact |
| 446 | 0x62e514 | (unique, 0x100004ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8) | inferred |
| 447 | 0x62e514 | (unique, 0xe300, 8) = cast((unique, 0x100004f2, 8)) | (unique, 0xe300, 8) | (unique, 0x100004f2, 8) | inferred |
| 448 | 0x62e518 | branch((ram, 0x62e560, 1)) |  | (ram, 0x62e560, 1) | inferred |
| 449 | 0x62e520 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 450 | 0x62e520 | if ((unique, 0x31500, 1)) goto (ram, 0x62e53c, 1) |  | (ram, 0x62e53c, 1), (unique, 0x31500, 1) | inferred |
| 451 | 0x62e528 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4070, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4070, 4) | inferred |
| 452 | 0x62e528 | if ((unique, 0x1d00, 1)) goto (ram, 0x62e55c, 1) |  | (ram, 0x62e55c, 1), (unique, 0x1d00, 1) | inferred |
| 453 | 0x62e52c | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 454 | 0x62e52c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 455 | 0x62e52c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 456 | 0x62e530 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 457 | 0x62e534 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 458 | 0x62e534 | if ((unique, 0x31300, 1)) goto (ram, 0x62e560, 1) |  | (ram, 0x62e560, 1), (unique, 0x31300, 1) | inferred |
| 459 | 0x62e53c | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 460 | 0x62e53c | if ((unique, 0x31500, 1)) goto (ram, 0x62e55c, 1) |  | (ram, 0x62e55c, 1), (unique, 0x31500, 1) | inferred |
| 461 | 0x62e540 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 462 | 0x62e544 | if ((register, 0x108, 1)) goto (ram, 0x62e560, 1) |  | (ram, 0x62e560, 1), (register, 0x108, 1) | inferred |
| 463 | 0x62e548 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 464 | 0x62e54c | if ((register, 0x108, 1)) goto (ram, 0x62e55c, 1) |  | (ram, 0x62e55c, 1), (register, 0x108, 1) | inferred |
| 465 | 0x62e550 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 466 | 0x62e554 | if ((register, 0x108, 1)) goto (ram, 0x62e560, 1) |  | (ram, 0x62e560, 1), (register, 0x108, 1) | inferred |
| 467 | 0x62e55c | (unique, 0x100004e2, 8) = (unique, 0x100004da, 8) + (unique, 0x100003d2, 8) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (unique, 0x100003d2, 8) | exact |
| 468 | 0x62e55c | *((unique, 0xe300, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74700, 1) | exact |
| 469 | 0x62e55c | (unique, 0x100003d2, 8) = (register, 0x4040, 8) + (unique, 0x100003ba, 8) | (unique, 0x100003d2, 8) | (register, 0x4040, 8), (unique, 0x100003ba, 8) | exact |
| 470 | 0x62e55c | (unique, 0x100004da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004da, 8) | (register, 0x4000, 8) | inferred |
| 471 | 0x62e55c | (unique, 0xe300, 8) = cast((unique, 0x100004e2, 8)) | (unique, 0xe300, 8) | (unique, 0x100004e2, 8) | inferred |
| 472 | 0x62e560 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 473 | 0x62e568 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 474 | 0x62e568 | if ((unique, 0x2400, 1)) goto (ram, 0x62e500, 1) |  | (ram, 0x62e500, 1), (unique, 0x2400, 1) | inferred |
| 475 | 0x62e56c | return  |  | (const, 0x0, 8) | inferred |
| 476 | 0x62e56c | return  |  | (const, 0x0, 8) | inferred |
| 477 | 0x62e56c | return  |  | (const, 0x0, 8) | inferred |
| 478 | 0x62e56c | return  |  | (const, 0x0, 8) | inferred |
| 479 | 0x62e56c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 132 | **Edges:** 233

```mermaid
flowchart TD
    BB0["Block 0\n0x62dfd8\n0x62dff4"]
    BB1["Block 1\n0x62e400\n0x62e404"]
    BB2["Block 2\n0x62e408\n0x62e420"]
    BB3["Block 3\n0x62e424\n0x62e444"]
    BB4["Block 4\n0x62e448\n0x62e450"]
    BB5["Block 5\n0x62e454\n0x62e458"]
    BB6["Block 6\n0x62e464\n0x62e468"]
    BB7["Block 7\n0x62e484\n0x62e484"]
    BB8["Block 8\n0x62e488\n0x62e48c"]
    BB9["Block 9\n0x62e490\n0x62e494"]
    BB10["Block 10\n0x62e498\n0x62e49c"]
    BB11["Block 11\n0x62e46c\n0x62e470"]
    BB12["Block 12\n0x62e474\n0x62e47c"]
    BB13["Block 13\n0x62e4a4\n0x62e4a4"]
    BB14["Block 14\n0x62e45c\n0x62e460"]
    BB15["Block 15\n0x62e4a8\n0x62e4b4"]
    BB16["Block 16\n0x62e4b8\n0x62e4d0"]
    BB17["Block 17\n0x62e4d4\n0x62e4d8"]
    BB18["Block 18\n0x62e4dc\n0x62e4fc"]
    BB19["Block 19\n0x62e500\n0x62e508"]
    BB20["Block 20\n0x62e50c\n0x62e510"]
    BB21["Block 21\n0x62e51c\n0x62e520"]
    BB22["Block 22\n0x62e53c\n0x62e53c"]
    BB23["Block 23\n0x62e540\n0x62e544"]
    BB24["Block 24\n0x62e548\n0x62e54c"]
    BB25["Block 25\n0x62e550\n0x62e554"]
    BB26["Block 26\n0x62e56c\n0x62e56c"]
    BB27["Block 27\n0x62e524\n0x62e528"]
    BB28["Block 28\n0x62e52c\n0x62e534"]
    BB29["Block 29\n0x62e55c\n0x62e55c"]
    BB30["Block 30\n0x62e514\n0x62e518"]
    BB31["Block 31\n0x62e560\n0x62e568"]
    BB32["Block 32\n0x62e2a0\n0x62e2ac"]
    BB33["Block 33\n0x62e2b0\n0x62e2b4"]
    BB34["Block 34\n0x62e2b8\n0x62e2bc"]
    BB35["Block 35\n0x62e2c0\n0x62e2dc"]
    BB36["Block 36\n0x62e2e0\n0x62e2e8"]
    BB37["Block 37\n0x62e2ec\n0x62e2f0"]
    BB38["Block 38\n0x62e2fc\n0x62e300"]
    BB39["Block 39\n0x62e31c\n0x62e31c"]
    BB40["Block 40\n0x62e320\n0x62e324"]
    BB41["Block 41\n0x62e328\n0x62e32c"]
    BB42["Block 42\n0x62e330\n0x62e334"]
    BB43["Block 43\n0x62e304\n0x62e308"]
    BB44["Block 44\n0x62e30c\n0x62e314"]
    BB45["Block 45\n0x62e33c\n0x62e33c"]
    BB46["Block 46\n0x62e2f4\n0x62e2f8"]
    BB47["Block 47\n0x62e340\n0x62e34c"]
    BB48["Block 48\n0x62e350\n0x62e358"]
    BB49["Block 49\n0x62e35c\n0x62e364"]
    BB50["Block 50\n0x62e368\n0x62e36c"]
    BB51["Block 51\n0x62e370\n0x62e38c"]
    BB52["Block 52\n0x62e390\n0x62e398"]
    BB53["Block 53\n0x62e39c\n0x62e3a0"]
    BB54["Block 54\n0x62e3ac\n0x62e3b0"]
    BB55["Block 55\n0x62e3cc\n0x62e3cc"]
    BB56["Block 56\n0x62e3d0\n0x62e3d4"]
    BB57["Block 57\n0x62e3d8\n0x62e3dc"]
    BB58["Block 58\n0x62e3e0\n0x62e3e4"]
    BB59["Block 59\n0x62e56c\n0x62e56c"]
    BB60["Block 60\n0x62e3b4\n0x62e3b8"]
    BB61["Block 61\n0x62e3bc\n0x62e3c4"]
    BB62["Block 62\n0x62e3ec\n0x62e3ec"]
    BB63["Block 63\n0x62e3a4\n0x62e3a8"]
    BB64["Block 64\n0x62e3f0\n0x62e3f8"]
    BB65["Block 65\n0x62e150\n0x62e15c"]
    BB66["Block 66\n0x62e160\n0x62e164"]
    BB67["Block 67\n0x62e168\n0x62e16c"]
    BB68["Block 68\n0x62e170\n0x62e184"]
    BB69["Block 69\n0x62e188\n0x62e190"]
    BB70["Block 70\n0x62e194\n0x62e198"]
    BB71["Block 71\n0x62e1a4\n0x62e1a8"]
    BB72["Block 72\n0x62e1c4\n0x62e1c4"]
    BB73["Block 73\n0x62e1c8\n0x62e1cc"]
    BB74["Block 74\n0x62e1d0\n0x62e1d4"]
    BB75["Block 75\n0x62e1d8\n0x62e1dc"]
    BB76["Block 76\n0x62e1ac\n0x62e1b0"]
    BB77["Block 77\n0x62e1b4\n0x62e1bc"]
    BB78["Block 78\n0x62e1e4\n0x62e1e4"]
    BB79["Block 79\n0x62e19c\n0x62e1a0"]
    BB80["Block 80\n0x62e1e8\n0x62e1f4"]
    BB81["Block 81\n0x62e1f8\n0x62e200"]
    BB82["Block 82\n0x62e204\n0x62e20c"]
    BB83["Block 83\n0x62e210\n0x62e214"]
    BB84["Block 84\n0x62e218\n0x62e22c"]
    BB85["Block 85\n0x62e230\n0x62e238"]
    BB86["Block 86\n0x62e23c\n0x62e240"]
    BB87["Block 87\n0x62e24c\n0x62e250"]
    BB88["Block 88\n0x62e26c\n0x62e26c"]
    BB89["Block 89\n0x62e270\n0x62e274"]
    BB90["Block 90\n0x62e278\n0x62e27c"]
    BB91["Block 91\n0x62e280\n0x62e284"]
    BB92["Block 92\n0x62e56c\n0x62e56c"]
    BB93["Block 93\n0x62e254\n0x62e258"]
    BB94["Block 94\n0x62e25c\n0x62e264"]
    BB95["Block 95\n0x62e28c\n0x62e28c"]
    BB96["Block 96\n0x62e244\n0x62e248"]
    BB97["Block 97\n0x62e290\n0x62e298"]
    BB98["Block 98\n0x62dff8\n0x62e000"]
    BB99["Block 99\n0x62e004\n0x62e008"]
    BB100["Block 100\n0x62e00c\n0x62e014"]
    BB101["Block 101\n0x62e018\n0x62e030"]
    BB102["Block 102\n0x62e034\n0x62e03c"]
    BB103["Block 103\n0x62e040\n0x62e044"]
    BB104["Block 104\n0x62e050\n0x62e054"]
    BB105["Block 105\n0x62e070\n0x62e070"]
    BB106["Block 106\n0x62e074\n0x62e078"]
    BB107["Block 107\n0x62e07c\n0x62e080"]
    BB108["Block 108\n0x62e084\n0x62e088"]
    BB109["Block 109\n0x62e058\n0x62e05c"]
    BB110["Block 110\n0x62e060\n0x62e068"]
    BB111["Block 111\n0x62e090\n0x62e090"]
    BB112["Block 112\n0x62e048\n0x62e04c"]
    BB113["Block 113\n0x62e094\n0x62e0a0"]
    BB114["Block 114\n0x62e0a4\n0x62e0b0"]
    BB115["Block 115\n0x62e0b4\n0x62e0b8"]
    BB116["Block 116\n0x62e0bc\n0x62e0c0"]
    BB117["Block 117\n0x62e0c4\n0x62e0dc"]
    BB118["Block 118\n0x62e0e0\n0x62e0e8"]
    BB119["Block 119\n0x62e0ec\n0x62e0f0"]
    BB120["Block 120\n0x62e0fc\n0x62e100"]
    BB121["Block 121\n0x62e11c\n0x62e11c"]
    BB122["Block 122\n0x62e120\n0x62e124"]
    BB123["Block 123\n0x62e128\n0x62e12c"]
    BB124["Block 124\n0x62e130\n0x62e134"]
    BB125["Block 125\n0x62e56c\n0x62e56c"]
    BB126["Block 126\n0x62e104\n0x62e108"]
    BB127["Block 127\n0x62e10c\n0x62e114"]
    BB128["Block 128\n0x62e13c\n0x62e13c"]
    BB129["Block 129\n0x62e0f4\n0x62e0f8"]
    BB130["Block 130\n0x62e140\n0x62e148"]
    BB131["Block 131\n0x62e56c\n0x62e56c"]
    BB0 -->|"switch case"| BB98
    BB0 -->|"switch case"| BB65
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB131
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB4
    BB16 -->|"branch false"| BB131
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB131
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB131
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB131
    BB31 -->|"branch true"| BB19
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB45
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB36
    BB48 -->|"branch false"| BB131
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB131
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB131
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB63
    BB54 -->|"branch false"| BB60
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB62
    BB56 -->|"branch false"| BB64
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB62
    BB58 -->|"branch false"| BB64
    BB58 -->|"branch true"| BB131
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB131
    BB64 -->|"branch true"| BB52
    BB65 -->|"branch false"| BB81
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB81
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB81
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB79
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB78
    BB73 -->|"branch false"| BB80
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB78
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB81
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB69
    BB81 -->|"branch false"| BB131
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB131
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB131
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB96
    BB87 -->|"branch false"| BB93
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB95
    BB89 -->|"branch false"| BB97
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB95
    BB91 -->|"branch false"| BB97
    BB91 -->|"branch true"| BB131
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB95
    BB94 -->|"branch false"| BB97
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB131
    BB97 -->|"branch true"| BB85
    BB98 -->|"branch false"| BB114
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB114
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB114
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB112
    BB104 -->|"branch false"| BB109
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB111
    BB106 -->|"branch false"| BB113
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB111
    BB108 -->|"branch false"| BB113
    BB108 -->|"branch true"| BB114
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB111
    BB110 -->|"branch false"| BB113
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB102
    BB114 -->|"branch false"| BB131
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB131
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB131
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB129
    BB120 -->|"branch false"| BB126
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB128
    BB122 -->|"branch false"| BB130
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB128
    BB124 -->|"branch false"| BB130
    BB124 -->|"branch true"| BB131
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB128
    BB127 -->|"branch false"| BB130
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB130
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB118
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62dfd8 | 0x62dff4 | 0 | 5 |
| 1 | 0x62e400 | 0x62e404 | 1 | 2 |
| 2 | 0x62e408 | 0x62e420 | 1 | 2 |
| 3 | 0x62e424 | 0x62e444 | 1 | 1 |
| 4 | 0x62e448 | 0x62e450 | 2 | 2 |
| 5 | 0x62e454 | 0x62e458 | 1 | 2 |
| 6 | 0x62e464 | 0x62e468 | 2 | 2 |
| 7 | 0x62e484 | 0x62e484 | 1 | 2 |
| 8 | 0x62e488 | 0x62e48c | 1 | 2 |
| 9 | 0x62e490 | 0x62e494 | 1 | 2 |
| 10 | 0x62e498 | 0x62e49c | 1 | 2 |
| 11 | 0x62e46c | 0x62e470 | 1 | 2 |
| 12 | 0x62e474 | 0x62e47c | 1 | 2 |
| 13 | 0x62e4a4 | 0x62e4a4 | 4 | 1 |
| 14 | 0x62e45c | 0x62e460 | 1 | 1 |
| 15 | 0x62e4a8 | 0x62e4b4 | 5 | 2 |
| 16 | 0x62e4b8 | 0x62e4d0 | 4 | 2 |
| 17 | 0x62e4d4 | 0x62e4d8 | 1 | 2 |
| 18 | 0x62e4dc | 0x62e4fc | 1 | 1 |
| 19 | 0x62e500 | 0x62e508 | 2 | 2 |
| 20 | 0x62e50c | 0x62e510 | 1 | 2 |
| 21 | 0x62e51c | 0x62e520 | 2 | 2 |
| 22 | 0x62e53c | 0x62e53c | 1 | 2 |
| 23 | 0x62e540 | 0x62e544 | 1 | 2 |
| 24 | 0x62e548 | 0x62e54c | 1 | 2 |
| 25 | 0x62e550 | 0x62e554 | 1 | 2 |
| 26 | 0x62e56c | 0x62e56c | 1 | 0 |
| 27 | 0x62e524 | 0x62e528 | 1 | 2 |
| 28 | 0x62e52c | 0x62e534 | 1 | 2 |
| 29 | 0x62e55c | 0x62e55c | 4 | 1 |
| 30 | 0x62e514 | 0x62e518 | 1 | 1 |
| 31 | 0x62e560 | 0x62e568 | 5 | 2 |
| 32 | 0x62e2a0 | 0x62e2ac | 1 | 2 |
| 33 | 0x62e2b0 | 0x62e2b4 | 1 | 2 |
| 34 | 0x62e2b8 | 0x62e2bc | 1 | 2 |
| 35 | 0x62e2c0 | 0x62e2dc | 1 | 1 |
| 36 | 0x62e2e0 | 0x62e2e8 | 2 | 2 |
| 37 | 0x62e2ec | 0x62e2f0 | 1 | 2 |
| 38 | 0x62e2fc | 0x62e300 | 2 | 2 |
| 39 | 0x62e31c | 0x62e31c | 1 | 2 |
| 40 | 0x62e320 | 0x62e324 | 1 | 2 |
| 41 | 0x62e328 | 0x62e32c | 1 | 2 |
| 42 | 0x62e330 | 0x62e334 | 1 | 2 |
| 43 | 0x62e304 | 0x62e308 | 1 | 2 |
| 44 | 0x62e30c | 0x62e314 | 1 | 2 |
| 45 | 0x62e33c | 0x62e33c | 4 | 1 |
| 46 | 0x62e2f4 | 0x62e2f8 | 1 | 1 |
| 47 | 0x62e340 | 0x62e34c | 5 | 2 |
| 48 | 0x62e350 | 0x62e358 | 5 | 2 |
| 49 | 0x62e35c | 0x62e364 | 1 | 2 |
| 50 | 0x62e368 | 0x62e36c | 1 | 2 |
| 51 | 0x62e370 | 0x62e38c | 1 | 1 |
| 52 | 0x62e390 | 0x62e398 | 2 | 2 |
| 53 | 0x62e39c | 0x62e3a0 | 1 | 2 |
| 54 | 0x62e3ac | 0x62e3b0 | 2 | 2 |
| 55 | 0x62e3cc | 0x62e3cc | 1 | 2 |
| 56 | 0x62e3d0 | 0x62e3d4 | 1 | 2 |
| 57 | 0x62e3d8 | 0x62e3dc | 1 | 2 |
| 58 | 0x62e3e0 | 0x62e3e4 | 1 | 2 |
| 59 | 0x62e56c | 0x62e56c | 1 | 0 |
| 60 | 0x62e3b4 | 0x62e3b8 | 1 | 2 |
| 61 | 0x62e3bc | 0x62e3c4 | 1 | 2 |
| 62 | 0x62e3ec | 0x62e3ec | 4 | 1 |
| 63 | 0x62e3a4 | 0x62e3a8 | 1 | 1 |
| 64 | 0x62e3f0 | 0x62e3f8 | 5 | 2 |
| 65 | 0x62e150 | 0x62e15c | 1 | 2 |
| 66 | 0x62e160 | 0x62e164 | 1 | 2 |
| 67 | 0x62e168 | 0x62e16c | 1 | 2 |
| 68 | 0x62e170 | 0x62e184 | 1 | 1 |
| 69 | 0x62e188 | 0x62e190 | 2 | 2 |
| 70 | 0x62e194 | 0x62e198 | 1 | 2 |
| 71 | 0x62e1a4 | 0x62e1a8 | 2 | 2 |
| 72 | 0x62e1c4 | 0x62e1c4 | 1 | 2 |
| 73 | 0x62e1c8 | 0x62e1cc | 1 | 2 |
| 74 | 0x62e1d0 | 0x62e1d4 | 1 | 2 |
| 75 | 0x62e1d8 | 0x62e1dc | 1 | 2 |
| 76 | 0x62e1ac | 0x62e1b0 | 1 | 2 |
| 77 | 0x62e1b4 | 0x62e1bc | 1 | 2 |
| 78 | 0x62e1e4 | 0x62e1e4 | 4 | 1 |
| 79 | 0x62e19c | 0x62e1a0 | 1 | 1 |
| 80 | 0x62e1e8 | 0x62e1f4 | 5 | 2 |
| 81 | 0x62e1f8 | 0x62e200 | 5 | 2 |
| 82 | 0x62e204 | 0x62e20c | 1 | 2 |
| 83 | 0x62e210 | 0x62e214 | 1 | 2 |
| 84 | 0x62e218 | 0x62e22c | 1 | 1 |
| 85 | 0x62e230 | 0x62e238 | 2 | 2 |
| 86 | 0x62e23c | 0x62e240 | 1 | 2 |
| 87 | 0x62e24c | 0x62e250 | 2 | 2 |
| 88 | 0x62e26c | 0x62e26c | 1 | 2 |
| 89 | 0x62e270 | 0x62e274 | 1 | 2 |
| 90 | 0x62e278 | 0x62e27c | 1 | 2 |
| 91 | 0x62e280 | 0x62e284 | 1 | 2 |
| 92 | 0x62e56c | 0x62e56c | 1 | 0 |
| 93 | 0x62e254 | 0x62e258 | 1 | 2 |
| 94 | 0x62e25c | 0x62e264 | 1 | 2 |
| 95 | 0x62e28c | 0x62e28c | 4 | 1 |
| 96 | 0x62e244 | 0x62e248 | 1 | 1 |
| 97 | 0x62e290 | 0x62e298 | 5 | 2 |
| 98 | 0x62dff8 | 0x62e000 | 1 | 2 |
| 99 | 0x62e004 | 0x62e008 | 1 | 2 |
| 100 | 0x62e00c | 0x62e014 | 1 | 2 |
| 101 | 0x62e018 | 0x62e030 | 1 | 1 |
| 102 | 0x62e034 | 0x62e03c | 2 | 2 |
| 103 | 0x62e040 | 0x62e044 | 1 | 2 |
| 104 | 0x62e050 | 0x62e054 | 2 | 2 |
| 105 | 0x62e070 | 0x62e070 | 1 | 2 |
| 106 | 0x62e074 | 0x62e078 | 1 | 2 |
| 107 | 0x62e07c | 0x62e080 | 1 | 2 |
| 108 | 0x62e084 | 0x62e088 | 1 | 2 |
| 109 | 0x62e058 | 0x62e05c | 1 | 2 |
| 110 | 0x62e060 | 0x62e068 | 1 | 2 |
| 111 | 0x62e090 | 0x62e090 | 4 | 1 |
| 112 | 0x62e048 | 0x62e04c | 1 | 1 |
| 113 | 0x62e094 | 0x62e0a0 | 5 | 2 |
| 114 | 0x62e0a4 | 0x62e0b0 | 5 | 2 |
| 115 | 0x62e0b4 | 0x62e0b8 | 1 | 2 |
| 116 | 0x62e0bc | 0x62e0c0 | 1 | 2 |
| 117 | 0x62e0c4 | 0x62e0dc | 1 | 1 |
| 118 | 0x62e0e0 | 0x62e0e8 | 2 | 2 |
| 119 | 0x62e0ec | 0x62e0f0 | 1 | 2 |
| 120 | 0x62e0fc | 0x62e100 | 2 | 2 |
| 121 | 0x62e11c | 0x62e11c | 1 | 2 |
| 122 | 0x62e120 | 0x62e124 | 1 | 2 |
| 123 | 0x62e128 | 0x62e12c | 1 | 2 |
| 124 | 0x62e130 | 0x62e134 | 1 | 2 |
| 125 | 0x62e56c | 0x62e56c | 1 | 0 |
| 126 | 0x62e104 | 0x62e108 | 1 | 2 |
| 127 | 0x62e10c | 0x62e114 | 1 | 2 |
| 128 | 0x62e13c | 0x62e13c | 4 | 1 |
| 129 | 0x62e0f4 | 0x62e0f8 | 1 | 1 |
| 130 | 0x62e140 | 0x62e148 | 5 | 2 |
| 131 | 0x62e56c | 0x62e56c | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 149 | **Edges:** 254

```mermaid
flowchart TD
    BB0["Block 0\n0x62dfd8\n0x62dfdf"]
    BB1["Block 1\n0x62dfe0\n0x62dff3"]
    BB2["Block 2\n0x62dff4\n0x62dff7"]
    BB3["Block 3\n0x62dff8\n0x62e003"]
    BB4["Block 4\n0x62e004\n0x62e00b"]
    BB5["Block 5\n0x62e00c\n0x62e017"]
    BB6["Block 6\n0x62e018\n0x62e033"]
    BB7["Block 7\n0x62e034\n0x62e03f"]
    BB8["Block 8\n0x62e040\n0x62e047"]
    BB9["Block 9\n0x62e048\n0x62e04f"]
    BB10["Block 10\n0x62e050\n0x62e057"]
    BB11["Block 11\n0x62e058\n0x62e05f"]
    BB12["Block 12\n0x62e060\n0x62e06b"]
    BB13["Block 13\n0x62e06c\n0x62e06f"]
    BB14["Block 14\n0x62e070\n0x62e073"]
    BB15["Block 15\n0x62e074\n0x62e07b"]
    BB16["Block 16\n0x62e07c\n0x62e083"]
    BB17["Block 17\n0x62e084\n0x62e08b"]
    BB18["Block 18\n0x62e08c\n0x62e08f"]
    BB19["Block 19\n0x62e090\n0x62e093"]
    BB20["Block 20\n0x62e094\n0x62e0a3"]
    BB21["Block 21\n0x62e0a4\n0x62e0b3"]
    BB22["Block 22\n0x62e0b4\n0x62e0bb"]
    BB23["Block 23\n0x62e0bc\n0x62e0c3"]
    BB24["Block 24\n0x62e0c4\n0x62e0df"]
    BB25["Block 25\n0x62e0e0\n0x62e0eb"]
    BB26["Block 26\n0x62e0ec\n0x62e0f3"]
    BB27["Block 27\n0x62e0f4\n0x62e0fb"]
    BB28["Block 28\n0x62e0fc\n0x62e103"]
    BB29["Block 29\n0x62e104\n0x62e10b"]
    BB30["Block 30\n0x62e10c\n0x62e117"]
    BB31["Block 31\n0x62e118\n0x62e11b"]
    BB32["Block 32\n0x62e11c\n0x62e11f"]
    BB33["Block 33\n0x62e120\n0x62e127"]
    BB34["Block 34\n0x62e128\n0x62e12f"]
    BB35["Block 35\n0x62e130\n0x62e137"]
    BB36["Block 36\n0x62e138\n0x62e13b"]
    BB37["Block 37\n0x62e13c\n0x62e13f"]
    BB38["Block 38\n0x62e140\n0x62e14b"]
    BB39["Block 39\n0x62e14c\n0x62e14f"]
    BB40["Block 40\n0x62e150\n0x62e15f"]
    BB41["Block 41\n0x62e160\n0x62e167"]
    BB42["Block 42\n0x62e168\n0x62e16f"]
    BB43["Block 43\n0x62e170\n0x62e187"]
    BB44["Block 44\n0x62e188\n0x62e193"]
    BB45["Block 45\n0x62e194\n0x62e19b"]
    BB46["Block 46\n0x62e19c\n0x62e1a3"]
    BB47["Block 47\n0x62e1a4\n0x62e1ab"]
    BB48["Block 48\n0x62e1ac\n0x62e1b3"]
    BB49["Block 49\n0x62e1b4\n0x62e1bf"]
    BB50["Block 50\n0x62e1c0\n0x62e1c3"]
    BB51["Block 51\n0x62e1c4\n0x62e1c7"]
    BB52["Block 52\n0x62e1c8\n0x62e1cf"]
    BB53["Block 53\n0x62e1d0\n0x62e1d7"]
    BB54["Block 54\n0x62e1d8\n0x62e1df"]
    BB55["Block 55\n0x62e1e0\n0x62e1e3"]
    BB56["Block 56\n0x62e1e4\n0x62e1e7"]
    BB57["Block 57\n0x62e1e8\n0x62e1f7"]
    BB58["Block 58\n0x62e1f8\n0x62e203"]
    BB59["Block 59\n0x62e204\n0x62e20f"]
    BB60["Block 60\n0x62e210\n0x62e217"]
    BB61["Block 61\n0x62e218\n0x62e22f"]
    BB62["Block 62\n0x62e230\n0x62e23b"]
    BB63["Block 63\n0x62e23c\n0x62e243"]
    BB64["Block 64\n0x62e244\n0x62e24b"]
    BB65["Block 65\n0x62e24c\n0x62e253"]
    BB66["Block 66\n0x62e254\n0x62e25b"]
    BB67["Block 67\n0x62e25c\n0x62e267"]
    BB68["Block 68\n0x62e268\n0x62e26b"]
    BB69["Block 69\n0x62e26c\n0x62e26f"]
    BB70["Block 70\n0x62e270\n0x62e277"]
    BB71["Block 71\n0x62e278\n0x62e27f"]
    BB72["Block 72\n0x62e280\n0x62e287"]
    BB73["Block 73\n0x62e288\n0x62e28b"]
    BB74["Block 74\n0x62e28c\n0x62e28f"]
    BB75["Block 75\n0x62e290\n0x62e29b"]
    BB76["Block 76\n0x62e29c\n0x62e29f"]
    BB77["Block 77\n0x62e2a0\n0x62e2af"]
    BB78["Block 78\n0x62e2b0\n0x62e2b7"]
    BB79["Block 79\n0x62e2b8\n0x62e2bf"]
    BB80["Block 80\n0x62e2c0\n0x62e2df"]
    BB81["Block 81\n0x62e2e0\n0x62e2eb"]
    BB82["Block 82\n0x62e2ec\n0x62e2f3"]
    BB83["Block 83\n0x62e2f4\n0x62e2fb"]
    BB84["Block 84\n0x62e2fc\n0x62e303"]
    BB85["Block 85\n0x62e304\n0x62e30b"]
    BB86["Block 86\n0x62e30c\n0x62e317"]
    BB87["Block 87\n0x62e318\n0x62e31b"]
    BB88["Block 88\n0x62e31c\n0x62e31f"]
    BB89["Block 89\n0x62e320\n0x62e327"]
    BB90["Block 90\n0x62e328\n0x62e32f"]
    BB91["Block 91\n0x62e330\n0x62e337"]
    BB92["Block 92\n0x62e338\n0x62e33b"]
    BB93["Block 93\n0x62e33c\n0x62e33f"]
    BB94["Block 94\n0x62e340\n0x62e34f"]
    BB95["Block 95\n0x62e350\n0x62e35b"]
    BB96["Block 96\n0x62e35c\n0x62e367"]
    BB97["Block 97\n0x62e368\n0x62e36f"]
    BB98["Block 98\n0x62e370\n0x62e38f"]
    BB99["Block 99\n0x62e390\n0x62e39b"]
    BB100["Block 100\n0x62e39c\n0x62e3a3"]
    BB101["Block 101\n0x62e3a4\n0x62e3ab"]
    BB102["Block 102\n0x62e3ac\n0x62e3b3"]
    BB103["Block 103\n0x62e3b4\n0x62e3bb"]
    BB104["Block 104\n0x62e3bc\n0x62e3c7"]
    BB105["Block 105\n0x62e3c8\n0x62e3cb"]
    BB106["Block 106\n0x62e3cc\n0x62e3cf"]
    BB107["Block 107\n0x62e3d0\n0x62e3d7"]
    BB108["Block 108\n0x62e3d8\n0x62e3df"]
    BB109["Block 109\n0x62e3e0\n0x62e3e7"]
    BB110["Block 110\n0x62e3e8\n0x62e3eb"]
    BB111["Block 111\n0x62e3ec\n0x62e3ef"]
    BB112["Block 112\n0x62e3f0\n0x62e3fb"]
    BB113["Block 113\n0x62e3fc\n0x62e3ff"]
    BB114["Block 114\n0x62e400\n0x62e407"]
    BB115["Block 115\n0x62e408\n0x62e423"]
    BB116["Block 116\n0x62e424\n0x62e447"]
    BB117["Block 117\n0x62e448\n0x62e453"]
    BB118["Block 118\n0x62e454\n0x62e45b"]
    BB119["Block 119\n0x62e45c\n0x62e463"]
    BB120["Block 120\n0x62e464\n0x62e46b"]
    BB121["Block 121\n0x62e46c\n0x62e473"]
    BB122["Block 122\n0x62e474\n0x62e47f"]
    BB123["Block 123\n0x62e480\n0x62e483"]
    BB124["Block 124\n0x62e484\n0x62e487"]
    BB125["Block 125\n0x62e488\n0x62e48f"]
    BB126["Block 126\n0x62e490\n0x62e497"]
    BB127["Block 127\n0x62e498\n0x62e49f"]
    BB128["Block 128\n0x62e4a0\n0x62e4a3"]
    BB129["Block 129\n0x62e4a4\n0x62e4a7"]
    BB130["Block 130\n0x62e4a8\n0x62e4b7"]
    BB131["Block 131\n0x62e4b8\n0x62e4d3"]
    BB132["Block 132\n0x62e4d4\n0x62e4db"]
    BB133["Block 133\n0x62e4dc\n0x62e4ff"]
    BB134["Block 134\n0x62e500\n0x62e50b"]
    BB135["Block 135\n0x62e50c\n0x62e513"]
    BB136["Block 136\n0x62e514\n0x62e51b"]
    BB137["Block 137\n0x62e51c\n0x62e523"]
    BB138["Block 138\n0x62e524\n0x62e52b"]
    BB139["Block 139\n0x62e52c\n0x62e537"]
    BB140["Block 140\n0x62e538\n0x62e53b"]
    BB141["Block 141\n0x62e53c\n0x62e53f"]
    BB142["Block 142\n0x62e540\n0x62e547"]
    BB143["Block 143\n0x62e548\n0x62e54f"]
    BB144["Block 144\n0x62e550\n0x62e557"]
    BB145["Block 145\n0x62e558\n0x62e55b"]
    BB146["Block 146\n0x62e55c\n0x62e55f"]
    BB147["Block 147\n0x62e560\n0x62e56b"]
    BB148["Block 148\n0x62e56c\n0x62e56f"]
    BB0 -->|"CONDITIONAL JUMP"| BB148
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB40
    BB2 -->|"COMPUTED JUMP"| BB77
    BB2 -->|"COMPUTED JUMP"| BB114
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB7
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB148
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB148
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB148
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB38
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB148
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB25
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB148
    BB40 -->|"CONDITIONAL JUMP"| BB58
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB58
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB58
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB57
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB56
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB57
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB56
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB44
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB148
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB148
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB148
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB75
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB74
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB75
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB74
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB148
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB62
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB148
    BB77 -->|"CONDITIONAL JUMP"| BB95
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB95
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB95
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB94
    BB84 -->|"CONDITIONAL JUMP"| BB88
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB93
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB94
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB93
    BB88 -->|"CONDITIONAL JUMP"| BB93
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB94
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB94
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB81
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB148
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB148
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB148
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB102
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB112
    BB102 -->|"CONDITIONAL JUMP"| BB106
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB111
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB112
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB111
    BB106 -->|"CONDITIONAL JUMP"| BB111
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB112
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB111
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB112
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB148
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB99
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB148
    BB114 -->|"CONDITIONAL JUMP"| BB131
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB131
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB120
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB130
    BB120 -->|"CONDITIONAL JUMP"| BB124
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB129
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB130
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"UNCONDITIONAL JUMP"| BB129
    BB124 -->|"CONDITIONAL JUMP"| BB129
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB130
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB129
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB130
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"UNCONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB117
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB148
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB148
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB137
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"UNCONDITIONAL JUMP"| BB147
    BB137 -->|"CONDITIONAL JUMP"| BB141
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB146
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB147
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"UNCONDITIONAL JUMP"| BB146
    BB141 -->|"CONDITIONAL JUMP"| BB146
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB147
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB146
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB147
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"UNCONDITIONAL JUMP"| BB148
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB134
    BB147 -->|"FALL THROUGH"| BB148
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62dfd8 | 0x62dfdf | 2 |
| 1 | 0x62dfe0 | 0x62dff3 | 5 |
| 2 | 0x62dff4 | 0x62dff7 | 1 |
| 3 | 0x62dff8 | 0x62e003 | 3 |
| 4 | 0x62e004 | 0x62e00b | 2 |
| 5 | 0x62e00c | 0x62e017 | 3 |
| 6 | 0x62e018 | 0x62e033 | 7 |
| 7 | 0x62e034 | 0x62e03f | 3 |
| 8 | 0x62e040 | 0x62e047 | 2 |
| 9 | 0x62e048 | 0x62e04f | 2 |
| 10 | 0x62e050 | 0x62e057 | 2 |
| 11 | 0x62e058 | 0x62e05f | 2 |
| 12 | 0x62e060 | 0x62e06b | 3 |
| 13 | 0x62e06c | 0x62e06f | 1 |
| 14 | 0x62e070 | 0x62e073 | 1 |
| 15 | 0x62e074 | 0x62e07b | 2 |
| 16 | 0x62e07c | 0x62e083 | 2 |
| 17 | 0x62e084 | 0x62e08b | 2 |
| 18 | 0x62e08c | 0x62e08f | 1 |
| 19 | 0x62e090 | 0x62e093 | 1 |
| 20 | 0x62e094 | 0x62e0a3 | 4 |
| 21 | 0x62e0a4 | 0x62e0b3 | 4 |
| 22 | 0x62e0b4 | 0x62e0bb | 2 |
| 23 | 0x62e0bc | 0x62e0c3 | 2 |
| 24 | 0x62e0c4 | 0x62e0df | 7 |
| 25 | 0x62e0e0 | 0x62e0eb | 3 |
| 26 | 0x62e0ec | 0x62e0f3 | 2 |
| 27 | 0x62e0f4 | 0x62e0fb | 2 |
| 28 | 0x62e0fc | 0x62e103 | 2 |
| 29 | 0x62e104 | 0x62e10b | 2 |
| 30 | 0x62e10c | 0x62e117 | 3 |
| 31 | 0x62e118 | 0x62e11b | 1 |
| 32 | 0x62e11c | 0x62e11f | 1 |
| 33 | 0x62e120 | 0x62e127 | 2 |
| 34 | 0x62e128 | 0x62e12f | 2 |
| 35 | 0x62e130 | 0x62e137 | 2 |
| 36 | 0x62e138 | 0x62e13b | 1 |
| 37 | 0x62e13c | 0x62e13f | 1 |
| 38 | 0x62e140 | 0x62e14b | 3 |
| 39 | 0x62e14c | 0x62e14f | 1 |
| 40 | 0x62e150 | 0x62e15f | 4 |
| 41 | 0x62e160 | 0x62e167 | 2 |
| 42 | 0x62e168 | 0x62e16f | 2 |
| 43 | 0x62e170 | 0x62e187 | 6 |
| 44 | 0x62e188 | 0x62e193 | 3 |
| 45 | 0x62e194 | 0x62e19b | 2 |
| 46 | 0x62e19c | 0x62e1a3 | 2 |
| 47 | 0x62e1a4 | 0x62e1ab | 2 |
| 48 | 0x62e1ac | 0x62e1b3 | 2 |
| 49 | 0x62e1b4 | 0x62e1bf | 3 |
| 50 | 0x62e1c0 | 0x62e1c3 | 1 |
| 51 | 0x62e1c4 | 0x62e1c7 | 1 |
| 52 | 0x62e1c8 | 0x62e1cf | 2 |
| 53 | 0x62e1d0 | 0x62e1d7 | 2 |
| 54 | 0x62e1d8 | 0x62e1df | 2 |
| 55 | 0x62e1e0 | 0x62e1e3 | 1 |
| 56 | 0x62e1e4 | 0x62e1e7 | 1 |
| 57 | 0x62e1e8 | 0x62e1f7 | 4 |
| 58 | 0x62e1f8 | 0x62e203 | 3 |
| 59 | 0x62e204 | 0x62e20f | 3 |
| 60 | 0x62e210 | 0x62e217 | 2 |
| 61 | 0x62e218 | 0x62e22f | 6 |
| 62 | 0x62e230 | 0x62e23b | 3 |
| 63 | 0x62e23c | 0x62e243 | 2 |
| 64 | 0x62e244 | 0x62e24b | 2 |
| 65 | 0x62e24c | 0x62e253 | 2 |
| 66 | 0x62e254 | 0x62e25b | 2 |
| 67 | 0x62e25c | 0x62e267 | 3 |
| 68 | 0x62e268 | 0x62e26b | 1 |
| 69 | 0x62e26c | 0x62e26f | 1 |
| 70 | 0x62e270 | 0x62e277 | 2 |
| 71 | 0x62e278 | 0x62e27f | 2 |
| 72 | 0x62e280 | 0x62e287 | 2 |
| 73 | 0x62e288 | 0x62e28b | 1 |
| 74 | 0x62e28c | 0x62e28f | 1 |
| 75 | 0x62e290 | 0x62e29b | 3 |
| 76 | 0x62e29c | 0x62e29f | 1 |
| 77 | 0x62e2a0 | 0x62e2af | 4 |
| 78 | 0x62e2b0 | 0x62e2b7 | 2 |
| 79 | 0x62e2b8 | 0x62e2bf | 2 |
| 80 | 0x62e2c0 | 0x62e2df | 8 |
| 81 | 0x62e2e0 | 0x62e2eb | 3 |
| 82 | 0x62e2ec | 0x62e2f3 | 2 |
| 83 | 0x62e2f4 | 0x62e2fb | 2 |
| 84 | 0x62e2fc | 0x62e303 | 2 |
| 85 | 0x62e304 | 0x62e30b | 2 |
| 86 | 0x62e30c | 0x62e317 | 3 |
| 87 | 0x62e318 | 0x62e31b | 1 |
| 88 | 0x62e31c | 0x62e31f | 1 |
| 89 | 0x62e320 | 0x62e327 | 2 |
| 90 | 0x62e328 | 0x62e32f | 2 |
| 91 | 0x62e330 | 0x62e337 | 2 |
| 92 | 0x62e338 | 0x62e33b | 1 |
| 93 | 0x62e33c | 0x62e33f | 1 |
| 94 | 0x62e340 | 0x62e34f | 4 |
| 95 | 0x62e350 | 0x62e35b | 3 |
| 96 | 0x62e35c | 0x62e367 | 3 |
| 97 | 0x62e368 | 0x62e36f | 2 |
| 98 | 0x62e370 | 0x62e38f | 8 |
| 99 | 0x62e390 | 0x62e39b | 3 |
| 100 | 0x62e39c | 0x62e3a3 | 2 |
| 101 | 0x62e3a4 | 0x62e3ab | 2 |
| 102 | 0x62e3ac | 0x62e3b3 | 2 |
| 103 | 0x62e3b4 | 0x62e3bb | 2 |
| 104 | 0x62e3bc | 0x62e3c7 | 3 |
| 105 | 0x62e3c8 | 0x62e3cb | 1 |
| 106 | 0x62e3cc | 0x62e3cf | 1 |
| 107 | 0x62e3d0 | 0x62e3d7 | 2 |
| 108 | 0x62e3d8 | 0x62e3df | 2 |
| 109 | 0x62e3e0 | 0x62e3e7 | 2 |
| 110 | 0x62e3e8 | 0x62e3eb | 1 |
| 111 | 0x62e3ec | 0x62e3ef | 1 |
| 112 | 0x62e3f0 | 0x62e3fb | 3 |
| 113 | 0x62e3fc | 0x62e3ff | 1 |
| 114 | 0x62e400 | 0x62e407 | 2 |
| 115 | 0x62e408 | 0x62e423 | 7 |
| 116 | 0x62e424 | 0x62e447 | 9 |
| 117 | 0x62e448 | 0x62e453 | 3 |
| 118 | 0x62e454 | 0x62e45b | 2 |
| 119 | 0x62e45c | 0x62e463 | 2 |
| 120 | 0x62e464 | 0x62e46b | 2 |
| 121 | 0x62e46c | 0x62e473 | 2 |
| 122 | 0x62e474 | 0x62e47f | 3 |
| 123 | 0x62e480 | 0x62e483 | 1 |
| 124 | 0x62e484 | 0x62e487 | 1 |
| 125 | 0x62e488 | 0x62e48f | 2 |
| 126 | 0x62e490 | 0x62e497 | 2 |
| 127 | 0x62e498 | 0x62e49f | 2 |
| 128 | 0x62e4a0 | 0x62e4a3 | 1 |
| 129 | 0x62e4a4 | 0x62e4a7 | 1 |
| 130 | 0x62e4a8 | 0x62e4b7 | 4 |
| 131 | 0x62e4b8 | 0x62e4d3 | 7 |
| 132 | 0x62e4d4 | 0x62e4db | 2 |
| 133 | 0x62e4dc | 0x62e4ff | 9 |
| 134 | 0x62e500 | 0x62e50b | 3 |
| 135 | 0x62e50c | 0x62e513 | 2 |
| 136 | 0x62e514 | 0x62e51b | 2 |
| 137 | 0x62e51c | 0x62e523 | 2 |
| 138 | 0x62e524 | 0x62e52b | 2 |
| 139 | 0x62e52c | 0x62e537 | 3 |
| 140 | 0x62e538 | 0x62e53b | 1 |
| 141 | 0x62e53c | 0x62e53f | 1 |
| 142 | 0x62e540 | 0x62e547 | 2 |
| 143 | 0x62e548 | 0x62e54f | 2 |
| 144 | 0x62e550 | 0x62e557 | 2 |
| 145 | 0x62e558 | 0x62e55b | 1 |
| 146 | 0x62e55c | 0x62e55f | 1 |
| 147 | 0x62e560 | 0x62e56b | 3 |
| 148 | 0x62e56c | 0x62e56f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 6 | 13 |
| 5 | 14 |
| 4 | 15 |
| 1 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 27 |
| 27 | 28 |
| 21 | 29 |
| 20 | 30 |
| 19 | 31 |
| 0 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 38 | 43 |
| 43 | 44 |
| 38 | 45 |
| 37 | 46 |
| 36 | 47 |
| 32 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 54 | 60 |
| 60 | 61 |
| 54 | 62 |
| 53 | 63 |
| 52 | 64 |
| 0 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 71 | 76 |
| 76 | 77 |
| 71 | 78 |
| 70 | 79 |
| 69 | 80 |
| 65 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 87 | 93 |
| 93 | 94 |
| 87 | 95 |
| 86 | 96 |
| 85 | 97 |
| 0 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 104 | 109 |
| 109 | 110 |
| 104 | 111 |
| 103 | 112 |
| 102 | 113 |
| 98 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 118 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 120 | 126 |
| 126 | 127 |
| 120 | 128 |
| 119 | 129 |
| 118 | 130 |
| 0 | 131 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 98, 65, 32, 1, 131 | out_edges=5 |
| indirect_branch | 0 | 0x62dff4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |
| parameter | wallId | typedef int32 sdword |
| parameter | force | typedef bool8 uchar |
| parameter | status | typedef int32 sdword |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000252, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCornerTiles["SetCornerTiles"]
    SetCornerTiles_caller["SetCornerTiles"]
    SetCornerTiles_caller --> SetCornerTiles
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCornerTiles` | `Interior_c` | `0x331270` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9499e8` | — | — | DATA | No | Yes |
| `0x33127c` | Interior_c::SetCornerTiles | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a6a0` | — | — | INDIRECTION | No | Yes |
| `0x8d8348` | — | — | DATA | No | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

