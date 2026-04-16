# Function: `ResetTiles`

> **Qualified Name:** `Interior_c::ResetTiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62b0e0` |
| **Signature** | `void ResetTiles(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 682 |
| **Body Range** | `0x62b0e0` .. `0x62bb87` |

## Function Metadata

**Comment:**

Interior.cpp:1455
DWARF DIE: b36cb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetTiles(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62b0e0
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void ResetTiles(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: uint8 * | uint8
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: Interior_c * | Interior_c
 * TYPE: char | char
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1455
   DWARF DIE: b36cb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetTiles(Interior_c * this) */

void __thiscall Interior_c::ResetTiles(Interior_c *this)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint8 *puVar6;
  ulong uVar7;
  long lVar8;
  CInteriorAttr *pCVar9;
  ulong uVar10;
  long lVar11;
  uint8 *puVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 j@[???] */
  memset(this->m_tiles,0,900);
  pCVar9 = this->m_box;
  cVar2 = pCVar9->m_lDoorStart;
  if ((cVar2 != -1) && (-1 < cVar2)) {
    cVar3 = pCVar9->m_lDoorEnd;
    iVar13 = (int)cVar2;
    uVar5 = cVar3 - iVar13;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
    if ((0 < (int)uVar5) &&
       ((pCVar9->m_width != '\0' &&
        ((int)cVar3 == (uint)pCVar9->m_depth || (int)cVar3 < (int)(uint)pCVar9->m_depth)))) {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
      uVar10 = (ulong)(int)uVar5;
      if (uVar5 < 8) {
        uVar15 = 0;
LAB_0062b260:
        lVar11 = uVar10 - uVar15;
        puVar12 = this->m_tiles[0] + uVar15 + (long)iVar13;
        do {
          if (*puVar12 == '\0') {
            *puVar12 = '\b';
          }
          lVar11 = lVar11 + -1;
          puVar12 = puVar12 + 1;
        } while (lVar11 != 0);
      }
      else {
        uVar15 = uVar10 & 0xfffffffffffffff8;
        if (uVar15 == 0) goto LAB_0062b260;
        lVar17 = 7;
        lVar11 = 6;
        lVar19 = 5;
        lVar8 = 4;
        lVar21 = 3;
        lVar20 = 2;
        lVar23 = 1;
        lVar22 = 0;
        uVar7 = uVar15;
        do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
          puVar12 = this->m_tiles[0] + lVar22 + iVar13;
          uVar27 = *(undefined8 *)puVar12;
          if ((char)uVar27 == '\0') {
            *puVar12 = '\b';
          }
          if ((char)((ulong)uVar27 >> 8) == '\0') {
            this->m_tiles[0][lVar23 + iVar13] = '\b';
          }
          if ((char)((ulong)uVar27 >> 0x10) == '\0') {
            this->m_tiles[0][lVar20 + iVar13] = '\b';
          }
          if ((char)((ulong)uVar27 >> 0x18) == '\0') {
            this->m_tiles[0][lVar21 + iVar13] = '\b';
          }
          if ((char)((ulong)uVar27 >> 0x20) == '\0') {
            this->m_tiles[0][lVar8 + iVar13] = '\b';
          }
          if ((char)((ulong)uVar27 >> 0x28) == '\0') {
            this->m_tiles[0][lVar19 + iVar13] = '\b';
          }
          if ((char)((ulong)uVar27 >> 0x30) == '\0') {
            this->m_tiles[0][lVar11 + iVar13] = '\b';
          }
          if ((char)((ulong)uVar27 >> 0x38) == '\0') {
            this->m_tiles[0][lVar17 + iVar13] = '\b';
          }
          uVar7 = uVar7 - 8;
          lVar8 = lVar8 + 8;
          lVar19 = lVar19 + 8;
          lVar20 = lVar20 + 8;
          lVar21 = lVar21 + 8;
          lVar22 = lVar22 + 8;
          lVar23 = lVar23 + 8;
          lVar11 = lVar11 + 8;
          lVar17 = lVar17 + 8;
        } while (uVar7 != 0);
        if (uVar15 != uVar10) goto LAB_0062b260;
      }
      pCVar9 = this->m_box;
    }
  }
  cVar2 = pCVar9->m_rDoorStart;
  if (cVar2 != -1) {
    cVar3 = pCVar9->m_rDoorEnd;
    uVar5 = (int)cVar3 - (int)cVar2;
    if (0 < (int)uVar5) {
      bVar1 = pCVar9->m_width;
      uVar14 = (uint)cVar2;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
      if ((-1 < (int)(bVar1 - 1 | uVar14)) &&
         ((int)cVar3 == (uint)pCVar9->m_depth || (int)cVar3 < (int)(uint)pCVar9->m_depth)) {
                    /* Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
        uVar10 = (ulong)(int)uVar5;
        if (uVar5 < 8) {
          uVar15 = 0;
LAB_0062b414:
          lVar11 = uVar10 - uVar15;
          puVar12 = this->m_tiles[(ulong)bVar1 - 1] + (long)(int)uVar14 + uVar15;
          do {
            if (*puVar12 == '\0') {
              *puVar12 = '\b';
            }
            lVar11 = lVar11 + -1;
            puVar12 = puVar12 + 1;
          } while (lVar11 != 0);
        }
        else {
          uVar15 = uVar10 & 0xfffffffffffffff8;
          if (uVar15 == 0) goto LAB_0062b414;
          lVar17 = 7;
          lVar11 = 6;
          lVar19 = 5;
          lVar8 = 4;
          lVar21 = 3;
          lVar20 = 2;
          lVar23 = 1;
          lVar22 = 0;
          uVar7 = uVar15;
          do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int32 i@[???] */
            puVar12 = this->m_tiles[(ulong)bVar1 - 1] + lVar22 + (int)uVar14;
            uVar27 = *(undefined8 *)puVar12;
            if ((char)uVar27 == '\0') {
              *puVar12 = '\b';
            }
            if ((char)((ulong)uVar27 >> 8) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar23 + (int)uVar14] = '\b';
            }
            if ((char)((ulong)uVar27 >> 0x10) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar20 + (int)uVar14] = '\b';
            }
            if ((char)((ulong)uVar27 >> 0x18) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar21 + (int)uVar14] = '\b';
            }
            if ((char)((ulong)uVar27 >> 0x20) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar8 + (int)uVar14] = '\b';
            }
            if ((char)((ulong)uVar27 >> 0x28) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar19 + (int)uVar14] = '\b';
            }
            if ((char)((ulong)uVar27 >> 0x30) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar11 + (int)uVar14] = '\b';
            }
            if ((char)((ulong)uVar27 >> 0x38) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar17 + (int)uVar14] = '\b';
            }
            uVar7 = uVar7 - 8;
            lVar8 = lVar8 + 8;
            lVar19 = lVar19 + 8;
            lVar20 = lVar20 + 8;
            lVar21 = lVar21 + 8;
            lVar22 = lVar22 + 8;
            lVar23 = lVar23 + 8;
            lVar11 = lVar11 + 8;
            lVar17 = lVar17 + 8;
          } while (uVar7 != 0);
          if (uVar15 != uVar10) goto LAB_0062b414;
        }
        pCVar9 = this->m_box;
      }
    }
  }
  cVar2 = pCVar9->m_tDoorStart;
  if (cVar2 != -1) {
    cVar3 = pCVar9->m_tDoorEnd;
    uVar5 = (int)cVar3 - (int)cVar2;
    if (0 < (int)uVar5) {
      bVar1 = pCVar9->m_depth;
      uVar14 = (uint)cVar2;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
      if ((-1 < (int)(bVar1 - 1 | uVar14)) &&
         ((int)cVar3 == (uint)pCVar9->m_width || (int)cVar3 < (int)(uint)pCVar9->m_width)) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int32 i@[???] */
        uVar10 = (ulong)(int)uVar5;
        if (uVar5 < 2) {
          uVar15 = 0;
LAB_0062b4f4:
          lVar11 = uVar10 - uVar15;
          puVar12 = this->m_tiles[uVar15 + (long)(int)uVar14 + -1] + (ulong)bVar1 + 0x1d;
          do {
            if (*puVar12 == '\0') {
              *puVar12 = '\b';
            }
            lVar11 = lVar11 + -1;
            puVar12 = puVar12 + 0x1e;
          } while (lVar11 != 0);
        }
        else {
          uVar15 = uVar10 & 0xfffffffffffffffe;
          if (uVar15 == 0) goto LAB_0062b4f4;
          puVar12 = this->m_tiles[(int)uVar14] + (ulong)bVar1 + 0x1d;
          uVar7 = uVar15;
          do {
            if (puVar12[-0x1e] == '\0') {
              puVar12[-0x1e] = '\b';
            }
            if (*puVar12 == '\0') {
              *puVar12 = '\b';
            }
            uVar7 = uVar7 - 2;
            puVar12 = puVar12 + 0x3c;
          } while (uVar7 != 0);
          if (uVar15 != uVar10) goto LAB_0062b4f4;
        }
        pCVar9 = this->m_box;
      }
    }
  }
  cVar2 = pCVar9->m_lWindowStart;
  if ((cVar2 != -1) && (-1 < cVar2)) {
    cVar3 = pCVar9->m_lWindowEnd;
    iVar13 = (int)cVar2;
    uVar5 = cVar3 - iVar13;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
    if ((0 < (int)uVar5) &&
       ((pCVar9->m_width != '\0' &&
        ((int)cVar3 == (uint)pCVar9->m_depth || (int)cVar3 < (int)(uint)pCVar9->m_depth)))) {
                    /* Begin: lexical_block_4_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
      uVar10 = (ulong)(int)uVar5;
      if (uVar5 < 8) {
        uVar15 = 0;
LAB_0062b68c:
        lVar11 = uVar10 - uVar15;
        puVar12 = this->m_tiles[0] + uVar15 + (long)iVar13;
        do {
          if (*puVar12 == '\0') {
            *puVar12 = '\t';
          }
          lVar11 = lVar11 + -1;
          puVar12 = puVar12 + 1;
        } while (lVar11 != 0);
      }
      else {
        uVar15 = uVar10 & 0xfffffffffffffff8;
        if (uVar15 == 0) goto LAB_0062b68c;
        lVar17 = 7;
        lVar11 = 6;
        lVar19 = 5;
        lVar8 = 4;
        lVar21 = 3;
        lVar20 = 2;
        lVar23 = 1;
        lVar22 = 0;
        uVar7 = uVar15;
        do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: int32 i@[???] */
          puVar12 = this->m_tiles[0] + lVar22 + iVar13;
          uVar27 = *(undefined8 *)puVar12;
          if ((char)uVar27 == '\0') {
            *puVar12 = '\t';
          }
          if ((char)((ulong)uVar27 >> 8) == '\0') {
            this->m_tiles[0][lVar23 + iVar13] = '\t';
          }
          if ((char)((ulong)uVar27 >> 0x10) == '\0') {
            this->m_tiles[0][lVar20 + iVar13] = '\t';
          }
          if ((char)((ulong)uVar27 >> 0x18) == '\0') {
            this->m_tiles[0][lVar21 + iVar13] = '\t';
          }
          if ((char)((ulong)uVar27 >> 0x20) == '\0') {
            this->m_tiles[0][lVar8 + iVar13] = '\t';
          }
          if ((char)((ulong)uVar27 >> 0x28) == '\0') {
            this->m_tiles[0][lVar19 + iVar13] = '\t';
          }
          if ((char)((ulong)uVar27 >> 0x30) == '\0') {
            this->m_tiles[0][lVar11 + iVar13] = '\t';
          }
          if ((char)((ulong)uVar27 >> 0x38) == '\0') {
            this->m_tiles[0][lVar17 + iVar13] = '\t';
          }
          lVar8 = lVar8 + 8;
          lVar19 = lVar19 + 8;
          lVar20 = lVar20 + 8;
          lVar21 = lVar21 + 8;
          lVar22 = lVar22 + 8;
          lVar23 = lVar23 + 8;
          uVar7 = uVar7 - 8;
          lVar11 = lVar11 + 8;
          lVar17 = lVar17 + 8;
        } while (uVar7 != 0);
        if (uVar15 != uVar10) goto LAB_0062b68c;
      }
      pCVar9 = this->m_box;
    }
  }
  cVar2 = pCVar9->m_rWindowStart;
  if (cVar2 != -1) {
    cVar3 = pCVar9->m_rWindowEnd;
    uVar5 = (int)cVar3 - (int)cVar2;
    if (0 < (int)uVar5) {
      bVar1 = pCVar9->m_width;
      uVar14 = (uint)cVar2;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
      if ((-1 < (int)(bVar1 - 1 | uVar14)) &&
         ((int)cVar3 == (uint)pCVar9->m_depth || (int)cVar3 < (int)(uint)pCVar9->m_depth)) {
                    /* Begin: lexical_block_5_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
        uVar10 = (ulong)(int)uVar5;
        if (uVar5 < 8) {
          uVar15 = 0;
LAB_0062b844:
          lVar11 = uVar10 - uVar15;
          puVar12 = this->m_tiles[(ulong)bVar1 - 1] + (long)(int)uVar14 + uVar15;
          do {
            if (*puVar12 == '\0') {
              *puVar12 = '\t';
            }
            lVar11 = lVar11 + -1;
            puVar12 = puVar12 + 1;
          } while (lVar11 != 0);
        }
        else {
          uVar15 = uVar10 & 0xfffffffffffffff8;
          if (uVar15 == 0) goto LAB_0062b844;
          lVar17 = 7;
          lVar11 = 6;
          lVar19 = 5;
          lVar8 = 4;
          lVar21 = 3;
          lVar20 = 2;
          lVar23 = 1;
          lVar22 = 0;
          uVar7 = uVar15;
          do {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: int32 i@[???] */
            puVar12 = this->m_tiles[(ulong)bVar1 - 1] + lVar22 + (int)uVar14;
            uVar27 = *(undefined8 *)puVar12;
            if ((char)uVar27 == '\0') {
              *puVar12 = '\t';
            }
            if ((char)((ulong)uVar27 >> 8) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar23 + (int)uVar14] = '\t';
            }
            if ((char)((ulong)uVar27 >> 0x10) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar20 + (int)uVar14] = '\t';
            }
            if ((char)((ulong)uVar27 >> 0x18) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar21 + (int)uVar14] = '\t';
            }
            if ((char)((ulong)uVar27 >> 0x20) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar8 + (int)uVar14] = '\t';
            }
            if ((char)((ulong)uVar27 >> 0x28) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar19 + (int)uVar14] = '\t';
            }
            if ((char)((ulong)uVar27 >> 0x30) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar11 + (int)uVar14] = '\t';
            }
            if ((char)((ulong)uVar27 >> 0x38) == '\0') {
              this->m_tiles[(ulong)bVar1 - 1][lVar17 + (int)uVar14] = '\t';
            }
            lVar8 = lVar8 + 8;
            lVar19 = lVar19 + 8;
            lVar20 = lVar20 + 8;
            lVar21 = lVar21 + 8;
            lVar22 = lVar22 + 8;
            lVar23 = lVar23 + 8;
            uVar7 = uVar7 - 8;
            lVar11 = lVar11 + 8;
            lVar17 = lVar17 + 8;
          } while (uVar7 != 0);
          if (uVar15 != uVar10) goto LAB_0062b844;
        }
        pCVar9 = this->m_box;
      }
    }
  }
  cVar2 = pCVar9->m_tWindowStart;
  if (cVar2 != -1) {
    cVar3 = pCVar9->m_tWindowEnd;
    uVar5 = (int)cVar3 - (int)cVar2;
    if (0 < (int)uVar5) {
      bVar1 = pCVar9->m_depth;
      uVar14 = (uint)cVar2;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
      if ((-1 < (int)(bVar1 - 1 | uVar14)) &&
         ((int)cVar3 == (uint)pCVar9->m_width || (int)cVar3 < (int)(uint)pCVar9->m_width)) {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: int32 i@[???] */
        uVar10 = (ulong)(int)uVar5;
        if (uVar5 < 2) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar10 & 0xfffffffffffffffe;
          if (uVar15 != 0) {
            puVar12 = this->m_tiles[(int)uVar14] + (ulong)bVar1 + 0x1d;
            uVar7 = uVar15;
            do {
              if (puVar12[-0x1e] == '\0') {
                puVar12[-0x1e] = '\t';
              }
              if (*puVar12 == '\0') {
                *puVar12 = '\t';
              }
              uVar7 = uVar7 - 2;
              puVar12 = puVar12 + 0x3c;
            } while (uVar7 != 0);
            if (uVar15 == uVar10) goto LAB_0062b958;
          }
        }
        lVar11 = uVar10 - uVar15;
        puVar12 = this->m_tiles[uVar15 + (long)(int)uVar14 + -1] + (ulong)bVar1 + 0x1d;
        do {
          if (*puVar12 == '\0') {
            *puVar12 = '\t';
          }
          lVar11 = lVar11 + -1;
          puVar12 = puVar12 + 0x1e;
        } while (lVar11 != 0);
      }
    }
  }
LAB_0062b958:
  lVar11 = 0;
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 i@[???] */
  do {
    pCVar9 = this->m_box;
    bVar1 = pCVar9->m_noGoLeft[lVar11];
    if (((bVar1 != 0xff) && (bVar4 = pCVar9->m_noGoBottom[lVar11], bVar4 != 0xff)) &&
       (-1 < (char)(bVar4 | bVar1))) {
      cVar2 = pCVar9->m_noGoWidth[lVar11];
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
      iVar13 = (int)(char)bVar1;
      if ((cVar2 + iVar13 <= (int)(uint)pCVar9->m_width) && (0 < cVar2)) {
        bVar1 = pCVar9->m_noGoDepth[lVar11];
        iVar18 = (int)(char)bVar4;
        iVar16 = (int)(char)bVar1;
        if (iVar16 + iVar18 <= (int)(uint)pCVar9->m_depth) {
          uVar10 = (ulong)iVar16;
                    /* Begin: lexical_block_7_0_0
                       Unresolved local var: int32 i@[???] */
          lVar17 = 0;
          uVar15 = uVar10 & 0xfffffffffffffff8;
          puVar12 = this->m_tiles[iVar13] + iVar18;
          do {
                    /* Begin: lexical_block_7_0_0_0
                       Unresolved local var: int32 j@[???] */
            if (0 < iVar16) {
              uVar7 = 0;
              if ((7 < bVar1) && (uVar15 != 0)) {
                lVar8 = lVar17 + iVar13;
                uVar7 = uVar15;
                lVar19 = 0;
                lVar20 = 1;
                lVar21 = 2;
                lVar22 = 3;
                lVar23 = 4;
                lVar24 = 5;
                lVar25 = 6;
                lVar26 = 7;
                do {
                  puVar6 = this->m_tiles[lVar8] + lVar19 + iVar18;
                  uVar27 = *(undefined8 *)puVar6;
                  if ((char)uVar27 == '\0') {
                    *puVar6 = '\v';
                  }
                  if ((char)((ulong)uVar27 >> 8) == '\0') {
                    this->m_tiles[lVar8][lVar20 + iVar18] = '\v';
                  }
                  if ((char)((ulong)uVar27 >> 0x10) == '\0') {
                    this->m_tiles[lVar8][lVar21 + iVar18] = '\v';
                  }
                  if ((char)((ulong)uVar27 >> 0x18) == '\0') {
                    this->m_tiles[lVar8][lVar22 + iVar18] = '\v';
                  }
                  if ((char)((ulong)uVar27 >> 0x20) == '\0') {
                    this->m_tiles[lVar8][lVar23 + iVar18] = '\v';
                  }
                  if ((char)((ulong)uVar27 >> 0x28) == '\0') {
                    this->m_tiles[lVar8][lVar24 + iVar18] = '\v';
                  }
                  if ((char)((ulong)uVar27 >> 0x30) == '\0') {
                    this->m_tiles[lVar8][lVar25 + iVar18] = '\v';
                  }
                  if ((char)((ulong)uVar27 >> 0x38) == '\0') {
                    this->m_tiles[lVar8][lVar26 + iVar18] = '\v';
                  }
                  lVar23 = lVar23 + 8;
                  lVar24 = lVar24 + 8;
                  lVar21 = lVar21 + 8;
                  lVar22 = lVar22 + 8;
                  lVar19 = lVar19 + 8;
                  lVar20 = lVar20 + 8;
                  uVar7 = uVar7 - 8;
                  lVar25 = lVar25 + 8;
                  lVar26 = lVar26 + 8;
                } while (uVar7 != 0);
                uVar7 = uVar15;
                if (uVar15 == uVar10) goto LAB_0062bb60;
              }
              puVar6 = puVar12 + uVar7;
              lVar8 = uVar10 - uVar7;
              do {
                if (*puVar6 == '\0') {
                  *puVar6 = '\v';
                }
                lVar8 = lVar8 + -1;
                puVar6 = puVar6 + 1;
              } while (lVar8 != 0);
            }
LAB_0062bb60:
            lVar17 = lVar17 + 1;
            puVar12 = puVar12 + 0x1e;
          } while (lVar17 != (int)cVar2);
        }
      }
    }
    lVar11 = lVar11 + 1;
    if (lVar11 == 3) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62b0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62b0fc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 2 | `0x62b100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x62b100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62b104` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x62b104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62b108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 7 | `0x62b10c` | **CBRANCH** | `` | `(ram, 0x62b290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x62b110` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 9 | `0x62b110` | **CBRANCH** | `` | `(ram, 0x62b290, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x62b114` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x62b114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62b118` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer subtraction |
| 13 | `0x62b118` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x62b118` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x62b120` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100016f6, 4)` | Signed integer less-than (<) |
| 16 | `0x62b120` | **CBRANCH** | `` | `(ram, 0x62b290, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x62b120` | **CAST** | `(unique, 0x100016f6, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 18 | `0x62b124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x62b124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62b128` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x62b128` | **CBRANCH** | `` | `(ram, 0x62b290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x62b12c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x62b12c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62b130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 25 | `0x62b130` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x62b130` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x62b134` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(register, 0x4058, 4), (unique, 0x100016fa, 4)` | Signed integer less-than (<) |
| 28 | `0x62b134` | **CBRANCH** | `` | `(ram, 0x62b290, 1), (unique, 0x100006ab, 1)` | Conditional branch based on boolean condition |
| 29 | `0x62b134` | **BOOL_OR** | `(unique, 0x100006ab, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 30 | `0x62b134` | **CAST** | `(unique, 0x100016fa, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 31 | `0x62b138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x62b138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x62b138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x62b138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x62b138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x62b138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x62b138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x62b138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x62b138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x62b13c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 41 | `0x62b140` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100016fe, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x62b140` | **CAST** | `(unique, 0x100016fe, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 43 | `0x62b144` | **CBRANCH** | `` | `(ram, 0x62b150, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x62b148` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x62b14c` | **BRANCH** | `` | `(ram, 0x62b260, 1)` | Unconditional jump to target address |
| 46 | `0x62b150` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 47 | `0x62b154` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x62b154` | **CBRANCH** | `` | `(ram, 0x62b260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x62b168` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 50 | `0x62b168` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 51 | `0x62b16c` | **COPY** | `(register, 0x5028, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 52 | `0x62b16c` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 53 | `0x62b170` | **COPY** | `(register, 0x5048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 54 | `0x62b170` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 55 | `0x62b174` | **COPY** | `(register, 0x5068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 56 | `0x62b174` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x62b180` | **COPY** | `(unique, 0x1000168e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 58 | `0x62b184` | **INT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5060, 8), (register, 0x4048, 8)` | Integer addition |
| 59 | `0x62b184` | **INT_ADD** | `(register, 0x50c8, 8)` | `(register, 0x5068, 8), (register, 0x4048, 8)` | Integer addition |
| 60 | `0x62b184` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000168e, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x62b184` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x62b184` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x62b184` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x62b184` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x62b184` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x62b184` | **MULTIEQUAL** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (register, 0x5048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x62b184` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x62b184` | **MULTIEQUAL** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (register, 0x5068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x62b190` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001702, 8)` | Load value from memory address |
| 70 | `0x62b190` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x62b190` | **PTRSUB** | `(unique, 0x10001066, 8)` | `(unique, 0x10000796, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x62b190` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10001066, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x62b190` | **CAST** | `(unique, 0x10001702, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 74 | `0x62b194` | **INT_EQUAL** | `(unique, 0xc3e00, 1)` | `(register, 0x50a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x62b194` | **INT_EQUAL** | `(unique, 0xc4000, 1)` | `(register, 0x50a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x62b194` | **INT_EQUAL** | `(unique, 0xc4200, 1)` | `(register, 0x50a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x62b194` | **INT_EQUAL** | `(unique, 0xc4400, 1)` | `(register, 0x50a3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x62b194` | **INT_EQUAL** | `(unique, 0xc4600, 1)` | `(register, 0x50a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x62b194` | **INT_EQUAL** | `(unique, 0xc4800, 1)` | `(register, 0x50a5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x62b194` | **INT_EQUAL** | `(unique, 0xc4a00, 1)` | `(register, 0x50a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x62b194` | **INT_EQUAL** | `(unique, 0xc4c00, 1)` | `(register, 0x50a7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x62b194` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x62b194` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x1000154e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x62b194` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x10001556, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x62b194` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x1000155e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x62b194` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x10001566, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x62b194` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x1000156e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x62b194` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x10001576, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x62b194` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x1000157e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x62b194` | **INT_RIGHT** | `(unique, 0x1000154e, 8)` | `(unique, 0x1000170a, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x62b194` | **INT_RIGHT** | `(unique, 0x10001556, 8)` | `(unique, 0x10001712, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x62b194` | **INT_RIGHT** | `(unique, 0x1000155e, 8)` | `(unique, 0x1000171a, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x62b194` | **INT_RIGHT** | `(unique, 0x10001566, 8)` | `(unique, 0x10001722, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x62b194` | **INT_RIGHT** | `(unique, 0x1000156e, 8)` | `(unique, 0x1000172a, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x62b194` | **INT_RIGHT** | `(unique, 0x10001576, 8)` | `(unique, 0x10001732, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x62b194` | **INT_RIGHT** | `(unique, 0x1000157e, 8)` | `(unique, 0x1000173a, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x62b194` | **CAST** | `(unique, 0x1000170a, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 98 | `0x62b194` | **CAST** | `(unique, 0x10001712, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 99 | `0x62b194` | **CAST** | `(unique, 0x1000171a, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 100 | `0x62b194` | **CAST** | `(unique, 0x10001722, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 101 | `0x62b194` | **CAST** | `(unique, 0x1000172a, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 102 | `0x62b194` | **CAST** | `(unique, 0x10001732, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 103 | `0x62b194` | **CAST** | `(unique, 0x1000173a, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 104 | `0x62b19c` | **CBRANCH** | `` | `(ram, 0x62b1a4, 1), (unique, 0xc3e00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x62b1a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x8, 1)` | Store value to memory address |
| 106 | `0x62b1a8` | **CBRANCH** | `` | `(ram, 0x62b1b8, 1), (unique, 0xc4000, 1)` | Conditional branch based on boolean condition |
| 107 | `0x62b1b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 108 | `0x62b1b4` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62b1b4` | **PTRSUB** | `(unique, 0x10001076, 8)` | `(unique, 0x100007b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x62b1b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001076, 8), (register, 0x50c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x62b1bc` | **INT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5040, 8), (register, 0x4048, 8)` | Integer addition |
| 112 | `0x62b1bc` | **INT_ADD** | `(register, 0x50c8, 8)` | `(register, 0x5048, 8), (register, 0x4048, 8)` | Integer addition |
| 113 | `0x62b1c0` | **CBRANCH** | `` | `(ram, 0x62b1d0, 1), (unique, 0xc4200, 1)` | Conditional branch based on boolean condition |
| 114 | `0x62b1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 115 | `0x62b1cc` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x62b1cc` | **PTRSUB** | `(unique, 0x10001086, 8)` | `(unique, 0x100007d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x62b1cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001086, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x62b1d4` | **CBRANCH** | `` | `(ram, 0x62b1e4, 1), (unique, 0xc4400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x62b1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 120 | `0x62b1e0` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x62b1e0` | **PTRSUB** | `(unique, 0x10001096, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x62b1e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001096, 8), (register, 0x50c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x62b1e8` | **INT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5020, 8), (register, 0x4048, 8)` | Integer addition |
| 124 | `0x62b1e8` | **INT_ADD** | `(register, 0x50c8, 8)` | `(register, 0x5028, 8), (register, 0x4048, 8)` | Integer addition |
| 125 | `0x62b1ec` | **CBRANCH** | `` | `(ram, 0x62b1fc, 1), (unique, 0xc4600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x62b1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 127 | `0x62b1f8` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x62b1f8` | **PTRSUB** | `(unique, 0x100010a6, 8)` | `(unique, 0x10000816, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x62b1f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100010a6, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x62b200` | **CBRANCH** | `` | `(ram, 0x62b210, 1), (unique, 0xc4800, 1)` | Conditional branch based on boolean condition |
| 131 | `0x62b20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 132 | `0x62b20c` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x62b20c` | **PTRSUB** | `(unique, 0x100010b6, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x62b20c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100010b6, 8), (register, 0x50c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x62b214` | **INT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5000, 8), (register, 0x4048, 8)` | Integer addition |
| 136 | `0x62b214` | **INT_ADD** | `(register, 0x50c8, 8)` | `(register, 0x5008, 8), (register, 0x4048, 8)` | Integer addition |
| 137 | `0x62b218` | **CBRANCH** | `` | `(ram, 0x62b228, 1), (unique, 0xc4a00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x62b224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 139 | `0x62b224` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x62b224` | **PTRSUB** | `(unique, 0x100010c6, 8)` | `(unique, 0x10000856, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x62b224` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100010c6, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x62b22c` | **CBRANCH** | `` | `(ram, 0x62b23c, 1), (unique, 0xc4c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x62b238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 144 | `0x62b238` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x62b238` | **PTRSUB** | `(unique, 0x100010d6, 8)` | `(unique, 0x10000876, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x62b238` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100010d6, 8), (register, 0x50c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x62b240` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer subtraction |
| 148 | `0x62b244` | **INT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x8, 8)` | Integer addition |
| 149 | `0x62b244` | **INT_ADD** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (const, 0x8, 8)` | Integer addition |
| 150 | `0x62b248` | **INT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x8, 8)` | Integer addition |
| 151 | `0x62b248` | **INT_ADD** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (const, 0x8, 8)` | Integer addition |
| 152 | `0x62b24c` | **INT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x8, 8)` | Integer addition |
| 153 | `0x62b24c` | **INT_ADD** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x8, 8)` | Integer addition |
| 154 | `0x62b250` | **INT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x8, 8)` | Integer addition |
| 155 | `0x62b250` | **INT_ADD** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (const, 0x8, 8)` | Integer addition |
| 156 | `0x62b254` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x62b254` | **CBRANCH** | `` | `(ram, 0x62b184, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x62b258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 159 | `0x62b25c` | **CBRANCH** | `` | `(ram, 0x62b28c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x62b260` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 161 | `0x62b260` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x62b268` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 163 | `0x62b26c` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x62b26c` | **PTRSUB** | `(unique, 0x100010e6, 8)` | `(unique, 0x10000896, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x62b26c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100010e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x62b274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 167 | `0x62b274` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x62b274` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x62b278` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 170 | `0x62b278` | **CBRANCH** | `` | `(ram, 0x62b280, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 171 | `0x62b27c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x8, 1)` | Store value to memory address |
| 172 | `0x62b280` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 173 | `0x62b284` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x62b288` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x62b288` | **CBRANCH** | `` | `(ram, 0x62b274, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x62b28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x62b28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x62b290` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x62b290` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x62b290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x62b294` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 182 | `0x62b294` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 183 | `0x62b298` | **CBRANCH** | `` | `(ram, 0x62b44c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x62b29c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x62b29c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x62b2a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer subtraction |
| 187 | `0x62b2a0` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 188 | `0x62b2a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001742, 4)` | Signed integer less-than (<) |
| 189 | `0x62b2a8` | **CBRANCH** | `` | `(ram, 0x62b44c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 190 | `0x62b2a8` | **CAST** | `(unique, 0x10001742, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 191 | `0x62b2ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x62b2ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x62b2ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x62b2ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x62b2ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x62b2ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x62b2ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x62b2ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x62b2ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x62b2ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x62b2ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 202 | `0x62b2b0` | **INT_SUB** | `(register, 0x4048, 4)` | `(unique, 0x10001056, 4), (const, 0x1, 4)` | Integer subtraction |
| 203 | `0x62b2b4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Bitwise OR |
| 204 | `0x62b2b4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 205 | `0x62b2b4` | **INT_ZEXT** | `(unique, 0x10001056, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x62b2b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001746, 4)` | Signed integer less-than (<) |
| 207 | `0x62b2b8` | **CBRANCH** | `` | `(ram, 0x62b44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x62b2b8` | **CAST** | `(unique, 0x10001746, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 209 | `0x62b2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x62b2bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x62b2c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Integer equality comparison (==) |
| 212 | `0x62b2c0` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 213 | `0x62b2c0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 214 | `0x62b2c4` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(register, 0x4060, 4), (unique, 0x1000174a, 4)` | Signed integer less-than (<) |
| 215 | `0x62b2c4` | **CBRANCH** | `` | `(ram, 0x62b44c, 1), (unique, 0x100006c9, 1)` | Conditional branch based on boolean condition |
| 216 | `0x62b2c4` | **BOOL_OR** | `(unique, 0x100006c9, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 217 | `0x62b2c4` | **CAST** | `(unique, 0x1000174a, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 218 | `0x62b2c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001752, 4)` | Sign-extend integer to a larger bit-width |
| 219 | `0x62b2c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001756, 4)` | Sign-extend integer to a larger bit-width |
| 220 | `0x62b2c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000179a, 4)` | Sign-extend integer to a larger bit-width |
| 221 | `0x62b2c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000179e, 4)` | Sign-extend integer to a larger bit-width |
| 222 | `0x62b2c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100017a2, 4)` | Sign-extend integer to a larger bit-width |
| 223 | `0x62b2c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100017a6, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x62b2c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100017aa, 4)` | Sign-extend integer to a larger bit-width |
| 225 | `0x62b2c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100017ae, 4)` | Sign-extend integer to a larger bit-width |
| 226 | `0x62b2c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100017b2, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x62b2c8` | **CAST** | `(unique, 0x10001752, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 228 | `0x62b2c8` | **CAST** | `(unique, 0x10001756, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 229 | `0x62b2c8` | **CAST** | `(unique, 0x1000179a, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 230 | `0x62b2c8` | **CAST** | `(unique, 0x1000179e, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 231 | `0x62b2c8` | **CAST** | `(unique, 0x100017a2, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 232 | `0x62b2c8` | **CAST** | `(unique, 0x100017a6, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 233 | `0x62b2c8` | **CAST** | `(unique, 0x100017aa, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 234 | `0x62b2c8` | **CAST** | `(unique, 0x100017ae, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 235 | `0x62b2c8` | **CAST** | `(unique, 0x100017b2, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 236 | `0x62b2cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 237 | `0x62b2d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000174e, 4)` | Sign-extend integer to a larger bit-width |
| 238 | `0x62b2d0` | **CAST** | `(unique, 0x1000174e, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 239 | `0x62b2d4` | **CBRANCH** | `` | `(ram, 0x62b2e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 240 | `0x62b2d8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 241 | `0x62b2dc` | **BRANCH** | `` | `(ram, 0x62b414, 1)` | Unconditional jump to target address |
| 242 | `0x62b2e0` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 243 | `0x62b2e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x62b2e4` | **CBRANCH** | `` | `(ram, 0x62b414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x62b2f8` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 246 | `0x62b2f8` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 247 | `0x62b2fc` | **COPY** | `(register, 0x5028, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 248 | `0x62b2fc` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 249 | `0x62b300` | **COPY** | `(register, 0x5048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 250 | `0x62b300` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 251 | `0x62b304` | **COPY** | `(register, 0x5068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 252 | `0x62b304` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 253 | `0x62b318` | **COPY** | `(unique, 0x100016ae, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 254 | `0x62b31c` | **INT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5060, 8), (register, 0x4040, 8)` | Integer addition |
| 255 | `0x62b31c` | **INT_ADD** | `(register, 0x50c8, 8)` | `(register, 0x5068, 8), (register, 0x4040, 8)` | Integer addition |
| 256 | `0x62b31c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100016ae, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x62b31c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x62b31c` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x62b31c` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x62b31c` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x62b31c` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x62b31c` | **MULTIEQUAL** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (register, 0x5048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x62b31c` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x62b31c` | **MULTIEQUAL** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (register, 0x5068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x62b328` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000175a, 8)` | Load value from memory address |
| 266 | `0x62b328` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x62b328` | **INT_SUB** | `(unique, 0x100010f6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 268 | `0x62b328` | **PTRADD** | `(unique, 0x100010fe, 8)` | `(unique, 0x100008ee, 8), (unique, 0x100010f6, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x62b328` | **PTRSUB** | `(unique, 0x10001106, 8)` | `(unique, 0x100010fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x62b328` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x10001106, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x62b328` | **CAST** | `(unique, 0x1000175a, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 272 | `0x62b32c` | **INT_EQUAL** | `(unique, 0xc3e00, 1)` | `(register, 0x50a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 273 | `0x62b32c` | **INT_EQUAL** | `(unique, 0xc4000, 1)` | `(register, 0x50a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 274 | `0x62b32c` | **INT_EQUAL** | `(unique, 0xc4200, 1)` | `(register, 0x50a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 275 | `0x62b32c` | **INT_EQUAL** | `(unique, 0xc4400, 1)` | `(register, 0x50a3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 276 | `0x62b32c` | **INT_EQUAL** | `(unique, 0xc4600, 1)` | `(register, 0x50a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 277 | `0x62b32c` | **INT_EQUAL** | `(unique, 0xc4800, 1)` | `(register, 0x50a5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x62b32c` | **INT_EQUAL** | `(unique, 0xc4a00, 1)` | `(register, 0x50a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 279 | `0x62b32c` | **INT_EQUAL** | `(unique, 0xc4c00, 1)` | `(register, 0x50a7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 280 | `0x62b32c` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x62b32c` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x10001586, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x62b32c` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x1000158e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x62b32c` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x10001596, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x62b32c` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x1000159e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x62b32c` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x100015a6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x62b32c` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x100015ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x62b32c` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x100015b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x62b32c` | **INT_RIGHT** | `(unique, 0x10001586, 8)` | `(unique, 0x10001762, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x62b32c` | **INT_RIGHT** | `(unique, 0x1000158e, 8)` | `(unique, 0x1000176a, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x62b32c` | **INT_RIGHT** | `(unique, 0x10001596, 8)` | `(unique, 0x10001772, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x62b32c` | **INT_RIGHT** | `(unique, 0x1000159e, 8)` | `(unique, 0x1000177a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x62b32c` | **INT_RIGHT** | `(unique, 0x100015a6, 8)` | `(unique, 0x10001782, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x62b32c` | **INT_RIGHT** | `(unique, 0x100015ae, 8)` | `(unique, 0x1000178a, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 294 | `0x62b32c` | **INT_RIGHT** | `(unique, 0x100015b6, 8)` | `(unique, 0x10001792, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x62b32c` | **CAST** | `(unique, 0x10001762, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 296 | `0x62b32c` | **CAST** | `(unique, 0x1000176a, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 297 | `0x62b32c` | **CAST** | `(unique, 0x10001772, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 298 | `0x62b32c` | **CAST** | `(unique, 0x1000177a, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 299 | `0x62b32c` | **CAST** | `(unique, 0x10001782, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 300 | `0x62b32c` | **CAST** | `(unique, 0x1000178a, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 301 | `0x62b32c` | **CAST** | `(unique, 0x10001792, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 302 | `0x62b334` | **CBRANCH** | `` | `(ram, 0x62b33c, 1), (unique, 0xc3e00, 1)` | Conditional branch based on boolean condition |
| 303 | `0x62b338` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (const, 0x8, 1)` | Store value to memory address |
| 304 | `0x62b340` | **CBRANCH** | `` | `(ram, 0x62b354, 1), (unique, 0xc4000, 1)` | Conditional branch based on boolean condition |
| 305 | `0x62b350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 306 | `0x62b350` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x62b350` | **INT_SUB** | `(unique, 0x10001116, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 308 | `0x62b350` | **PTRADD** | `(unique, 0x1000111e, 8)` | `(unique, 0x1000091e, 8), (unique, 0x10001116, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x62b350` | **PTRSUB** | `(unique, 0x10001126, 8)` | `(unique, 0x1000111e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x62b350` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001126, 8), (register, 0x50c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x62b358` | **INT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5040, 8), (register, 0x4040, 8)` | Integer addition |
| 312 | `0x62b358` | **INT_ADD** | `(register, 0x50c8, 8)` | `(register, 0x5048, 8), (register, 0x4040, 8)` | Integer addition |
| 313 | `0x62b35c` | **CBRANCH** | `` | `(ram, 0x62b370, 1), (unique, 0xc4200, 1)` | Conditional branch based on boolean condition |
| 314 | `0x62b36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 315 | `0x62b36c` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x62b36c` | **INT_SUB** | `(unique, 0x10001136, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 317 | `0x62b36c` | **PTRADD** | `(unique, 0x1000113e, 8)` | `(unique, 0x1000094e, 8), (unique, 0x10001136, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x62b36c` | **PTRSUB** | `(unique, 0x10001146, 8)` | `(unique, 0x1000113e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x62b36c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001146, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x62b374` | **CBRANCH** | `` | `(ram, 0x62b388, 1), (unique, 0xc4400, 1)` | Conditional branch based on boolean condition |
| 321 | `0x62b384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 322 | `0x62b384` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x62b384` | **INT_SUB** | `(unique, 0x10001156, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 324 | `0x62b384` | **PTRADD** | `(unique, 0x1000115e, 8)` | `(unique, 0x1000097e, 8), (unique, 0x10001156, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x62b384` | **PTRSUB** | `(unique, 0x10001166, 8)` | `(unique, 0x1000115e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x62b384` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001166, 8), (register, 0x50c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x62b38c` | **INT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5020, 8), (register, 0x4040, 8)` | Integer addition |
| 328 | `0x62b38c` | **INT_ADD** | `(register, 0x50c8, 8)` | `(register, 0x5028, 8), (register, 0x4040, 8)` | Integer addition |
| 329 | `0x62b390` | **CBRANCH** | `` | `(ram, 0x62b3a4, 1), (unique, 0xc4600, 1)` | Conditional branch based on boolean condition |
| 330 | `0x62b3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 331 | `0x62b3a0` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x62b3a0` | **INT_SUB** | `(unique, 0x10001176, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 333 | `0x62b3a0` | **PTRADD** | `(unique, 0x1000117e, 8)` | `(unique, 0x100009ae, 8), (unique, 0x10001176, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x62b3a0` | **PTRSUB** | `(unique, 0x10001186, 8)` | `(unique, 0x1000117e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x62b3a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001186, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x62b3a8` | **CBRANCH** | `` | `(ram, 0x62b3bc, 1), (unique, 0xc4800, 1)` | Conditional branch based on boolean condition |
| 337 | `0x62b3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 338 | `0x62b3b8` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x62b3b8` | **INT_SUB** | `(unique, 0x10001196, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 340 | `0x62b3b8` | **PTRADD** | `(unique, 0x1000119e, 8)` | `(unique, 0x100009de, 8), (unique, 0x10001196, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x62b3b8` | **PTRSUB** | `(unique, 0x100011a6, 8)` | `(unique, 0x1000119e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x62b3b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100011a6, 8), (register, 0x50c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x62b3c0` | **INT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5000, 8), (register, 0x4040, 8)` | Integer addition |
| 344 | `0x62b3c0` | **INT_ADD** | `(register, 0x50c8, 8)` | `(register, 0x5008, 8), (register, 0x4040, 8)` | Integer addition |
| 345 | `0x62b3c4` | **CBRANCH** | `` | `(ram, 0x62b3d8, 1), (unique, 0xc4a00, 1)` | Conditional branch based on boolean condition |
| 346 | `0x62b3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 347 | `0x62b3d4` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x62b3d4` | **INT_SUB** | `(unique, 0x100011b6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 349 | `0x62b3d4` | **PTRADD** | `(unique, 0x100011be, 8)` | `(unique, 0x10000a0e, 8), (unique, 0x100011b6, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x62b3d4` | **PTRSUB** | `(unique, 0x100011c6, 8)` | `(unique, 0x100011be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x62b3d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100011c6, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x62b3dc` | **CBRANCH** | `` | `(ram, 0x62b3f0, 1), (unique, 0xc4c00, 1)` | Conditional branch based on boolean condition |
| 353 | `0x62b3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 354 | `0x62b3ec` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x62b3ec` | **INT_SUB** | `(unique, 0x100011d6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 356 | `0x62b3ec` | **PTRADD** | `(unique, 0x100011de, 8)` | `(unique, 0x10000a3e, 8), (unique, 0x100011d6, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x62b3ec` | **PTRSUB** | `(unique, 0x100011e6, 8)` | `(unique, 0x100011de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x62b3ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100011e6, 8), (register, 0x50c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x62b3f4` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Integer subtraction |
| 360 | `0x62b3f8` | **INT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x8, 8)` | Integer addition |
| 361 | `0x62b3f8` | **INT_ADD** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (const, 0x8, 8)` | Integer addition |
| 362 | `0x62b3fc` | **INT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x8, 8)` | Integer addition |
| 363 | `0x62b3fc` | **INT_ADD** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (const, 0x8, 8)` | Integer addition |
| 364 | `0x62b400` | **INT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x8, 8)` | Integer addition |
| 365 | `0x62b400` | **INT_ADD** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x8, 8)` | Integer addition |
| 366 | `0x62b404` | **INT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x8, 8)` | Integer addition |
| 367 | `0x62b404` | **INT_ADD** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (const, 0x8, 8)` | Integer addition |
| 368 | `0x62b408` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 369 | `0x62b408` | **CBRANCH** | `` | `(ram, 0x62b31c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 370 | `0x62b40c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 371 | `0x62b410` | **CBRANCH** | `` | `(ram, 0x62b448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 372 | `0x62b414` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x62b424` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 374 | `0x62b428` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x62b428` | **INT_SUB** | `(unique, 0x100011f6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 376 | `0x62b428` | **INT_ADD** | `(unique, 0x100011fe, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer addition |
| 377 | `0x62b428` | **PTRADD** | `(unique, 0x10001206, 8)` | `(unique, 0x10000a66, 8), (unique, 0x100011f6, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x62b428` | **PTRSUB** | `(unique, 0x1000120e, 8)` | `(unique, 0x10001206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x62b428` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000120e, 8), (unique, 0x100011fe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x62b430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 381 | `0x62b430` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x62b430` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x62b434` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 384 | `0x62b434` | **CBRANCH** | `` | `(ram, 0x62b43c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 385 | `0x62b438` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x8, 1)` | Store value to memory address |
| 386 | `0x62b43c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 387 | `0x62b440` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x62b444` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 389 | `0x62b444` | **CBRANCH** | `` | `(ram, 0x62b430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 390 | `0x62b448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x62b448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x62b44c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 393 | `0x62b44c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x62b44c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x62b450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 396 | `0x62b450` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 397 | `0x62b454` | **CBRANCH** | `` | `(ram, 0x62b52c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x62b458` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 399 | `0x62b458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x62b45c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer subtraction |
| 401 | `0x62b45c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 402 | `0x62b464` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100017b6, 4)` | Signed integer less-than (<) |
| 403 | `0x62b464` | **CBRANCH** | `` | `(ram, 0x62b52c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 404 | `0x62b464` | **CAST** | `(unique, 0x100017b6, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 405 | `0x62b468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 406 | `0x62b468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x62b468` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 408 | `0x62b468` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 409 | `0x62b46c` | **INT_SUB** | `(register, 0x4048, 4)` | `(unique, 0x1000153e, 4), (const, 0x1, 4)` | Integer subtraction |
| 410 | `0x62b470` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Bitwise OR |
| 411 | `0x62b470` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 412 | `0x62b470` | **INT_ZEXT** | `(unique, 0x1000153e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 413 | `0x62b474` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100017ba, 4)` | Signed integer less-than (<) |
| 414 | `0x62b474` | **CBRANCH** | `` | `(ram, 0x62b52c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x62b474` | **CAST** | `(unique, 0x100017ba, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 416 | `0x62b478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 417 | `0x62b478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x62b47c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Integer equality comparison (==) |
| 419 | `0x62b47c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 420 | `0x62b47c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 421 | `0x62b480` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(register, 0x4060, 4), (unique, 0x100017be, 4)` | Signed integer less-than (<) |
| 422 | `0x62b480` | **CBRANCH** | `` | `(ram, 0x62b52c, 1), (unique, 0x100006e7, 1)` | Conditional branch based on boolean condition |
| 423 | `0x62b480` | **BOOL_OR** | `(unique, 0x100006e7, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 424 | `0x62b480` | **CAST** | `(unique, 0x100017be, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 425 | `0x62b484` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x100017c2, 4)` | Sign-extend integer to a larger bit-width |
| 426 | `0x62b484` | **CAST** | `(unique, 0x100017c2, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 427 | `0x62b488` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 428 | `0x62b48c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100017c6, 4)` | Sign-extend integer to a larger bit-width |
| 429 | `0x62b48c` | **CAST** | `(unique, 0x100017c6, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 430 | `0x62b490` | **CBRANCH** | `` | `(ram, 0x62b49c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 431 | `0x62b494` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 432 | `0x62b498` | **BRANCH** | `` | `(ram, 0x62b4f4, 1)` | Unconditional jump to target address |
| 433 | `0x62b49c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 434 | `0x62b4a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 435 | `0x62b4a0` | **CBRANCH** | `` | `(ram, 0x62b4f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 436 | `0x62b4b0` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x62b4b0` | **INT_ADD** | `(unique, 0x1000121e, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8)` | Integer addition |
| 438 | `0x62b4b0` | **PTRADD** | `(unique, 0x10001226, 8)` | `(unique, 0x10000aae, 8), (register, 0x4050, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x62b4b0` | **PTRSUB** | `(unique, 0x1000122e, 8)` | `(unique, 0x10001226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x62b4b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000122e, 8), (unique, 0x1000121e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x62b4bc` | **BRANCH** | `` | `(ram, 0x62b4d0, 1)` | Unconditional jump to target address |
| 442 | `0x62b4bc` | **COPY** | `(unique, 0x1000169e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 443 | `0x62b4c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x62b4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x8, 1)` | Store value to memory address |
| 445 | `0x62b4c4` | **INT_EQUAL** | `(unique, 0x10000754, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 446 | `0x62b4c4` | **CBRANCH** | `` | `(ram, 0x62b4e0, 1), (unique, 0x10000754, 1)` | Conditional branch based on boolean condition |
| 447 | `0x62b4c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x8, 1)` | Store value to memory address |
| 448 | `0x62b4cc` | **BRANCH** | `` | `(ram, 0x62b4e0, 1)` | Unconditional jump to target address |
| 449 | `0x62b4d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x62b4d0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 451 | `0x62b4d0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x62b4d0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000169e, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x62b4d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 454 | `0x62b4d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 455 | `0x62b4d8` | **CBRANCH** | `` | `(ram, 0x62b4c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 456 | `0x62b4e0` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 457 | `0x62b4e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x62b4e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 459 | `0x62b4e8` | **CBRANCH** | `` | `(ram, 0x62b4d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 460 | `0x62b4ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 461 | `0x62b4f0` | **CBRANCH** | `` | `(ram, 0x62b528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x62b4f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 463 | `0x62b4f4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x62b504` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer subtraction |
| 465 | `0x62b508` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x62b508` | **INT_ADD** | `(unique, 0x1000123e, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 467 | `0x62b508` | **INT_ADD** | `(unique, 0x10001246, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8)` | Integer addition |
| 468 | `0x62b508` | **PTRADD** | `(unique, 0x1000124e, 8)` | `(unique, 0x10000ace, 8), (unique, 0x1000123e, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x62b508` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(unique, 0x1000124e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x62b508` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001256, 8), (unique, 0x10001246, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x62b510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 472 | `0x62b510` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x62b510` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x62b514` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 475 | `0x62b514` | **CBRANCH** | `` | `(ram, 0x62b51c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 476 | `0x62b518` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x8, 1)` | Store value to memory address |
| 477 | `0x62b51c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 478 | `0x62b520` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x62b524` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 480 | `0x62b524` | **CBRANCH** | `` | `(ram, 0x62b510, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 481 | `0x62b528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 482 | `0x62b528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x62b52c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 484 | `0x62b52c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x62b52c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x62b530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 487 | `0x62b534` | **CBRANCH** | `` | `(ram, 0x62b6bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 488 | `0x62b538` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 489 | `0x62b538` | **CBRANCH** | `` | `(ram, 0x62b6bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 490 | `0x62b53c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 491 | `0x62b53c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x62b540` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer subtraction |
| 493 | `0x62b540` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 494 | `0x62b540` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 495 | `0x62b548` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100017ca, 4)` | Signed integer less-than (<) |
| 496 | `0x62b548` | **CBRANCH** | `` | `(ram, 0x62b6bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 497 | `0x62b548` | **CAST** | `(unique, 0x100017ca, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 498 | `0x62b54c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 499 | `0x62b54c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x62b550` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 501 | `0x62b550` | **CBRANCH** | `` | `(ram, 0x62b6bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 502 | `0x62b554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 503 | `0x62b554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x62b558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 505 | `0x62b558` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 506 | `0x62b558` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 507 | `0x62b55c` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(register, 0x4058, 4), (unique, 0x100017ce, 4)` | Signed integer less-than (<) |
| 508 | `0x62b55c` | **CBRANCH** | `` | `(ram, 0x62b6bc, 1), (unique, 0x100006f1, 1)` | Conditional branch based on boolean condition |
| 509 | `0x62b55c` | **BOOL_OR** | `(unique, 0x100006f1, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 510 | `0x62b55c` | **CAST** | `(unique, 0x100017ce, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 511 | `0x62b560` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 512 | `0x62b560` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 513 | `0x62b560` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 514 | `0x62b560` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 515 | `0x62b560` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 516 | `0x62b560` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 517 | `0x62b560` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 518 | `0x62b560` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 519 | `0x62b560` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 520 | `0x62b564` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 521 | `0x62b568` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100017d2, 4)` | Sign-extend integer to a larger bit-width |
| 522 | `0x62b568` | **CAST** | `(unique, 0x100017d2, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 523 | `0x62b56c` | **CBRANCH** | `` | `(ram, 0x62b578, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 524 | `0x62b570` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 525 | `0x62b574` | **BRANCH** | `` | `(ram, 0x62b68c, 1)` | Unconditional jump to target address |
| 526 | `0x62b578` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 527 | `0x62b57c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 528 | `0x62b57c` | **CBRANCH** | `` | `(ram, 0x62b68c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 529 | `0x62b590` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 530 | `0x62b590` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 531 | `0x62b594` | **COPY** | `(register, 0x5028, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 532 | `0x62b594` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 533 | `0x62b598` | **COPY** | `(register, 0x5048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 534 | `0x62b598` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 535 | `0x62b59c` | **COPY** | `(register, 0x5068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 536 | `0x62b59c` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 537 | `0x62b5b0` | **COPY** | `(unique, 0x10001686, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 538 | `0x62b5b4` | **INT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5060, 8), (register, 0x4048, 8)` | Integer addition |
| 539 | `0x62b5b4` | **INT_ADD** | `(register, 0x50e8, 8)` | `(register, 0x5068, 8), (register, 0x4048, 8)` | Integer addition |
| 540 | `0x62b5b4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001686, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x62b5b4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x62b5b4` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x62b5b4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x62b5b4` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x62b5b4` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x62b5b4` | **MULTIEQUAL** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (register, 0x5048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x62b5b4` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x62b5b4` | **MULTIEQUAL** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (register, 0x5068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x62b5c0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100017d6, 8)` | Load value from memory address |
| 550 | `0x62b5c0` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x62b5c0` | **PTRSUB** | `(unique, 0x10001266, 8)` | `(unique, 0x10000b16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x62b5c0` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10001266, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x62b5c0` | **CAST** | `(unique, 0x100017d6, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 554 | `0x62b5c4` | **INT_EQUAL** | `(unique, 0xc3e00, 1)` | `(register, 0x50c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 555 | `0x62b5c4` | **INT_EQUAL** | `(unique, 0xc4000, 1)` | `(register, 0x50c1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 556 | `0x62b5c4` | **INT_EQUAL** | `(unique, 0xc4200, 1)` | `(register, 0x50c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 557 | `0x62b5c4` | **INT_EQUAL** | `(unique, 0xc4400, 1)` | `(register, 0x50c3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 558 | `0x62b5c4` | **INT_EQUAL** | `(unique, 0xc4600, 1)` | `(register, 0x50c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 559 | `0x62b5c4` | **INT_EQUAL** | `(unique, 0xc4800, 1)` | `(register, 0x50c5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 560 | `0x62b5c4` | **INT_EQUAL** | `(unique, 0xc4a00, 1)` | `(register, 0x50c6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 561 | `0x62b5c4` | **INT_EQUAL** | `(unique, 0xc4c00, 1)` | `(register, 0x50c7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 562 | `0x62b5c4` | **SUBPIECE** | `(register, 0x50c0, 1)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 563 | `0x62b5c4` | **SUBPIECE** | `(register, 0x50c1, 1)` | `(unique, 0x100015be, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 564 | `0x62b5c4` | **SUBPIECE** | `(register, 0x50c2, 1)` | `(unique, 0x100015c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 565 | `0x62b5c4` | **SUBPIECE** | `(register, 0x50c3, 1)` | `(unique, 0x100015ce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 566 | `0x62b5c4` | **SUBPIECE** | `(register, 0x50c4, 1)` | `(unique, 0x100015d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x62b5c4` | **SUBPIECE** | `(register, 0x50c5, 1)` | `(unique, 0x100015de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 568 | `0x62b5c4` | **SUBPIECE** | `(register, 0x50c6, 1)` | `(unique, 0x100015e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 569 | `0x62b5c4` | **SUBPIECE** | `(register, 0x50c7, 1)` | `(unique, 0x100015ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 570 | `0x62b5c4` | **INT_RIGHT** | `(unique, 0x100015be, 8)` | `(unique, 0x100017de, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 571 | `0x62b5c4` | **INT_RIGHT** | `(unique, 0x100015c6, 8)` | `(unique, 0x100017e6, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 572 | `0x62b5c4` | **INT_RIGHT** | `(unique, 0x100015ce, 8)` | `(unique, 0x100017ee, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 573 | `0x62b5c4` | **INT_RIGHT** | `(unique, 0x100015d6, 8)` | `(unique, 0x100017f6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 574 | `0x62b5c4` | **INT_RIGHT** | `(unique, 0x100015de, 8)` | `(unique, 0x100017fe, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 575 | `0x62b5c4` | **INT_RIGHT** | `(unique, 0x100015e6, 8)` | `(unique, 0x10001806, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 576 | `0x62b5c4` | **INT_RIGHT** | `(unique, 0x100015ee, 8)` | `(unique, 0x1000180e, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 577 | `0x62b5c4` | **CAST** | `(unique, 0x100017de, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 578 | `0x62b5c4` | **CAST** | `(unique, 0x100017e6, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 579 | `0x62b5c4` | **CAST** | `(unique, 0x100017ee, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 580 | `0x62b5c4` | **CAST** | `(unique, 0x100017f6, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 581 | `0x62b5c4` | **CAST** | `(unique, 0x100017fe, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 582 | `0x62b5c4` | **CAST** | `(unique, 0x10001806, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 583 | `0x62b5c4` | **CAST** | `(unique, 0x1000180e, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 584 | `0x62b5cc` | **CBRANCH** | `` | `(ram, 0x62b5d4, 1), (unique, 0xc3e00, 1)` | Conditional branch based on boolean condition |
| 585 | `0x62b5d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x9, 1)` | Store value to memory address |
| 586 | `0x62b5d8` | **CBRANCH** | `` | `(ram, 0x62b5e8, 1), (unique, 0xc4000, 1)` | Conditional branch based on boolean condition |
| 587 | `0x62b5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 588 | `0x62b5e4` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x62b5e4` | **PTRSUB** | `(unique, 0x10001276, 8)` | `(unique, 0x10000b36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x62b5e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001276, 8), (register, 0x50e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x62b5ec` | **INT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5040, 8), (register, 0x4048, 8)` | Integer addition |
| 592 | `0x62b5ec` | **INT_ADD** | `(register, 0x50e8, 8)` | `(register, 0x5048, 8), (register, 0x4048, 8)` | Integer addition |
| 593 | `0x62b5f0` | **CBRANCH** | `` | `(ram, 0x62b600, 1), (unique, 0xc4200, 1)` | Conditional branch based on boolean condition |
| 594 | `0x62b5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 595 | `0x62b5fc` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x62b5fc` | **PTRSUB** | `(unique, 0x10001286, 8)` | `(unique, 0x10000b56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x62b5fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001286, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x62b604` | **CBRANCH** | `` | `(ram, 0x62b614, 1), (unique, 0xc4400, 1)` | Conditional branch based on boolean condition |
| 599 | `0x62b610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 600 | `0x62b610` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x62b610` | **PTRSUB** | `(unique, 0x10001296, 8)` | `(unique, 0x10000b76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x62b610` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001296, 8), (register, 0x50e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x62b618` | **INT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5020, 8), (register, 0x4048, 8)` | Integer addition |
| 604 | `0x62b618` | **INT_ADD** | `(register, 0x50e8, 8)` | `(register, 0x5028, 8), (register, 0x4048, 8)` | Integer addition |
| 605 | `0x62b61c` | **CBRANCH** | `` | `(ram, 0x62b62c, 1), (unique, 0xc4600, 1)` | Conditional branch based on boolean condition |
| 606 | `0x62b628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 607 | `0x62b628` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x62b628` | **PTRSUB** | `(unique, 0x100012a6, 8)` | `(unique, 0x10000b96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x62b628` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100012a6, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x62b630` | **CBRANCH** | `` | `(ram, 0x62b640, 1), (unique, 0xc4800, 1)` | Conditional branch based on boolean condition |
| 611 | `0x62b63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 612 | `0x62b63c` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x62b63c` | **PTRSUB** | `(unique, 0x100012b6, 8)` | `(unique, 0x10000bb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x62b63c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100012b6, 8), (register, 0x50e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x62b644` | **INT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5000, 8), (register, 0x4048, 8)` | Integer addition |
| 616 | `0x62b644` | **INT_ADD** | `(register, 0x50e8, 8)` | `(register, 0x5008, 8), (register, 0x4048, 8)` | Integer addition |
| 617 | `0x62b648` | **CBRANCH** | `` | `(ram, 0x62b658, 1), (unique, 0xc4a00, 1)` | Conditional branch based on boolean condition |
| 618 | `0x62b654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 619 | `0x62b654` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x62b654` | **PTRSUB** | `(unique, 0x100012c6, 8)` | `(unique, 0x10000bd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x62b654` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100012c6, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x62b65c` | **CBRANCH** | `` | `(ram, 0x62b66c, 1), (unique, 0xc4c00, 1)` | Conditional branch based on boolean condition |
| 623 | `0x62b668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 624 | `0x62b668` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x62b668` | **PTRSUB** | `(unique, 0x100012d6, 8)` | `(unique, 0x10000bf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x62b668` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100012d6, 8), (register, 0x50e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x62b66c` | **INT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x8, 8)` | Integer addition |
| 628 | `0x62b66c` | **INT_ADD** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (const, 0x8, 8)` | Integer addition |
| 629 | `0x62b670` | **INT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x8, 8)` | Integer addition |
| 630 | `0x62b670` | **INT_ADD** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (const, 0x8, 8)` | Integer addition |
| 631 | `0x62b674` | **INT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x8, 8)` | Integer addition |
| 632 | `0x62b674` | **INT_ADD** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x8, 8)` | Integer addition |
| 633 | `0x62b678` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer subtraction |
| 634 | `0x62b67c` | **INT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x8, 8)` | Integer addition |
| 635 | `0x62b67c` | **INT_ADD** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (const, 0x8, 8)` | Integer addition |
| 636 | `0x62b680` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 637 | `0x62b680` | **CBRANCH** | `` | `(ram, 0x62b5b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 638 | `0x62b684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 639 | `0x62b688` | **CBRANCH** | `` | `(ram, 0x62b6b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 640 | `0x62b68c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 641 | `0x62b68c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x62b694` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 643 | `0x62b698` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x62b698` | **PTRSUB** | `(unique, 0x100012e6, 8)` | `(unique, 0x10000c16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x62b698` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100012e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x62b6a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 647 | `0x62b6a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x62b6a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x62b6a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 650 | `0x62b6a4` | **CBRANCH** | `` | `(ram, 0x62b6ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 651 | `0x62b6a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x9, 1)` | Store value to memory address |
| 652 | `0x62b6ac` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 653 | `0x62b6b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x62b6b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 655 | `0x62b6b4` | **CBRANCH** | `` | `(ram, 0x62b6a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 656 | `0x62b6b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x62b6b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x62b6bc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 659 | `0x62b6bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x62b6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x62b6c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 662 | `0x62b6c0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 663 | `0x62b6c4` | **CBRANCH** | `` | `(ram, 0x62b87c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 664 | `0x62b6c8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 665 | `0x62b6c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x62b6cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer subtraction |
| 667 | `0x62b6cc` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 668 | `0x62b6d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001816, 4)` | Signed integer less-than (<) |
| 669 | `0x62b6d4` | **CBRANCH** | `` | `(ram, 0x62b87c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 670 | `0x62b6d4` | **CAST** | `(unique, 0x10001816, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 671 | `0x62b6d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 672 | `0x62b6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x62b6d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 674 | `0x62b6d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 675 | `0x62b6d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 676 | `0x62b6d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 677 | `0x62b6d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 678 | `0x62b6d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 679 | `0x62b6d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 680 | `0x62b6d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 681 | `0x62b6d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 682 | `0x62b6dc` | **INT_SUB** | `(register, 0x4048, 4)` | `(unique, 0x1000105e, 4), (const, 0x1, 4)` | Integer subtraction |
| 683 | `0x62b6e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Bitwise OR |
| 684 | `0x62b6e0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 685 | `0x62b6e0` | **INT_ZEXT** | `(unique, 0x1000105e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 686 | `0x62b6e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000181a, 4)` | Signed integer less-than (<) |
| 687 | `0x62b6e4` | **CBRANCH** | `` | `(ram, 0x62b87c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 688 | `0x62b6e4` | **CAST** | `(unique, 0x1000181a, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 689 | `0x62b6e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 690 | `0x62b6e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x62b6ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Integer equality comparison (==) |
| 692 | `0x62b6ec` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 693 | `0x62b6ec` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 694 | `0x62b6f0` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(register, 0x4060, 4), (unique, 0x1000181e, 4)` | Signed integer less-than (<) |
| 695 | `0x62b6f0` | **CBRANCH** | `` | `(ram, 0x62b87c, 1), (unique, 0x1000070f, 1)` | Conditional branch based on boolean condition |
| 696 | `0x62b6f0` | **BOOL_OR** | `(unique, 0x1000070f, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 697 | `0x62b6f0` | **CAST** | `(unique, 0x1000181e, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 698 | `0x62b6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001826, 4)` | Sign-extend integer to a larger bit-width |
| 699 | `0x62b6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000182a, 4)` | Sign-extend integer to a larger bit-width |
| 700 | `0x62b6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000186e, 4)` | Sign-extend integer to a larger bit-width |
| 701 | `0x62b6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001872, 4)` | Sign-extend integer to a larger bit-width |
| 702 | `0x62b6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001876, 4)` | Sign-extend integer to a larger bit-width |
| 703 | `0x62b6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000187a, 4)` | Sign-extend integer to a larger bit-width |
| 704 | `0x62b6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000187e, 4)` | Sign-extend integer to a larger bit-width |
| 705 | `0x62b6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001882, 4)` | Sign-extend integer to a larger bit-width |
| 706 | `0x62b6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001886, 4)` | Sign-extend integer to a larger bit-width |
| 707 | `0x62b6f4` | **CAST** | `(unique, 0x10001826, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 708 | `0x62b6f4` | **CAST** | `(unique, 0x1000182a, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 709 | `0x62b6f4` | **CAST** | `(unique, 0x1000186e, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 710 | `0x62b6f4` | **CAST** | `(unique, 0x10001872, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 711 | `0x62b6f4` | **CAST** | `(unique, 0x10001876, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 712 | `0x62b6f4` | **CAST** | `(unique, 0x1000187a, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 713 | `0x62b6f4` | **CAST** | `(unique, 0x1000187e, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 714 | `0x62b6f4` | **CAST** | `(unique, 0x10001882, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 715 | `0x62b6f4` | **CAST** | `(unique, 0x10001886, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 716 | `0x62b6f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 717 | `0x62b6fc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10001822, 4)` | Sign-extend integer to a larger bit-width |
| 718 | `0x62b6fc` | **CAST** | `(unique, 0x10001822, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 719 | `0x62b700` | **CBRANCH** | `` | `(ram, 0x62b70c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 720 | `0x62b704` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 721 | `0x62b708` | **BRANCH** | `` | `(ram, 0x62b844, 1)` | Unconditional jump to target address |
| 722 | `0x62b70c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 723 | `0x62b710` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 724 | `0x62b710` | **CBRANCH** | `` | `(ram, 0x62b844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 725 | `0x62b724` | **COPY** | `(register, 0x5028, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 726 | `0x62b724` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 727 | `0x62b728` | **COPY** | `(register, 0x5048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 728 | `0x62b728` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 729 | `0x62b72c` | **COPY** | `(register, 0x5068, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 730 | `0x62b72c` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 731 | `0x62b730` | **COPY** | `(register, 0x5088, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 732 | `0x62b730` | **COPY** | `(register, 0x5080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 733 | `0x62b74c` | **COPY** | `(unique, 0x100016a6, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 734 | `0x62b750` | **INT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5080, 8), (register, 0x4040, 8)` | Integer addition |
| 735 | `0x62b750` | **INT_ADD** | `(register, 0x50e8, 8)` | `(register, 0x5088, 8), (register, 0x4040, 8)` | Integer addition |
| 736 | `0x62b750` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100016a6, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x62b750` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x62b750` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x62b750` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x62b750` | **MULTIEQUAL** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (register, 0x5048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x62b750` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x62b750` | **MULTIEQUAL** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (register, 0x5068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x62b750` | **MULTIEQUAL** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x5080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x62b750` | **MULTIEQUAL** | `(register, 0x5088, 8)` | `(register, 0x5088, 8), (register, 0x5088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x62b75c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000182e, 8)` | Load value from memory address |
| 746 | `0x62b75c` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x62b75c` | **INT_SUB** | `(unique, 0x100012f6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 748 | `0x62b75c` | **PTRADD** | `(unique, 0x100012fe, 8)` | `(unique, 0x10000c6e, 8), (unique, 0x100012f6, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x62b75c` | **PTRSUB** | `(unique, 0x10001306, 8)` | `(unique, 0x100012fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x62b75c` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x10001306, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x62b75c` | **CAST** | `(unique, 0x1000182e, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 752 | `0x62b760` | **INT_EQUAL** | `(unique, 0xc3e00, 1)` | `(register, 0x50c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 753 | `0x62b760` | **INT_EQUAL** | `(unique, 0xc4000, 1)` | `(register, 0x50c1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 754 | `0x62b760` | **INT_EQUAL** | `(unique, 0xc4200, 1)` | `(register, 0x50c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 755 | `0x62b760` | **INT_EQUAL** | `(unique, 0xc4400, 1)` | `(register, 0x50c3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 756 | `0x62b760` | **INT_EQUAL** | `(unique, 0xc4600, 1)` | `(register, 0x50c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 757 | `0x62b760` | **INT_EQUAL** | `(unique, 0xc4800, 1)` | `(register, 0x50c5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 758 | `0x62b760` | **INT_EQUAL** | `(unique, 0xc4a00, 1)` | `(register, 0x50c6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 759 | `0x62b760` | **INT_EQUAL** | `(unique, 0xc4c00, 1)` | `(register, 0x50c7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 760 | `0x62b760` | **SUBPIECE** | `(register, 0x50c0, 1)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 761 | `0x62b760` | **SUBPIECE** | `(register, 0x50c1, 1)` | `(unique, 0x100015f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 762 | `0x62b760` | **SUBPIECE** | `(register, 0x50c2, 1)` | `(unique, 0x100015fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 763 | `0x62b760` | **SUBPIECE** | `(register, 0x50c3, 1)` | `(unique, 0x10001606, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x62b760` | **SUBPIECE** | `(register, 0x50c4, 1)` | `(unique, 0x1000160e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 765 | `0x62b760` | **SUBPIECE** | `(register, 0x50c5, 1)` | `(unique, 0x10001616, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 766 | `0x62b760` | **SUBPIECE** | `(register, 0x50c6, 1)` | `(unique, 0x1000161e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 767 | `0x62b760` | **SUBPIECE** | `(register, 0x50c7, 1)` | `(unique, 0x10001626, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 768 | `0x62b760` | **INT_RIGHT** | `(unique, 0x100015f6, 8)` | `(unique, 0x10001836, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 769 | `0x62b760` | **INT_RIGHT** | `(unique, 0x100015fe, 8)` | `(unique, 0x1000183e, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 770 | `0x62b760` | **INT_RIGHT** | `(unique, 0x10001606, 8)` | `(unique, 0x10001846, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 771 | `0x62b760` | **INT_RIGHT** | `(unique, 0x1000160e, 8)` | `(unique, 0x1000184e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 772 | `0x62b760` | **INT_RIGHT** | `(unique, 0x10001616, 8)` | `(unique, 0x10001856, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 773 | `0x62b760` | **INT_RIGHT** | `(unique, 0x1000161e, 8)` | `(unique, 0x1000185e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 774 | `0x62b760` | **INT_RIGHT** | `(unique, 0x10001626, 8)` | `(unique, 0x10001866, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 775 | `0x62b760` | **CAST** | `(unique, 0x10001836, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 776 | `0x62b760` | **CAST** | `(unique, 0x1000183e, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 777 | `0x62b760` | **CAST** | `(unique, 0x10001846, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 778 | `0x62b760` | **CAST** | `(unique, 0x1000184e, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 779 | `0x62b760` | **CAST** | `(unique, 0x10001856, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 780 | `0x62b760` | **CAST** | `(unique, 0x1000185e, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 781 | `0x62b760` | **CAST** | `(unique, 0x10001866, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 782 | `0x62b768` | **CBRANCH** | `` | `(ram, 0x62b770, 1), (unique, 0xc3e00, 1)` | Conditional branch based on boolean condition |
| 783 | `0x62b76c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (const, 0x9, 1)` | Store value to memory address |
| 784 | `0x62b774` | **CBRANCH** | `` | `(ram, 0x62b788, 1), (unique, 0xc4000, 1)` | Conditional branch based on boolean condition |
| 785 | `0x62b784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 786 | `0x62b784` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x62b784` | **INT_SUB** | `(unique, 0x10001316, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 788 | `0x62b784` | **PTRADD** | `(unique, 0x1000131e, 8)` | `(unique, 0x10000c9e, 8), (unique, 0x10001316, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x62b784` | **PTRSUB** | `(unique, 0x10001326, 8)` | `(unique, 0x1000131e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x62b784` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001326, 8), (register, 0x50e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x62b78c` | **INT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5060, 8), (register, 0x4040, 8)` | Integer addition |
| 792 | `0x62b78c` | **INT_ADD** | `(register, 0x50e8, 8)` | `(register, 0x5068, 8), (register, 0x4040, 8)` | Integer addition |
| 793 | `0x62b790` | **CBRANCH** | `` | `(ram, 0x62b7a4, 1), (unique, 0xc4200, 1)` | Conditional branch based on boolean condition |
| 794 | `0x62b7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 795 | `0x62b7a0` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x62b7a0` | **INT_SUB** | `(unique, 0x10001336, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 797 | `0x62b7a0` | **PTRADD** | `(unique, 0x1000133e, 8)` | `(unique, 0x10000cce, 8), (unique, 0x10001336, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x62b7a0` | **PTRSUB** | `(unique, 0x10001346, 8)` | `(unique, 0x1000133e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x62b7a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001346, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x62b7a8` | **CBRANCH** | `` | `(ram, 0x62b7bc, 1), (unique, 0xc4400, 1)` | Conditional branch based on boolean condition |
| 801 | `0x62b7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 802 | `0x62b7b8` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x62b7b8` | **INT_SUB** | `(unique, 0x10001356, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 804 | `0x62b7b8` | **PTRADD** | `(unique, 0x1000135e, 8)` | `(unique, 0x10000cfe, 8), (unique, 0x10001356, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x62b7b8` | **PTRSUB** | `(unique, 0x10001366, 8)` | `(unique, 0x1000135e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x62b7b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001366, 8), (register, 0x50e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x62b7c0` | **INT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5040, 8), (register, 0x4040, 8)` | Integer addition |
| 808 | `0x62b7c0` | **INT_ADD** | `(register, 0x50e8, 8)` | `(register, 0x5048, 8), (register, 0x4040, 8)` | Integer addition |
| 809 | `0x62b7c4` | **CBRANCH** | `` | `(ram, 0x62b7d8, 1), (unique, 0xc4600, 1)` | Conditional branch based on boolean condition |
| 810 | `0x62b7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 811 | `0x62b7d4` | **PTRSUB** | `(unique, 0x10000d2e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x62b7d4` | **INT_SUB** | `(unique, 0x10001376, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 813 | `0x62b7d4` | **PTRADD** | `(unique, 0x1000137e, 8)` | `(unique, 0x10000d2e, 8), (unique, 0x10001376, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x62b7d4` | **PTRSUB** | `(unique, 0x10001386, 8)` | `(unique, 0x1000137e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x62b7d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001386, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x62b7dc` | **CBRANCH** | `` | `(ram, 0x62b7f0, 1), (unique, 0xc4800, 1)` | Conditional branch based on boolean condition |
| 817 | `0x62b7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 818 | `0x62b7ec` | **PTRSUB** | `(unique, 0x10000d5e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x62b7ec` | **INT_SUB** | `(unique, 0x10001396, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 820 | `0x62b7ec` | **PTRADD** | `(unique, 0x1000139e, 8)` | `(unique, 0x10000d5e, 8), (unique, 0x10001396, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x62b7ec` | **PTRSUB** | `(unique, 0x100013a6, 8)` | `(unique, 0x1000139e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x62b7ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100013a6, 8), (register, 0x50e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x62b7f4` | **INT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5020, 8), (register, 0x4040, 8)` | Integer addition |
| 824 | `0x62b7f4` | **INT_ADD** | `(register, 0x50e8, 8)` | `(register, 0x5028, 8), (register, 0x4040, 8)` | Integer addition |
| 825 | `0x62b7f8` | **CBRANCH** | `` | `(ram, 0x62b80c, 1), (unique, 0xc4a00, 1)` | Conditional branch based on boolean condition |
| 826 | `0x62b808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 827 | `0x62b808` | **PTRSUB** | `(unique, 0x10000d8e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x62b808` | **INT_SUB** | `(unique, 0x100013b6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 829 | `0x62b808` | **PTRADD** | `(unique, 0x100013be, 8)` | `(unique, 0x10000d8e, 8), (unique, 0x100013b6, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x62b808` | **PTRSUB** | `(unique, 0x100013c6, 8)` | `(unique, 0x100013be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x62b808` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100013c6, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x62b810` | **CBRANCH** | `` | `(ram, 0x62b824, 1), (unique, 0xc4c00, 1)` | Conditional branch based on boolean condition |
| 833 | `0x62b820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 834 | `0x62b820` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x62b820` | **INT_SUB** | `(unique, 0x100013d6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 836 | `0x62b820` | **PTRADD** | `(unique, 0x100013de, 8)` | `(unique, 0x10000dbe, 8), (unique, 0x100013d6, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x62b820` | **PTRSUB** | `(unique, 0x100013e6, 8)` | `(unique, 0x100013de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x62b820` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100013e6, 8), (register, 0x50e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x62b824` | **INT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x8, 8)` | Integer addition |
| 840 | `0x62b824` | **INT_ADD** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (const, 0x8, 8)` | Integer addition |
| 841 | `0x62b828` | **INT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x8, 8)` | Integer addition |
| 842 | `0x62b828` | **INT_ADD** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x8, 8)` | Integer addition |
| 843 | `0x62b82c` | **INT_ADD** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (const, 0x8, 8)` | Integer addition |
| 844 | `0x62b82c` | **INT_ADD** | `(register, 0x5088, 8)` | `(register, 0x5088, 8), (const, 0x8, 8)` | Integer addition |
| 845 | `0x62b830` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Integer subtraction |
| 846 | `0x62b834` | **INT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x8, 8)` | Integer addition |
| 847 | `0x62b834` | **INT_ADD** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (const, 0x8, 8)` | Integer addition |
| 848 | `0x62b838` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 849 | `0x62b838` | **CBRANCH** | `` | `(ram, 0x62b750, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 850 | `0x62b83c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 851 | `0x62b840` | **CBRANCH** | `` | `(ram, 0x62b878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 852 | `0x62b844` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x62b854` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 854 | `0x62b858` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x62b858` | **INT_SUB** | `(unique, 0x100013f6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 856 | `0x62b858` | **INT_ADD** | `(unique, 0x100013fe, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer addition |
| 857 | `0x62b858` | **PTRADD** | `(unique, 0x10001406, 8)` | `(unique, 0x10000de6, 8), (unique, 0x100013f6, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x62b858` | **PTRSUB** | `(unique, 0x1000140e, 8)` | `(unique, 0x10001406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x62b858` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000140e, 8), (unique, 0x100013fe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x62b860` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 861 | `0x62b860` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x62b860` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x62b864` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 864 | `0x62b864` | **CBRANCH** | `` | `(ram, 0x62b86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 865 | `0x62b868` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x9, 1)` | Store value to memory address |
| 866 | `0x62b86c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 867 | `0x62b870` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 868 | `0x62b874` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 869 | `0x62b874` | **CBRANCH** | `` | `(ram, 0x62b860, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 870 | `0x62b878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 871 | `0x62b878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x62b87c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 873 | `0x62b87c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x62b87c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x62b880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 876 | `0x62b880` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 877 | `0x62b884` | **CBRANCH** | `` | `(ram, 0x62b958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 878 | `0x62b888` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 879 | `0x62b888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x62b88c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer subtraction |
| 881 | `0x62b88c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 882 | `0x62b894` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000188a, 4)` | Signed integer less-than (<) |
| 883 | `0x62b894` | **CBRANCH** | `` | `(ram, 0x62b958, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 884 | `0x62b894` | **CAST** | `(unique, 0x1000188a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 885 | `0x62b898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 886 | `0x62b898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x62b898` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 888 | `0x62b898` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 889 | `0x62b89c` | **INT_SUB** | `(register, 0x4048, 4)` | `(unique, 0x10001546, 4), (const, 0x1, 4)` | Integer subtraction |
| 890 | `0x62b8a0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Bitwise OR |
| 891 | `0x62b8a0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 892 | `0x62b8a0` | **INT_ZEXT** | `(unique, 0x10001546, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 893 | `0x62b8a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000188e, 4)` | Signed integer less-than (<) |
| 894 | `0x62b8a4` | **CBRANCH** | `` | `(ram, 0x62b958, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 895 | `0x62b8a4` | **CAST** | `(unique, 0x1000188e, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 896 | `0x62b8a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 897 | `0x62b8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x62b8ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 899 | `0x62b8ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 900 | `0x62b8ac` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 901 | `0x62b8b0` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(register, 0x4060, 4), (unique, 0x10001892, 4)` | Signed integer less-than (<) |
| 902 | `0x62b8b0` | **CBRANCH** | `` | `(ram, 0x62b958, 1), (unique, 0x1000072d, 1)` | Conditional branch based on boolean condition |
| 903 | `0x62b8b0` | **BOOL_OR** | `(unique, 0x1000072d, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 904 | `0x62b8b0` | **CAST** | `(unique, 0x10001892, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 905 | `0x62b8b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10001896, 4)` | Sign-extend integer to a larger bit-width |
| 906 | `0x62b8b4` | **CAST** | `(unique, 0x10001896, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 907 | `0x62b8b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 908 | `0x62b8bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000189a, 4)` | Sign-extend integer to a larger bit-width |
| 909 | `0x62b8bc` | **CAST** | `(unique, 0x1000189a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 910 | `0x62b8c0` | **CBRANCH** | `` | `(ram, 0x62b8cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 911 | `0x62b8c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 912 | `0x62b8c8` | **BRANCH** | `` | `(ram, 0x62b924, 1)` | Unconditional jump to target address |
| 913 | `0x62b8cc` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 914 | `0x62b8d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 915 | `0x62b8d0` | **CBRANCH** | `` | `(ram, 0x62b924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 916 | `0x62b8e0` | **PTRSUB** | `(unique, 0x10000e2e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x62b8e0` | **INT_ADD** | `(unique, 0x1000141e, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8)` | Integer addition |
| 918 | `0x62b8e0` | **PTRADD** | `(unique, 0x10001426, 8)` | `(unique, 0x10000e2e, 8), (register, 0x4050, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x62b8e0` | **PTRSUB** | `(unique, 0x1000142e, 8)` | `(unique, 0x10001426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x62b8e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000142e, 8), (unique, 0x1000141e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x62b8ec` | **BRANCH** | `` | `(ram, 0x62b900, 1)` | Unconditional jump to target address |
| 922 | `0x62b8ec` | **COPY** | `(unique, 0x10001696, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 923 | `0x62b8f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x62b8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x9, 1)` | Store value to memory address |
| 925 | `0x62b8f4` | **INT_EQUAL** | `(unique, 0x10000755, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 926 | `0x62b8f4` | **CBRANCH** | `` | `(ram, 0x62b910, 1), (unique, 0x10000755, 1)` | Conditional branch based on boolean condition |
| 927 | `0x62b8f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x9, 1)` | Store value to memory address |
| 928 | `0x62b8fc` | **BRANCH** | `` | `(ram, 0x62b910, 1)` | Unconditional jump to target address |
| 929 | `0x62b900` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x62b900` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 931 | `0x62b900` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x62b900` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001696, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x62b904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 934 | `0x62b908` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 935 | `0x62b908` | **CBRANCH** | `` | `(ram, 0x62b8f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 936 | `0x62b910` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 937 | `0x62b914` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x62b918` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 939 | `0x62b918` | **CBRANCH** | `` | `(ram, 0x62b900, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 940 | `0x62b91c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 941 | `0x62b920` | **CBRANCH** | `` | `(ram, 0x62b958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 942 | `0x62b924` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 943 | `0x62b924` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x62b934` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer subtraction |
| 945 | `0x62b938` | **PTRSUB** | `(unique, 0x10000e4e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x62b938` | **INT_ADD** | `(unique, 0x1000143e, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 947 | `0x62b938` | **INT_ADD** | `(unique, 0x10001446, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8)` | Integer addition |
| 948 | `0x62b938` | **PTRADD** | `(unique, 0x1000144e, 8)` | `(unique, 0x10000e4e, 8), (unique, 0x1000143e, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 949 | `0x62b938` | **PTRSUB** | `(unique, 0x10001456, 8)` | `(unique, 0x1000144e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x62b938` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001456, 8), (unique, 0x10001446, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x62b940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 952 | `0x62b940` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x62b940` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x62b944` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 955 | `0x62b944` | **CBRANCH** | `` | `(ram, 0x62b94c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 956 | `0x62b948` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x9, 1)` | Store value to memory address |
| 957 | `0x62b94c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 958 | `0x62b950` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x62b954` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 960 | `0x62b954` | **CBRANCH** | `` | `(ram, 0x62b940, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 961 | `0x62b968` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 962 | `0x62b968` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 963 | `0x62b96c` | **COPY** | `(register, 0x5028, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 964 | `0x62b96c` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 965 | `0x62b970` | **COPY** | `(register, 0x5048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 966 | `0x62b970` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 967 | `0x62b974` | **COPY** | `(register, 0x5068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 968 | `0x62b974` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 969 | `0x62b97c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 970 | `0x62b990` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 971 | `0x62b990` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x62b990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x62b998` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 974 | `0x62b998` | **PTRSUB** | `(unique, 0x10000e86, 8)` | `(register, 0x4068, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x62b998` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e86, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x62b99c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 977 | `0x62b9a0` | **CBRANCH** | `` | `(ram, 0x62bb70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 978 | `0x62b9a4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 979 | `0x62b9a4` | **PTRSUB** | `(unique, 0x10000e9e, 8)` | `(register, 0x4068, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x62b9a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e9e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x62b9a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 982 | `0x62b9ac` | **CBRANCH** | `` | `(ram, 0x62bb70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x62b9b0` | **INT_OR** | `(unique, 0x100002f1, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | Bitwise OR |
| 984 | `0x62b9b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000189e, 1)` | Signed integer less-than (<) |
| 985 | `0x62b9b4` | **CBRANCH** | `` | `(ram, 0x62bb70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 986 | `0x62b9b4` | **CAST** | `(unique, 0x1000189e, 1)` | `(unique, 0x100002f1, 1)` | Type cast without changing bit representation |
| 987 | `0x62b9bc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 988 | `0x62b9bc` | **PTRSUB** | `(unique, 0x10000ec6, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x62b9bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ec6, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x62b9c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 991 | `0x62b9c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x62b9c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (register, 0x4070, 4)` | Integer addition |
| 993 | `0x62b9c4` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x1000189f, 1)` | Sign-extend integer to a larger bit-width |
| 994 | `0x62b9c4` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 995 | `0x62b9c4` | **CAST** | `(unique, 0x1000189f, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 996 | `0x62b9c8` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 997 | `0x62b9cc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x23d00, 4), (unique, 0x100018a0, 4)` | Signed integer less-than-or-equal (<=) |
| 998 | `0x62b9cc` | **CBRANCH** | `` | `(ram, 0x62bb70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 999 | `0x62b9cc` | **CAST** | `(unique, 0x100018a0, 4)` | `(register, 0x4088, 4)` | Type cast without changing bit representation |
| 1000 | `0x62b9d0` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1001 | `0x62b9d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4080, 4)` | Signed integer less-than (<) |
| 1002 | `0x62b9d4` | **CBRANCH** | `` | `(ram, 0x62bb70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x62b9d8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1004 | `0x62b9d8` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(register, 0x4068, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x62b9d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ee6, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x62b9dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1007 | `0x62b9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x62b9e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4078, 4)` | Integer addition |
| 1009 | `0x62b9e0` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x100018a5, 1)` | Sign-extend integer to a larger bit-width |
| 1010 | `0x62b9e0` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x100018a4, 1)` | Sign-extend integer to a larger bit-width |
| 1011 | `0x62b9e0` | **CAST** | `(unique, 0x100018a4, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 1012 | `0x62b9e0` | **CAST** | `(unique, 0x100018a5, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 1013 | `0x62b9e4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1014 | `0x62b9e8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x23d00, 4), (unique, 0x100018a6, 4)` | Signed integer less-than-or-equal (<=) |
| 1015 | `0x62b9e8` | **CBRANCH** | `` | `(ram, 0x62bb70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x62b9e8` | **CAST** | `(unique, 0x100018a6, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 1017 | `0x62b9ec` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 1018 | `0x62b9f0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1019 | `0x62b9f0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1020 | `0x62b9f0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1021 | `0x62b9f0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1022 | `0x62b9f0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1023 | `0x62b9f0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1024 | `0x62b9f0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1025 | `0x62b9f0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1026 | `0x62b9f0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1027 | `0x62b9f4` | **INT_SEXT** | `(register, 0x4078, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 1028 | `0x62ba00` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1029 | `0x62ba04` | **INT_SEXT** | `(register, 0x4080, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 1030 | `0x62ba08` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 1031 | `0x62ba0c` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x62ba0c` | **PTRADD** | `(unique, 0x10001466, 8)` | `(unique, 0x10000f06, 8), (register, 0x4070, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x62ba0c` | **PTRSUB** | `(unique, 0x1000146e, 8)` | `(unique, 0x10001466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x62ba0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000146e, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x62ba10` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x62ba10` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x62ba14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 1038 | `0x62ba14` | **CBRANCH** | `` | `(ram, 0x62bb60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x62ba1c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x4ab00, 1)` | Unsigned integer less-than (<) |
| 1040 | `0x62ba20` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1041 | `0x62ba24` | **CBRANCH** | `` | `(ram, 0x62bb40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1042 | `0x62ba24` | **COPY** | `(unique, 0x10001666, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1043 | `0x62ba28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1044 | `0x62ba28` | **CBRANCH** | `` | `(ram, 0x62bb40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x62ba2c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer addition |
| 1046 | `0x62ba40` | **COPY** | `(unique, 0x1000167e, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 1047 | `0x62ba40` | **COPY** | `(unique, 0x100016b6, 8)` | `(register, 0x5060, 8)` | Direct copy/assignment of a value |
| 1048 | `0x62ba40` | **COPY** | `(unique, 0x100016be, 8)` | `(register, 0x5068, 8)` | Direct copy/assignment of a value |
| 1049 | `0x62ba40` | **COPY** | `(unique, 0x100016c6, 8)` | `(register, 0x5040, 8)` | Direct copy/assignment of a value |
| 1050 | `0x62ba40` | **COPY** | `(unique, 0x100016ce, 8)` | `(register, 0x5048, 8)` | Direct copy/assignment of a value |
| 1051 | `0x62ba40` | **COPY** | `(unique, 0x100016d6, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 1052 | `0x62ba40` | **COPY** | `(unique, 0x100016de, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 1053 | `0x62ba40` | **COPY** | `(unique, 0x100016e6, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1054 | `0x62ba40` | **COPY** | `(unique, 0x100016ee, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 1055 | `0x62ba44` | **INT_ADD** | `(register, 0x5260, 8)` | `(register, 0x50c0, 8), (register, 0x4090, 8)` | Integer addition |
| 1056 | `0x62ba44` | **INT_ADD** | `(register, 0x5268, 8)` | `(register, 0x50c8, 8), (register, 0x4090, 8)` | Integer addition |
| 1057 | `0x62ba44` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000167e, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x62ba44` | **MULTIEQUAL** | `(register, 0x50c0, 8)` | `(unique, 0x100016b6, 8), (register, 0x50c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x62ba44` | **MULTIEQUAL** | `(register, 0x50c8, 8)` | `(unique, 0x100016be, 8), (register, 0x50c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x62ba44` | **MULTIEQUAL** | `(register, 0x50e0, 8)` | `(unique, 0x100016c6, 8), (register, 0x50e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x62ba44` | **MULTIEQUAL** | `(register, 0x50e8, 8)` | `(unique, 0x100016ce, 8), (register, 0x50e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x62ba44` | **MULTIEQUAL** | `(register, 0x5200, 8)` | `(unique, 0x100016d6, 8), (register, 0x5200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x62ba44` | **MULTIEQUAL** | `(register, 0x5208, 8)` | `(unique, 0x100016de, 8), (register, 0x5208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x62ba44` | **MULTIEQUAL** | `(register, 0x5220, 8)` | `(unique, 0x100016e6, 8), (register, 0x5220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x62ba44` | **MULTIEQUAL** | `(register, 0x5228, 8)` | `(unique, 0x100016ee, 8), (register, 0x5228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x62ba54` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x100018aa, 8)` | Load value from memory address |
| 1067 | `0x62ba54` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x62ba54` | **PTRADD** | `(unique, 0x1000147e, 8)` | `(unique, 0x10000f2e, 8), (unique, 0x24100, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 1069 | `0x62ba54` | **PTRSUB** | `(unique, 0x10001486, 8)` | `(unique, 0x1000147e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x62ba54` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x10001486, 8), (register, 0x5260, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1071 | `0x62ba54` | **CAST** | `(unique, 0x100018aa, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1072 | `0x62ba58` | **INT_EQUAL** | `(unique, 0xc3e00, 1)` | `(register, 0x5240, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1073 | `0x62ba58` | **INT_EQUAL** | `(unique, 0xc4000, 1)` | `(register, 0x5241, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1074 | `0x62ba58` | **INT_EQUAL** | `(unique, 0xc4200, 1)` | `(register, 0x5242, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1075 | `0x62ba58` | **INT_EQUAL** | `(unique, 0xc4400, 1)` | `(register, 0x5243, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1076 | `0x62ba58` | **INT_EQUAL** | `(unique, 0xc4600, 1)` | `(register, 0x5244, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1077 | `0x62ba58` | **INT_EQUAL** | `(unique, 0xc4800, 1)` | `(register, 0x5245, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1078 | `0x62ba58` | **INT_EQUAL** | `(unique, 0xc4a00, 1)` | `(register, 0x5246, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1079 | `0x62ba58` | **INT_EQUAL** | `(unique, 0xc4c00, 1)` | `(register, 0x5247, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1080 | `0x62ba58` | **SUBPIECE** | `(register, 0x5240, 1)` | `(register, 0x5240, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1081 | `0x62ba58` | **SUBPIECE** | `(register, 0x5241, 1)` | `(unique, 0x1000162e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1082 | `0x62ba58` | **SUBPIECE** | `(register, 0x5242, 1)` | `(unique, 0x10001636, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1083 | `0x62ba58` | **SUBPIECE** | `(register, 0x5243, 1)` | `(unique, 0x1000163e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1084 | `0x62ba58` | **SUBPIECE** | `(register, 0x5244, 1)` | `(unique, 0x10001646, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1085 | `0x62ba58` | **SUBPIECE** | `(register, 0x5245, 1)` | `(unique, 0x1000164e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1086 | `0x62ba58` | **SUBPIECE** | `(register, 0x5246, 1)` | `(unique, 0x10001656, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1087 | `0x62ba58` | **SUBPIECE** | `(register, 0x5247, 1)` | `(unique, 0x1000165e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1088 | `0x62ba58` | **INT_RIGHT** | `(unique, 0x1000162e, 8)` | `(unique, 0x100018b2, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1089 | `0x62ba58` | **INT_RIGHT** | `(unique, 0x10001636, 8)` | `(unique, 0x100018ba, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1090 | `0x62ba58` | **INT_RIGHT** | `(unique, 0x1000163e, 8)` | `(unique, 0x100018c2, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1091 | `0x62ba58` | **INT_RIGHT** | `(unique, 0x10001646, 8)` | `(unique, 0x100018ca, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1092 | `0x62ba58` | **INT_RIGHT** | `(unique, 0x1000164e, 8)` | `(unique, 0x100018d2, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1093 | `0x62ba58` | **INT_RIGHT** | `(unique, 0x10001656, 8)` | `(unique, 0x100018da, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1094 | `0x62ba58` | **INT_RIGHT** | `(unique, 0x1000165e, 8)` | `(unique, 0x100018e2, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1095 | `0x62ba58` | **CAST** | `(unique, 0x100018b2, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 1096 | `0x62ba58` | **CAST** | `(unique, 0x100018ba, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 1097 | `0x62ba58` | **CAST** | `(unique, 0x100018c2, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 1098 | `0x62ba58` | **CAST** | `(unique, 0x100018ca, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 1099 | `0x62ba58` | **CAST** | `(unique, 0x100018d2, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 1100 | `0x62ba58` | **CAST** | `(unique, 0x100018da, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 1101 | `0x62ba58` | **CAST** | `(unique, 0x100018e2, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 1102 | `0x62ba60` | **CBRANCH** | `` | `(ram, 0x62ba68, 1), (unique, 0xc3e00, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x62ba64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xb, 1)` | Store value to memory address |
| 1104 | `0x62ba6c` | **CBRANCH** | `` | `(ram, 0x62ba80, 1), (unique, 0xc4000, 1)` | Conditional branch based on boolean condition |
| 1105 | `0x62ba7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 1106 | `0x62ba7c` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x62ba7c` | **PTRADD** | `(unique, 0x10001496, 8)` | `(unique, 0x10000f56, 8), (unique, 0x24100, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x62ba7c` | **PTRSUB** | `(unique, 0x1000149e, 8)` | `(unique, 0x10001496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x62ba7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000149e, 8), (register, 0x5268, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x62ba84` | **INT_ADD** | `(register, 0x5260, 8)` | `(register, 0x50e0, 8), (register, 0x4090, 8)` | Integer addition |
| 1111 | `0x62ba84` | **INT_ADD** | `(register, 0x5268, 8)` | `(register, 0x50e8, 8), (register, 0x4090, 8)` | Integer addition |
| 1112 | `0x62ba88` | **CBRANCH** | `` | `(ram, 0x62ba9c, 1), (unique, 0xc4200, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x62ba98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 1114 | `0x62ba98` | **PTRSUB** | `(unique, 0x10000f7e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x62ba98` | **PTRADD** | `(unique, 0x100014ae, 8)` | `(unique, 0x10000f7e, 8), (unique, 0x24100, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x62ba98` | **PTRSUB** | `(unique, 0x100014b6, 8)` | `(unique, 0x100014ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x62ba98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100014b6, 8), (register, 0x5260, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1118 | `0x62baa0` | **CBRANCH** | `` | `(ram, 0x62bab4, 1), (unique, 0xc4400, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x62bab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 1120 | `0x62bab0` | **PTRSUB** | `(unique, 0x10000fa6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x62bab0` | **PTRADD** | `(unique, 0x100014c6, 8)` | `(unique, 0x10000fa6, 8), (unique, 0x24100, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x62bab0` | **PTRSUB** | `(unique, 0x100014ce, 8)` | `(unique, 0x100014c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x62bab0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100014ce, 8), (register, 0x5268, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1124 | `0x62bab8` | **INT_ADD** | `(register, 0x5260, 8)` | `(register, 0x5200, 8), (register, 0x4090, 8)` | Integer addition |
| 1125 | `0x62bab8` | **INT_ADD** | `(register, 0x5268, 8)` | `(register, 0x5208, 8), (register, 0x4090, 8)` | Integer addition |
| 1126 | `0x62babc` | **CBRANCH** | `` | `(ram, 0x62bad0, 1), (unique, 0xc4600, 1)` | Conditional branch based on boolean condition |
| 1127 | `0x62bacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 1128 | `0x62bacc` | **PTRSUB** | `(unique, 0x10000fce, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x62bacc` | **PTRADD** | `(unique, 0x100014de, 8)` | `(unique, 0x10000fce, 8), (unique, 0x24100, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x62bacc` | **PTRSUB** | `(unique, 0x100014e6, 8)` | `(unique, 0x100014de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x62bacc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100014e6, 8), (register, 0x5260, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1132 | `0x62bad4` | **CBRANCH** | `` | `(ram, 0x62bae8, 1), (unique, 0xc4800, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x62bae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 1134 | `0x62bae4` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x62bae4` | **PTRADD** | `(unique, 0x100014f6, 8)` | `(unique, 0x10000ff6, 8), (unique, 0x24100, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x62bae4` | **PTRSUB** | `(unique, 0x100014fe, 8)` | `(unique, 0x100014f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x62bae4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100014fe, 8), (register, 0x5268, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x62baec` | **INT_ADD** | `(register, 0x5260, 8)` | `(register, 0x5220, 8), (register, 0x4090, 8)` | Integer addition |
| 1139 | `0x62baec` | **INT_ADD** | `(register, 0x5268, 8)` | `(register, 0x5228, 8), (register, 0x4090, 8)` | Integer addition |
| 1140 | `0x62baf0` | **CBRANCH** | `` | `(ram, 0x62bb04, 1), (unique, 0xc4a00, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x62bb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 1142 | `0x62bb00` | **PTRSUB** | `(unique, 0x1000101e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x62bb00` | **PTRADD** | `(unique, 0x1000150e, 8)` | `(unique, 0x1000101e, 8), (unique, 0x24100, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 1144 | `0x62bb00` | **PTRSUB** | `(unique, 0x10001516, 8)` | `(unique, 0x1000150e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x62bb00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001516, 8), (register, 0x5260, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x62bb08` | **CBRANCH** | `` | `(ram, 0x62bb1c, 1), (unique, 0xc4c00, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x62bb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 1148 | `0x62bb18` | **PTRSUB** | `(unique, 0x10001046, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x62bb18` | **PTRADD** | `(unique, 0x10001526, 8)` | `(unique, 0x10001046, 8), (unique, 0x24100, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x62bb18` | **PTRSUB** | `(unique, 0x1000152e, 8)` | `(unique, 0x10001526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x62bb18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000152e, 8), (register, 0x5268, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1152 | `0x62bb1c` | **INT_ADD** | `(register, 0x5200, 8)` | `(register, 0x5200, 8), (const, 0x8, 8)` | Integer addition |
| 1153 | `0x62bb1c` | **INT_ADD** | `(register, 0x5208, 8)` | `(register, 0x5208, 8), (const, 0x8, 8)` | Integer addition |
| 1154 | `0x62bb20` | **INT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x50e0, 8), (const, 0x8, 8)` | Integer addition |
| 1155 | `0x62bb20` | **INT_ADD** | `(register, 0x50e8, 8)` | `(register, 0x50e8, 8), (const, 0x8, 8)` | Integer addition |
| 1156 | `0x62bb24` | **INT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 8), (const, 0x8, 8)` | Integer addition |
| 1157 | `0x62bb24` | **INT_ADD** | `(register, 0x50c8, 8)` | `(register, 0x50c8, 8), (const, 0x8, 8)` | Integer addition |
| 1158 | `0x62bb28` | **INT_SUB** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer subtraction |
| 1159 | `0x62bb2c` | **INT_ADD** | `(register, 0x5220, 8)` | `(register, 0x5220, 8), (const, 0x8, 8)` | Integer addition |
| 1160 | `0x62bb2c` | **INT_ADD** | `(register, 0x5228, 8)` | `(register, 0x5228, 8), (const, 0x8, 8)` | Integer addition |
| 1161 | `0x62bb30` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1162 | `0x62bb30` | **CBRANCH** | `` | `(ram, 0x62ba44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x62bb34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1164 | `0x62bb3c` | **CBRANCH** | `` | `(ram, 0x62bb60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x62bb3c` | **COPY** | `(unique, 0x10001676, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 1166 | `0x62bb40` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1167 | `0x62bb40` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10001666, 8), (unique, 0x10001666, 8), (unique, 0x10001676...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x62bb44` | **INT_SUB** | `(register, 0x4008, 8)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer subtraction |
| 1169 | `0x62bb48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1170 | `0x62bb48` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x62bb48` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x62bb4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1173 | `0x62bb4c` | **CBRANCH** | `` | `(ram, 0x62bb54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x62bb50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xb, 1)` | Store value to memory address |
| 1175 | `0x62bb54` | **INT_ADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1176 | `0x62bb58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x62bb5c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1178 | `0x62bb5c` | **CBRANCH** | `` | `(ram, 0x62bb48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1179 | `0x62bb60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 1180 | `0x62bb64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4080, 8)` | Integer inequality comparison (!=) |
| 1181 | `0x62bb68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1182 | `0x62bb6c` | **CBRANCH** | `` | `(ram, 0x62ba10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x62bb70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1184 | `0x62bb74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer equality comparison (==) |
| 1185 | `0x62bb78` | **CBRANCH** | `` | `(ram, 0x62b990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x62bb84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar22 | (unique, 0x100016ce, 8) | ? | — | 5380 | 6910 | 1530 |
| lVar22 | (register, 0x5060, 8) | ? | — | 2217 | 4914 | 2697 |
| lVar22 | (register, 0x5060, 8) | ? | — | 2487 | 4914 | 2427 |
| lVar22 | (register, 0x5060, 8) | ? | — | 2416 | 4914 | 2498 |
| lVar22 | (register, 0x5060, 8) | ? | — | 1955 | 4911 | 2956 |
| lVar22 | (register, 0x5060, 8) | ? | — | 2490 | 4911 | 2421 |
| lVar22 | (register, 0x5060, 8) | ? | — | 2168 | 4911 | 2743 |
| lVar22 | (register, 0x5060, 8) | ? | — | 1642 | 4908 | 3266 |
| lVar22 | (register, 0x5060, 8) | ? | — | 2493 | 4908 | 2415 |
| lVar22 | (register, 0x5060, 8) | ? | — | 1836 | 4908 | 3072 |
| lVar22 | (register, 0x5080, 8) | ? | — | 1379 | 4973 | 3594 |
| lVar22 | (register, 0x5080, 8) | ? | — | 2504 | 4973 | 2469 |
| lVar22 | (register, 0x5080, 8) | ? | — | 1587 | 4973 | 3386 |
| lVar22 | (register, 0x50e8, 8) | ? | — | 1036 | 5380 | 4344 |
| lVar22 | (register, 0x50e8, 8) | ? | — | 1170 | 5380 | 4210 |
| lVar21 | (unique, 0x100016c6, 8) | ? | — | 5365 | 6909 | 1544 |
| lVar21 | (register, 0x5048, 8) | ? | — | 2286 | 4863 | 2577 |
| lVar21 | (register, 0x5048, 8) | ? | — | 2469 | 4863 | 2394 |
| lVar21 | (register, 0x5048, 8) | ? | — | 2413 | 4863 | 2450 |
| lVar21 | (register, 0x5048, 8) | ? | — | 2026 | 4860 | 2834 |
| lVar21 | (register, 0x5048, 8) | ? | — | 2472 | 4860 | 2388 |
| lVar21 | (register, 0x5048, 8) | ? | — | 2165 | 4860 | 2695 |
| lVar21 | (register, 0x5048, 8) | ? | — | 1711 | 4857 | 3146 |
| lVar21 | (register, 0x5048, 8) | ? | — | 2475 | 4857 | 2382 |
| lVar21 | (register, 0x5048, 8) | ? | — | 1833 | 4857 | 3024 |
| lVar21 | (register, 0x5068, 8) | ? | — | 1450 | 4922 | 3472 |
| lVar21 | (register, 0x5068, 8) | ? | — | 2495 | 4922 | 2427 |
| lVar21 | (register, 0x5068, 8) | ? | — | 1584 | 4922 | 3338 |
| lVar21 | (register, 0x50e0, 8) | ? | — | 1035 | 5365 | 4330 |
| lVar21 | (register, 0x50e0, 8) | ? | — | 1169 | 5365 | 4196 |
| lVar24 | (unique, 0x100016de, 8) | ? | — | 5432 | 6912 | 1480 |
| lVar24 | (register, 0x5208, 8) | ? | — | 1080 | 5432 | 4352 |
| lVar24 | (register, 0x5208, 8) | ? | — | 1166 | 5432 | 4266 |
| lVar23 | (unique, 0x100016d6, 8) | ? | — | 5425 | 6911 | 1486 |
| lVar23 | (register, 0x5068, 8) | ? | — | 2218 | 4931 | 2713 |
| lVar23 | (register, 0x5068, 8) | ? | — | 2486 | 4931 | 2445 |
| lVar23 | (register, 0x5068, 8) | ? | — | 2417 | 4931 | 2514 |
| lVar23 | (register, 0x5068, 8) | ? | — | 1956 | 4928 | 2972 |
| lVar23 | (register, 0x5068, 8) | ? | — | 2489 | 4928 | 2439 |
| lVar23 | (register, 0x5068, 8) | ? | — | 2169 | 4928 | 2759 |
| lVar23 | (register, 0x5068, 8) | ? | — | 1643 | 4925 | 3282 |
| lVar23 | (register, 0x5068, 8) | ? | — | 2492 | 4925 | 2433 |
| lVar23 | (register, 0x5068, 8) | ? | — | 1837 | 4925 | 3088 |
| lVar23 | (register, 0x5088, 8) | ? | — | 1380 | 4987 | 3607 |
| lVar23 | (register, 0x5088, 8) | ? | — | 2503 | 4987 | 2484 |
| lVar23 | (register, 0x5088, 8) | ? | — | 1588 | 4987 | 3399 |
| lVar23 | (register, 0x5200, 8) | ? | — | 1079 | 5425 | 4346 |
| lVar23 | (register, 0x5200, 8) | ? | — | 1165 | 5425 | 4260 |
| lVar26 | (unique, 0x100016ee, 8) | ? | — | 5460 | 6914 | 1454 |
| lVar26 | (register, 0x5228, 8) | ? | — | 1124 | 5460 | 4336 |
| lVar26 | (register, 0x5228, 8) | ? | — | 1179 | 5460 | 4281 |
| lVar25 | (unique, 0x100016e6, 8) | ? | — | 5453 | 6913 | 1460 |
| lVar25 | (register, 0x5220, 8) | ? | — | 1123 | 5453 | 4330 |
| lVar25 | (register, 0x5220, 8) | ? | — | 1178 | 5453 | 4275 |
| uVar27 | (register, 0x50a0, 8) | ? | — | 2230 | 6925 | 4695 |
| uVar27 | (register, 0x50a0, 8) | ? | — | 1968 | 6939 | 4971 |
| uVar27 | (register, 0x50c0, 8) | ? | — | 1655 | 6962 | 5307 |
| uVar27 | (register, 0x50c0, 8) | ? | — | 1392 | 6976 | 5584 |
| uVar27 | (register, 0x5240, 8) | ? | — | 978 | 7002 | 6024 |
| uVar14 | (register, 0x4050, 4) | ? | — | 181 | 6946 | 6765 |
| uVar14 | (register, 0x4050, 4) | ? | — | 302 | 6950 | 6648 |
| uVar14 | (register, 0x4050, 4) | ? | — | 538 | 6983 | 6445 |
| uVar14 | (register, 0x4050, 4) | ? | — | 659 | 6987 | 6328 |
| iVar13 | (register, 0x4048, 4) | ? | — | 53 | 6803 | 6750 |
| iVar13 | (register, 0x4048, 4) | ? | — | 410 | 6846 | 6436 |
| iVar13 | (register, 0x4070, 4) | ? | — | 840 | 4462 | 3622 |
| iVar16 | (register, 0x4060, 4) | ? | — | 878 | 4304 | 3426 |
| uVar15 | (register, 0x4050, 8) | ? | — | 106 | 4185 | 4079 |
| uVar15 | (register, 0x4050, 8) | ? | — | 101 | 4185 | 4084 |
| uVar15 | (register, 0x4050, 8) | ? | — | 2188 | 6902 | 4714 |
| uVar15 | (register, 0x4050, 8) | ? | — | 463 | 4177 | 3714 |
| uVar15 | (register, 0x4050, 8) | ? | — | 458 | 4177 | 3719 |
| uVar15 | (register, 0x4050, 8) | ? | — | 1608 | 6901 | 5293 |
| uVar15 | (register, 0x4058, 8) | ? | — | 238 | 6687 | 6449 |
| uVar15 | (register, 0x4058, 8) | ? | — | 217 | 4276 | 4059 |
| uVar15 | (register, 0x4058, 8) | ? | — | 1921 | 6906 | 4985 |
| uVar15 | (register, 0x4058, 8) | ? | — | 343 | 4268 | 3925 |
| uVar15 | (register, 0x4058, 8) | ? | — | 338 | 4268 | 3930 |
| uVar15 | (register, 0x4058, 8) | ? | — | 1857 | 6904 | 5047 |
| uVar15 | (register, 0x4058, 8) | ? | — | 595 | 6751 | 6156 |
| uVar15 | (register, 0x4058, 8) | ? | — | 574 | 4264 | 3690 |
| uVar15 | (register, 0x4058, 8) | ? | — | 1340 | 6905 | 5565 |
| uVar15 | (register, 0x4058, 8) | ? | — | 700 | 4256 | 3556 |
| uVar15 | (register, 0x4058, 8) | ? | — | 695 | 4256 | 3561 |
| uVar15 | (register, 0x4058, 8) | ? | — | 1276 | 6903 | 5627 |
| uVar15 | (register, 0x4088, 8) | ? | — | 906 | 6900 | 5994 |
| iVar18 | (register, 0x4078, 4) | ? | — | 878 | 6889 | 6011 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1224 | 4434 | 3210 |
| lVar17 | (register, 0x4068, 8) | ? | — | 946 | 4434 | 3488 |
| lVar17 | (register, 0x4068, 8) | ? | — | 904 | 4434 | 3530 |
| lVar17 | (register, 0x5008, 8) | ? | — | 2366 | 4727 | 2361 |
| lVar17 | (register, 0x5008, 8) | ? | — | 2438 | 4727 | 2289 |
| lVar17 | (register, 0x5008, 8) | ? | — | 2421 | 4727 | 2306 |
| lVar17 | (register, 0x5008, 8) | ? | — | 2114 | 4724 | 2610 |
| lVar17 | (register, 0x5008, 8) | ? | — | 2441 | 4724 | 2283 |
| lVar17 | (register, 0x5008, 8) | ? | — | 2173 | 4724 | 2551 |
| lVar17 | (register, 0x5008, 8) | ? | — | 1791 | 4721 | 2930 |
| lVar17 | (register, 0x5008, 8) | ? | — | 2444 | 4721 | 2277 |
| lVar17 | (register, 0x5008, 8) | ? | — | 1842 | 4721 | 2879 |
| lVar17 | (register, 0x5028, 8) | ? | — | 1538 | 4786 | 3248 |
| lVar17 | (register, 0x5028, 8) | ? | — | 2461 | 4786 | 2325 |
| lVar17 | (register, 0x5028, 8) | ? | — | 1593 | 4786 | 3193 |
| lVar20 | (unique, 0x100016be, 8) | ? | — | 5296 | 6908 | 1612 |
| lVar20 | (register, 0x5040, 8) | ? | — | 2285 | 4846 | 2561 |
| lVar20 | (register, 0x5040, 8) | ? | — | 2470 | 4846 | 2376 |
| lVar20 | (register, 0x5040, 8) | ? | — | 2412 | 4846 | 2434 |
| lVar20 | (register, 0x5040, 8) | ? | — | 2025 | 4843 | 2818 |
| lVar20 | (register, 0x5040, 8) | ? | — | 2473 | 4843 | 2370 |
| lVar20 | (register, 0x5040, 8) | ? | — | 2164 | 4843 | 2679 |
| lVar20 | (register, 0x5040, 8) | ? | — | 1710 | 4840 | 3130 |
| lVar20 | (register, 0x5040, 8) | ? | — | 2476 | 4840 | 2364 |
| lVar20 | (register, 0x5040, 8) | ? | — | 1832 | 4840 | 3008 |
| lVar20 | (register, 0x5060, 8) | ? | — | 1449 | 4905 | 3456 |
| lVar20 | (register, 0x5060, 8) | ? | — | 2496 | 4905 | 2409 |
| lVar20 | (register, 0x5060, 8) | ? | — | 1583 | 4905 | 3322 |
| lVar20 | (register, 0x50c8, 8) | ? | — | 964 | 5296 | 4332 |
| lVar20 | (register, 0x50c8, 8) | ? | — | 1174 | 5296 | 4122 |
| lVar19 | (unique, 0x100016b6, 8) | ? | — | 5273 | 6907 | 1634 |
| lVar19 | (register, 0x5028, 8) | ? | — | 2326 | 4795 | 2469 |
| lVar19 | (register, 0x5028, 8) | ? | — | 2452 | 4795 | 2343 |
| lVar19 | (register, 0x5028, 8) | ? | — | 2409 | 4795 | 2386 |
| lVar19 | (register, 0x5028, 8) | ? | — | 2070 | 4792 | 2722 |
| lVar19 | (register, 0x5028, 8) | ? | — | 2455 | 4792 | 2337 |
| lVar19 | (register, 0x5028, 8) | ? | — | 2161 | 4792 | 2631 |
| lVar19 | (register, 0x5028, 8) | ? | — | 1751 | 4789 | 3038 |
| lVar19 | (register, 0x5028, 8) | ? | — | 2458 | 4789 | 2331 |
| lVar19 | (register, 0x5028, 8) | ? | — | 1829 | 4789 | 2960 |
| lVar19 | (register, 0x5048, 8) | ? | — | 1494 | 4854 | 3360 |
| lVar19 | (register, 0x5048, 8) | ? | — | 2478 | 4854 | 2376 |
| lVar19 | (register, 0x5048, 8) | ? | — | 1580 | 4854 | 3274 |
| lVar19 | (register, 0x50c0, 8) | ? | — | 963 | 5273 | 4310 |
| lVar19 | (register, 0x50c0, 8) | ? | — | 1173 | 5273 | 4100 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 1215 | 3988 | 2773 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 1198 | 3988 | 2790 |
| puVar6 | (register, 0x4000, 8) | ? | — | 1204 | 3988 | 2784 |
| puVar6 | (register, 0x4010, 8) | ? | — | 1012 | 6995 | 5983 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 53 | 6917 | 6864 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 163 | 6929 | 6766 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 284 | 6951 | 6667 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 410 | 6954 | 6544 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 520 | 6966 | 6446 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 641 | 6988 | 6347 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 946 | 6788 | 5842 |
| lVar8 | (register, 0x4008, 8) | ? | — | 1211 | 3998 | 2787 |
| lVar8 | (register, 0x4008, 8) | ? | — | 1202 | 3998 | 2796 |
| lVar8 | (register, 0x4008, 8) | ? | — | 1211 | 3998 | 2787 |
| lVar8 | (register, 0x5020, 8) | ? | — | 2325 | 4778 | 2453 |
| lVar8 | (register, 0x5020, 8) | ? | — | 2453 | 4778 | 2325 |
| lVar8 | (register, 0x5020, 8) | ? | — | 2408 | 4778 | 2370 |
| lVar8 | (register, 0x5020, 8) | ? | — | 2069 | 4775 | 2706 |
| lVar8 | (register, 0x5020, 8) | ? | — | 2456 | 4775 | 2319 |
| lVar8 | (register, 0x5020, 8) | ? | — | 2160 | 4775 | 2615 |
| lVar8 | (register, 0x5020, 8) | ? | — | 1750 | 4772 | 3022 |
| lVar8 | (register, 0x5020, 8) | ? | — | 2459 | 4772 | 2313 |
| lVar8 | (register, 0x5020, 8) | ? | — | 1828 | 4772 | 2944 |
| lVar8 | (register, 0x5040, 8) | ? | — | 1493 | 4837 | 3344 |
| lVar8 | (register, 0x5040, 8) | ? | — | 2479 | 4837 | 2358 |
| lVar8 | (register, 0x5040, 8) | ? | — | 1579 | 4837 | 3258 |
| uVar7 | (unique, 0x10001666, 8) | ? | — | 3996 | 6897 | 2901 |
| uVar7 | (unique, 0x10001676, 8) | ? | — | 3996 | 6899 | 2903 |
| uVar7 | (unique, 0x1000167e, 8) | ? | — | 3997 | 6900 | 2903 |
| uVar7 | (unique, 0x10001686, 8) | ? | — | 4308 | 6901 | 2593 |
| uVar7 | (unique, 0x1000168e, 8) | ? | — | 4311 | 6902 | 2591 |
| uVar7 | (unique, 0x10001696, 8) | ? | — | 4492 | 6903 | 2411 |
| uVar7 | (unique, 0x1000169e, 8) | ? | — | 4500 | 6904 | 2404 |
| uVar7 | (unique, 0x100016a6, 8) | ? | — | 4528 | 6905 | 2377 |
| uVar7 | (unique, 0x100016ae, 8) | ? | — | 4531 | 6906 | 2375 |
| uVar7 | (register, 0x4008, 8) | ? | — | 1198 | 3996 | 2798 |
| uVar7 | (register, 0x4008, 8) | ? | — | 1177 | 3997 | 2820 |
| uVar7 | (register, 0x4008, 8) | ? | — | 1177 | 3997 | 2820 |
| uVar7 | (register, 0x4060, 8) | ? | — | 2407 | 4311 | 1904 |
| uVar7 | (register, 0x4060, 8) | ? | — | 2407 | 4311 | 1904 |
| uVar7 | (register, 0x4060, 8) | ? | — | 1840 | 4308 | 2468 |
| uVar7 | (register, 0x4060, 8) | ? | — | 1840 | 4308 | 2468 |
| uVar7 | (register, 0x4070, 8) | ? | — | 1892 | 4500 | 2608 |
| uVar7 | (register, 0x4070, 8) | ? | — | 1892 | 4500 | 2608 |
| uVar7 | (register, 0x4070, 8) | ? | — | 1311 | 4492 | 3181 |
| uVar7 | (register, 0x4070, 8) | ? | — | 1311 | 4492 | 3181 |
| uVar7 | (register, 0x4078, 8) | ? | — | 2159 | 4531 | 2372 |
| uVar7 | (register, 0x4078, 8) | ? | — | 2159 | 4531 | 2372 |
| uVar7 | (register, 0x4078, 8) | ? | — | 1591 | 4528 | 2937 |
| uVar7 | (register, 0x4078, 8) | ? | — | 1591 | 4528 | 2937 |
| uVar10 | (register, 0x4040, 8) | ? | — | 99 | 2430 | 2331 |
| uVar10 | (register, 0x4040, 8) | ? | — | 336 | 1906 | 1570 |
| uVar10 | (register, 0x4040, 8) | ? | — | 456 | 1851 | 1395 |
| uVar10 | (register, 0x4040, 8) | ? | — | 693 | 1325 | 632 |
| uVar10 | (register, 0x4050, 8) | ? | — | 215 | 2182 | 1967 |
| uVar10 | (register, 0x4050, 8) | ? | — | 572 | 1602 | 1030 |
| uVar10 | (register, 0x4078, 8) | ? | — | 897 | 1202 | 305 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 4082 | 6560 | 2478 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 4082 | 6502 | 2420 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 623 | 4082 | 3459 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 4083 | 6461 | 2378 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 502 | 4083 | 3581 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 4091 | 6448 | 2357 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 387 | 4091 | 3704 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 4092 | 6390 | 2298 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 266 | 4092 | 3826 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 30 | 6349 | 6319 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 145 | 4093 | 3948 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 781 | 6588 | 5807 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 4123 | 6653 | 2530 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 138 | 4123 | 3985 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 4088 | 6690 | 2602 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 259 | 4088 | 3829 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 4320 | 6694 | 2374 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1896 | 4320 | 2424 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 4121 | 6699 | 2578 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 380 | 4121 | 3741 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 4116 | 6717 | 2601 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 495 | 4116 | 3621 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 4079 | 6754 | 2675 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 616 | 4079 | 3463 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 4314 | 6758 | 2444 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1315 | 4314 | 2999 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 4114 | 6763 | 2649 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 737 | 4114 | 3377 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1240 | 4702 | 3462 |
| puVar12 | (unique, 0x24100, 8) | ? | — | 4702 | 6766 | 2064 |
| puVar12 | (register, 0x4040, 8) | ? | — | 248 | 4088 | 3840 |
| puVar12 | (register, 0x4040, 8) | ? | — | 605 | 4079 | 3474 |
| puVar12 | (register, 0x4048, 8) | ? | — | 127 | 4123 | 3996 |
| puVar12 | (register, 0x4048, 8) | ? | — | 369 | 4121 | 3752 |
| puVar12 | (register, 0x4048, 8) | ? | — | 484 | 4116 | 3632 |
| puVar12 | (register, 0x4048, 8) | ? | — | 726 | 4114 | 3388 |
| puVar12 | (register, 0x4060, 8) | ? | — | 1882 | 4320 | 2438 |
| puVar12 | (register, 0x4060, 8) | ? | — | 1301 | 4314 | 3013 |
| puVar12 | (register, 0x4068, 8) | ? | — | 2264 | 6918 | 4654 |
| puVar12 | (register, 0x4068, 8) | ? | — | 1689 | 6955 | 5266 |
| puVar12 | (register, 0x4080, 8) | ? | — | 2002 | 6932 | 4930 |
| puVar12 | (register, 0x4080, 8) | ? | — | 1426 | 6969 | 5543 |
| puVar12 | (register, 0x4090, 8) | ? | — | 1198 | 4702 | 3504 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 1249 | 4086 | 2837 |
| lVar11 | (register, 0x4040, 8) | ? | — | 134 | 4090 | 3956 |
| lVar11 | (register, 0x4040, 8) | ? | — | 117 | 4090 | 3973 |
| lVar11 | (register, 0x4040, 8) | ? | — | 134 | 4090 | 3956 |
| lVar11 | (register, 0x4040, 8) | ? | — | 376 | 4085 | 3709 |
| lVar11 | (register, 0x4040, 8) | ? | — | 359 | 4085 | 3726 |
| lVar11 | (register, 0x4040, 8) | ? | — | 376 | 4085 | 3709 |
| lVar11 | (register, 0x4040, 8) | ? | — | 491 | 4081 | 3590 |
| lVar11 | (register, 0x4040, 8) | ? | — | 474 | 4081 | 3607 |
| lVar11 | (register, 0x4040, 8) | ? | — | 491 | 4081 | 3590 |
| lVar11 | (register, 0x4040, 8) | ? | — | 733 | 4077 | 3344 |
| lVar11 | (register, 0x4040, 8) | ? | — | 716 | 4077 | 3361 |
| lVar11 | (register, 0x4040, 8) | ? | — | 733 | 4077 | 3344 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1249 | 6587 | 5338 |
| lVar11 | (register, 0x4040, 8) | ? | — | 764 | 4086 | 3322 |
| lVar11 | (register, 0x4050, 8) | ? | — | 255 | 4179 | 3924 |
| lVar11 | (register, 0x4050, 8) | ? | — | 238 | 4179 | 3941 |
| lVar11 | (register, 0x4050, 8) | ? | — | 255 | 4179 | 3924 |
| lVar11 | (register, 0x4050, 8) | ? | — | 612 | 4172 | 3560 |
| lVar11 | (register, 0x4050, 8) | ? | — | 595 | 4172 | 3577 |
| lVar11 | (register, 0x4050, 8) | ? | — | 612 | 4172 | 3560 |
| lVar11 | (register, 0x5000, 8) | ? | — | 2365 | 4711 | 2346 |
| lVar11 | (register, 0x5000, 8) | ? | — | 2439 | 4711 | 2272 |
| lVar11 | (register, 0x5000, 8) | ? | — | 2420 | 4711 | 2291 |
| lVar11 | (register, 0x5000, 8) | ? | — | 2113 | 4708 | 2595 |
| lVar11 | (register, 0x5000, 8) | ? | — | 2442 | 4708 | 2266 |
| lVar11 | (register, 0x5000, 8) | ? | — | 2172 | 4708 | 2536 |
| lVar11 | (register, 0x5000, 8) | ? | — | 1790 | 4705 | 2915 |
| lVar11 | (register, 0x5000, 8) | ? | — | 2445 | 4705 | 2260 |
| lVar11 | (register, 0x5000, 8) | ? | — | 1841 | 4705 | 2864 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1537 | 4769 | 3232 |
| lVar11 | (register, 0x5020, 8) | ? | — | 2462 | 4769 | 2307 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1592 | 4769 | 3177 |
| this | (register, 0x4000, 8) | ? | — | 6344 | 6630 | 286 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 32 | 4098 | 4066 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 147 | 4140 | 3993 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 268 | 4146 | 3878 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 389 | 4107 | 3718 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 504 | 4161 | 3657 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 625 | 4167 | 3542 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 832 | 4550 | 3718 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 178 | 6819 | 6641 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 299 | 6837 | 6538 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 535 | 6862 | 6327 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 656 | 6880 | 6224 |
| bVar1 | (unique, 0x4ab00, 1) | ? | — | 790 | 6990 | 6200 |
| bVar1 | (unique, 0x4ab00, 1) | ? | — | 870 | 6993 | 6123 |
| bVar4 | (unique, 0x4ab00, 1) | ? | — | 804 | 6992 | 6188 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 51 | 4189 | 4138 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 161 | 4284 | 4123 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 282 | 4288 | 4006 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 408 | 4210 | 3802 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 518 | 4296 | 3778 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 639 | 4300 | 3661 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar22 | (register, 0x5060, 8) | 0x62b184 | INT_ADD@0x62b184, INT_ADD@0x62b24c |
| lVar22 | (register, 0x5060, 8) | 0x62b31c | INT_ADD@0x62b31c, INT_ADD@0x62b400 |
| lVar22 | (register, 0x5060, 8) | 0x62b5b4 | INT_ADD@0x62b5b4, INT_ADD@0x62b674 |
| lVar22 | (register, 0x5080, 8) | 0x62b750 | INT_ADD@0x62b750, INT_ADD@0x62b82c |
| lVar22 | (register, 0x50e8, 8) | 0x62ba44 | INT_ADD@0x62ba84, INT_ADD@0x62bb20 |
| lVar21 | (register, 0x5048, 8) | 0x62b184 | INT_ADD@0x62b1bc, INT_ADD@0x62b248 |
| lVar21 | (register, 0x5048, 8) | 0x62b31c | INT_ADD@0x62b358, INT_ADD@0x62b3fc |
| lVar21 | (register, 0x5048, 8) | 0x62b5b4 | INT_ADD@0x62b5ec, INT_ADD@0x62b670 |
| lVar21 | (register, 0x5068, 8) | 0x62b750 | INT_ADD@0x62b78c, INT_ADD@0x62b828 |
| lVar21 | (register, 0x50e0, 8) | 0x62ba44 | INT_ADD@0x62ba84, INT_ADD@0x62bb20 |
| lVar24 | (register, 0x5208, 8) | 0x62ba44 | INT_ADD@0x62bab8, INT_ADD@0x62bb1c |
| lVar23 | (register, 0x5068, 8) | 0x62b184 | INT_ADD@0x62b184, INT_ADD@0x62b24c |
| lVar23 | (register, 0x5068, 8) | 0x62b31c | INT_ADD@0x62b31c, INT_ADD@0x62b400 |
| lVar23 | (register, 0x5068, 8) | 0x62b5b4 | INT_ADD@0x62b5b4, INT_ADD@0x62b674 |
| lVar23 | (register, 0x5088, 8) | 0x62b750 | INT_ADD@0x62b750, INT_ADD@0x62b82c |
| lVar23 | (register, 0x5200, 8) | 0x62ba44 | INT_ADD@0x62bab8, INT_ADD@0x62bb1c |
| lVar26 | (register, 0x5228, 8) | 0x62ba44 | INT_ADD@0x62baec, INT_ADD@0x62bb2c |
| lVar25 | (register, 0x5220, 8) | 0x62ba44 | INT_ADD@0x62baec, INT_ADD@0x62bb2c |
| uVar15 | (register, 0x4050, 8) | 0x62b260 | INT_ADD@0x62b260, INT_SUB@0x62b268 |
| uVar15 | (register, 0x4050, 8) | 0x62b68c | INT_ADD@0x62b68c, INT_SUB@0x62b694 |
| uVar15 | (register, 0x4058, 8) | 0x62b414 | INT_SUB@0x62b424, INT_ADD@0x62b428 |
| uVar15 | (register, 0x4058, 8) | 0x62b4f4 | INT_ADD@0x62b4f4, INT_SUB@0x62b504 |
| uVar15 | (register, 0x4058, 8) | 0x62b844 | INT_SUB@0x62b854, INT_ADD@0x62b858 |
| uVar15 | (register, 0x4058, 8) | 0x62b924 | INT_ADD@0x62b924, INT_SUB@0x62b934 |
| lVar17 | (register, 0x4068, 8) | 0x62ba10 | INT_ADD@0x62ba2c, INT_ADD@0x62bb60 |
| lVar17 | (register, 0x5008, 8) | 0x62b184 | INT_ADD@0x62b214, INT_ADD@0x62b250 |
| lVar17 | (register, 0x5008, 8) | 0x62b31c | INT_ADD@0x62b3c0, INT_ADD@0x62b404 |
| lVar17 | (register, 0x5008, 8) | 0x62b5b4 | INT_ADD@0x62b644, INT_ADD@0x62b67c |
| lVar17 | (register, 0x5028, 8) | 0x62b750 | INT_ADD@0x62b7f4, INT_ADD@0x62b834 |
| lVar20 | (register, 0x5040, 8) | 0x62b184 | INT_ADD@0x62b1bc, INT_ADD@0x62b248 |
| lVar20 | (register, 0x5040, 8) | 0x62b31c | INT_ADD@0x62b358, INT_ADD@0x62b3fc |
| lVar20 | (register, 0x5040, 8) | 0x62b5b4 | INT_ADD@0x62b5ec, INT_ADD@0x62b670 |
| lVar20 | (register, 0x5060, 8) | 0x62b750 | INT_ADD@0x62b78c, INT_ADD@0x62b828 |
| lVar20 | (register, 0x50c8, 8) | 0x62ba44 | INT_ADD@0x62ba44, INT_ADD@0x62bb24 |
| lVar19 | (register, 0x5028, 8) | 0x62b184 | INT_ADD@0x62b1e8, INT_ADD@0x62b244 |
| lVar19 | (register, 0x5028, 8) | 0x62b31c | INT_ADD@0x62b38c, INT_ADD@0x62b3f8 |
| lVar19 | (register, 0x5028, 8) | 0x62b5b4 | INT_ADD@0x62b618, INT_ADD@0x62b66c |
| lVar19 | (register, 0x5048, 8) | 0x62b750 | INT_ADD@0x62b7c0, INT_ADD@0x62b824 |
| lVar19 | (register, 0x50c0, 8) | 0x62ba44 | INT_ADD@0x62ba44, INT_ADD@0x62bb24 |
| puVar6 | (register, 0x4000, 8) | 0x62bb48 | LOAD@0x62bb48, STORE@0x62bb50, PTRADD@0x62bb58 |
| lVar8 | (register, 0x4008, 8) | 0x62bb48 | INT_ADD@0x62bb54 |
| lVar8 | (register, 0x5020, 8) | 0x62b184 | INT_ADD@0x62b1e8, INT_ADD@0x62b244 |
| lVar8 | (register, 0x5020, 8) | 0x62b31c | INT_ADD@0x62b38c, INT_ADD@0x62b3f8 |
| lVar8 | (register, 0x5020, 8) | 0x62b5b4 | INT_ADD@0x62b618, INT_ADD@0x62b66c |
| lVar8 | (register, 0x5040, 8) | 0x62b750 | INT_ADD@0x62b7c0, INT_ADD@0x62b824 |
| uVar7 | (register, 0x4008, 8) | 0x62bb40 | PTRADD@0x62bb40, INT_SUB@0x62bb44 |
| uVar7 | (register, 0x4008, 8) | 0x62ba44 | INT_SUB@0x62bb28 |
| uVar7 | (register, 0x4060, 8) | 0x62b184 | INT_SUB@0x62b240 |
| uVar7 | (register, 0x4060, 8) | 0x62b5b4 | INT_SUB@0x62b678 |
| uVar7 | (register, 0x4070, 8) | 0x62b4d0 | INT_SUB@0x62b4e0 |
| uVar7 | (register, 0x4070, 8) | 0x62b900 | INT_SUB@0x62b910 |
| uVar7 | (register, 0x4078, 8) | 0x62b31c | INT_SUB@0x62b3f4 |
| uVar7 | (register, 0x4078, 8) | 0x62b750 | INT_SUB@0x62b830 |
| pCVar9 | (register, 0x4040, 8) | 0x62b87c | PTRSUB@0x62b87c, PTRSUB@0x62b888, PTRSUB@0x62b898, PTRSUB@0x62b8a8 |
| pCVar9 | (register, 0x4040, 8) | 0x62b6bc | PTRSUB@0x62b6bc, PTRSUB@0x62b6c8, PTRSUB@0x62b6d8, PTRSUB@0x62b6e8, MULTIEQUAL@0x62b87c... |
| pCVar9 | (register, 0x4040, 8) | 0x62b52c | PTRSUB@0x62b52c, PTRSUB@0x62b53c, PTRSUB@0x62b54c, PTRSUB@0x62b554, MULTIEQUAL@0x62b6bc... |
| pCVar9 | (register, 0x4040, 8) | 0x62b44c | PTRSUB@0x62b44c, PTRSUB@0x62b458, PTRSUB@0x62b468, PTRSUB@0x62b478, MULTIEQUAL@0x62b52c... |
| pCVar9 | (register, 0x4040, 8) | 0x62b290 | PTRSUB@0x62b290, PTRSUB@0x62b29c, PTRSUB@0x62b2ac, PTRSUB@0x62b2bc, MULTIEQUAL@0x62b44c... |
| puVar12 | (register, 0x4040, 8) | 0x62b430 | LOAD@0x62b430, STORE@0x62b438, PTRADD@0x62b440 |
| puVar12 | (register, 0x4040, 8) | 0x62b860 | LOAD@0x62b860, STORE@0x62b868, PTRADD@0x62b870 |
| puVar12 | (register, 0x4048, 8) | 0x62b274 | LOAD@0x62b274, STORE@0x62b27c, PTRADD@0x62b284 |
| puVar12 | (register, 0x4048, 8) | 0x62b510 | LOAD@0x62b510, STORE@0x62b518, PTRADD@0x62b520 |
| puVar12 | (register, 0x4048, 8) | 0x62b6a0 | LOAD@0x62b6a0, STORE@0x62b6a8, PTRADD@0x62b6b0 |
| puVar12 | (register, 0x4048, 8) | 0x62b940 | LOAD@0x62b940, STORE@0x62b948, PTRADD@0x62b950 |
| puVar12 | (register, 0x4060, 8) | 0x62b4d0 | PTRADD@0x62b4d0, LOAD@0x62b4d4, PTRADD@0x62b4c0, STORE@0x62b4c8, PTRADD@0x62b4e4 |
| puVar12 | (register, 0x4060, 8) | 0x62b900 | PTRADD@0x62b900, LOAD@0x62b904, PTRADD@0x62b8f0, STORE@0x62b8f8, PTRADD@0x62b914 |
| puVar12 | (register, 0x4090, 8) | 0x62ba10 | PTRADD@0x62bb40, PTRADD@0x62bb68 |
| lVar11 | (register, 0x4040, 8) | 0x62b274 | INT_ADD@0x62b280 |
| lVar11 | (register, 0x4040, 8) | 0x62b510 | INT_ADD@0x62b51c |
| lVar11 | (register, 0x4040, 8) | 0x62b6a0 | INT_ADD@0x62b6ac |
| lVar11 | (register, 0x4040, 8) | 0x62b940 | INT_ADD@0x62b94c |
| lVar11 | (register, 0x4040, 8) | 0x62b990 | PTRADD@0x62b998, PTRADD@0x62b9a4, PTRADD@0x62b9bc, PTRADD@0x62b9d8, INT_ADD@0x62bb70 |
| lVar11 | (register, 0x4050, 8) | 0x62b430 | INT_ADD@0x62b43c |
| lVar11 | (register, 0x4050, 8) | 0x62b860 | INT_ADD@0x62b86c |
| lVar11 | (register, 0x5000, 8) | 0x62b184 | INT_ADD@0x62b214, INT_ADD@0x62b250 |
| lVar11 | (register, 0x5000, 8) | 0x62b31c | INT_ADD@0x62b3c0, INT_ADD@0x62b404 |
| lVar11 | (register, 0x5000, 8) | 0x62b5b4 | INT_ADD@0x62b644, INT_ADD@0x62b67c |
| lVar11 | (register, 0x5020, 8) | 0x62b750 | INT_ADD@0x62b7f4, INT_ADD@0x62b834 |

### SSA Def-Use Graph

Nodes: 286 | Edges: 956

## Decompiler AST

Nodes: 2575 | Edges: 2574

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62b0e0 | — |
| block_1 | BlockNode | B1 | 0x62b110 | — |
| block_2 | BlockNode | B2 | 0x62b114 | — |
| block_3 | BlockNode | B3 | 0x62b124 | — |
| block_4 | BlockNode | B4 | 0x62b12c | — |
| block_5 | BlockNode | B5 | 0x62b138 | — |
| block_6 | BlockNode | B6 | 0x62b150 | — |
| block_7 | BlockNode | B7 | 0x62b158 | — |
| block_8 | BlockNode | B8 | 0x62b184 | — |
| block_9 | BlockNode | B9 | 0x62b1a0 | — |
| block_10 | BlockNode | B10 | 0x62b1a4 | — |
| block_11 | BlockNode | B11 | 0x62b1ac | — |
| block_12 | BlockNode | B12 | 0x62b1b8 | — |
| block_13 | BlockNode | B13 | 0x62b1c4 | — |
| block_14 | BlockNode | B14 | 0x62b1d0 | — |
| block_15 | BlockNode | B15 | 0x62b1d8 | — |
| block_16 | BlockNode | B16 | 0x62b1e4 | — |
| block_17 | BlockNode | B17 | 0x62b1f0 | — |
| block_18 | BlockNode | B18 | 0x62b1fc | — |
| block_19 | BlockNode | B19 | 0x62b204 | — |
| block_20 | BlockNode | B20 | 0x62b210 | — |
| block_21 | BlockNode | B21 | 0x62b21c | — |
| block_22 | BlockNode | B22 | 0x62b228 | — |
| block_23 | BlockNode | B23 | 0x62b230 | — |
| block_24 | BlockNode | B24 | 0x62b23c | — |
| block_25 | BlockNode | B25 | 0x62b258 | — |
| block_26 | BlockNode | B26 | 0x62b148 | — |
| block_27 | BlockNode | B27 | 0x62b260 | — |
| block_28 | BlockNode | B28 | 0x62b274 | — |
| block_29 | BlockNode | B29 | 0x62b27c | — |
| block_30 | BlockNode | B30 | 0x62b280 | — |
| block_31 | BlockNode | B31 | 0x62b28c | — |
| block_32 | BlockNode | B32 | 0x62b290 | — |
| block_33 | BlockNode | B33 | 0x62b29c | — |
| block_34 | BlockNode | B34 | 0x62b2ac | — |
| block_35 | BlockNode | B35 | 0x62b2bc | — |
| block_36 | BlockNode | B36 | 0x62b2c8 | — |
| block_37 | BlockNode | B37 | 0x62b2e0 | — |
| block_38 | BlockNode | B38 | 0x62b2e8 | — |
| block_39 | BlockNode | B39 | 0x62b31c | — |
| block_40 | BlockNode | B40 | 0x62b338 | — |
| block_41 | BlockNode | B41 | 0x62b33c | — |
| block_42 | BlockNode | B42 | 0x62b344 | — |
| block_43 | BlockNode | B43 | 0x62b354 | — |
| block_44 | BlockNode | B44 | 0x62b360 | — |
| block_45 | BlockNode | B45 | 0x62b370 | — |
| block_46 | BlockNode | B46 | 0x62b378 | — |
| block_47 | BlockNode | B47 | 0x62b388 | — |
| block_48 | BlockNode | B48 | 0x62b394 | — |
| block_49 | BlockNode | B49 | 0x62b3a4 | — |
| block_50 | BlockNode | B50 | 0x62b3ac | — |
| block_51 | BlockNode | B51 | 0x62b3bc | — |
| block_52 | BlockNode | B52 | 0x62b3c8 | — |
| block_53 | BlockNode | B53 | 0x62b3d8 | — |
| block_54 | BlockNode | B54 | 0x62b3e0 | — |
| block_55 | BlockNode | B55 | 0x62b3f0 | — |
| block_56 | BlockNode | B56 | 0x62b40c | — |
| block_57 | BlockNode | B57 | 0x62b2d8 | — |
| block_58 | BlockNode | B58 | 0x62b414 | — |
| block_59 | BlockNode | B59 | 0x62b430 | — |
| block_60 | BlockNode | B60 | 0x62b438 | — |
| block_61 | BlockNode | B61 | 0x62b43c | — |
| block_62 | BlockNode | B62 | 0x62b448 | — |
| block_63 | BlockNode | B63 | 0x62b44c | — |
| block_64 | BlockNode | B64 | 0x62b458 | — |
| block_65 | BlockNode | B65 | 0x62b468 | — |
| block_66 | BlockNode | B66 | 0x62b478 | — |
| block_67 | BlockNode | B67 | 0x62b484 | — |
| block_68 | BlockNode | B68 | 0x62b49c | — |
| block_69 | BlockNode | B69 | 0x62b4a4 | — |
| block_70 | BlockNode | B70 | 0x62b4d0 | — |
| block_71 | BlockNode | B71 | 0x62b4c0 | — |
| block_72 | BlockNode | B72 | 0x62b4c4 | — |
| block_73 | BlockNode | B73 | 0x62b4c8 | — |
| block_74 | BlockNode | B74 | 0x62b4e0 | — |
| block_75 | BlockNode | B75 | 0x62b4ec | — |
| block_76 | BlockNode | B76 | 0x62b494 | — |
| block_77 | BlockNode | B77 | 0x62b4f4 | — |
| block_78 | BlockNode | B78 | 0x62b510 | — |
| block_79 | BlockNode | B79 | 0x62b518 | — |
| block_80 | BlockNode | B80 | 0x62b51c | — |
| block_81 | BlockNode | B81 | 0x62b528 | — |
| block_82 | BlockNode | B82 | 0x62b52c | — |
| block_83 | BlockNode | B83 | 0x62b538 | — |
| block_84 | BlockNode | B84 | 0x62b53c | — |
| block_85 | BlockNode | B85 | 0x62b54c | — |
| block_86 | BlockNode | B86 | 0x62b554 | — |
| block_87 | BlockNode | B87 | 0x62b560 | — |
| block_88 | BlockNode | B88 | 0x62b578 | — |
| block_89 | BlockNode | B89 | 0x62b580 | — |
| block_90 | BlockNode | B90 | 0x62b5b4 | — |
| block_91 | BlockNode | B91 | 0x62b5d0 | — |
| block_92 | BlockNode | B92 | 0x62b5d4 | — |
| block_93 | BlockNode | B93 | 0x62b5dc | — |
| block_94 | BlockNode | B94 | 0x62b5e8 | — |
| block_95 | BlockNode | B95 | 0x62b5f4 | — |
| block_96 | BlockNode | B96 | 0x62b600 | — |
| block_97 | BlockNode | B97 | 0x62b608 | — |
| block_98 | BlockNode | B98 | 0x62b614 | — |
| block_99 | BlockNode | B99 | 0x62b620 | — |
| block_100 | BlockNode | B100 | 0x62b62c | — |
| block_101 | BlockNode | B101 | 0x62b634 | — |
| block_102 | BlockNode | B102 | 0x62b640 | — |
| block_103 | BlockNode | B103 | 0x62b64c | — |
| block_104 | BlockNode | B104 | 0x62b658 | — |
| block_105 | BlockNode | B105 | 0x62b660 | — |
| block_106 | BlockNode | B106 | 0x62b66c | — |
| block_107 | BlockNode | B107 | 0x62b684 | — |
| block_108 | BlockNode | B108 | 0x62b570 | — |
| block_109 | BlockNode | B109 | 0x62b68c | — |
| block_110 | BlockNode | B110 | 0x62b6a0 | — |
| block_111 | BlockNode | B111 | 0x62b6a8 | — |
| block_112 | BlockNode | B112 | 0x62b6ac | — |
| block_113 | BlockNode | B113 | 0x62b6b8 | — |
| block_114 | BlockNode | B114 | 0x62b6bc | — |
| block_115 | BlockNode | B115 | 0x62b6c8 | — |
| block_116 | BlockNode | B116 | 0x62b6d8 | — |
| block_117 | BlockNode | B117 | 0x62b6e8 | — |
| block_118 | BlockNode | B118 | 0x62b6f4 | — |
| block_119 | BlockNode | B119 | 0x62b70c | — |
| block_120 | BlockNode | B120 | 0x62b714 | — |
| block_121 | BlockNode | B121 | 0x62b750 | — |
| block_122 | BlockNode | B122 | 0x62b76c | — |
| block_123 | BlockNode | B123 | 0x62b770 | — |
| block_124 | BlockNode | B124 | 0x62b778 | — |
| block_125 | BlockNode | B125 | 0x62b788 | — |
| block_126 | BlockNode | B126 | 0x62b794 | — |
| block_127 | BlockNode | B127 | 0x62b7a4 | — |
| block_128 | BlockNode | B128 | 0x62b7ac | — |
| block_129 | BlockNode | B129 | 0x62b7bc | — |
| block_130 | BlockNode | B130 | 0x62b7c8 | — |
| block_131 | BlockNode | B131 | 0x62b7d8 | — |
| block_132 | BlockNode | B132 | 0x62b7e0 | — |
| block_133 | BlockNode | B133 | 0x62b7f0 | — |
| block_134 | BlockNode | B134 | 0x62b7fc | — |
| block_135 | BlockNode | B135 | 0x62b80c | — |
| block_136 | BlockNode | B136 | 0x62b814 | — |
| block_137 | BlockNode | B137 | 0x62b824 | — |
| block_138 | BlockNode | B138 | 0x62b83c | — |
| block_139 | BlockNode | B139 | 0x62b704 | — |
| block_140 | BlockNode | B140 | 0x62b844 | — |
| block_141 | BlockNode | B141 | 0x62b860 | — |
| block_142 | BlockNode | B142 | 0x62b868 | — |
| block_143 | BlockNode | B143 | 0x62b86c | — |
| block_144 | BlockNode | B144 | 0x62b878 | — |
| block_145 | BlockNode | B145 | 0x62b87c | — |
| block_146 | BlockNode | B146 | 0x62b888 | — |
| block_147 | BlockNode | B147 | 0x62b898 | — |
| block_148 | BlockNode | B148 | 0x62b8a8 | — |
| block_149 | BlockNode | B149 | 0x62b8b4 | — |
| block_150 | BlockNode | B150 | 0x62b8cc | — |
| block_151 | BlockNode | B151 | 0x62b8d4 | — |
| block_152 | BlockNode | B152 | 0x62b900 | — |
| block_153 | BlockNode | B153 | 0x62b8f0 | — |
| block_154 | BlockNode | B154 | 0x62b8f4 | — |
| block_155 | BlockNode | B155 | 0x62b8f8 | — |
| block_156 | BlockNode | B156 | 0x62b910 | — |
| block_157 | BlockNode | B157 | 0x62b91c | — |
| block_158 | BlockNode | B158 | 0x62b8c4 | — |
| block_159 | BlockNode | B159 | 0x62b924 | — |
| block_160 | BlockNode | B160 | 0x62b940 | — |
| block_161 | BlockNode | B161 | 0x62b948 | — |
| block_162 | BlockNode | B162 | 0x62b94c | — |
| block_163 | BlockNode | B163 | 0x62b958 | — |
| block_164 | BlockNode | B164 | 0x62b990 | — |
| block_165 | BlockNode | B165 | 0x62b9a4 | — |
| block_166 | BlockNode | B166 | 0x62b9b0 | — |
| block_167 | BlockNode | B167 | 0x62b9b8 | — |
| block_168 | BlockNode | B168 | 0x62b9d0 | — |
| block_169 | BlockNode | B169 | 0x62b9d8 | — |
| block_170 | BlockNode | B170 | 0x62b9ec | — |
| block_171 | BlockNode | B171 | 0x62ba10 | — |
| block_172 | BlockNode | B172 | 0x62ba18 | — |
| block_173 | BlockNode | B173 | 0x62ba28 | — |
| block_174 | BlockNode | B174 | 0x62ba2c | — |
| block_175 | BlockNode | B175 | 0x62ba44 | — |
| block_176 | BlockNode | B176 | 0x62ba64 | — |
| block_177 | BlockNode | B177 | 0x62ba68 | — |
| block_178 | BlockNode | B178 | 0x62ba70 | — |
| block_179 | BlockNode | B179 | 0x62ba80 | — |
| block_180 | BlockNode | B180 | 0x62ba8c | — |
| block_181 | BlockNode | B181 | 0x62ba9c | — |
| block_182 | BlockNode | B182 | 0x62baa4 | — |
| block_183 | BlockNode | B183 | 0x62bab4 | — |
| block_184 | BlockNode | B184 | 0x62bac0 | — |
| block_185 | BlockNode | B185 | 0x62bad0 | — |
| block_186 | BlockNode | B186 | 0x62bad8 | — |
| block_187 | BlockNode | B187 | 0x62bae8 | — |
| block_188 | BlockNode | B188 | 0x62baf4 | — |
| block_189 | BlockNode | B189 | 0x62bb04 | — |
| block_190 | BlockNode | B190 | 0x62bb0c | — |
| block_191 | BlockNode | B191 | 0x62bb1c | — |
| block_192 | BlockNode | B192 | 0x62bb34 | — |
| block_193 | BlockNode | B193 | 0x62bb40 | — |
| block_194 | BlockNode | B194 | 0x62bb48 | — |
| block_195 | BlockNode | B195 | 0x62bb50 | — |
| block_196 | BlockNode | B196 | 0x62bb54 | — |
| block_197 | BlockNode | B197 | 0x62bb60 | — |
| block_198 | BlockNode | B198 | 0x62bb70 | — |
| block_199 | BlockNode | B199 | 0x62bb7c | — |
| stmt_0 | StmtNode | assignment | 0x62b0f0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x62b0fc | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x384... | — | — |
| stmt_4 | StmtNode | load | 0x62b100 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62b100 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x62b104 | 4 |
| expr_9 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62b104 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62b108 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0xff, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x62b10c | 7 |
| expr_15 | ExprNode | None (ram, 0x62b290, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x62b110 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x62b110 | 9 |
| expr_19 | ExprNode | None (ram, 0x62b290, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x62b114 | 10 |
| expr_21 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62b114 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62b118 | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62b118 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x62b118 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x62b120 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100016f6, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x62b120 | 16 |
| expr_33 | ExprNode | None (ram, 0x62b290, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x62b120 | 17 |
| expr_35 | ExprNode | (unique, 0x100016f6, 4) (unique, 0x79a00, 4) | — | — |
| stmt_36 | StmtNode | load | 0x62b124 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62b124 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62b128 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x62b128 | 21 |
| expr_43 | ExprNode | None (ram, 0x62b290, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x62b12c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62b12c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62b130 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62b130 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x62b130 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x62b134 | 27 |
| expr_55 | ExprNode | (unique, 0x2600, 1) (register, 0x4058, 4), (unique, 0x100016fa, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x62b134 | 28 |
| expr_57 | ExprNode | None (ram, 0x62b290, 1), (unique, 0x100006ab, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x62b134 | 29 |
| expr_59 | ExprNode | (unique, 0x100006ab, 1) (register, 0x108, 1), (unique, 0x2600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x62b134 | 30 |
| expr_61 | ExprNode | (unique, 0x100016fa, 4) (register, 0x4060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62b138 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62b138 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62b138 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62b138 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62b138 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x62b138 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62b138 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62b138 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62b138 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62b13c | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62b140 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100016fe, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62b140 | 42 |
| expr_85 | ExprNode | (unique, 0x100016fe, 4) (unique, 0x79a00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x62b144 | 43 |
| expr_87 | ExprNode | None (ram, 0x62b150, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x62b148 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x62b14c | 45 |
| expr_91 | ExprNode | None (ram, 0x62b260, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x62b150 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62b154 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x62b154 | 48 |
| expr_97 | ExprNode | None (ram, 0x62b260, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x62b168 | 49 |
| expr_99 | ExprNode | (register, 0x5008, 8) (const, 0x7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62b168 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (const, 0x6, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62b16c | 51 |
| expr_103 | ExprNode | (register, 0x5028, 8) (const, 0x5, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62b16c | 52 |
| expr_105 | ExprNode | (register, 0x5020, 8) (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x62b170 | 53 |
| expr_107 | ExprNode | (register, 0x5048, 8) (const, 0x3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62b170 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 8) (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62b174 | 55 |
| expr_111 | ExprNode | (register, 0x5068, 8) (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62b174 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x62b180 | 57 |
| expr_115 | ExprNode | (unique, 0x1000168e, 8) (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x62b184 | 58 |
| expr_117 | ExprNode | (register, 0x50c0, 8) (register, 0x5060, 8), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x62b184 | 59 |
| expr_119 | ExprNode | (register, 0x50c8, 8) (register, 0x5068, 8), (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x62b184 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (unique, 0x1000168e, 8), (register, 0x4060, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62b184 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62b184 | 62 |
| expr_125 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (register, 0x5008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62b184 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62b184 | 64 |
| expr_129 | ExprNode | (register, 0x5028, 8) (register, 0x5028, 8), (register, 0x5028, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62b184 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x5040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62b184 | 66 |
| expr_133 | ExprNode | (register, 0x5048, 8) (register, 0x5048, 8), (register, 0x5048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62b184 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 8), (register, 0x5060, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62b184 | 68 |
| expr_137 | ExprNode | (register, 0x5068, 8) (register, 0x5068, 8), (register, 0x5068, 8) | — | — |
| stmt_138 | StmtNode | load | 0x62b190 | 69 |
| expr_139 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x10001702, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x62b190 | 70 |
| expr_141 | ExprNode | (unique, 0x10000796, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62b190 | 71 |
| expr_143 | ExprNode | (unique, 0x10001066, 8) (unique, 0x10000796, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x62b190 | 72 |
| expr_145 | ExprNode | (register, 0x4068, 8) (unique, 0x10001066, 8), (register, 0x50c0, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x62b190 | 73 |
| expr_147 | ExprNode | (unique, 0x10001702, 8) (register, 0x4068, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x62b194 | 74 |
| expr_149 | ExprNode | (unique, 0xc3e00, 1) (register, 0x50a0, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x62b194 | 75 |
| expr_151 | ExprNode | (unique, 0xc4000, 1) (register, 0x50a1, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x62b194 | 76 |
| expr_153 | ExprNode | (unique, 0xc4200, 1) (register, 0x50a2, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x62b194 | 77 |
| expr_155 | ExprNode | (unique, 0xc4400, 1) (register, 0x50a3, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x62b194 | 78 |
| expr_157 | ExprNode | (unique, 0xc4600, 1) (register, 0x50a4, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x62b194 | 79 |
| expr_159 | ExprNode | (unique, 0xc4800, 1) (register, 0x50a5, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x62b194 | 80 |
| expr_161 | ExprNode | (unique, 0xc4a00, 1) (register, 0x50a6, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x62b194 | 81 |
| expr_163 | ExprNode | (unique, 0xc4c00, 1) (register, 0x50a7, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x62b194 | 82 |
| expr_165 | ExprNode | (register, 0x50a0, 1) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62b194 | 83 |
| expr_167 | ExprNode | (register, 0x50a1, 1) (unique, 0x1000154e, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x62b194 | 84 |
| expr_169 | ExprNode | (register, 0x50a2, 1) (unique, 0x10001556, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x62b194 | 85 |
| expr_171 | ExprNode | (register, 0x50a3, 1) (unique, 0x1000155e, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62b194 | 86 |
| expr_173 | ExprNode | (register, 0x50a4, 1) (unique, 0x10001566, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x62b194 | 87 |
| expr_175 | ExprNode | (register, 0x50a5, 1) (unique, 0x1000156e, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x62b194 | 88 |
| expr_177 | ExprNode | (register, 0x50a6, 1) (unique, 0x10001576, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x62b194 | 89 |
| expr_179 | ExprNode | (register, 0x50a7, 1) (unique, 0x1000157e, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62b194 | 90 |
| expr_181 | ExprNode | (unique, 0x1000154e, 8) (unique, 0x1000170a, 8), (const, 0x8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x62b194 | 91 |
| expr_183 | ExprNode | (unique, 0x10001556, 8) (unique, 0x10001712, 8), (const, 0x10, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x62b194 | 92 |
| expr_185 | ExprNode | (unique, 0x1000155e, 8) (unique, 0x1000171a, 8), (const, 0x18, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62b194 | 93 |
| expr_187 | ExprNode | (unique, 0x10001566, 8) (unique, 0x10001722, 8), (const, 0x20, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62b194 | 94 |
| expr_189 | ExprNode | (unique, 0x1000156e, 8) (unique, 0x1000172a, 8), (const, 0x28, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62b194 | 95 |
| expr_191 | ExprNode | (unique, 0x10001576, 8) (unique, 0x10001732, 8), (const, 0x30, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x62b194 | 96 |
| expr_193 | ExprNode | (unique, 0x1000157e, 8) (unique, 0x1000173a, 8), (const, 0x38, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62b194 | 97 |
| expr_195 | ExprNode | (unique, 0x1000170a, 8) (register, 0x50a0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x62b194 | 98 |
| expr_197 | ExprNode | (unique, 0x10001712, 8) (register, 0x50a0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x62b194 | 99 |
| expr_199 | ExprNode | (unique, 0x1000171a, 8) (register, 0x50a0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x62b194 | 100 |
| expr_201 | ExprNode | (unique, 0x10001722, 8) (register, 0x50a0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x62b194 | 101 |
| expr_203 | ExprNode | (unique, 0x1000172a, 8) (register, 0x50a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x62b194 | 102 |
| expr_205 | ExprNode | (unique, 0x10001732, 8) (register, 0x50a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62b194 | 103 |
| expr_207 | ExprNode | (unique, 0x1000173a, 8) (register, 0x50a0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x62b19c | 104 |
| expr_209 | ExprNode | None (ram, 0x62b1a4, 1), (unique, 0xc3e00, 1) | — | — |
| stmt_210 | StmtNode | store | 0x62b1a0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x8, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x62b1a8 | 106 |
| expr_213 | ExprNode | None (ram, 0x62b1b8, 1), (unique, 0xc4000, 1) | — | — |
| stmt_214 | StmtNode | store | 0x62b1b4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x62b1b4 | 108 |
| expr_217 | ExprNode | (unique, 0x100007b6, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62b1b4 | 109 |
| expr_219 | ExprNode | (unique, 0x10001076, 8) (unique, 0x100007b6, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x62b1b4 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001076, 8), (register, 0x50c8, 8), (const, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x62b1bc | 111 |
| expr_223 | ExprNode | (register, 0x50c0, 8) (register, 0x5040, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x62b1bc | 112 |
| expr_225 | ExprNode | (register, 0x50c8, 8) (register, 0x5048, 8), (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x62b1c0 | 113 |
| expr_227 | ExprNode | None (ram, 0x62b1d0, 1), (unique, 0xc4200, 1) | — | — |
| stmt_228 | StmtNode | store | 0x62b1cc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x62b1cc | 115 |
| expr_231 | ExprNode | (unique, 0x100007d6, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62b1cc | 116 |
| expr_233 | ExprNode | (unique, 0x10001086, 8) (unique, 0x100007d6, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x62b1cc | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001086, 8), (register, 0x50c0, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | branch | 0x62b1d4 | 118 |
| expr_237 | ExprNode | None (ram, 0x62b1e4, 1), (unique, 0xc4400, 1) | — | — |
| stmt_238 | StmtNode | store | 0x62b1e0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x62b1e0 | 120 |
| expr_241 | ExprNode | (unique, 0x100007f6, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x62b1e0 | 121 |
| expr_243 | ExprNode | (unique, 0x10001096, 8) (unique, 0x100007f6, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x62b1e0 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001096, 8), (register, 0x50c8, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x62b1e8 | 123 |
| expr_247 | ExprNode | (register, 0x50c0, 8) (register, 0x5020, 8), (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x62b1e8 | 124 |
| expr_249 | ExprNode | (register, 0x50c8, 8) (register, 0x5028, 8), (register, 0x4048, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x62b1ec | 125 |
| expr_251 | ExprNode | None (ram, 0x62b1fc, 1), (unique, 0xc4600, 1) | — | — |
| stmt_252 | StmtNode | store | 0x62b1f8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x62b1f8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000816, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x62b1f8 | 128 |
| expr_257 | ExprNode | (unique, 0x100010a6, 8) (unique, 0x10000816, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x62b1f8 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100010a6, 8), (register, 0x50c0, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | branch | 0x62b200 | 130 |
| expr_261 | ExprNode | None (ram, 0x62b210, 1), (unique, 0xc4800, 1) | — | — |
| stmt_262 | StmtNode | store | 0x62b20c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x62b20c | 132 |
| expr_265 | ExprNode | (unique, 0x10000836, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x62b20c | 133 |
| expr_267 | ExprNode | (unique, 0x100010b6, 8) (unique, 0x10000836, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x62b20c | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100010b6, 8), (register, 0x50c8, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x62b214 | 135 |
| expr_271 | ExprNode | (register, 0x50c0, 8) (register, 0x5000, 8), (register, 0x4048, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x62b214 | 136 |
| expr_273 | ExprNode | (register, 0x50c8, 8) (register, 0x5008, 8), (register, 0x4048, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x62b218 | 137 |
| expr_275 | ExprNode | None (ram, 0x62b228, 1), (unique, 0xc4a00, 1) | — | — |
| stmt_276 | StmtNode | store | 0x62b224 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x62b224 | 139 |
| expr_279 | ExprNode | (unique, 0x10000856, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x62b224 | 140 |
| expr_281 | ExprNode | (unique, 0x100010c6, 8) (unique, 0x10000856, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x62b224 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100010c6, 8), (register, 0x50c0, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | branch | 0x62b22c | 142 |
| expr_285 | ExprNode | None (ram, 0x62b23c, 1), (unique, 0xc4c00, 1) | — | — |
| stmt_286 | StmtNode | store | 0x62b238 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x62b238 | 144 |
| expr_289 | ExprNode | (unique, 0x10000876, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x62b238 | 145 |
| expr_291 | ExprNode | (unique, 0x100010d6, 8) (unique, 0x10000876, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x62b238 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100010d6, 8), (register, 0x50c8, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x62b240 | 147 |
| expr_295 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x62b244 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x62b244 | 149 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62b0f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 1 | 0x62b0fc | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x384, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 2 | 0x62b100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x62b100 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x62b104 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x62b104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 6 | 0x62b108 | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0xff, 1) | inferred |
| 7 | 0x62b10c | if ((register, 0x108, 1)) goto (ram, 0x62b290, 1) |  | (ram, 0x62b290, 1), (register, 0x108, 1) | inferred |
| 8 | 0x62b110 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 9 | 0x62b110 | if ((unique, 0x30c00, 1)) goto (ram, 0x62b290, 1) |  | (ram, 0x62b290, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x62b114 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x62b114 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 12 | 0x62b118 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | exact |
| 13 | 0x62b118 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 14 | 0x62b118 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 15 | 0x62b120 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100016f6, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100016f6, 4) | inferred |
| 16 | 0x62b120 | if ((unique, 0x2400, 1)) goto (ram, 0x62b290, 1) |  | (ram, 0x62b290, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x62b120 | (unique, 0x100016f6, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100016f6, 4) | (unique, 0x79a00, 4) | inferred |
| 18 | 0x62b124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x62b124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 20 | 0x62b128 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x62b128 | if ((unique, 0x31500, 1)) goto (ram, 0x62b290, 1) |  | (ram, 0x62b290, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x62b12c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x62b12c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 24 | 0x62b130 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4060, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4060, 4) | inferred |
| 25 | 0x62b130 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 26 | 0x62b130 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x62b134 | (unique, 0x2600, 1) = int_sless((register, 0x4058, 4), (unique, 0x100016fa, 4)) | (unique, 0x2600, 1) | (register, 0x4058, 4), (unique, 0x100016fa, 4) | inferred |
| 28 | 0x62b134 | if ((unique, 0x100006ab, 1)) goto (ram, 0x62b290, 1) |  | (ram, 0x62b290, 1), (unique, 0x100006ab, 1) | inferred |
| 29 | 0x62b134 | (unique, 0x100006ab, 1) = bool_or((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x100006ab, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 30 | 0x62b134 | (unique, 0x100016fa, 4) = cast((register, 0x4060, 4)) | (unique, 0x100016fa, 4) | (register, 0x4060, 4) | inferred |
| 31 | 0x62b138 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 32 | 0x62b138 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 33 | 0x62b138 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 34 | 0x62b138 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 35 | 0x62b138 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 36 | 0x62b138 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 37 | 0x62b138 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 38 | 0x62b138 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 39 | 0x62b138 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 40 | 0x62b13c | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x8, 4) | inferred |
| 41 | 0x62b140 | (register, 0x4040, 8) = int_sext((unique, 0x100016fe, 4)) | (register, 0x4040, 8) | (unique, 0x100016fe, 4) | inferred |
| 42 | 0x62b140 | (unique, 0x100016fe, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100016fe, 4) | (unique, 0x79a00, 4) | inferred |
| 43 | 0x62b144 | if ((register, 0x105, 1)) goto (ram, 0x62b150, 1) |  | (ram, 0x62b150, 1), (register, 0x105, 1) | inferred |
| 44 | 0x62b148 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x62b14c | branch((ram, 0x62b260, 1)) |  | (ram, 0x62b260, 1) | inferred |
| 46 | 0x62b150 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 47 | 0x62b154 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 48 | 0x62b154 | if ((unique, 0x31600, 1)) goto (ram, 0x62b260, 1) |  | (ram, 0x62b260, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x62b168 | (register, 0x5008, 8) = copy((const, 0x7, 8)) | (register, 0x5008, 8) | (const, 0x7, 8) | inferred |
| 50 | 0x62b168 | (register, 0x5000, 8) = copy((const, 0x6, 8)) | (register, 0x5000, 8) | (const, 0x6, 8) | inferred |
| 51 | 0x62b16c | (register, 0x5028, 8) = copy((const, 0x5, 8)) | (register, 0x5028, 8) | (const, 0x5, 8) | inferred |
| 52 | 0x62b16c | (register, 0x5020, 8) = copy((const, 0x4, 8)) | (register, 0x5020, 8) | (const, 0x4, 8) | inferred |
| 53 | 0x62b170 | (register, 0x5048, 8) = copy((const, 0x3, 8)) | (register, 0x5048, 8) | (const, 0x3, 8) | inferred |
| 54 | 0x62b170 | (register, 0x5040, 8) = copy((const, 0x2, 8)) | (register, 0x5040, 8) | (const, 0x2, 8) | inferred |
| 55 | 0x62b174 | (register, 0x5068, 8) = copy((const, 0x1, 8)) | (register, 0x5068, 8) | (const, 0x1, 8) | inferred |
| 56 | 0x62b174 | (register, 0x5060, 8) = copy((const, 0x0, 8)) | (register, 0x5060, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x62b180 | (unique, 0x1000168e, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000168e, 8) | (register, 0x4050, 8) | inferred |
| 58 | 0x62b184 | (register, 0x50c0, 8) = (register, 0x5060, 8) + (register, 0x4048, 8) | (register, 0x50c0, 8) | (register, 0x5060, 8), (register, 0x4048, 8) | exact |
| 59 | 0x62b184 | (register, 0x50c8, 8) = (register, 0x5068, 8) + (register, 0x4048, 8) | (register, 0x50c8, 8) | (register, 0x5068, 8), (register, 0x4048, 8) | exact |
| 60 | 0x62b184 | (register, 0x4060, 8) = phi((unique, 0x1000168e, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x1000168e, 8), (register, 0x4060, 8) | inferred |
| 61 | 0x62b184 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 62 | 0x62b184 | (register, 0x5008, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5008, 8) | inferred |
| 63 | 0x62b184 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 64 | 0x62b184 | (register, 0x5028, 8) = phi((register, 0x5028, 8), (register, 0x5028, 8)) | (register, 0x5028, 8) | (register, 0x5028, 8), (register, 0x5028, 8) | inferred |
| 65 | 0x62b184 | (register, 0x5040, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5040, 8) | inferred |
| 66 | 0x62b184 | (register, 0x5048, 8) = phi((register, 0x5048, 8), (register, 0x5048, 8)) | (register, 0x5048, 8) | (register, 0x5048, 8), (register, 0x5048, 8) | inferred |
| 67 | 0x62b184 | (register, 0x5060, 8) = phi((register, 0x5060, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x5060, 8) | inferred |
| 68 | 0x62b184 | (register, 0x5068, 8) = phi((register, 0x5068, 8), (register, 0x5068, 8)) | (register, 0x5068, 8) | (register, 0x5068, 8), (register, 0x5068, 8) | inferred |
| 69 | 0x62b190 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10001702, 8) | exact |
| 70 | 0x62b190 | (unique, 0x10000796, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000796, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 71 | 0x62b190 | (unique, 0x10001066, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x0, 8)) | (unique, 0x10001066, 8) | (unique, 0x10000796, 8), (const, 0x0, 8) | inferred |
| 72 | 0x62b190 | (register, 0x4068, 8) = ptradd((unique, 0x10001066, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (unique, 0x10001066, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 73 | 0x62b190 | (unique, 0x10001702, 8) = cast((register, 0x4068, 8)) | (unique, 0x10001702, 8) | (register, 0x4068, 8) | inferred |
| 74 | 0x62b194 | (unique, 0xc3e00, 1) = int_equal((register, 0x50a0, 1), (const, 0x0, 1)) | (unique, 0xc3e00, 1) | (register, 0x50a0, 1), (const, 0x0, 1) | inferred |
| 75 | 0x62b194 | (unique, 0xc4000, 1) = int_equal((register, 0x50a1, 1), (const, 0x0, 1)) | (unique, 0xc4000, 1) | (register, 0x50a1, 1), (const, 0x0, 1) | inferred |
| 76 | 0x62b194 | (unique, 0xc4200, 1) = int_equal((register, 0x50a2, 1), (const, 0x0, 1)) | (unique, 0xc4200, 1) | (register, 0x50a2, 1), (const, 0x0, 1) | inferred |
| 77 | 0x62b194 | (unique, 0xc4400, 1) = int_equal((register, 0x50a3, 1), (const, 0x0, 1)) | (unique, 0xc4400, 1) | (register, 0x50a3, 1), (const, 0x0, 1) | inferred |
| 78 | 0x62b194 | (unique, 0xc4600, 1) = int_equal((register, 0x50a4, 1), (const, 0x0, 1)) | (unique, 0xc4600, 1) | (register, 0x50a4, 1), (const, 0x0, 1) | inferred |
| 79 | 0x62b194 | (unique, 0xc4800, 1) = int_equal((register, 0x50a5, 1), (const, 0x0, 1)) | (unique, 0xc4800, 1) | (register, 0x50a5, 1), (const, 0x0, 1) | inferred |
| 80 | 0x62b194 | (unique, 0xc4a00, 1) = int_equal((register, 0x50a6, 1), (const, 0x0, 1)) | (unique, 0xc4a00, 1) | (register, 0x50a6, 1), (const, 0x0, 1) | inferred |
| 81 | 0x62b194 | (unique, 0xc4c00, 1) = int_equal((register, 0x50a7, 1), (const, 0x0, 1)) | (unique, 0xc4c00, 1) | (register, 0x50a7, 1), (const, 0x0, 1) | inferred |
| 82 | 0x62b194 | (register, 0x50a0, 1) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 1) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 83 | 0x62b194 | (register, 0x50a1, 1) = subpiece((unique, 0x1000154e, 8), (const, 0x0, 4)) | (register, 0x50a1, 1) | (unique, 0x1000154e, 8), (const, 0x0, 4) | inferred |
| 84 | 0x62b194 | (register, 0x50a2, 1) = subpiece((unique, 0x10001556, 8), (const, 0x0, 4)) | (register, 0x50a2, 1) | (unique, 0x10001556, 8), (const, 0x0, 4) | inferred |
| 85 | 0x62b194 | (register, 0x50a3, 1) = subpiece((unique, 0x1000155e, 8), (const, 0x0, 4)) | (register, 0x50a3, 1) | (unique, 0x1000155e, 8), (const, 0x0, 4) | inferred |
| 86 | 0x62b194 | (register, 0x50a4, 1) = subpiece((unique, 0x10001566, 8), (const, 0x0, 4)) | (register, 0x50a4, 1) | (unique, 0x10001566, 8), (const, 0x0, 4) | inferred |
| 87 | 0x62b194 | (register, 0x50a5, 1) = subpiece((unique, 0x1000156e, 8), (const, 0x0, 4)) | (register, 0x50a5, 1) | (unique, 0x1000156e, 8), (const, 0x0, 4) | inferred |
| 88 | 0x62b194 | (register, 0x50a6, 1) = subpiece((unique, 0x10001576, 8), (const, 0x0, 4)) | (register, 0x50a6, 1) | (unique, 0x10001576, 8), (const, 0x0, 4) | inferred |
| 89 | 0x62b194 | (register, 0x50a7, 1) = subpiece((unique, 0x1000157e, 8), (const, 0x0, 4)) | (register, 0x50a7, 1) | (unique, 0x1000157e, 8), (const, 0x0, 4) | inferred |
| 90 | 0x62b194 | (unique, 0x1000154e, 8) = int_right((unique, 0x1000170a, 8), (const, 0x8, 4)) | (unique, 0x1000154e, 8) | (unique, 0x1000170a, 8), (const, 0x8, 4) | inferred |
| 91 | 0x62b194 | (unique, 0x10001556, 8) = int_right((unique, 0x10001712, 8), (const, 0x10, 4)) | (unique, 0x10001556, 8) | (unique, 0x10001712, 8), (const, 0x10, 4) | inferred |
| 92 | 0x62b194 | (unique, 0x1000155e, 8) = int_right((unique, 0x1000171a, 8), (const, 0x18, 4)) | (unique, 0x1000155e, 8) | (unique, 0x1000171a, 8), (const, 0x18, 4) | inferred |
| 93 | 0x62b194 | (unique, 0x10001566, 8) = int_right((unique, 0x10001722, 8), (const, 0x20, 4)) | (unique, 0x10001566, 8) | (unique, 0x10001722, 8), (const, 0x20, 4) | inferred |
| 94 | 0x62b194 | (unique, 0x1000156e, 8) = int_right((unique, 0x1000172a, 8), (const, 0x28, 4)) | (unique, 0x1000156e, 8) | (unique, 0x1000172a, 8), (const, 0x28, 4) | inferred |
| 95 | 0x62b194 | (unique, 0x10001576, 8) = int_right((unique, 0x10001732, 8), (const, 0x30, 4)) | (unique, 0x10001576, 8) | (unique, 0x10001732, 8), (const, 0x30, 4) | inferred |
| 96 | 0x62b194 | (unique, 0x1000157e, 8) = int_right((unique, 0x1000173a, 8), (const, 0x38, 4)) | (unique, 0x1000157e, 8) | (unique, 0x1000173a, 8), (const, 0x38, 4) | inferred |
| 97 | 0x62b194 | (unique, 0x1000170a, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000170a, 8) | (register, 0x50a0, 8) | inferred |
| 98 | 0x62b194 | (unique, 0x10001712, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10001712, 8) | (register, 0x50a0, 8) | inferred |
| 99 | 0x62b194 | (unique, 0x1000171a, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000171a, 8) | (register, 0x50a0, 8) | inferred |
| 100 | 0x62b194 | (unique, 0x10001722, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10001722, 8) | (register, 0x50a0, 8) | inferred |
| 101 | 0x62b194 | (unique, 0x1000172a, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000172a, 8) | (register, 0x50a0, 8) | inferred |
| 102 | 0x62b194 | (unique, 0x10001732, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10001732, 8) | (register, 0x50a0, 8) | inferred |
| 103 | 0x62b194 | (unique, 0x1000173a, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000173a, 8) | (register, 0x50a0, 8) | inferred |
| 104 | 0x62b19c | if ((unique, 0xc3e00, 1)) goto (ram, 0x62b1a4, 1) |  | (ram, 0x62b1a4, 1), (unique, 0xc3e00, 1) | inferred |
| 105 | 0x62b1a0 | *((register, 0x4068, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x8, 1) | exact |
| 106 | 0x62b1a8 | if ((unique, 0xc4000, 1)) goto (ram, 0x62b1b8, 1) |  | (ram, 0x62b1b8, 1), (unique, 0xc4000, 1) | inferred |
| 107 | 0x62b1b4 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 108 | 0x62b1b4 | (unique, 0x100007b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100007b6, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 109 | 0x62b1b4 | (unique, 0x10001076, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x0, 8)) | (unique, 0x10001076, 8) | (unique, 0x100007b6, 8), (const, 0x0, 8) | inferred |
| 110 | 0x62b1b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10001076, 8), (register, 0x50c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001076, 8), (register, 0x50c8, 8), (const, 0x1, 8) | inferred |
| 111 | 0x62b1bc | (register, 0x50c0, 8) = (register, 0x5040, 8) + (register, 0x4048, 8) | (register, 0x50c0, 8) | (register, 0x5040, 8), (register, 0x4048, 8) | exact |
| 112 | 0x62b1bc | (register, 0x50c8, 8) = (register, 0x5048, 8) + (register, 0x4048, 8) | (register, 0x50c8, 8) | (register, 0x5048, 8), (register, 0x4048, 8) | exact |
| 113 | 0x62b1c0 | if ((unique, 0xc4200, 1)) goto (ram, 0x62b1d0, 1) |  | (ram, 0x62b1d0, 1), (unique, 0xc4200, 1) | inferred |
| 114 | 0x62b1cc | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 115 | 0x62b1cc | (unique, 0x100007d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100007d6, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 116 | 0x62b1cc | (unique, 0x10001086, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x0, 8)) | (unique, 0x10001086, 8) | (unique, 0x100007d6, 8), (const, 0x0, 8) | inferred |
| 117 | 0x62b1cc | (unique, 0xbc00, 8) = ptradd((unique, 0x10001086, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001086, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 118 | 0x62b1d4 | if ((unique, 0xc4400, 1)) goto (ram, 0x62b1e4, 1) |  | (ram, 0x62b1e4, 1), (unique, 0xc4400, 1) | inferred |
| 119 | 0x62b1e0 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 120 | 0x62b1e0 | (unique, 0x100007f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100007f6, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 121 | 0x62b1e0 | (unique, 0x10001096, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x0, 8)) | (unique, 0x10001096, 8) | (unique, 0x100007f6, 8), (const, 0x0, 8) | inferred |
| 122 | 0x62b1e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10001096, 8), (register, 0x50c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001096, 8), (register, 0x50c8, 8), (const, 0x1, 8) | inferred |
| 123 | 0x62b1e8 | (register, 0x50c0, 8) = (register, 0x5020, 8) + (register, 0x4048, 8) | (register, 0x50c0, 8) | (register, 0x5020, 8), (register, 0x4048, 8) | exact |
| 124 | 0x62b1e8 | (register, 0x50c8, 8) = (register, 0x5028, 8) + (register, 0x4048, 8) | (register, 0x50c8, 8) | (register, 0x5028, 8), (register, 0x4048, 8) | exact |
| 125 | 0x62b1ec | if ((unique, 0xc4600, 1)) goto (ram, 0x62b1fc, 1) |  | (ram, 0x62b1fc, 1), (unique, 0xc4600, 1) | inferred |
| 126 | 0x62b1f8 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 127 | 0x62b1f8 | (unique, 0x10000816, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000816, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 128 | 0x62b1f8 | (unique, 0x100010a6, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x0, 8)) | (unique, 0x100010a6, 8) | (unique, 0x10000816, 8), (const, 0x0, 8) | inferred |
| 129 | 0x62b1f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100010a6, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010a6, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 130 | 0x62b200 | if ((unique, 0xc4800, 1)) goto (ram, 0x62b210, 1) |  | (ram, 0x62b210, 1), (unique, 0xc4800, 1) | inferred |
| 131 | 0x62b20c | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 132 | 0x62b20c | (unique, 0x10000836, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000836, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 133 | 0x62b20c | (unique, 0x100010b6, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x0, 8)) | (unique, 0x100010b6, 8) | (unique, 0x10000836, 8), (const, 0x0, 8) | inferred |
| 134 | 0x62b20c | (unique, 0xbc00, 8) = ptradd((unique, 0x100010b6, 8), (register, 0x50c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010b6, 8), (register, 0x50c8, 8), (const, 0x1, 8) | inferred |
| 135 | 0x62b214 | (register, 0x50c0, 8) = (register, 0x5000, 8) + (register, 0x4048, 8) | (register, 0x50c0, 8) | (register, 0x5000, 8), (register, 0x4048, 8) | exact |
| 136 | 0x62b214 | (register, 0x50c8, 8) = (register, 0x5008, 8) + (register, 0x4048, 8) | (register, 0x50c8, 8) | (register, 0x5008, 8), (register, 0x4048, 8) | exact |
| 137 | 0x62b218 | if ((unique, 0xc4a00, 1)) goto (ram, 0x62b228, 1) |  | (ram, 0x62b228, 1), (unique, 0xc4a00, 1) | inferred |
| 138 | 0x62b224 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 139 | 0x62b224 | (unique, 0x10000856, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000856, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 140 | 0x62b224 | (unique, 0x100010c6, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x0, 8)) | (unique, 0x100010c6, 8) | (unique, 0x10000856, 8), (const, 0x0, 8) | inferred |
| 141 | 0x62b224 | (unique, 0xbc00, 8) = ptradd((unique, 0x100010c6, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010c6, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 142 | 0x62b22c | if ((unique, 0xc4c00, 1)) goto (ram, 0x62b23c, 1) |  | (ram, 0x62b23c, 1), (unique, 0xc4c00, 1) | inferred |
| 143 | 0x62b238 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 144 | 0x62b238 | (unique, 0x10000876, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000876, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 145 | 0x62b238 | (unique, 0x100010d6, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x0, 8)) | (unique, 0x100010d6, 8) | (unique, 0x10000876, 8), (const, 0x0, 8) | inferred |
| 146 | 0x62b238 | (unique, 0xbc00, 8) = ptradd((unique, 0x100010d6, 8), (register, 0x50c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010d6, 8), (register, 0x50c8, 8), (const, 0x1, 8) | inferred |
| 147 | 0x62b240 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x8, 8) | exact |
| 148 | 0x62b244 | (register, 0x5020, 8) = (register, 0x5020, 8) + (const, 0x8, 8) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x8, 8) | exact |
| 149 | 0x62b244 | (register, 0x5028, 8) = (register, 0x5028, 8) + (const, 0x8, 8) | (register, 0x5028, 8) | (register, 0x5028, 8), (const, 0x8, 8) | exact |
| 150 | 0x62b248 | (register, 0x5040, 8) = (register, 0x5040, 8) + (const, 0x8, 8) | (register, 0x5040, 8) | (register, 0x5040, 8), (const, 0x8, 8) | exact |
| 151 | 0x62b248 | (register, 0x5048, 8) = (register, 0x5048, 8) + (const, 0x8, 8) | (register, 0x5048, 8) | (register, 0x5048, 8), (const, 0x8, 8) | exact |
| 152 | 0x62b24c | (register, 0x5060, 8) = (register, 0x5060, 8) + (const, 0x8, 8) | (register, 0x5060, 8) | (register, 0x5060, 8), (const, 0x8, 8) | exact |
| 153 | 0x62b24c | (register, 0x5068, 8) = (register, 0x5068, 8) + (const, 0x8, 8) | (register, 0x5068, 8) | (register, 0x5068, 8), (const, 0x8, 8) | exact |
| 154 | 0x62b250 | (register, 0x5000, 8) = (register, 0x5000, 8) + (const, 0x8, 8) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x8, 8) | exact |
| 155 | 0x62b250 | (register, 0x5008, 8) = (register, 0x5008, 8) + (const, 0x8, 8) | (register, 0x5008, 8) | (register, 0x5008, 8), (const, 0x8, 8) | exact |
| 156 | 0x62b254 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 157 | 0x62b254 | if ((unique, 0x31400, 1)) goto (ram, 0x62b184, 1) |  | (ram, 0x62b184, 1), (unique, 0x31400, 1) | inferred |
| 158 | 0x62b258 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 159 | 0x62b25c | if ((register, 0x108, 1)) goto (ram, 0x62b28c, 1) |  | (ram, 0x62b28c, 1), (register, 0x108, 1) | inferred |
| 160 | 0x62b260 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 161 | 0x62b260 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 162 | 0x62b268 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 163 | 0x62b26c | (unique, 0x10000896, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000896, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 164 | 0x62b26c | (unique, 0x100010e6, 8) = ptrsub((unique, 0x10000896, 8), (const, 0x0, 8)) | (unique, 0x100010e6, 8) | (unique, 0x10000896, 8), (const, 0x0, 8) | inferred |
| 165 | 0x62b26c | (unique, 0x23700, 8) = ptradd((unique, 0x100010e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100010e6, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 166 | 0x62b274 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 167 | 0x62b274 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 168 | 0x62b274 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 169 | 0x62b278 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 170 | 0x62b278 | if ((unique, 0x31300, 1)) goto (ram, 0x62b280, 1) |  | (ram, 0x62b280, 1), (unique, 0x31300, 1) | inferred |
| 171 | 0x62b27c | *((register, 0x4048, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x8, 1) | exact |
| 172 | 0x62b280 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 173 | 0x62b284 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 174 | 0x62b288 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x62b288 | if ((unique, 0x31400, 1)) goto (ram, 0x62b274, 1) |  | (ram, 0x62b274, 1), (unique, 0x31400, 1) | inferred |
| 176 | 0x62b28c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x62b28c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 178 | 0x62b290 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x62b290 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 180 | 0x62b290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 181 | 0x62b294 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 182 | 0x62b294 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 183 | 0x62b298 | if ((register, 0x108, 1)) goto (ram, 0x62b44c, 1) |  | (ram, 0x62b44c, 1), (register, 0x108, 1) | inferred |
| 184 | 0x62b29c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x62b29c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 186 | 0x62b2a0 | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4050, 4) | exact |
| 187 | 0x62b2a0 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 188 | 0x62b2a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10001742, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10001742, 4) | inferred |
| 189 | 0x62b2a8 | if ((unique, 0x2400, 1)) goto (ram, 0x62b44c, 1) |  | (ram, 0x62b44c, 1), (unique, 0x2400, 1) | inferred |
| 190 | 0x62b2a8 | (unique, 0x10001742, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10001742, 4) | (unique, 0x79a00, 4) | inferred |
| 191 | 0x62b2ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x62b2ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 193 | 0x62b2ac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x62b2ac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 195 | 0x62b2ac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 196 | 0x62b2ac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 197 | 0x62b2ac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 198 | 0x62b2ac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 199 | 0x62b2ac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 200 | 0x62b2ac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 201 | 0x62b2ac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 202 | 0x62b2b0 | (register, 0x4048, 4) = (unique, 0x10001056, 4) - (const, 0x1, 4) | (register, 0x4048, 4) | (unique, 0x10001056, 4), (const, 0x1, 4) | exact |
| 203 | 0x62b2b4 | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 204 | 0x62b2b4 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 205 | 0x62b2b4 | (unique, 0x10001056, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10001056, 4) | (unique, 0x4a100, 1) | inferred |
| 206 | 0x62b2b8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10001746, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10001746, 4) | inferred |
| 207 | 0x62b2b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x62b44c, 1) |  | (ram, 0x62b44c, 1), (unique, 0x30c00, 1) | inferred |
| 208 | 0x62b2b8 | (unique, 0x10001746, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x10001746, 4) | (unique, 0x5a100, 4) | inferred |
| 209 | 0x62b2bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x62b2bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 211 | 0x62b2c0 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (register, 0x4068, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (register, 0x4068, 4) | inferred |
| 212 | 0x62b2c0 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 213 | 0x62b2c0 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 214 | 0x62b2c4 | (unique, 0x2600, 1) = int_sless((register, 0x4060, 4), (unique, 0x1000174a, 4)) | (unique, 0x2600, 1) | (register, 0x4060, 4), (unique, 0x1000174a, 4) | inferred |
| 215 | 0x62b2c4 | if ((unique, 0x100006c9, 1)) goto (ram, 0x62b44c, 1) |  | (ram, 0x62b44c, 1), (unique, 0x100006c9, 1) | inferred |
| 216 | 0x62b2c4 | (unique, 0x100006c9, 1) = bool_or((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x100006c9, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 217 | 0x62b2c4 | (unique, 0x1000174a, 4) = cast((register, 0x4068, 4)) | (unique, 0x1000174a, 4) | (register, 0x4068, 4) | inferred |
| 218 | 0x62b2c8 | (register, 0x4040, 8) = int_sext((unique, 0x10001752, 4)) | (register, 0x4040, 8) | (unique, 0x10001752, 4) | inferred |
| 219 | 0x62b2c8 | (register, 0x4040, 8) = int_sext((unique, 0x10001756, 4)) | (register, 0x4040, 8) | (unique, 0x10001756, 4) | inferred |
| 220 | 0x62b2c8 | (register, 0x4040, 8) = int_sext((unique, 0x1000179a, 4)) | (register, 0x4040, 8) | (unique, 0x1000179a, 4) | inferred |
| 221 | 0x62b2c8 | (register, 0x4040, 8) = int_sext((unique, 0x1000179e, 4)) | (register, 0x4040, 8) | (unique, 0x1000179e, 4) | inferred |
| 222 | 0x62b2c8 | (register, 0x4040, 8) = int_sext((unique, 0x100017a2, 4)) | (register, 0x4040, 8) | (unique, 0x100017a2, 4) | inferred |
| 223 | 0x62b2c8 | (register, 0x4040, 8) = int_sext((unique, 0x100017a6, 4)) | (register, 0x4040, 8) | (unique, 0x100017a6, 4) | inferred |
| 224 | 0x62b2c8 | (register, 0x4040, 8) = int_sext((unique, 0x100017aa, 4)) | (register, 0x4040, 8) | (unique, 0x100017aa, 4) | inferred |
| 225 | 0x62b2c8 | (register, 0x4040, 8) = int_sext((unique, 0x100017ae, 4)) | (register, 0x4040, 8) | (unique, 0x100017ae, 4) | inferred |
| 226 | 0x62b2c8 | (register, 0x4040, 8) = int_sext((unique, 0x100017b2, 4)) | (register, 0x4040, 8) | (unique, 0x100017b2, 4) | inferred |
| 227 | 0x62b2c8 | (unique, 0x10001752, 4) = cast((register, 0x4050, 4)) | (unique, 0x10001752, 4) | (register, 0x4050, 4) | inferred |
| 228 | 0x62b2c8 | (unique, 0x10001756, 4) = cast((register, 0x4050, 4)) | (unique, 0x10001756, 4) | (register, 0x4050, 4) | inferred |
| 229 | 0x62b2c8 | (unique, 0x1000179a, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000179a, 4) | (register, 0x4050, 4) | inferred |
| 230 | 0x62b2c8 | (unique, 0x1000179e, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000179e, 4) | (register, 0x4050, 4) | inferred |
| 231 | 0x62b2c8 | (unique, 0x100017a2, 4) = cast((register, 0x4050, 4)) | (unique, 0x100017a2, 4) | (register, 0x4050, 4) | inferred |
| 232 | 0x62b2c8 | (unique, 0x100017a6, 4) = cast((register, 0x4050, 4)) | (unique, 0x100017a6, 4) | (register, 0x4050, 4) | inferred |
| 233 | 0x62b2c8 | (unique, 0x100017aa, 4) = cast((register, 0x4050, 4)) | (unique, 0x100017aa, 4) | (register, 0x4050, 4) | inferred |
| 234 | 0x62b2c8 | (unique, 0x100017ae, 4) = cast((register, 0x4050, 4)) | (unique, 0x100017ae, 4) | (register, 0x4050, 4) | inferred |
| 235 | 0x62b2c8 | (unique, 0x100017b2, 4) = cast((register, 0x4050, 4)) | (unique, 0x100017b2, 4) | (register, 0x4050, 4) | inferred |
| 236 | 0x62b2cc | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x8, 4) | inferred |
| 237 | 0x62b2d0 | (register, 0x4050, 8) = int_sext((unique, 0x1000174e, 4)) | (register, 0x4050, 8) | (unique, 0x1000174e, 4) | inferred |
| 238 | 0x62b2d0 | (unique, 0x1000174e, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000174e, 4) | (unique, 0x79a00, 4) | inferred |
| 239 | 0x62b2d4 | if ((register, 0x105, 1)) goto (ram, 0x62b2e0, 1) |  | (ram, 0x62b2e0, 1), (register, 0x105, 1) | inferred |
| 240 | 0x62b2d8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 241 | 0x62b2dc | branch((ram, 0x62b414, 1)) |  | (ram, 0x62b414, 1) | inferred |
| 242 | 0x62b2e0 | (register, 0x4058, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 243 | 0x62b2e4 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 244 | 0x62b2e4 | if ((unique, 0x31600, 1)) goto (ram, 0x62b414, 1) |  | (ram, 0x62b414, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x62b2f8 | (register, 0x5008, 8) = copy((const, 0x7, 8)) | (register, 0x5008, 8) | (const, 0x7, 8) | inferred |
| 246 | 0x62b2f8 | (register, 0x5000, 8) = copy((const, 0x6, 8)) | (register, 0x5000, 8) | (const, 0x6, 8) | inferred |
| 247 | 0x62b2fc | (register, 0x5028, 8) = copy((const, 0x5, 8)) | (register, 0x5028, 8) | (const, 0x5, 8) | inferred |
| 248 | 0x62b2fc | (register, 0x5020, 8) = copy((const, 0x4, 8)) | (register, 0x5020, 8) | (const, 0x4, 8) | inferred |
| 249 | 0x62b300 | (register, 0x5048, 8) = copy((const, 0x3, 8)) | (register, 0x5048, 8) | (const, 0x3, 8) | inferred |
| 250 | 0x62b300 | (register, 0x5040, 8) = copy((const, 0x2, 8)) | (register, 0x5040, 8) | (const, 0x2, 8) | inferred |
| 251 | 0x62b304 | (register, 0x5068, 8) = copy((const, 0x1, 8)) | (register, 0x5068, 8) | (const, 0x1, 8) | inferred |
| 252 | 0x62b304 | (register, 0x5060, 8) = copy((const, 0x0, 8)) | (register, 0x5060, 8) | (const, 0x0, 8) | inferred |
| 253 | 0x62b318 | (unique, 0x100016ae, 8) = copy((register, 0x4058, 8)) | (unique, 0x100016ae, 8) | (register, 0x4058, 8) | inferred |
| 254 | 0x62b31c | (register, 0x50c0, 8) = (register, 0x5060, 8) + (register, 0x4040, 8) | (register, 0x50c0, 8) | (register, 0x5060, 8), (register, 0x4040, 8) | exact |
| 255 | 0x62b31c | (register, 0x50c8, 8) = (register, 0x5068, 8) + (register, 0x4040, 8) | (register, 0x50c8, 8) | (register, 0x5068, 8), (register, 0x4040, 8) | exact |
| 256 | 0x62b31c | (register, 0x4078, 8) = phi((unique, 0x100016ae, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x100016ae, 8), (register, 0x4078, 8) | inferred |
| 257 | 0x62b31c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 258 | 0x62b31c | (register, 0x5008, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5008, 8) | inferred |
| 259 | 0x62b31c | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 260 | 0x62b31c | (register, 0x5028, 8) = phi((register, 0x5028, 8), (register, 0x5028, 8)) | (register, 0x5028, 8) | (register, 0x5028, 8), (register, 0x5028, 8) | inferred |
| 261 | 0x62b31c | (register, 0x5040, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5040, 8) | inferred |
| 262 | 0x62b31c | (register, 0x5048, 8) = phi((register, 0x5048, 8), (register, 0x5048, 8)) | (register, 0x5048, 8) | (register, 0x5048, 8), (register, 0x5048, 8) | inferred |
| 263 | 0x62b31c | (register, 0x5060, 8) = phi((register, 0x5060, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x5060, 8) | inferred |
| 264 | 0x62b31c | (register, 0x5068, 8) = phi((register, 0x5068, 8), (register, 0x5068, 8)) | (register, 0x5068, 8) | (register, 0x5068, 8), (register, 0x5068, 8) | inferred |
| 265 | 0x62b328 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x1000175a, 8) | exact |
| 266 | 0x62b328 | (unique, 0x100008ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100008ee, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 267 | 0x62b328 | (unique, 0x100010f6, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x100010f6, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 268 | 0x62b328 | (unique, 0x100010fe, 8) = ptradd((unique, 0x100008ee, 8), (unique, 0x100010f6, 8), (const, 0x1e, 8)) | (unique, 0x100010fe, 8) | (unique, 0x100008ee, 8), (unique, 0x100010f6, 8), (const, 0x1e, 8) | inferred |
| 269 | 0x62b328 | (unique, 0x10001106, 8) = ptrsub((unique, 0x100010fe, 8), (const, 0x0, 8)) | (unique, 0x10001106, 8) | (unique, 0x100010fe, 8), (const, 0x0, 8) | inferred |
| 270 | 0x62b328 | (register, 0x4080, 8) = ptradd((unique, 0x10001106, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (unique, 0x10001106, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 271 | 0x62b328 | (unique, 0x1000175a, 8) = cast((register, 0x4080, 8)) | (unique, 0x1000175a, 8) | (register, 0x4080, 8) | inferred |
| 272 | 0x62b32c | (unique, 0xc3e00, 1) = int_equal((register, 0x50a0, 1), (const, 0x0, 1)) | (unique, 0xc3e00, 1) | (register, 0x50a0, 1), (const, 0x0, 1) | inferred |
| 273 | 0x62b32c | (unique, 0xc4000, 1) = int_equal((register, 0x50a1, 1), (const, 0x0, 1)) | (unique, 0xc4000, 1) | (register, 0x50a1, 1), (const, 0x0, 1) | inferred |
| 274 | 0x62b32c | (unique, 0xc4200, 1) = int_equal((register, 0x50a2, 1), (const, 0x0, 1)) | (unique, 0xc4200, 1) | (register, 0x50a2, 1), (const, 0x0, 1) | inferred |
| 275 | 0x62b32c | (unique, 0xc4400, 1) = int_equal((register, 0x50a3, 1), (const, 0x0, 1)) | (unique, 0xc4400, 1) | (register, 0x50a3, 1), (const, 0x0, 1) | inferred |
| 276 | 0x62b32c | (unique, 0xc4600, 1) = int_equal((register, 0x50a4, 1), (const, 0x0, 1)) | (unique, 0xc4600, 1) | (register, 0x50a4, 1), (const, 0x0, 1) | inferred |
| 277 | 0x62b32c | (unique, 0xc4800, 1) = int_equal((register, 0x50a5, 1), (const, 0x0, 1)) | (unique, 0xc4800, 1) | (register, 0x50a5, 1), (const, 0x0, 1) | inferred |
| 278 | 0x62b32c | (unique, 0xc4a00, 1) = int_equal((register, 0x50a6, 1), (const, 0x0, 1)) | (unique, 0xc4a00, 1) | (register, 0x50a6, 1), (const, 0x0, 1) | inferred |
| 279 | 0x62b32c | (unique, 0xc4c00, 1) = int_equal((register, 0x50a7, 1), (const, 0x0, 1)) | (unique, 0xc4c00, 1) | (register, 0x50a7, 1), (const, 0x0, 1) | inferred |
| 280 | 0x62b32c | (register, 0x50a0, 1) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 1) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 281 | 0x62b32c | (register, 0x50a1, 1) = subpiece((unique, 0x10001586, 8), (const, 0x0, 4)) | (register, 0x50a1, 1) | (unique, 0x10001586, 8), (const, 0x0, 4) | inferred |
| 282 | 0x62b32c | (register, 0x50a2, 1) = subpiece((unique, 0x1000158e, 8), (const, 0x0, 4)) | (register, 0x50a2, 1) | (unique, 0x1000158e, 8), (const, 0x0, 4) | inferred |
| 283 | 0x62b32c | (register, 0x50a3, 1) = subpiece((unique, 0x10001596, 8), (const, 0x0, 4)) | (register, 0x50a3, 1) | (unique, 0x10001596, 8), (const, 0x0, 4) | inferred |
| 284 | 0x62b32c | (register, 0x50a4, 1) = subpiece((unique, 0x1000159e, 8), (const, 0x0, 4)) | (register, 0x50a4, 1) | (unique, 0x1000159e, 8), (const, 0x0, 4) | inferred |
| 285 | 0x62b32c | (register, 0x50a5, 1) = subpiece((unique, 0x100015a6, 8), (const, 0x0, 4)) | (register, 0x50a5, 1) | (unique, 0x100015a6, 8), (const, 0x0, 4) | inferred |
| 286 | 0x62b32c | (register, 0x50a6, 1) = subpiece((unique, 0x100015ae, 8), (const, 0x0, 4)) | (register, 0x50a6, 1) | (unique, 0x100015ae, 8), (const, 0x0, 4) | inferred |
| 287 | 0x62b32c | (register, 0x50a7, 1) = subpiece((unique, 0x100015b6, 8), (const, 0x0, 4)) | (register, 0x50a7, 1) | (unique, 0x100015b6, 8), (const, 0x0, 4) | inferred |
| 288 | 0x62b32c | (unique, 0x10001586, 8) = int_right((unique, 0x10001762, 8), (const, 0x8, 4)) | (unique, 0x10001586, 8) | (unique, 0x10001762, 8), (const, 0x8, 4) | inferred |
| 289 | 0x62b32c | (unique, 0x1000158e, 8) = int_right((unique, 0x1000176a, 8), (const, 0x10, 4)) | (unique, 0x1000158e, 8) | (unique, 0x1000176a, 8), (const, 0x10, 4) | inferred |
| 290 | 0x62b32c | (unique, 0x10001596, 8) = int_right((unique, 0x10001772, 8), (const, 0x18, 4)) | (unique, 0x10001596, 8) | (unique, 0x10001772, 8), (const, 0x18, 4) | inferred |
| 291 | 0x62b32c | (unique, 0x1000159e, 8) = int_right((unique, 0x1000177a, 8), (const, 0x20, 4)) | (unique, 0x1000159e, 8) | (unique, 0x1000177a, 8), (const, 0x20, 4) | inferred |
| 292 | 0x62b32c | (unique, 0x100015a6, 8) = int_right((unique, 0x10001782, 8), (const, 0x28, 4)) | (unique, 0x100015a6, 8) | (unique, 0x10001782, 8), (const, 0x28, 4) | inferred |
| 293 | 0x62b32c | (unique, 0x100015ae, 8) = int_right((unique, 0x1000178a, 8), (const, 0x30, 4)) | (unique, 0x100015ae, 8) | (unique, 0x1000178a, 8), (const, 0x30, 4) | inferred |
| 294 | 0x62b32c | (unique, 0x100015b6, 8) = int_right((unique, 0x10001792, 8), (const, 0x38, 4)) | (unique, 0x100015b6, 8) | (unique, 0x10001792, 8), (const, 0x38, 4) | inferred |
| 295 | 0x62b32c | (unique, 0x10001762, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10001762, 8) | (register, 0x50a0, 8) | inferred |
| 296 | 0x62b32c | (unique, 0x1000176a, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000176a, 8) | (register, 0x50a0, 8) | inferred |
| 297 | 0x62b32c | (unique, 0x10001772, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10001772, 8) | (register, 0x50a0, 8) | inferred |
| 298 | 0x62b32c | (unique, 0x1000177a, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000177a, 8) | (register, 0x50a0, 8) | inferred |
| 299 | 0x62b32c | (unique, 0x10001782, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10001782, 8) | (register, 0x50a0, 8) | inferred |
| 300 | 0x62b32c | (unique, 0x1000178a, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000178a, 8) | (register, 0x50a0, 8) | inferred |
| 301 | 0x62b32c | (unique, 0x10001792, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10001792, 8) | (register, 0x50a0, 8) | inferred |
| 302 | 0x62b334 | if ((unique, 0xc3e00, 1)) goto (ram, 0x62b33c, 1) |  | (ram, 0x62b33c, 1), (unique, 0xc3e00, 1) | inferred |
| 303 | 0x62b338 | *((register, 0x4080, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (const, 0x8, 1) | exact |
| 304 | 0x62b340 | if ((unique, 0xc4000, 1)) goto (ram, 0x62b354, 1) |  | (ram, 0x62b354, 1), (unique, 0xc4000, 1) | inferred |
| 305 | 0x62b350 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 306 | 0x62b350 | (unique, 0x1000091e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000091e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 307 | 0x62b350 | (unique, 0x10001116, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x10001116, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 308 | 0x62b350 | (unique, 0x1000111e, 8) = ptradd((unique, 0x1000091e, 8), (unique, 0x10001116, 8), (const, 0x1e, 8)) | (unique, 0x1000111e, 8) | (unique, 0x1000091e, 8), (unique, 0x10001116, 8), (const, 0x1e, 8) | inferred |
| 309 | 0x62b350 | (unique, 0x10001126, 8) = ptrsub((unique, 0x1000111e, 8), (const, 0x0, 8)) | (unique, 0x10001126, 8) | (unique, 0x1000111e, 8), (const, 0x0, 8) | inferred |
| 310 | 0x62b350 | (unique, 0xbc00, 8) = ptradd((unique, 0x10001126, 8), (register, 0x50c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001126, 8), (register, 0x50c8, 8), (const, 0x1, 8) | inferred |
| 311 | 0x62b358 | (register, 0x50c0, 8) = (register, 0x5040, 8) + (register, 0x4040, 8) | (register, 0x50c0, 8) | (register, 0x5040, 8), (register, 0x4040, 8) | exact |
| 312 | 0x62b358 | (register, 0x50c8, 8) = (register, 0x5048, 8) + (register, 0x4040, 8) | (register, 0x50c8, 8) | (register, 0x5048, 8), (register, 0x4040, 8) | exact |
| 313 | 0x62b35c | if ((unique, 0xc4200, 1)) goto (ram, 0x62b370, 1) |  | (ram, 0x62b370, 1), (unique, 0xc4200, 1) | inferred |
| 314 | 0x62b36c | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 315 | 0x62b36c | (unique, 0x1000094e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000094e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 316 | 0x62b36c | (unique, 0x10001136, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x10001136, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 317 | 0x62b36c | (unique, 0x1000113e, 8) = ptradd((unique, 0x1000094e, 8), (unique, 0x10001136, 8), (const, 0x1e, 8)) | (unique, 0x1000113e, 8) | (unique, 0x1000094e, 8), (unique, 0x10001136, 8), (const, 0x1e, 8) | inferred |
| 318 | 0x62b36c | (unique, 0x10001146, 8) = ptrsub((unique, 0x1000113e, 8), (const, 0x0, 8)) | (unique, 0x10001146, 8) | (unique, 0x1000113e, 8), (const, 0x0, 8) | inferred |
| 319 | 0x62b36c | (unique, 0xbc00, 8) = ptradd((unique, 0x10001146, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001146, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 320 | 0x62b374 | if ((unique, 0xc4400, 1)) goto (ram, 0x62b388, 1) |  | (ram, 0x62b388, 1), (unique, 0xc4400, 1) | inferred |
| 321 | 0x62b384 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 322 | 0x62b384 | (unique, 0x1000097e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000097e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 323 | 0x62b384 | (unique, 0x10001156, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x10001156, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 324 | 0x62b384 | (unique, 0x1000115e, 8) = ptradd((unique, 0x1000097e, 8), (unique, 0x10001156, 8), (const, 0x1e, 8)) | (unique, 0x1000115e, 8) | (unique, 0x1000097e, 8), (unique, 0x10001156, 8), (const, 0x1e, 8) | inferred |
| 325 | 0x62b384 | (unique, 0x10001166, 8) = ptrsub((unique, 0x1000115e, 8), (const, 0x0, 8)) | (unique, 0x10001166, 8) | (unique, 0x1000115e, 8), (const, 0x0, 8) | inferred |
| 326 | 0x62b384 | (unique, 0xbc00, 8) = ptradd((unique, 0x10001166, 8), (register, 0x50c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001166, 8), (register, 0x50c8, 8), (const, 0x1, 8) | inferred |
| 327 | 0x62b38c | (register, 0x50c0, 8) = (register, 0x5020, 8) + (register, 0x4040, 8) | (register, 0x50c0, 8) | (register, 0x5020, 8), (register, 0x4040, 8) | exact |
| 328 | 0x62b38c | (register, 0x50c8, 8) = (register, 0x5028, 8) + (register, 0x4040, 8) | (register, 0x50c8, 8) | (register, 0x5028, 8), (register, 0x4040, 8) | exact |
| 329 | 0x62b390 | if ((unique, 0xc4600, 1)) goto (ram, 0x62b3a4, 1) |  | (ram, 0x62b3a4, 1), (unique, 0xc4600, 1) | inferred |
| 330 | 0x62b3a0 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 331 | 0x62b3a0 | (unique, 0x100009ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100009ae, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 332 | 0x62b3a0 | (unique, 0x10001176, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x10001176, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 333 | 0x62b3a0 | (unique, 0x1000117e, 8) = ptradd((unique, 0x100009ae, 8), (unique, 0x10001176, 8), (const, 0x1e, 8)) | (unique, 0x1000117e, 8) | (unique, 0x100009ae, 8), (unique, 0x10001176, 8), (const, 0x1e, 8) | inferred |
| 334 | 0x62b3a0 | (unique, 0x10001186, 8) = ptrsub((unique, 0x1000117e, 8), (const, 0x0, 8)) | (unique, 0x10001186, 8) | (unique, 0x1000117e, 8), (const, 0x0, 8) | inferred |
| 335 | 0x62b3a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10001186, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001186, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 336 | 0x62b3a8 | if ((unique, 0xc4800, 1)) goto (ram, 0x62b3bc, 1) |  | (ram, 0x62b3bc, 1), (unique, 0xc4800, 1) | inferred |
| 337 | 0x62b3b8 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 338 | 0x62b3b8 | (unique, 0x100009de, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100009de, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 339 | 0x62b3b8 | (unique, 0x10001196, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x10001196, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 340 | 0x62b3b8 | (unique, 0x1000119e, 8) = ptradd((unique, 0x100009de, 8), (unique, 0x10001196, 8), (const, 0x1e, 8)) | (unique, 0x1000119e, 8) | (unique, 0x100009de, 8), (unique, 0x10001196, 8), (const, 0x1e, 8) | inferred |
| 341 | 0x62b3b8 | (unique, 0x100011a6, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x0, 8)) | (unique, 0x100011a6, 8) | (unique, 0x1000119e, 8), (const, 0x0, 8) | inferred |
| 342 | 0x62b3b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100011a6, 8), (register, 0x50c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011a6, 8), (register, 0x50c8, 8), (const, 0x1, 8) | inferred |
| 343 | 0x62b3c0 | (register, 0x50c0, 8) = (register, 0x5000, 8) + (register, 0x4040, 8) | (register, 0x50c0, 8) | (register, 0x5000, 8), (register, 0x4040, 8) | exact |
| 344 | 0x62b3c0 | (register, 0x50c8, 8) = (register, 0x5008, 8) + (register, 0x4040, 8) | (register, 0x50c8, 8) | (register, 0x5008, 8), (register, 0x4040, 8) | exact |
| 345 | 0x62b3c4 | if ((unique, 0xc4a00, 1)) goto (ram, 0x62b3d8, 1) |  | (ram, 0x62b3d8, 1), (unique, 0xc4a00, 1) | inferred |
| 346 | 0x62b3d4 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 347 | 0x62b3d4 | (unique, 0x10000a0e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000a0e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 348 | 0x62b3d4 | (unique, 0x100011b6, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x100011b6, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 349 | 0x62b3d4 | (unique, 0x100011be, 8) = ptradd((unique, 0x10000a0e, 8), (unique, 0x100011b6, 8), (const, 0x1e, 8)) | (unique, 0x100011be, 8) | (unique, 0x10000a0e, 8), (unique, 0x100011b6, 8), (const, 0x1e, 8) | inferred |
| 350 | 0x62b3d4 | (unique, 0x100011c6, 8) = ptrsub((unique, 0x100011be, 8), (const, 0x0, 8)) | (unique, 0x100011c6, 8) | (unique, 0x100011be, 8), (const, 0x0, 8) | inferred |
| 351 | 0x62b3d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100011c6, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011c6, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 352 | 0x62b3dc | if ((unique, 0xc4c00, 1)) goto (ram, 0x62b3f0, 1) |  | (ram, 0x62b3f0, 1), (unique, 0xc4c00, 1) | inferred |
| 353 | 0x62b3ec | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 354 | 0x62b3ec | (unique, 0x10000a3e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000a3e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 355 | 0x62b3ec | (unique, 0x100011d6, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x100011d6, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 356 | 0x62b3ec | (unique, 0x100011de, 8) = ptradd((unique, 0x10000a3e, 8), (unique, 0x100011d6, 8), (const, 0x1e, 8)) | (unique, 0x100011de, 8) | (unique, 0x10000a3e, 8), (unique, 0x100011d6, 8), (const, 0x1e, 8) | inferred |
| 357 | 0x62b3ec | (unique, 0x100011e6, 8) = ptrsub((unique, 0x100011de, 8), (const, 0x0, 8)) | (unique, 0x100011e6, 8) | (unique, 0x100011de, 8), (const, 0x0, 8) | inferred |
| 358 | 0x62b3ec | (unique, 0xbc00, 8) = ptradd((unique, 0x100011e6, 8), (register, 0x50c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011e6, 8), (register, 0x50c8, 8), (const, 0x1, 8) | inferred |
| 359 | 0x62b3f4 | (register, 0x4078, 8) = (register, 0x4078, 8) - (const, 0x8, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8, 8) | exact |
| 360 | 0x62b3f8 | (register, 0x5020, 8) = (register, 0x5020, 8) + (const, 0x8, 8) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x8, 8) | exact |
| 361 | 0x62b3f8 | (register, 0x5028, 8) = (register, 0x5028, 8) + (const, 0x8, 8) | (register, 0x5028, 8) | (register, 0x5028, 8), (const, 0x8, 8) | exact |
| 362 | 0x62b3fc | (register, 0x5040, 8) = (register, 0x5040, 8) + (const, 0x8, 8) | (register, 0x5040, 8) | (register, 0x5040, 8), (const, 0x8, 8) | exact |
| 363 | 0x62b3fc | (register, 0x5048, 8) = (register, 0x5048, 8) + (const, 0x8, 8) | (register, 0x5048, 8) | (register, 0x5048, 8), (const, 0x8, 8) | exact |
| 364 | 0x62b400 | (register, 0x5060, 8) = (register, 0x5060, 8) + (const, 0x8, 8) | (register, 0x5060, 8) | (register, 0x5060, 8), (const, 0x8, 8) | exact |
| 365 | 0x62b400 | (register, 0x5068, 8) = (register, 0x5068, 8) + (const, 0x8, 8) | (register, 0x5068, 8) | (register, 0x5068, 8), (const, 0x8, 8) | exact |
| 366 | 0x62b404 | (register, 0x5000, 8) = (register, 0x5000, 8) + (const, 0x8, 8) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x8, 8) | exact |
| 367 | 0x62b404 | (register, 0x5008, 8) = (register, 0x5008, 8) + (const, 0x8, 8) | (register, 0x5008, 8) | (register, 0x5008, 8), (const, 0x8, 8) | exact |
| 368 | 0x62b408 | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 369 | 0x62b408 | if ((unique, 0x31400, 1)) goto (ram, 0x62b31c, 1) |  | (ram, 0x62b31c, 1), (unique, 0x31400, 1) | inferred |
| 370 | 0x62b40c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 371 | 0x62b410 | if ((register, 0x108, 1)) goto (ram, 0x62b448, 1) |  | (ram, 0x62b448, 1), (register, 0x108, 1) | inferred |
| 372 | 0x62b414 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 373 | 0x62b424 | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 374 | 0x62b428 | (unique, 0x10000a66, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000a66, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 375 | 0x62b428 | (unique, 0x100011f6, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x100011f6, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 376 | 0x62b428 | (unique, 0x100011fe, 8) = (register, 0x4040, 8) + (register, 0x4058, 8) | (unique, 0x100011fe, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 377 | 0x62b428 | (unique, 0x10001206, 8) = ptradd((unique, 0x10000a66, 8), (unique, 0x100011f6, 8), (const, 0x1e, 8)) | (unique, 0x10001206, 8) | (unique, 0x10000a66, 8), (unique, 0x100011f6, 8), (const, 0x1e, 8) | inferred |
| 378 | 0x62b428 | (unique, 0x1000120e, 8) = ptrsub((unique, 0x10001206, 8), (const, 0x0, 8)) | (unique, 0x1000120e, 8) | (unique, 0x10001206, 8), (const, 0x0, 8) | inferred |
| 379 | 0x62b428 | (unique, 0x23700, 8) = ptradd((unique, 0x1000120e, 8), (unique, 0x100011fe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000120e, 8), (unique, 0x100011fe, 8), (const, 0x1, 8) | inferred |
| 380 | 0x62b430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 381 | 0x62b430 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x62b430 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 383 | 0x62b434 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 384 | 0x62b434 | if ((unique, 0x31300, 1)) goto (ram, 0x62b43c, 1) |  | (ram, 0x62b43c, 1), (unique, 0x31300, 1) | inferred |
| 385 | 0x62b438 | *((register, 0x4040, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x8, 1) | exact |
| 386 | 0x62b43c | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 387 | 0x62b440 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 388 | 0x62b444 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 389 | 0x62b444 | if ((unique, 0x31400, 1)) goto (ram, 0x62b430, 1) |  | (ram, 0x62b430, 1), (unique, 0x31400, 1) | inferred |
| 390 | 0x62b448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x62b448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 392 | 0x62b44c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 393 | 0x62b44c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 394 | 0x62b44c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 395 | 0x62b450 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 396 | 0x62b450 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 397 | 0x62b454 | if ((register, 0x108, 1)) goto (ram, 0x62b52c, 1) |  | (ram, 0x62b52c, 1), (register, 0x108, 1) | inferred |
| 398 | 0x62b458 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 399 | 0x62b458 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xb, 8) | inferred |
| 400 | 0x62b45c | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4050, 4) | exact |
| 401 | 0x62b45c | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 402 | 0x62b464 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100017b6, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100017b6, 4) | inferred |
| 403 | 0x62b464 | if ((unique, 0x2400, 1)) goto (ram, 0x62b52c, 1) |  | (ram, 0x62b52c, 1), (unique, 0x2400, 1) | inferred |
| 404 | 0x62b464 | (unique, 0x100017b6, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100017b6, 4) | (unique, 0x79a00, 4) | inferred |
| 405 | 0x62b468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 406 | 0x62b468 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 407 | 0x62b468 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 408 | 0x62b468 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 409 | 0x62b46c | (register, 0x4048, 4) = (unique, 0x1000153e, 4) - (const, 0x1, 4) | (register, 0x4048, 4) | (unique, 0x1000153e, 4), (const, 0x1, 4) | exact |
| 410 | 0x62b470 | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 411 | 0x62b470 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 412 | 0x62b470 | (unique, 0x1000153e, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000153e, 4) | (unique, 0x4a100, 1) | inferred |
| 413 | 0x62b474 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100017ba, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100017ba, 4) | inferred |
| 414 | 0x62b474 | if ((unique, 0x30c00, 1)) goto (ram, 0x62b52c, 1) |  | (ram, 0x62b52c, 1), (unique, 0x30c00, 1) | inferred |
| 415 | 0x62b474 | (unique, 0x100017ba, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100017ba, 4) | (unique, 0x5a100, 4) | inferred |
| 416 | 0x62b478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 417 | 0x62b478 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 418 | 0x62b47c | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (register, 0x4068, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (register, 0x4068, 4) | inferred |
| 419 | 0x62b47c | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 420 | 0x62b47c | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 421 | 0x62b480 | (unique, 0x2600, 1) = int_sless((register, 0x4060, 4), (unique, 0x100017be, 4)) | (unique, 0x2600, 1) | (register, 0x4060, 4), (unique, 0x100017be, 4) | inferred |
| 422 | 0x62b480 | if ((unique, 0x100006e7, 1)) goto (ram, 0x62b52c, 1) |  | (ram, 0x62b52c, 1), (unique, 0x100006e7, 1) | inferred |
| 423 | 0x62b480 | (unique, 0x100006e7, 1) = bool_or((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x100006e7, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 424 | 0x62b480 | (unique, 0x100017be, 4) = cast((register, 0x4068, 4)) | (unique, 0x100017be, 4) | (register, 0x4068, 4) | inferred |
| 425 | 0x62b484 | (register, 0x4050, 8) = int_sext((unique, 0x100017c2, 4)) | (register, 0x4050, 8) | (unique, 0x100017c2, 4) | inferred |
| 426 | 0x62b484 | (unique, 0x100017c2, 4) = cast((register, 0x4050, 4)) | (unique, 0x100017c2, 4) | (register, 0x4050, 4) | inferred |
| 427 | 0x62b488 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 428 | 0x62b48c | (register, 0x4040, 8) = int_sext((unique, 0x100017c6, 4)) | (register, 0x4040, 8) | (unique, 0x100017c6, 4) | inferred |
| 429 | 0x62b48c | (unique, 0x100017c6, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100017c6, 4) | (unique, 0x79a00, 4) | inferred |
| 430 | 0x62b490 | if ((register, 0x105, 1)) goto (ram, 0x62b49c, 1) |  | (ram, 0x62b49c, 1), (register, 0x105, 1) | inferred |
| 431 | 0x62b494 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 432 | 0x62b498 | branch((ram, 0x62b4f4, 1)) |  | (ram, 0x62b4f4, 1) | inferred |
| 433 | 0x62b49c | (register, 0x4058, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 434 | 0x62b4a0 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 435 | 0x62b4a0 | if ((unique, 0x31600, 1)) goto (ram, 0x62b4f4, 1) |  | (ram, 0x62b4f4, 1), (unique, 0x31600, 1) | inferred |
| 436 | 0x62b4b0 | (unique, 0x10000aae, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000aae, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 437 | 0x62b4b0 | (unique, 0x1000121e, 8) = (register, 0x4048, 8) + (const, 0x1d, 8) | (unique, 0x1000121e, 8) | (register, 0x4048, 8), (const, 0x1d, 8) | exact |
| 438 | 0x62b4b0 | (unique, 0x10001226, 8) = ptradd((unique, 0x10000aae, 8), (register, 0x4050, 8), (const, 0x1e, 8)) | (unique, 0x10001226, 8) | (unique, 0x10000aae, 8), (register, 0x4050, 8), (const, 0x1e, 8) | inferred |
| 439 | 0x62b4b0 | (unique, 0x1000122e, 8) = ptrsub((unique, 0x10001226, 8), (const, 0x0, 8)) | (unique, 0x1000122e, 8) | (unique, 0x10001226, 8), (const, 0x0, 8) | inferred |
| 440 | 0x62b4b0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000122e, 8), (unique, 0x1000121e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000122e, 8), (unique, 0x1000121e, 8), (const, 0x1, 8) | inferred |
| 441 | 0x62b4bc | branch((ram, 0x62b4d0, 1)) |  | (ram, 0x62b4d0, 1) | inferred |
| 442 | 0x62b4bc | (unique, 0x1000169e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000169e, 8) | (register, 0x4058, 8) | inferred |
| 443 | 0x62b4c0 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 444 | 0x62b4c0 | *((unique, 0xcb00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x8, 1) | exact |
| 445 | 0x62b4c4 | (unique, 0x10000754, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000754, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 446 | 0x62b4c4 | if ((unique, 0x10000754, 1)) goto (ram, 0x62b4e0, 1) |  | (ram, 0x62b4e0, 1), (unique, 0x10000754, 1) | inferred |
| 447 | 0x62b4c8 | *((register, 0x4060, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x8, 1) | exact |
| 448 | 0x62b4cc | branch((ram, 0x62b4e0, 1)) |  | (ram, 0x62b4e0, 1) | inferred |
| 449 | 0x62b4d0 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 450 | 0x62b4d0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 451 | 0x62b4d0 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 452 | 0x62b4d0 | (register, 0x4070, 8) = phi((unique, 0x1000169e, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x1000169e, 8), (register, 0x4070, 8) | inferred |
| 453 | 0x62b4d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 454 | 0x62b4d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 455 | 0x62b4d8 | if ((unique, 0x31500, 1)) goto (ram, 0x62b4c0, 1) |  | (ram, 0x62b4c0, 1), (unique, 0x31500, 1) | inferred |
| 456 | 0x62b4e0 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x2, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 457 | 0x62b4e4 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 458 | 0x62b4e8 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 459 | 0x62b4e8 | if ((unique, 0x31400, 1)) goto (ram, 0x62b4d0, 1) |  | (ram, 0x62b4d0, 1), (unique, 0x31400, 1) | inferred |
| 460 | 0x62b4ec | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 461 | 0x62b4f0 | if ((register, 0x108, 1)) goto (ram, 0x62b528, 1) |  | (ram, 0x62b528, 1), (register, 0x108, 1) | inferred |
| 462 | 0x62b4f4 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 463 | 0x62b4f4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 464 | 0x62b504 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4058, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 465 | 0x62b508 | (unique, 0x10000ace, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000ace, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 466 | 0x62b508 | (unique, 0x1000123e, 8) = (unique, 0x24100, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000123e, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8) | exact |
| 467 | 0x62b508 | (unique, 0x10001246, 8) = (register, 0x4048, 8) + (const, 0x1d, 8) | (unique, 0x10001246, 8) | (register, 0x4048, 8), (const, 0x1d, 8) | exact |
| 468 | 0x62b508 | (unique, 0x1000124e, 8) = ptradd((unique, 0x10000ace, 8), (unique, 0x1000123e, 8), (const, 0x1e, 8)) | (unique, 0x1000124e, 8) | (unique, 0x10000ace, 8), (unique, 0x1000123e, 8), (const, 0x1e, 8) | inferred |
| 469 | 0x62b508 | (unique, 0x10001256, 8) = ptrsub((unique, 0x1000124e, 8), (const, 0x0, 8)) | (unique, 0x10001256, 8) | (unique, 0x1000124e, 8), (const, 0x0, 8) | inferred |
| 470 | 0x62b508 | (unique, 0x23700, 8) = ptradd((unique, 0x10001256, 8), (unique, 0x10001246, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10001256, 8), (unique, 0x10001246, 8), (const, 0x1, 8) | inferred |
| 471 | 0x62b510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 472 | 0x62b510 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 473 | 0x62b510 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 474 | 0x62b514 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 475 | 0x62b514 | if ((unique, 0x31300, 1)) goto (ram, 0x62b51c, 1) |  | (ram, 0x62b51c, 1), (unique, 0x31300, 1) | inferred |
| 476 | 0x62b518 | *((register, 0x4048, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x8, 1) | exact |
| 477 | 0x62b51c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 478 | 0x62b520 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 479 | 0x62b524 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 480 | 0x62b524 | if ((unique, 0x31400, 1)) goto (ram, 0x62b510, 1) |  | (ram, 0x62b510, 1), (unique, 0x31400, 1) | inferred |
| 481 | 0x62b528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 482 | 0x62b528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 483 | 0x62b52c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 484 | 0x62b52c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 485 | 0x62b52c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 486 | 0x62b530 | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0xff, 1) | inferred |
| 487 | 0x62b534 | if ((register, 0x108, 1)) goto (ram, 0x62b6bc, 1) |  | (ram, 0x62b6bc, 1), (register, 0x108, 1) | inferred |
| 488 | 0x62b538 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 489 | 0x62b538 | if ((unique, 0x30c00, 1)) goto (ram, 0x62b6bc, 1) |  | (ram, 0x62b6bc, 1), (unique, 0x30c00, 1) | inferred |
| 490 | 0x62b53c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 491 | 0x62b53c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xd, 8) | inferred |
| 492 | 0x62b540 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | exact |
| 493 | 0x62b540 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 494 | 0x62b540 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 495 | 0x62b548 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100017ca, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100017ca, 4) | inferred |
| 496 | 0x62b548 | if ((unique, 0x2400, 1)) goto (ram, 0x62b6bc, 1) |  | (ram, 0x62b6bc, 1), (unique, 0x2400, 1) | inferred |
| 497 | 0x62b548 | (unique, 0x100017ca, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100017ca, 4) | (unique, 0x79a00, 4) | inferred |
| 498 | 0x62b54c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 499 | 0x62b54c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 200 | **Edges:** 320

```mermaid
flowchart TD
    BB0["Block 0\n0x62b0e0\n0x62b10c"]
    BB1["Block 1\n0x62b110\n0x62b110"]
    BB2["Block 2\n0x62b114\n0x62b120"]
    BB3["Block 3\n0x62b124\n0x62b128"]
    BB4["Block 4\n0x62b12c\n0x62b134"]
    BB5["Block 5\n0x62b138\n0x62b144"]
    BB6["Block 6\n0x62b150\n0x62b154"]
    BB7["Block 7\n0x62b158\n0x62b180"]
    BB8["Block 8\n0x62b184\n0x62b19c"]
    BB9["Block 9\n0x62b1a0\n0x62b1a0"]
    BB10["Block 10\n0x62b1a4\n0x62b1a8"]
    BB11["Block 11\n0x62b1ac\n0x62b1b4"]
    BB12["Block 12\n0x62b1b8\n0x62b1c0"]
    BB13["Block 13\n0x62b1c4\n0x62b1cc"]
    BB14["Block 14\n0x62b1d0\n0x62b1d4"]
    BB15["Block 15\n0x62b1d8\n0x62b1e0"]
    BB16["Block 16\n0x62b1e4\n0x62b1ec"]
    BB17["Block 17\n0x62b1f0\n0x62b1f8"]
    BB18["Block 18\n0x62b1fc\n0x62b200"]
    BB19["Block 19\n0x62b204\n0x62b20c"]
    BB20["Block 20\n0x62b210\n0x62b218"]
    BB21["Block 21\n0x62b21c\n0x62b224"]
    BB22["Block 22\n0x62b228\n0x62b22c"]
    BB23["Block 23\n0x62b230\n0x62b238"]
    BB24["Block 24\n0x62b23c\n0x62b254"]
    BB25["Block 25\n0x62b258\n0x62b25c"]
    BB26["Block 26\n0x62b148\n0x62b14c"]
    BB27["Block 27\n0x62b260\n0x62b270"]
    BB28["Block 28\n0x62b274\n0x62b278"]
    BB29["Block 29\n0x62b27c\n0x62b27c"]
    BB30["Block 30\n0x62b280\n0x62b288"]
    BB31["Block 31\n0x62b28c\n0x62b28c"]
    BB32["Block 32\n0x62b290\n0x62b298"]
    BB33["Block 33\n0x62b29c\n0x62b2a8"]
    BB34["Block 34\n0x62b2ac\n0x62b2b8"]
    BB35["Block 35\n0x62b2bc\n0x62b2c4"]
    BB36["Block 36\n0x62b2c8\n0x62b2d4"]
    BB37["Block 37\n0x62b2e0\n0x62b2e4"]
    BB38["Block 38\n0x62b2e8\n0x62b318"]
    BB39["Block 39\n0x62b31c\n0x62b334"]
    BB40["Block 40\n0x62b338\n0x62b338"]
    BB41["Block 41\n0x62b33c\n0x62b340"]
    BB42["Block 42\n0x62b344\n0x62b350"]
    BB43["Block 43\n0x62b354\n0x62b35c"]
    BB44["Block 44\n0x62b360\n0x62b36c"]
    BB45["Block 45\n0x62b370\n0x62b374"]
    BB46["Block 46\n0x62b378\n0x62b384"]
    BB47["Block 47\n0x62b388\n0x62b390"]
    BB48["Block 48\n0x62b394\n0x62b3a0"]
    BB49["Block 49\n0x62b3a4\n0x62b3a8"]
    BB50["Block 50\n0x62b3ac\n0x62b3b8"]
    BB51["Block 51\n0x62b3bc\n0x62b3c4"]
    BB52["Block 52\n0x62b3c8\n0x62b3d4"]
    BB53["Block 53\n0x62b3d8\n0x62b3dc"]
    BB54["Block 54\n0x62b3e0\n0x62b3ec"]
    BB55["Block 55\n0x62b3f0\n0x62b408"]
    BB56["Block 56\n0x62b40c\n0x62b410"]
    BB57["Block 57\n0x62b2d8\n0x62b2dc"]
    BB58["Block 58\n0x62b414\n0x62b42c"]
    BB59["Block 59\n0x62b430\n0x62b434"]
    BB60["Block 60\n0x62b438\n0x62b438"]
    BB61["Block 61\n0x62b43c\n0x62b444"]
    BB62["Block 62\n0x62b448\n0x62b448"]
    BB63["Block 63\n0x62b44c\n0x62b454"]
    BB64["Block 64\n0x62b458\n0x62b464"]
    BB65["Block 65\n0x62b468\n0x62b474"]
    BB66["Block 66\n0x62b478\n0x62b480"]
    BB67["Block 67\n0x62b484\n0x62b490"]
    BB68["Block 68\n0x62b49c\n0x62b4a0"]
    BB69["Block 69\n0x62b4a4\n0x62b4bc"]
    BB70["Block 70\n0x62b4d0\n0x62b4d8"]
    BB71["Block 71\n0x62b4c0\n0x62b4c4"]
    BB72["Block 72\n0x62b4c4\n0x62b4c4"]
    BB73["Block 73\n0x62b4c8\n0x62b4cc"]
    BB74["Block 74\n0x62b4e0\n0x62b4e8"]
    BB75["Block 75\n0x62b4ec\n0x62b4f0"]
    BB76["Block 76\n0x62b494\n0x62b498"]
    BB77["Block 77\n0x62b4f4\n0x62b50c"]
    BB78["Block 78\n0x62b510\n0x62b514"]
    BB79["Block 79\n0x62b518\n0x62b518"]
    BB80["Block 80\n0x62b51c\n0x62b524"]
    BB81["Block 81\n0x62b528\n0x62b528"]
    BB82["Block 82\n0x62b52c\n0x62b534"]
    BB83["Block 83\n0x62b538\n0x62b538"]
    BB84["Block 84\n0x62b53c\n0x62b548"]
    BB85["Block 85\n0x62b54c\n0x62b550"]
    BB86["Block 86\n0x62b554\n0x62b55c"]
    BB87["Block 87\n0x62b560\n0x62b56c"]
    BB88["Block 88\n0x62b578\n0x62b57c"]
    BB89["Block 89\n0x62b580\n0x62b5b0"]
    BB90["Block 90\n0x62b5b4\n0x62b5cc"]
    BB91["Block 91\n0x62b5d0\n0x62b5d0"]
    BB92["Block 92\n0x62b5d4\n0x62b5d8"]
    BB93["Block 93\n0x62b5dc\n0x62b5e4"]
    BB94["Block 94\n0x62b5e8\n0x62b5f0"]
    BB95["Block 95\n0x62b5f4\n0x62b5fc"]
    BB96["Block 96\n0x62b600\n0x62b604"]
    BB97["Block 97\n0x62b608\n0x62b610"]
    BB98["Block 98\n0x62b614\n0x62b61c"]
    BB99["Block 99\n0x62b620\n0x62b628"]
    BB100["Block 100\n0x62b62c\n0x62b630"]
    BB101["Block 101\n0x62b634\n0x62b63c"]
    BB102["Block 102\n0x62b640\n0x62b648"]
    BB103["Block 103\n0x62b64c\n0x62b654"]
    BB104["Block 104\n0x62b658\n0x62b65c"]
    BB105["Block 105\n0x62b660\n0x62b668"]
    BB106["Block 106\n0x62b66c\n0x62b680"]
    BB107["Block 107\n0x62b684\n0x62b688"]
    BB108["Block 108\n0x62b570\n0x62b574"]
    BB109["Block 109\n0x62b68c\n0x62b69c"]
    BB110["Block 110\n0x62b6a0\n0x62b6a4"]
    BB111["Block 111\n0x62b6a8\n0x62b6a8"]
    BB112["Block 112\n0x62b6ac\n0x62b6b4"]
    BB113["Block 113\n0x62b6b8\n0x62b6b8"]
    BB114["Block 114\n0x62b6bc\n0x62b6c4"]
    BB115["Block 115\n0x62b6c8\n0x62b6d4"]
    BB116["Block 116\n0x62b6d8\n0x62b6e4"]
    BB117["Block 117\n0x62b6e8\n0x62b6f0"]
    BB118["Block 118\n0x62b6f4\n0x62b700"]
    BB119["Block 119\n0x62b70c\n0x62b710"]
    BB120["Block 120\n0x62b714\n0x62b74c"]
    BB121["Block 121\n0x62b750\n0x62b768"]
    BB122["Block 122\n0x62b76c\n0x62b76c"]
    BB123["Block 123\n0x62b770\n0x62b774"]
    BB124["Block 124\n0x62b778\n0x62b784"]
    BB125["Block 125\n0x62b788\n0x62b790"]
    BB126["Block 126\n0x62b794\n0x62b7a0"]
    BB127["Block 127\n0x62b7a4\n0x62b7a8"]
    BB128["Block 128\n0x62b7ac\n0x62b7b8"]
    BB129["Block 129\n0x62b7bc\n0x62b7c4"]
    BB130["Block 130\n0x62b7c8\n0x62b7d4"]
    BB131["Block 131\n0x62b7d8\n0x62b7dc"]
    BB132["Block 132\n0x62b7e0\n0x62b7ec"]
    BB133["Block 133\n0x62b7f0\n0x62b7f8"]
    BB134["Block 134\n0x62b7fc\n0x62b808"]
    BB135["Block 135\n0x62b80c\n0x62b810"]
    BB136["Block 136\n0x62b814\n0x62b820"]
    BB137["Block 137\n0x62b824\n0x62b838"]
    BB138["Block 138\n0x62b83c\n0x62b840"]
    BB139["Block 139\n0x62b704\n0x62b708"]
    BB140["Block 140\n0x62b844\n0x62b85c"]
    BB141["Block 141\n0x62b860\n0x62b864"]
    BB142["Block 142\n0x62b868\n0x62b868"]
    BB143["Block 143\n0x62b86c\n0x62b874"]
    BB144["Block 144\n0x62b878\n0x62b878"]
    BB145["Block 145\n0x62b87c\n0x62b884"]
    BB146["Block 146\n0x62b888\n0x62b894"]
    BB147["Block 147\n0x62b898\n0x62b8a4"]
    BB148["Block 148\n0x62b8a8\n0x62b8b0"]
    BB149["Block 149\n0x62b8b4\n0x62b8c0"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB26
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB27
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
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB8
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB63
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB63
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB63
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB63
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB57
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB58
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB39
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB59
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB82
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB82
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB82
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB82
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB76
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB77
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB70
    BB75 -->|"branch false"| BB81
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB78
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB114
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB114
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB114
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB114
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB114
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB108
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB109
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB90
    BB107 -->|"branch false"| BB113
    BB107 -->|"branch true"| BB109
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB110
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB145
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB145
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB145
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB145
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB139
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB140
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch false"| BB138
    BB137 -->|"branch true"| BB121
    BB138 -->|"branch false"| BB144
    BB138 -->|"branch true"| BB140
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB141
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 50 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62b0e0 | 0x62b10c | 0 | 2 |
| 1 | 0x62b110 | 0x62b110 | 1 | 2 |
| 2 | 0x62b114 | 0x62b120 | 1 | 2 |
| 3 | 0x62b124 | 0x62b128 | 1 | 2 |
| 4 | 0x62b12c | 0x62b134 | 1 | 2 |
| 5 | 0x62b138 | 0x62b144 | 1 | 2 |
| 6 | 0x62b150 | 0x62b154 | 1 | 2 |
| 7 | 0x62b158 | 0x62b180 | 1 | 1 |
| 8 | 0x62b184 | 0x62b19c | 2 | 2 |
| 9 | 0x62b1a0 | 0x62b1a0 | 1 | 1 |
| 10 | 0x62b1a4 | 0x62b1a8 | 2 | 2 |
| 11 | 0x62b1ac | 0x62b1b4 | 1 | 1 |
| 12 | 0x62b1b8 | 0x62b1c0 | 2 | 2 |
| 13 | 0x62b1c4 | 0x62b1cc | 1 | 1 |
| 14 | 0x62b1d0 | 0x62b1d4 | 2 | 2 |
| 15 | 0x62b1d8 | 0x62b1e0 | 1 | 1 |
| 16 | 0x62b1e4 | 0x62b1ec | 2 | 2 |
| 17 | 0x62b1f0 | 0x62b1f8 | 1 | 1 |
| 18 | 0x62b1fc | 0x62b200 | 2 | 2 |
| 19 | 0x62b204 | 0x62b20c | 1 | 1 |
| 20 | 0x62b210 | 0x62b218 | 2 | 2 |
| 21 | 0x62b21c | 0x62b224 | 1 | 1 |
| 22 | 0x62b228 | 0x62b22c | 2 | 2 |
| 23 | 0x62b230 | 0x62b238 | 1 | 1 |
| 24 | 0x62b23c | 0x62b254 | 2 | 2 |
| 25 | 0x62b258 | 0x62b25c | 1 | 2 |
| 26 | 0x62b148 | 0x62b14c | 1 | 1 |
| 27 | 0x62b260 | 0x62b270 | 3 | 1 |
| 28 | 0x62b274 | 0x62b278 | 2 | 2 |
| 29 | 0x62b27c | 0x62b27c | 1 | 1 |
| 30 | 0x62b280 | 0x62b288 | 2 | 2 |
| 31 | 0x62b28c | 0x62b28c | 2 | 1 |
| 32 | 0x62b290 | 0x62b298 | 6 | 2 |
| 33 | 0x62b29c | 0x62b2a8 | 1 | 2 |
| 34 | 0x62b2ac | 0x62b2b8 | 1 | 2 |
| 35 | 0x62b2bc | 0x62b2c4 | 1 | 2 |
| 36 | 0x62b2c8 | 0x62b2d4 | 1 | 2 |
| 37 | 0x62b2e0 | 0x62b2e4 | 1 | 2 |
| 38 | 0x62b2e8 | 0x62b318 | 1 | 1 |
| 39 | 0x62b31c | 0x62b334 | 2 | 2 |
| 40 | 0x62b338 | 0x62b338 | 1 | 1 |
| 41 | 0x62b33c | 0x62b340 | 2 | 2 |
| 42 | 0x62b344 | 0x62b350 | 1 | 1 |
| 43 | 0x62b354 | 0x62b35c | 2 | 2 |
| 44 | 0x62b360 | 0x62b36c | 1 | 1 |
| 45 | 0x62b370 | 0x62b374 | 2 | 2 |
| 46 | 0x62b378 | 0x62b384 | 1 | 1 |
| 47 | 0x62b388 | 0x62b390 | 2 | 2 |
| 48 | 0x62b394 | 0x62b3a0 | 1 | 1 |
| 49 | 0x62b3a4 | 0x62b3a8 | 2 | 2 |
| 50 | 0x62b3ac | 0x62b3b8 | 1 | 1 |
| 51 | 0x62b3bc | 0x62b3c4 | 2 | 2 |
| 52 | 0x62b3c8 | 0x62b3d4 | 1 | 1 |
| 53 | 0x62b3d8 | 0x62b3dc | 2 | 2 |
| 54 | 0x62b3e0 | 0x62b3ec | 1 | 1 |
| 55 | 0x62b3f0 | 0x62b408 | 2 | 2 |
| 56 | 0x62b40c | 0x62b410 | 1 | 2 |
| 57 | 0x62b2d8 | 0x62b2dc | 1 | 1 |
| 58 | 0x62b414 | 0x62b42c | 3 | 1 |
| 59 | 0x62b430 | 0x62b434 | 2 | 2 |
| 60 | 0x62b438 | 0x62b438 | 1 | 1 |
| 61 | 0x62b43c | 0x62b444 | 2 | 2 |
| 62 | 0x62b448 | 0x62b448 | 2 | 1 |
| 63 | 0x62b44c | 0x62b454 | 5 | 2 |
| 64 | 0x62b458 | 0x62b464 | 1 | 2 |
| 65 | 0x62b468 | 0x62b474 | 1 | 2 |
| 66 | 0x62b478 | 0x62b480 | 1 | 2 |
| 67 | 0x62b484 | 0x62b490 | 1 | 2 |
| 68 | 0x62b49c | 0x62b4a0 | 1 | 2 |
| 69 | 0x62b4a4 | 0x62b4bc | 1 | 1 |
| 70 | 0x62b4d0 | 0x62b4d8 | 2 | 2 |
| 71 | 0x62b4c0 | 0x62b4c4 | 1 | 1 |
| 72 | 0x62b4c4 | 0x62b4c4 | 2 | 2 |
| 73 | 0x62b4c8 | 0x62b4cc | 1 | 1 |
| 74 | 0x62b4e0 | 0x62b4e8 | 2 | 2 |
| 75 | 0x62b4ec | 0x62b4f0 | 1 | 2 |
| 76 | 0x62b494 | 0x62b498 | 1 | 1 |
| 77 | 0x62b4f4 | 0x62b50c | 3 | 1 |
| 78 | 0x62b510 | 0x62b514 | 2 | 2 |
| 79 | 0x62b518 | 0x62b518 | 1 | 1 |
| 80 | 0x62b51c | 0x62b524 | 2 | 2 |
| 81 | 0x62b528 | 0x62b528 | 2 | 1 |
| 82 | 0x62b52c | 0x62b534 | 5 | 2 |
| 83 | 0x62b538 | 0x62b538 | 1 | 2 |
| 84 | 0x62b53c | 0x62b548 | 1 | 2 |
| 85 | 0x62b54c | 0x62b550 | 1 | 2 |
| 86 | 0x62b554 | 0x62b55c | 1 | 2 |
| 87 | 0x62b560 | 0x62b56c | 1 | 2 |
| 88 | 0x62b578 | 0x62b57c | 1 | 2 |
| 89 | 0x62b580 | 0x62b5b0 | 1 | 1 |
| 90 | 0x62b5b4 | 0x62b5cc | 2 | 2 |
| 91 | 0x62b5d0 | 0x62b5d0 | 1 | 1 |
| 92 | 0x62b5d4 | 0x62b5d8 | 2 | 2 |
| 93 | 0x62b5dc | 0x62b5e4 | 1 | 1 |
| 94 | 0x62b5e8 | 0x62b5f0 | 2 | 2 |
| 95 | 0x62b5f4 | 0x62b5fc | 1 | 1 |
| 96 | 0x62b600 | 0x62b604 | 2 | 2 |
| 97 | 0x62b608 | 0x62b610 | 1 | 1 |
| 98 | 0x62b614 | 0x62b61c | 2 | 2 |
| 99 | 0x62b620 | 0x62b628 | 1 | 1 |
| 100 | 0x62b62c | 0x62b630 | 2 | 2 |
| 101 | 0x62b634 | 0x62b63c | 1 | 1 |
| 102 | 0x62b640 | 0x62b648 | 2 | 2 |
| 103 | 0x62b64c | 0x62b654 | 1 | 1 |
| 104 | 0x62b658 | 0x62b65c | 2 | 2 |
| 105 | 0x62b660 | 0x62b668 | 1 | 1 |
| 106 | 0x62b66c | 0x62b680 | 2 | 2 |
| 107 | 0x62b684 | 0x62b688 | 1 | 2 |
| 108 | 0x62b570 | 0x62b574 | 1 | 1 |
| 109 | 0x62b68c | 0x62b69c | 3 | 1 |
| 110 | 0x62b6a0 | 0x62b6a4 | 2 | 2 |
| 111 | 0x62b6a8 | 0x62b6a8 | 1 | 1 |
| 112 | 0x62b6ac | 0x62b6b4 | 2 | 2 |
| 113 | 0x62b6b8 | 0x62b6b8 | 2 | 1 |
| 114 | 0x62b6bc | 0x62b6c4 | 6 | 2 |
| 115 | 0x62b6c8 | 0x62b6d4 | 1 | 2 |
| 116 | 0x62b6d8 | 0x62b6e4 | 1 | 2 |
| 117 | 0x62b6e8 | 0x62b6f0 | 1 | 2 |
| 118 | 0x62b6f4 | 0x62b700 | 1 | 2 |
| 119 | 0x62b70c | 0x62b710 | 1 | 2 |
| 120 | 0x62b714 | 0x62b74c | 1 | 1 |
| 121 | 0x62b750 | 0x62b768 | 2 | 2 |
| 122 | 0x62b76c | 0x62b76c | 1 | 1 |
| 123 | 0x62b770 | 0x62b774 | 2 | 2 |
| 124 | 0x62b778 | 0x62b784 | 1 | 1 |
| 125 | 0x62b788 | 0x62b790 | 2 | 2 |
| 126 | 0x62b794 | 0x62b7a0 | 1 | 1 |
| 127 | 0x62b7a4 | 0x62b7a8 | 2 | 2 |
| 128 | 0x62b7ac | 0x62b7b8 | 1 | 1 |
| 129 | 0x62b7bc | 0x62b7c4 | 2 | 2 |
| 130 | 0x62b7c8 | 0x62b7d4 | 1 | 1 |
| 131 | 0x62b7d8 | 0x62b7dc | 2 | 2 |
| 132 | 0x62b7e0 | 0x62b7ec | 1 | 1 |
| 133 | 0x62b7f0 | 0x62b7f8 | 2 | 2 |
| 134 | 0x62b7fc | 0x62b808 | 1 | 1 |
| 135 | 0x62b80c | 0x62b810 | 2 | 2 |
| 136 | 0x62b814 | 0x62b820 | 1 | 1 |
| 137 | 0x62b824 | 0x62b838 | 2 | 2 |
| 138 | 0x62b83c | 0x62b840 | 1 | 2 |
| 139 | 0x62b704 | 0x62b708 | 1 | 1 |
| 140 | 0x62b844 | 0x62b85c | 3 | 1 |
| 141 | 0x62b860 | 0x62b864 | 2 | 2 |
| 142 | 0x62b868 | 0x62b868 | 1 | 1 |
| 143 | 0x62b86c | 0x62b874 | 2 | 2 |
| 144 | 0x62b878 | 0x62b878 | 2 | 1 |
| 145 | 0x62b87c | 0x62b884 | 5 | 2 |
| 146 | 0x62b888 | 0x62b894 | 1 | 2 |
| 147 | 0x62b898 | 0x62b8a4 | 1 | 2 |
| 148 | 0x62b8a8 | 0x62b8b0 | 1 | 2 |
| 149 | 0x62b8b4 | 0x62b8c0 | 1 | 2 |
| 150 | 0x62b8cc | 0x62b8d0 | 1 | 2 |
| 151 | 0x62b8d4 | 0x62b8ec | 1 | 1 |
| 152 | 0x62b900 | 0x62b908 | 2 | 2 |
| 153 | 0x62b8f0 | 0x62b8f4 | 1 | 1 |
| 154 | 0x62b8f4 | 0x62b8f4 | 2 | 2 |
| 155 | 0x62b8f8 | 0x62b8fc | 1 | 1 |
| 156 | 0x62b910 | 0x62b918 | 2 | 2 |
| 157 | 0x62b91c | 0x62b920 | 1 | 2 |
| 158 | 0x62b8c4 | 0x62b8c8 | 1 | 1 |
| 159 | 0x62b924 | 0x62b93c | 3 | 1 |
| 160 | 0x62b940 | 0x62b944 | 2 | 2 |
| 161 | 0x62b948 | 0x62b948 | 1 | 1 |
| 162 | 0x62b94c | 0x62b954 | 2 | 2 |
| 163 | 0x62b958 | 0x62b98c | 6 | 1 |
| 164 | 0x62b990 | 0x62b9a0 | 2 | 2 |
| 165 | 0x62b9a4 | 0x62b9ac | 1 | 2 |
| 166 | 0x62b9b0 | 0x62b9b4 | 1 | 2 |
| 167 | 0x62b9b8 | 0x62b9cc | 1 | 2 |
| 168 | 0x62b9d0 | 0x62b9d4 | 1 | 2 |
| 169 | 0x62b9d8 | 0x62b9e8 | 1 | 2 |
| 170 | 0x62b9ec | 0x62ba0c | 1 | 1 |
| 171 | 0x62ba10 | 0x62ba14 | 2 | 2 |
| 172 | 0x62ba18 | 0x62ba24 | 1 | 2 |
| 173 | 0x62ba28 | 0x62ba28 | 1 | 2 |
| 174 | 0x62ba2c | 0x62ba40 | 1 | 1 |
| 175 | 0x62ba44 | 0x62ba60 | 2 | 2 |
| 176 | 0x62ba64 | 0x62ba64 | 1 | 1 |
| 177 | 0x62ba68 | 0x62ba6c | 2 | 2 |
| 178 | 0x62ba70 | 0x62ba7c | 1 | 1 |
| 179 | 0x62ba80 | 0x62ba88 | 2 | 2 |
| 180 | 0x62ba8c | 0x62ba98 | 1 | 1 |
| 181 | 0x62ba9c | 0x62baa0 | 2 | 2 |
| 182 | 0x62baa4 | 0x62bab0 | 1 | 1 |
| 183 | 0x62bab4 | 0x62babc | 2 | 2 |
| 184 | 0x62bac0 | 0x62bacc | 1 | 1 |
| 185 | 0x62bad0 | 0x62bad4 | 2 | 2 |
| 186 | 0x62bad8 | 0x62bae4 | 1 | 1 |
| 187 | 0x62bae8 | 0x62baf0 | 2 | 2 |
| 188 | 0x62baf4 | 0x62bb00 | 1 | 1 |
| 189 | 0x62bb04 | 0x62bb08 | 2 | 2 |
| 190 | 0x62bb0c | 0x62bb18 | 1 | 1 |
| 191 | 0x62bb1c | 0x62bb30 | 2 | 2 |
| 192 | 0x62bb34 | 0x62bb3c | 1 | 2 |
| 193 | 0x62bb40 | 0x62bb44 | 3 | 1 |
| 194 | 0x62bb48 | 0x62bb4c | 2 | 2 |
| 195 | 0x62bb50 | 0x62bb50 | 1 | 1 |
| 196 | 0x62bb54 | 0x62bb5c | 2 | 2 |
| 197 | 0x62bb60 | 0x62bb6c | 3 | 2 |
| 198 | 0x62bb70 | 0x62bb78 | 7 | 2 |
| 199 | 0x62bb7c | 0x62bb84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 200 | **Edges:** 322

```mermaid
flowchart TD
    BB0["Block 0\n0x62b0e0\n0x62b10f"]
    BB1["Block 1\n0x62b110\n0x62b113"]
    BB2["Block 2\n0x62b114\n0x62b123"]
    BB3["Block 3\n0x62b124\n0x62b12b"]
    BB4["Block 4\n0x62b12c\n0x62b137"]
    BB5["Block 5\n0x62b138\n0x62b147"]
    BB6["Block 6\n0x62b148\n0x62b14f"]
    BB7["Block 7\n0x62b150\n0x62b157"]
    BB8["Block 8\n0x62b158\n0x62b183"]
    BB9["Block 9\n0x62b184\n0x62b19f"]
    BB10["Block 10\n0x62b1a0\n0x62b1a3"]
    BB11["Block 11\n0x62b1a4\n0x62b1ab"]
    BB12["Block 12\n0x62b1ac\n0x62b1b7"]
    BB13["Block 13\n0x62b1b8\n0x62b1c3"]
    BB14["Block 14\n0x62b1c4\n0x62b1cf"]
    BB15["Block 15\n0x62b1d0\n0x62b1d7"]
    BB16["Block 16\n0x62b1d8\n0x62b1e3"]
    BB17["Block 17\n0x62b1e4\n0x62b1ef"]
    BB18["Block 18\n0x62b1f0\n0x62b1fb"]
    BB19["Block 19\n0x62b1fc\n0x62b203"]
    BB20["Block 20\n0x62b204\n0x62b20f"]
    BB21["Block 21\n0x62b210\n0x62b21b"]
    BB22["Block 22\n0x62b21c\n0x62b227"]
    BB23["Block 23\n0x62b228\n0x62b22f"]
    BB24["Block 24\n0x62b230\n0x62b23b"]
    BB25["Block 25\n0x62b23c\n0x62b257"]
    BB26["Block 26\n0x62b258\n0x62b25f"]
    BB27["Block 27\n0x62b260\n0x62b273"]
    BB28["Block 28\n0x62b274\n0x62b27b"]
    BB29["Block 29\n0x62b27c\n0x62b27f"]
    BB30["Block 30\n0x62b280\n0x62b28b"]
    BB31["Block 31\n0x62b28c\n0x62b28f"]
    BB32["Block 32\n0x62b290\n0x62b29b"]
    BB33["Block 33\n0x62b29c\n0x62b2ab"]
    BB34["Block 34\n0x62b2ac\n0x62b2bb"]
    BB35["Block 35\n0x62b2bc\n0x62b2c7"]
    BB36["Block 36\n0x62b2c8\n0x62b2d7"]
    BB37["Block 37\n0x62b2d8\n0x62b2df"]
    BB38["Block 38\n0x62b2e0\n0x62b2e7"]
    BB39["Block 39\n0x62b2e8\n0x62b31b"]
    BB40["Block 40\n0x62b31c\n0x62b337"]
    BB41["Block 41\n0x62b338\n0x62b33b"]
    BB42["Block 42\n0x62b33c\n0x62b343"]
    BB43["Block 43\n0x62b344\n0x62b353"]
    BB44["Block 44\n0x62b354\n0x62b35f"]
    BB45["Block 45\n0x62b360\n0x62b36f"]
    BB46["Block 46\n0x62b370\n0x62b377"]
    BB47["Block 47\n0x62b378\n0x62b387"]
    BB48["Block 48\n0x62b388\n0x62b393"]
    BB49["Block 49\n0x62b394\n0x62b3a3"]
    BB50["Block 50\n0x62b3a4\n0x62b3ab"]
    BB51["Block 51\n0x62b3ac\n0x62b3bb"]
    BB52["Block 52\n0x62b3bc\n0x62b3c7"]
    BB53["Block 53\n0x62b3c8\n0x62b3d7"]
    BB54["Block 54\n0x62b3d8\n0x62b3df"]
    BB55["Block 55\n0x62b3e0\n0x62b3ef"]
    BB56["Block 56\n0x62b3f0\n0x62b40b"]
    BB57["Block 57\n0x62b40c\n0x62b413"]
    BB58["Block 58\n0x62b414\n0x62b42f"]
    BB59["Block 59\n0x62b430\n0x62b437"]
    BB60["Block 60\n0x62b438\n0x62b43b"]
    BB61["Block 61\n0x62b43c\n0x62b447"]
    BB62["Block 62\n0x62b448\n0x62b44b"]
    BB63["Block 63\n0x62b44c\n0x62b457"]
    BB64["Block 64\n0x62b458\n0x62b467"]
    BB65["Block 65\n0x62b468\n0x62b477"]
    BB66["Block 66\n0x62b478\n0x62b483"]
    BB67["Block 67\n0x62b484\n0x62b493"]
    BB68["Block 68\n0x62b494\n0x62b49b"]
    BB69["Block 69\n0x62b49c\n0x62b4a3"]
    BB70["Block 70\n0x62b4a4\n0x62b4bf"]
    BB71["Block 71\n0x62b4c0\n0x62b4c7"]
    BB72["Block 72\n0x62b4c8\n0x62b4cf"]
    BB73["Block 73\n0x62b4d0\n0x62b4db"]
    BB74["Block 74\n0x62b4dc\n0x62b4df"]
    BB75["Block 75\n0x62b4e0\n0x62b4eb"]
    BB76["Block 76\n0x62b4ec\n0x62b4f3"]
    BB77["Block 77\n0x62b4f4\n0x62b50f"]
    BB78["Block 78\n0x62b510\n0x62b517"]
    BB79["Block 79\n0x62b518\n0x62b51b"]
    BB80["Block 80\n0x62b51c\n0x62b527"]
    BB81["Block 81\n0x62b528\n0x62b52b"]
    BB82["Block 82\n0x62b52c\n0x62b537"]
    BB83["Block 83\n0x62b538\n0x62b53b"]
    BB84["Block 84\n0x62b53c\n0x62b54b"]
    BB85["Block 85\n0x62b54c\n0x62b553"]
    BB86["Block 86\n0x62b554\n0x62b55f"]
    BB87["Block 87\n0x62b560\n0x62b56f"]
    BB88["Block 88\n0x62b570\n0x62b577"]
    BB89["Block 89\n0x62b578\n0x62b57f"]
    BB90["Block 90\n0x62b580\n0x62b5b3"]
    BB91["Block 91\n0x62b5b4\n0x62b5cf"]
    BB92["Block 92\n0x62b5d0\n0x62b5d3"]
    BB93["Block 93\n0x62b5d4\n0x62b5db"]
    BB94["Block 94\n0x62b5dc\n0x62b5e7"]
    BB95["Block 95\n0x62b5e8\n0x62b5f3"]
    BB96["Block 96\n0x62b5f4\n0x62b5ff"]
    BB97["Block 97\n0x62b600\n0x62b607"]
    BB98["Block 98\n0x62b608\n0x62b613"]
    BB99["Block 99\n0x62b614\n0x62b61f"]
    BB100["Block 100\n0x62b620\n0x62b62b"]
    BB101["Block 101\n0x62b62c\n0x62b633"]
    BB102["Block 102\n0x62b634\n0x62b63f"]
    BB103["Block 103\n0x62b640\n0x62b64b"]
    BB104["Block 104\n0x62b64c\n0x62b657"]
    BB105["Block 105\n0x62b658\n0x62b65f"]
    BB106["Block 106\n0x62b660\n0x62b66b"]
    BB107["Block 107\n0x62b66c\n0x62b683"]
    BB108["Block 108\n0x62b684\n0x62b68b"]
    BB109["Block 109\n0x62b68c\n0x62b69f"]
    BB110["Block 110\n0x62b6a0\n0x62b6a7"]
    BB111["Block 111\n0x62b6a8\n0x62b6ab"]
    BB112["Block 112\n0x62b6ac\n0x62b6b7"]
    BB113["Block 113\n0x62b6b8\n0x62b6bb"]
    BB114["Block 114\n0x62b6bc\n0x62b6c7"]
    BB115["Block 115\n0x62b6c8\n0x62b6d7"]
    BB116["Block 116\n0x62b6d8\n0x62b6e7"]
    BB117["Block 117\n0x62b6e8\n0x62b6f3"]
    BB118["Block 118\n0x62b6f4\n0x62b703"]
    BB119["Block 119\n0x62b704\n0x62b70b"]
    BB120["Block 120\n0x62b70c\n0x62b713"]
    BB121["Block 121\n0x62b714\n0x62b74f"]
    BB122["Block 122\n0x62b750\n0x62b76b"]
    BB123["Block 123\n0x62b76c\n0x62b76f"]
    BB124["Block 124\n0x62b770\n0x62b777"]
    BB125["Block 125\n0x62b778\n0x62b787"]
    BB126["Block 126\n0x62b788\n0x62b793"]
    BB127["Block 127\n0x62b794\n0x62b7a3"]
    BB128["Block 128\n0x62b7a4\n0x62b7ab"]
    BB129["Block 129\n0x62b7ac\n0x62b7bb"]
    BB130["Block 130\n0x62b7bc\n0x62b7c7"]
    BB131["Block 131\n0x62b7c8\n0x62b7d7"]
    BB132["Block 132\n0x62b7d8\n0x62b7df"]
    BB133["Block 133\n0x62b7e0\n0x62b7ef"]
    BB134["Block 134\n0x62b7f0\n0x62b7fb"]
    BB135["Block 135\n0x62b7fc\n0x62b80b"]
    BB136["Block 136\n0x62b80c\n0x62b813"]
    BB137["Block 137\n0x62b814\n0x62b823"]
    BB138["Block 138\n0x62b824\n0x62b83b"]
    BB139["Block 139\n0x62b83c\n0x62b843"]
    BB140["Block 140\n0x62b844\n0x62b85f"]
    BB141["Block 141\n0x62b860\n0x62b867"]
    BB142["Block 142\n0x62b868\n0x62b86b"]
    BB143["Block 143\n0x62b86c\n0x62b877"]
    BB144["Block 144\n0x62b878\n0x62b87b"]
    BB145["Block 145\n0x62b87c\n0x62b887"]
    BB146["Block 146\n0x62b888\n0x62b897"]
    BB147["Block 147\n0x62b898\n0x62b8a7"]
    BB148["Block 148\n0x62b8a8\n0x62b8b3"]
    BB149["Block 149\n0x62b8b4\n0x62b8c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB32
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB27
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB9
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB63
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB63
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB63
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB63
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB58
    BB38 -->|"CONDITIONAL JUMP"| BB58
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB40
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB62
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB59
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB82
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB82
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB82
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB82
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB77
    BB69 -->|"CONDITIONAL JUMP"| BB77
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB73
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB75
    BB73 -->|"CONDITIONAL JUMP"| BB71
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB72
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB73
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB81
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB78
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB114
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB114
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB114
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB114
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB114
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB109
    BB89 -->|"CONDITIONAL JUMP"| BB109
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB91
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB113
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB110
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB145
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB145
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB145
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB145
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB140
    BB120 -->|"CONDITIONAL JUMP"| BB140
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB124
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB128
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB132
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB134
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB136
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB138
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB122
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB144
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB143
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB141
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 50 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62b0e0 | 0x62b10f | 12 |
| 1 | 0x62b110 | 0x62b113 | 1 |
| 2 | 0x62b114 | 0x62b123 | 4 |
| 3 | 0x62b124 | 0x62b12b | 2 |
| 4 | 0x62b12c | 0x62b137 | 3 |
| 5 | 0x62b138 | 0x62b147 | 4 |
| 6 | 0x62b148 | 0x62b14f | 2 |
| 7 | 0x62b150 | 0x62b157 | 2 |
| 8 | 0x62b158 | 0x62b183 | 11 |
| 9 | 0x62b184 | 0x62b19f | 7 |
| 10 | 0x62b1a0 | 0x62b1a3 | 1 |
| 11 | 0x62b1a4 | 0x62b1ab | 2 |
| 12 | 0x62b1ac | 0x62b1b7 | 3 |
| 13 | 0x62b1b8 | 0x62b1c3 | 3 |
| 14 | 0x62b1c4 | 0x62b1cf | 3 |
| 15 | 0x62b1d0 | 0x62b1d7 | 2 |
| 16 | 0x62b1d8 | 0x62b1e3 | 3 |
| 17 | 0x62b1e4 | 0x62b1ef | 3 |
| 18 | 0x62b1f0 | 0x62b1fb | 3 |
| 19 | 0x62b1fc | 0x62b203 | 2 |
| 20 | 0x62b204 | 0x62b20f | 3 |
| 21 | 0x62b210 | 0x62b21b | 3 |
| 22 | 0x62b21c | 0x62b227 | 3 |
| 23 | 0x62b228 | 0x62b22f | 2 |
| 24 | 0x62b230 | 0x62b23b | 3 |
| 25 | 0x62b23c | 0x62b257 | 7 |
| 26 | 0x62b258 | 0x62b25f | 2 |
| 27 | 0x62b260 | 0x62b273 | 5 |
| 28 | 0x62b274 | 0x62b27b | 2 |
| 29 | 0x62b27c | 0x62b27f | 1 |
| 30 | 0x62b280 | 0x62b28b | 3 |
| 31 | 0x62b28c | 0x62b28f | 1 |
| 32 | 0x62b290 | 0x62b29b | 3 |
| 33 | 0x62b29c | 0x62b2ab | 4 |
| 34 | 0x62b2ac | 0x62b2bb | 4 |
| 35 | 0x62b2bc | 0x62b2c7 | 3 |
| 36 | 0x62b2c8 | 0x62b2d7 | 4 |
| 37 | 0x62b2d8 | 0x62b2df | 2 |
| 38 | 0x62b2e0 | 0x62b2e7 | 2 |
| 39 | 0x62b2e8 | 0x62b31b | 13 |
| 40 | 0x62b31c | 0x62b337 | 7 |
| 41 | 0x62b338 | 0x62b33b | 1 |
| 42 | 0x62b33c | 0x62b343 | 2 |
| 43 | 0x62b344 | 0x62b353 | 4 |
| 44 | 0x62b354 | 0x62b35f | 3 |
| 45 | 0x62b360 | 0x62b36f | 4 |
| 46 | 0x62b370 | 0x62b377 | 2 |
| 47 | 0x62b378 | 0x62b387 | 4 |
| 48 | 0x62b388 | 0x62b393 | 3 |
| 49 | 0x62b394 | 0x62b3a3 | 4 |
| 50 | 0x62b3a4 | 0x62b3ab | 2 |
| 51 | 0x62b3ac | 0x62b3bb | 4 |
| 52 | 0x62b3bc | 0x62b3c7 | 3 |
| 53 | 0x62b3c8 | 0x62b3d7 | 4 |
| 54 | 0x62b3d8 | 0x62b3df | 2 |
| 55 | 0x62b3e0 | 0x62b3ef | 4 |
| 56 | 0x62b3f0 | 0x62b40b | 7 |
| 57 | 0x62b40c | 0x62b413 | 2 |
| 58 | 0x62b414 | 0x62b42f | 7 |
| 59 | 0x62b430 | 0x62b437 | 2 |
| 60 | 0x62b438 | 0x62b43b | 1 |
| 61 | 0x62b43c | 0x62b447 | 3 |
| 62 | 0x62b448 | 0x62b44b | 1 |
| 63 | 0x62b44c | 0x62b457 | 3 |
| 64 | 0x62b458 | 0x62b467 | 4 |
| 65 | 0x62b468 | 0x62b477 | 4 |
| 66 | 0x62b478 | 0x62b483 | 3 |
| 67 | 0x62b484 | 0x62b493 | 4 |
| 68 | 0x62b494 | 0x62b49b | 2 |
| 69 | 0x62b49c | 0x62b4a3 | 2 |
| 70 | 0x62b4a4 | 0x62b4bf | 7 |
| 71 | 0x62b4c0 | 0x62b4c7 | 2 |
| 72 | 0x62b4c8 | 0x62b4cf | 2 |
| 73 | 0x62b4d0 | 0x62b4db | 3 |
| 74 | 0x62b4dc | 0x62b4df | 1 |
| 75 | 0x62b4e0 | 0x62b4eb | 3 |
| 76 | 0x62b4ec | 0x62b4f3 | 2 |
| 77 | 0x62b4f4 | 0x62b50f | 7 |
| 78 | 0x62b510 | 0x62b517 | 2 |
| 79 | 0x62b518 | 0x62b51b | 1 |
| 80 | 0x62b51c | 0x62b527 | 3 |
| 81 | 0x62b528 | 0x62b52b | 1 |
| 82 | 0x62b52c | 0x62b537 | 3 |
| 83 | 0x62b538 | 0x62b53b | 1 |
| 84 | 0x62b53c | 0x62b54b | 4 |
| 85 | 0x62b54c | 0x62b553 | 2 |
| 86 | 0x62b554 | 0x62b55f | 3 |
| 87 | 0x62b560 | 0x62b56f | 4 |
| 88 | 0x62b570 | 0x62b577 | 2 |
| 89 | 0x62b578 | 0x62b57f | 2 |
| 90 | 0x62b580 | 0x62b5b3 | 13 |
| 91 | 0x62b5b4 | 0x62b5cf | 7 |
| 92 | 0x62b5d0 | 0x62b5d3 | 1 |
| 93 | 0x62b5d4 | 0x62b5db | 2 |
| 94 | 0x62b5dc | 0x62b5e7 | 3 |
| 95 | 0x62b5e8 | 0x62b5f3 | 3 |
| 96 | 0x62b5f4 | 0x62b5ff | 3 |
| 97 | 0x62b600 | 0x62b607 | 2 |
| 98 | 0x62b608 | 0x62b613 | 3 |
| 99 | 0x62b614 | 0x62b61f | 3 |
| 100 | 0x62b620 | 0x62b62b | 3 |
| 101 | 0x62b62c | 0x62b633 | 2 |
| 102 | 0x62b634 | 0x62b63f | 3 |
| 103 | 0x62b640 | 0x62b64b | 3 |
| 104 | 0x62b64c | 0x62b657 | 3 |
| 105 | 0x62b658 | 0x62b65f | 2 |
| 106 | 0x62b660 | 0x62b66b | 3 |
| 107 | 0x62b66c | 0x62b683 | 6 |
| 108 | 0x62b684 | 0x62b68b | 2 |
| 109 | 0x62b68c | 0x62b69f | 5 |
| 110 | 0x62b6a0 | 0x62b6a7 | 2 |
| 111 | 0x62b6a8 | 0x62b6ab | 1 |
| 112 | 0x62b6ac | 0x62b6b7 | 3 |
| 113 | 0x62b6b8 | 0x62b6bb | 1 |
| 114 | 0x62b6bc | 0x62b6c7 | 3 |
| 115 | 0x62b6c8 | 0x62b6d7 | 4 |
| 116 | 0x62b6d8 | 0x62b6e7 | 4 |
| 117 | 0x62b6e8 | 0x62b6f3 | 3 |
| 118 | 0x62b6f4 | 0x62b703 | 4 |
| 119 | 0x62b704 | 0x62b70b | 2 |
| 120 | 0x62b70c | 0x62b713 | 2 |
| 121 | 0x62b714 | 0x62b74f | 15 |
| 122 | 0x62b750 | 0x62b76b | 7 |
| 123 | 0x62b76c | 0x62b76f | 1 |
| 124 | 0x62b770 | 0x62b777 | 2 |
| 125 | 0x62b778 | 0x62b787 | 4 |
| 126 | 0x62b788 | 0x62b793 | 3 |
| 127 | 0x62b794 | 0x62b7a3 | 4 |
| 128 | 0x62b7a4 | 0x62b7ab | 2 |
| 129 | 0x62b7ac | 0x62b7bb | 4 |
| 130 | 0x62b7bc | 0x62b7c7 | 3 |
| 131 | 0x62b7c8 | 0x62b7d7 | 4 |
| 132 | 0x62b7d8 | 0x62b7df | 2 |
| 133 | 0x62b7e0 | 0x62b7ef | 4 |
| 134 | 0x62b7f0 | 0x62b7fb | 3 |
| 135 | 0x62b7fc | 0x62b80b | 4 |
| 136 | 0x62b80c | 0x62b813 | 2 |
| 137 | 0x62b814 | 0x62b823 | 4 |
| 138 | 0x62b824 | 0x62b83b | 6 |
| 139 | 0x62b83c | 0x62b843 | 2 |
| 140 | 0x62b844 | 0x62b85f | 7 |
| 141 | 0x62b860 | 0x62b867 | 2 |
| 142 | 0x62b868 | 0x62b86b | 1 |
| 143 | 0x62b86c | 0x62b877 | 3 |
| 144 | 0x62b878 | 0x62b87b | 1 |
| 145 | 0x62b87c | 0x62b887 | 3 |
| 146 | 0x62b888 | 0x62b897 | 4 |
| 147 | 0x62b898 | 0x62b8a7 | 4 |
| 148 | 0x62b8a8 | 0x62b8b3 | 3 |
| 149 | 0x62b8b4 | 0x62b8c3 | 4 |
| 150 | 0x62b8c4 | 0x62b8cb | 2 |
| 151 | 0x62b8cc | 0x62b8d3 | 2 |
| 152 | 0x62b8d4 | 0x62b8ef | 7 |
| 153 | 0x62b8f0 | 0x62b8f7 | 2 |
| 154 | 0x62b8f8 | 0x62b8ff | 2 |
| 155 | 0x62b900 | 0x62b90b | 3 |
| 156 | 0x62b90c | 0x62b90f | 1 |
| 157 | 0x62b910 | 0x62b91b | 3 |
| 158 | 0x62b91c | 0x62b923 | 2 |
| 159 | 0x62b924 | 0x62b93f | 7 |
| 160 | 0x62b940 | 0x62b947 | 2 |
| 161 | 0x62b948 | 0x62b94b | 1 |
| 162 | 0x62b94c | 0x62b957 | 3 |
| 163 | 0x62b958 | 0x62b98f | 14 |
| 164 | 0x62b990 | 0x62b9a3 | 5 |
| 165 | 0x62b9a4 | 0x62b9af | 3 |
| 166 | 0x62b9b0 | 0x62b9b7 | 2 |
| 167 | 0x62b9b8 | 0x62b9cf | 6 |
| 168 | 0x62b9d0 | 0x62b9d7 | 2 |
| 169 | 0x62b9d8 | 0x62b9eb | 5 |
| 170 | 0x62b9ec | 0x62ba0f | 9 |
| 171 | 0x62ba10 | 0x62ba17 | 2 |
| 172 | 0x62ba18 | 0x62ba27 | 4 |
| 173 | 0x62ba28 | 0x62ba2b | 1 |
| 174 | 0x62ba2c | 0x62ba43 | 6 |
| 175 | 0x62ba44 | 0x62ba63 | 8 |
| 176 | 0x62ba64 | 0x62ba67 | 1 |
| 177 | 0x62ba68 | 0x62ba6f | 2 |
| 178 | 0x62ba70 | 0x62ba7f | 4 |
| 179 | 0x62ba80 | 0x62ba8b | 3 |
| 180 | 0x62ba8c | 0x62ba9b | 4 |
| 181 | 0x62ba9c | 0x62baa3 | 2 |
| 182 | 0x62baa4 | 0x62bab3 | 4 |
| 183 | 0x62bab4 | 0x62babf | 3 |
| 184 | 0x62bac0 | 0x62bacf | 4 |
| 185 | 0x62bad0 | 0x62bad7 | 2 |
| 186 | 0x62bad8 | 0x62bae7 | 4 |
| 187 | 0x62bae8 | 0x62baf3 | 3 |
| 188 | 0x62baf4 | 0x62bb03 | 4 |
| 189 | 0x62bb04 | 0x62bb0b | 2 |
| 190 | 0x62bb0c | 0x62bb1b | 4 |
| 191 | 0x62bb1c | 0x62bb33 | 6 |
| 192 | 0x62bb34 | 0x62bb3f | 3 |
| 193 | 0x62bb40 | 0x62bb47 | 2 |
| 194 | 0x62bb48 | 0x62bb4f | 2 |
| 195 | 0x62bb50 | 0x62bb53 | 1 |
| 196 | 0x62bb54 | 0x62bb5f | 3 |
| 197 | 0x62bb60 | 0x62bb6f | 4 |
| 198 | 0x62bb70 | 0x62bb7b | 3 |
| 199 | 0x62bb7c | 0x62bb87 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 5 | 26 |
| 5 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 5 | 31 |
| 0 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 36 | 57 |
| 36 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 36 | 62 |
| 32 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 67 | 76 |
| 67 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 67 | 81 |
| 63 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 107 |
| 87 | 108 |
| 87 | 109 |
| 109 | 110 |
| 110 | 111 |
| 110 | 112 |
| 87 | 113 |
| 82 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 123 | 125 |
| 125 | 126 |
| 125 | 127 |
| 127 | 128 |
| 127 | 129 |
| 129 | 130 |
| 129 | 131 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 133 | 135 |
| 135 | 136 |
| 135 | 137 |
| 137 | 138 |
| 118 | 139 |
| 118 | 140 |
| 140 | 141 |
| 141 | 142 |
| 141 | 143 |
| 118 | 144 |
| 114 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 148 |
| 148 | 149 |
| 149 | 150 |
| 150 | 151 |
| 151 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 154 | 156 |
| 156 | 157 |
| 149 | 158 |
| 149 | 159 |
| 159 | 160 |
| 160 | 161 |
| 160 | 162 |
| 145 | 163 |
| 163 | 164 |
| 164 | 165 |
| 165 | 166 |
| 166 | 167 |
| 167 | 168 |
| 168 | 169 |
| 169 | 170 |
| 170 | 171 |
| 171 | 172 |
| 172 | 173 |
| 173 | 174 |
| 174 | 175 |
| 175 | 176 |
| 175 | 177 |
| 177 | 178 |
| 177 | 179 |
| 179 | 180 |
| 179 | 181 |
| 181 | 182 |
| 181 | 183 |
| 183 | 184 |
| 183 | 185 |
| 185 | 186 |
| 185 | 187 |
| 187 | 188 |
| 187 | 189 |
| 189 | 190 |
| 189 | 191 |
| 191 | 192 |
| 172 | 193 |
| 193 | 194 |
| 194 | 195 |
| 194 | 196 |
| 171 | 197 |
| 164 | 198 |
| 198 | 199 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ResetTiles["ResetTiles"]
    Init_caller["Init"]
    Init_caller --> ResetTiles
    memset_callee["memset"]
    ResetTiles -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `Interior_c` | `0x62ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x62b0fc` | No | Yes | memset |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a608` | — | — | INDIRECTION | No | Yes |
| `0x8d8058` | — | — | DATA | No | Yes |
| `0x62ae4c` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Interior_c::ResetTiles | Interior_c | WRITE | Yes | Yes |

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

