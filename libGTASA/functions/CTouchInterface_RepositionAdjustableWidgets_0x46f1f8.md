# Function: `RepositionAdjustableWidgets`

> **Qualified Name:** `CTouchInterface::RepositionAdjustableWidgets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46f1f8` |
| **Signature** | `void RepositionAdjustableWidgets(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x46f1f8` .. `0x46f373` |

## Function Metadata

**Comment:**

TouchInterface.cpp:966
DWARF DIE: 2fd88b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46f1f8
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void RepositionAdjustableWidgets(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: uint[100] | uint[100
 * TYPE: long | long
 * TYPE: CWidget * | CWidget
 */

/* TouchInterface.cpp:966
   DWARF DIE: 2fd88b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTouchInterface::RepositionAdjustableWidgets(void)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  CWidget *pCVar6;
  uint local_1a0 [100];
  
                    /* Unresolved local var: SAdjustableWidget[49] AdjustableWidgets@[DW_OP_fbreg:
                       0] */
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[2] = 0xe;
  local_1a0[3] = 0;
  local_1a0[0] = 0;
  local_1a0[1] = 0;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[6] = 1;
  local_1a0[7] = 0xe;
  local_1a0[4] = 0x49;
  local_1a0[5] = 0;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[10] = 0x13;
  local_1a0[0xb] = 0xe;
  local_1a0[8] = 0xf;
  local_1a0[9] = 0xe;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0xe] = 0x15;
  local_1a0[0xf] = 0xf;
  local_1a0[0xc] = 0x14;
  local_1a0[0xd] = 0xe;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x12] = 0x16;
  local_1a0[0x13] = 0x10;
  local_1a0[0x10] = 0x21;
  local_1a0[0x11] = 0xf;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x16] = 0x19;
  local_1a0[0x17] = 0x26;
  local_1a0[0x14] = 0x1d;
  local_1a0[0x15] = 0x11;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x1a] = 0x2a;
  local_1a0[0x1b] = 0x26;
  local_1a0[0x18] = 0x1c;
  local_1a0[0x19] = 0x26;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x1e] = 0x45;
  local_1a0[0x1f] = 0x26;
  local_1a0[0x1c] = 0x44;
  local_1a0[0x1d] = 0x26;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x22] = 0x46;
  local_1a0[0x23] = 0x26;
  local_1a0[0x20] = 0x47;
  local_1a0[0x21] = 0x26;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x26] = 0x42;
  local_1a0[0x27] = 0x26;
  local_1a0[0x24] = 0x48;
  local_1a0[0x25] = 0x26;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x2a] = 3;
  local_1a0[0x2b] = 4;
  local_1a0[0x28] = 2;
  local_1a0[0x29] = 2;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x2e] = 0x17;
  local_1a0[0x2f] = 0xc;
  local_1a0[0x2c] = 4;
  local_1a0[0x2d] = 0xc;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x32] = 0x2f;
  local_1a0[0x33] = 0xc;
  local_1a0[0x30] = 0x2d;
  local_1a0[0x31] = 0xc;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x36] = 0x32;
  local_1a0[0x37] = 5;
  local_1a0[0x34] = 0x43;
  local_1a0[0x35] = 0xc;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x3a] = 0x33;
  local_1a0[0x3b] = 6;
  local_1a0[0x38] = 5;
  local_1a0[0x39] = 5;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x3e] = 7;
  local_1a0[0x3f] = 7;
  local_1a0[0x3c] = 6;
  local_1a0[0x3d] = 6;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x42] = 0x10;
  local_1a0[0x43] = 10;
  local_1a0[0x40] = 0x12;
  local_1a0[0x41] = 0xd;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x46] = 0x11;
  local_1a0[0x47] = 0xb;
  local_1a0[0x44] = 0x1a;
  local_1a0[0x45] = 10;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x4a] = 0xb;
  local_1a0[0x4b] = 1;
  local_1a0[0x48] = 0x1b;
  local_1a0[0x49] = 0xb;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x4e] = 0xc;
  local_1a0[0x4f] = 0x6e;
  local_1a0[0x4c] = 0xd;
  local_1a0[0x4d] = 1;
  local_1a0[0x52] = 0x1e;
  local_1a0[0x53] = 1;
  local_1a0[0x50] = 0x18;
  local_1a0[0x51] = 1;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x56] = 0x2e;
  local_1a0[0x57] = 1;
  local_1a0[0x54] = 0x2c;
  local_1a0[0x55] = 1;
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
                    /* Begin: inline void SAdjustableWidget(SAdjustableWidget * this, WidgetIDs
                       WidgetID, WidgetPositionIDs PositionID) */
  local_1a0[0x5a] = 0x1f;
  local_1a0[0x5b] = 3;
  local_1a0[0x58] = 0x22;
  local_1a0[0x59] = 3;
  local_1a0[0x5e] = 9;
  local_1a0[0x5f] = 9;
  local_1a0[0x5c] = 8;
  local_1a0[0x5d] = 9;
  local_1a0[0x60] = 10;
  local_1a0[0x61] = 9;
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_25
                       Unresolved local var: int ndx@[???] */
    pCVar6 = m_pWidgets[*(uint *)((long)local_1a0 + lVar5)];
    if (pCVar6 != (CWidget *)0x0) {
      uVar1 = *(uint *)((long)local_1a0 + lVar5 + 4);
      fVar2 = m_WidgetPosition[uVar1].m_fScaleY;
      fVar3 = m_WidgetPosition[uVar1].m_fOriginX;
      fVar4 = m_WidgetPosition[uVar1].m_fOriginY;
      pCVar6->m_fScaleX = m_WidgetPosition[uVar1].m_fScaleX;
      pCVar6->m_fScaleY = fVar2;
      pCVar6->m_fOriginX = fVar3;
      pCVar6->m_fOriginY = fVar4;
    }
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x188);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46f21c` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 1 | `0x46f21c` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x46f21c` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x46f21c` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x46f230` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x46f230` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 6 | `0x46f230` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |
| 7 | `0x46f230` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x46f238` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 9 | `0x46f238` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 10 | `0x46f238` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 11 | `0x46f238` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 12 | `0x46f240` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 13 | `0x46f240` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 14 | `0x46f240` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 15 | `0x46f240` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 16 | `0x46f254` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 17 | `0x46f254` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 18 | `0x46f254` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 19 | `0x46f254` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 20 | `0x46f25c` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 21 | `0x46f25c` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 22 | `0x46f25c` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 23 | `0x46f25c` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 24 | `0x46f264` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 25 | `0x46f264` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 26 | `0x46f264` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 27 | `0x46f264` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 28 | `0x46f278` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x45, 4)` | Direct copy/assignment of a value |
| 29 | `0x46f278` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 30 | `0x46f278` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| 31 | `0x46f278` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 32 | `0x46f280` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 33 | `0x46f280` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 34 | `0x46f280` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| 35 | `0x46f280` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 36 | `0x46f288` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| 37 | `0x46f288` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 38 | `0x46f288` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| 39 | `0x46f288` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 40 | `0x46f29c` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 41 | `0x46f29c` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 42 | `0x46f29c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 43 | `0x46f29c` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 44 | `0x46f2a4` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 45 | `0x46f2a4` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 46 | `0x46f2a4` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 47 | `0x46f2a4` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 48 | `0x46f2ac` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 49 | `0x46f2ac` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 50 | `0x46f2ac` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 51 | `0x46f2ac` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 52 | `0x46f2c0` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 53 | `0x46f2c0` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 54 | `0x46f2c0` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x43, 4)` | Direct copy/assignment of a value |
| 55 | `0x46f2c0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 56 | `0x46f2c8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| 57 | `0x46f2c8` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 58 | `0x46f2c8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 59 | `0x46f2c8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 60 | `0x46f2d0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 61 | `0x46f2d0` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 62 | `0x46f2d0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 63 | `0x46f2d0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 64 | `0x46f2e4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 65 | `0x46f2e4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 66 | `0x46f2e4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 67 | `0x46f2e4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 68 | `0x46f2ec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 69 | `0x46f2ec` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 70 | `0x46f2ec` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 71 | `0x46f2ec` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 72 | `0x46f2f4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 73 | `0x46f2f4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 74 | `0x46f2f4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 75 | `0x46f2f4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 76 | `0x46f300` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 77 | `0x46f300` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x6e, 4)` | Direct copy/assignment of a value |
| 78 | `0x46f300` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 79 | `0x46f300` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 80 | `0x46f30c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2e, 4)` | Direct copy/assignment of a value |
| 81 | `0x46f30c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 82 | `0x46f30c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| 83 | `0x46f30c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 84 | `0x46f30c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 85 | `0x46f30c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 86 | `0x46f30c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 87 | `0x46f30c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 88 | `0x46f318` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 89 | `0x46f318` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 90 | `0x46f318` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 91 | `0x46f318` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 92 | `0x46f328` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 93 | `0x46f328` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 94 | `0x46f328` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 95 | `0x46f328` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 96 | `0x46f32c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 97 | `0x46f32c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 98 | `0x46f338` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x46f340` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x46f340` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x46f340` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x46f340` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x46f340` | **INT_ADD** | `(unique, 0x10000299, 8)` | `(unique, 0x10000291, 8), (register, 0x4040, 8)` | Integer addition |
| 104 | `0x46f340` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 105 | `0x46f340` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 106 | `0x46f344` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x46f344` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x46f344` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x46f348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x46f348` | **CBRANCH** | `` | `(ram, 0x46f35c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x46f350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x46f350` | **INT_ADD** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 113 | `0x46f350` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x46f350` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (unique, 0x10000209, 8)` | Integer addition |
| 115 | `0x46f350` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x46f350` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x46f350` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 118 | `0x46f350` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 119 | `0x46f354` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x46f354` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x46f354` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(unique, 0x100001b1, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x46f354` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x100001b9, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x46f354` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x46f354` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000221, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x46f354` | **LOAD** | `(unique, 0x10000251, 4)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 126 | `0x46f354` | **LOAD** | `(unique, 0x10000255, 4)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 127 | `0x46f354` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x1a6f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x46f354` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x1a6f00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x46f354` | **LOAD** | `(unique, 0x10000279, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 130 | `0x46f354` | **LOAD** | `(unique, 0x1000027d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 131 | `0x46f358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x10000251, 4)` | Store value to memory address |
| 132 | `0x46f358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x10000279, 4)` | Store value to memory address |
| 133 | `0x46f358` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x46f358` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4060, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x46f358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x10000255, 4)` | Store value to memory address |
| 136 | `0x46f358` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x46f358` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4060, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x46f358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x1000027d, 4)` | Store value to memory address |
| 139 | `0x46f35c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 140 | `0x46f360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x188, 8)` | Integer inequality comparison (!=) |
| 141 | `0x46f364` | **CBRANCH** | `` | `(ram, 0x46f340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x46f370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 205 | 664 | 459 |
| fVar2 | (unique, 0x10000255, 4) | ? | — | 668 | 671 | 3 |
| fVar3 | (unique, 0x10000279, 4) | ? | — | 302 | 674 | 372 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | ? | — | 567 | 567 | 0 |
| fVar4 | (unique, 0x1000027d, 4) | ? | — | 675 | 678 | 3 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 217 | 430 | 213 |
| lVar5 | (register, 0x4040, 8) | ? | — | 217 | 558 | 341 |
| lVar5 | (register, 0x4040, 8) | ? | — | 182 | 430 | 248 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 194 | 677 | 483 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x46f340 | INT_ADD@0x46f340, INT_ADD@0x46f350, INT_ADD@0x46f35c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46f1f8 | — |
| block_1 | BlockNode | B1 | 0x46f340 | — |
| block_2 | BlockNode | B2 | 0x46f34c | — |
| block_3 | BlockNode | B3 | 0x46f35c | — |
| block_4 | BlockNode | B4 | 0x46f368 | — |
| stmt_0 | StmtNode | assignment | 0x46f21c | 0 |
| expr_1 | ExprNode | (stack, 0xfffffffffffffe68, 4) (const, 0xe, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46f21c | 1 |
| expr_3 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46f21c | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffe60, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46f21c | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffe64, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46f230 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe78, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46f230 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (const, 0xe, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46f230 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe70, 4) (const, 0x49, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46f230 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe74, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46f238 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe88, 4) (const, 0x13, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46f238 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (const, 0xe, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46f238 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe80, 4) (const, 0xf, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46f238 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe84, 4) (const, 0xe, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46f240 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe98, 4) (const, 0x15, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46f240 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (const, 0xf, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46f240 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe90, 4) (const, 0x14, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46f240 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe94, 4) (const, 0xe, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46f254 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffea8, 4) (const, 0x16, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46f254 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffeac, 4) (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46f254 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffea0, 4) (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46f254 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffea4, 4) (const, 0xf, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46f25c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (const, 0x19, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46f25c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffebc, 4) (const, 0x26, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46f25c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (const, 0x1d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x46f25c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (const, 0x11, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46f264 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffec8, 4) (const, 0x2a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46f264 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffecc, 4) (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46f264 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffec0, 4) (const, 0x1c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46f264 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffec4, 4) (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46f278 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffed8, 4) (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46f278 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffedc, 4) (const, 0x26, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46f278 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffed0, 4) (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46f278 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffed4, 4) (const, 0x26, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46f280 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffee8, 4) (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46f280 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffeec, 4) (const, 0x26, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46f280 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffee0, 4) (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46f280 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffee4, 4) (const, 0x26, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46f288 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffef8, 4) (const, 0x42, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46f288 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffefc, 4) (const, 0x26, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46f288 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffef0, 4) (const, 0x48, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46f288 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffef4, 4) (const, 0x26, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46f29c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff08, 4) (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46f29c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff0c, 4) (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46f29c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff00, 4) (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46f29c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff04, 4) (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46f2a4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x17, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x46f2a4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff1c, 4) (const, 0xc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46f2a4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff10, 4) (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46f2a4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff14, 4) (const, 0xc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46f2ac | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x2f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46f2ac | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0xc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46f2ac | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff20, 4) (const, 0x2d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46f2ac | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0xc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46f2c0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x32, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46f2c0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff3c, 4) (const, 0x5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46f2c0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x43, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46f2c0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff34, 4) (const, 0xc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46f2c8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x33, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x46f2c8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff4c, 4) (const, 0x6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46f2c8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x46f2c8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x46f2d0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x46f2d0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x46f2d0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46f2d0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46f2e4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x10, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46f2e4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0xa, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46f2e4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x12, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46f2e4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0xd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46f2ec | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x11, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46f2ec | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0xb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46f2ec | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x1a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46f2ec | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0xa, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46f2f4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0xb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46f2f4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46f2f4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x1b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46f2f4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0xb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46f300 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0xc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46f300 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x6e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46f300 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0xd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46f300 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46f30c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x2e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46f30c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46f30c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x2c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46f30c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x46f30c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x1e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x46f30c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x46f30c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x18, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x46f30c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x46f318 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x1f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x46f318 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x46f318 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x22, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x46f318 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x46f328 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x46f328 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x46f328 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x46f328 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x46f32c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0xa, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x46f32c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x46f338 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x46f340 | 99 |
| expr_199 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x46f340 | 100 |
| expr_201 | ExprNode | (register, 0x4060, 8) (unique, 0x49a00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46f340 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x46f340 | 102 |
| expr_205 | ExprNode | (unique, 0x100001d9, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x46f340 | 103 |
| expr_207 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000291, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x46f340 | 104 |
| expr_209 | ExprNode | (unique, 0x10000291, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x46f340 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000299, 8) | — | — |
| stmt_212 | StmtNode | load | 0x46f344 | 106 |
| expr_213 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x46f344 | 107 |
| expr_215 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x46f344 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x46f348 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x46f348 | 110 |
| expr_221 | ExprNode | None (ram, 0x46f35c, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | load | 0x46f350 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x46f350 | 112 |
| expr_225 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x46f350 | 113 |
| expr_227 | ExprNode | (unique, 0x10000211, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x46f350 | 114 |
| expr_229 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (unique, 0x10000209, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x46f350 | 115 |
| expr_231 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x46f350 | 116 |
| expr_233 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x46f350 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000211, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x46f350 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x46f354 | 119 |
| expr_239 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x46f354 | 120 |
| expr_241 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x46f354 | 121 |
| expr_243 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x100001b1, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_244 | StmtNode | assignment | 0x46f354 | 122 |
| expr_245 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100001b9, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_246 | StmtNode | assignment | 0x46f354 | 123 |
| expr_247 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x46f354 | 124 |
| expr_249 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000221, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | load | 0x46f354 | 125 |
| expr_251 | ExprNode | (unique, 0x10000251, 4) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_252 | StmtNode | load | 0x46f354 | 126 |
| expr_253 | ExprNode | (unique, 0x10000255, 4) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x46f354 | 127 |
| expr_255 | ExprNode | (unique, 0x10000269, 8) (unique, 0x1a6f00, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x46f354 | 128 |
| expr_257 | ExprNode | (unique, 0x10000271, 8) (unique, 0x1a6f00, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x46f354 | 129 |
| expr_259 | ExprNode | (unique, 0x10000279, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_260 | StmtNode | load | 0x46f354 | 130 |
| expr_261 | ExprNode | (unique, 0x1000027d, 4) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_262 | StmtNode | store | 0x46f358 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x10000251, 4) | — | — |
| stmt_264 | StmtNode | store | 0x46f358 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x10000279, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x46f358 | 133 |
| expr_267 | ExprNode | (unique, 0x10000259, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x46f358 | 134 |
| expr_269 | ExprNode | (unique, 0x10000261, 8) (register, 0x4060, 8), (const, 0x24, 8) | — | — |
| stmt_270 | StmtNode | store | 0x46f358 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x10000255, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46f358 | 136 |
| expr_273 | ExprNode | (unique, 0x10000281, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x46f358 | 137 |
| expr_275 | ExprNode | (unique, 0x10000289, 8) (register, 0x4060, 8), (const, 0x1c, 8) | — | — |
| stmt_276 | StmtNode | store | 0x46f358 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x1000027d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x46f35c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x46f360 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x188, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x46f364 | 141 |
| expr_283 | ExprNode | None (ram, 0x46f340, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | return | 0x46f370 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46f21c | (stack, 0xfffffffffffffe68, 4) = copy((const, 0xe, 4)) | (stack, 0xfffffffffffffe68, 4) | (const, 0xe, 4) | inferred |
| 1 | 0x46f21c | (stack, 0xfffffffffffffe6c, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe6c, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x46f21c | (stack, 0xfffffffffffffe60, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe60, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x46f21c | (stack, 0xfffffffffffffe64, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe64, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x46f230 | (stack, 0xfffffffffffffe78, 4) = copy((const, 0x1, 4)) | (stack, 0xfffffffffffffe78, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x46f230 | (stack, 0xfffffffffffffe7c, 4) = copy((const, 0xe, 4)) | (stack, 0xfffffffffffffe7c, 4) | (const, 0xe, 4) | inferred |
| 6 | 0x46f230 | (stack, 0xfffffffffffffe70, 4) = copy((const, 0x49, 4)) | (stack, 0xfffffffffffffe70, 4) | (const, 0x49, 4) | inferred |
| 7 | 0x46f230 | (stack, 0xfffffffffffffe74, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe74, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x46f238 | (stack, 0xfffffffffffffe88, 4) = copy((const, 0x13, 4)) | (stack, 0xfffffffffffffe88, 4) | (const, 0x13, 4) | inferred |
| 9 | 0x46f238 | (stack, 0xfffffffffffffe8c, 4) = copy((const, 0xe, 4)) | (stack, 0xfffffffffffffe8c, 4) | (const, 0xe, 4) | inferred |
| 10 | 0x46f238 | (stack, 0xfffffffffffffe80, 4) = copy((const, 0xf, 4)) | (stack, 0xfffffffffffffe80, 4) | (const, 0xf, 4) | inferred |
| 11 | 0x46f238 | (stack, 0xfffffffffffffe84, 4) = copy((const, 0xe, 4)) | (stack, 0xfffffffffffffe84, 4) | (const, 0xe, 4) | inferred |
| 12 | 0x46f240 | (stack, 0xfffffffffffffe98, 4) = copy((const, 0x15, 4)) | (stack, 0xfffffffffffffe98, 4) | (const, 0x15, 4) | inferred |
| 13 | 0x46f240 | (stack, 0xfffffffffffffe9c, 4) = copy((const, 0xf, 4)) | (stack, 0xfffffffffffffe9c, 4) | (const, 0xf, 4) | inferred |
| 14 | 0x46f240 | (stack, 0xfffffffffffffe90, 4) = copy((const, 0x14, 4)) | (stack, 0xfffffffffffffe90, 4) | (const, 0x14, 4) | inferred |
| 15 | 0x46f240 | (stack, 0xfffffffffffffe94, 4) = copy((const, 0xe, 4)) | (stack, 0xfffffffffffffe94, 4) | (const, 0xe, 4) | inferred |
| 16 | 0x46f254 | (stack, 0xfffffffffffffea8, 4) = copy((const, 0x16, 4)) | (stack, 0xfffffffffffffea8, 4) | (const, 0x16, 4) | inferred |
| 17 | 0x46f254 | (stack, 0xfffffffffffffeac, 4) = copy((const, 0x10, 4)) | (stack, 0xfffffffffffffeac, 4) | (const, 0x10, 4) | inferred |
| 18 | 0x46f254 | (stack, 0xfffffffffffffea0, 4) = copy((const, 0x21, 4)) | (stack, 0xfffffffffffffea0, 4) | (const, 0x21, 4) | inferred |
| 19 | 0x46f254 | (stack, 0xfffffffffffffea4, 4) = copy((const, 0xf, 4)) | (stack, 0xfffffffffffffea4, 4) | (const, 0xf, 4) | inferred |
| 20 | 0x46f25c | (stack, 0xfffffffffffffeb8, 4) = copy((const, 0x19, 4)) | (stack, 0xfffffffffffffeb8, 4) | (const, 0x19, 4) | inferred |
| 21 | 0x46f25c | (stack, 0xfffffffffffffebc, 4) = copy((const, 0x26, 4)) | (stack, 0xfffffffffffffebc, 4) | (const, 0x26, 4) | inferred |
| 22 | 0x46f25c | (stack, 0xfffffffffffffeb0, 4) = copy((const, 0x1d, 4)) | (stack, 0xfffffffffffffeb0, 4) | (const, 0x1d, 4) | inferred |
| 23 | 0x46f25c | (stack, 0xfffffffffffffeb4, 4) = copy((const, 0x11, 4)) | (stack, 0xfffffffffffffeb4, 4) | (const, 0x11, 4) | inferred |
| 24 | 0x46f264 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x2a, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x2a, 4) | inferred |
| 25 | 0x46f264 | (stack, 0xfffffffffffffecc, 4) = copy((const, 0x26, 4)) | (stack, 0xfffffffffffffecc, 4) | (const, 0x26, 4) | inferred |
| 26 | 0x46f264 | (stack, 0xfffffffffffffec0, 4) = copy((const, 0x1c, 4)) | (stack, 0xfffffffffffffec0, 4) | (const, 0x1c, 4) | inferred |
| 27 | 0x46f264 | (stack, 0xfffffffffffffec4, 4) = copy((const, 0x26, 4)) | (stack, 0xfffffffffffffec4, 4) | (const, 0x26, 4) | inferred |
| 28 | 0x46f278 | (stack, 0xfffffffffffffed8, 4) = copy((const, 0x45, 4)) | (stack, 0xfffffffffffffed8, 4) | (const, 0x45, 4) | inferred |
| 29 | 0x46f278 | (stack, 0xfffffffffffffedc, 4) = copy((const, 0x26, 4)) | (stack, 0xfffffffffffffedc, 4) | (const, 0x26, 4) | inferred |
| 30 | 0x46f278 | (stack, 0xfffffffffffffed0, 4) = copy((const, 0x44, 4)) | (stack, 0xfffffffffffffed0, 4) | (const, 0x44, 4) | inferred |
| 31 | 0x46f278 | (stack, 0xfffffffffffffed4, 4) = copy((const, 0x26, 4)) | (stack, 0xfffffffffffffed4, 4) | (const, 0x26, 4) | inferred |
| 32 | 0x46f280 | (stack, 0xfffffffffffffee8, 4) = copy((const, 0x46, 4)) | (stack, 0xfffffffffffffee8, 4) | (const, 0x46, 4) | inferred |
| 33 | 0x46f280 | (stack, 0xfffffffffffffeec, 4) = copy((const, 0x26, 4)) | (stack, 0xfffffffffffffeec, 4) | (const, 0x26, 4) | inferred |
| 34 | 0x46f280 | (stack, 0xfffffffffffffee0, 4) = copy((const, 0x47, 4)) | (stack, 0xfffffffffffffee0, 4) | (const, 0x47, 4) | inferred |
| 35 | 0x46f280 | (stack, 0xfffffffffffffee4, 4) = copy((const, 0x26, 4)) | (stack, 0xfffffffffffffee4, 4) | (const, 0x26, 4) | inferred |
| 36 | 0x46f288 | (stack, 0xfffffffffffffef8, 4) = copy((const, 0x42, 4)) | (stack, 0xfffffffffffffef8, 4) | (const, 0x42, 4) | inferred |
| 37 | 0x46f288 | (stack, 0xfffffffffffffefc, 4) = copy((const, 0x26, 4)) | (stack, 0xfffffffffffffefc, 4) | (const, 0x26, 4) | inferred |
| 38 | 0x46f288 | (stack, 0xfffffffffffffef0, 4) = copy((const, 0x48, 4)) | (stack, 0xfffffffffffffef0, 4) | (const, 0x48, 4) | inferred |
| 39 | 0x46f288 | (stack, 0xfffffffffffffef4, 4) = copy((const, 0x26, 4)) | (stack, 0xfffffffffffffef4, 4) | (const, 0x26, 4) | inferred |
| 40 | 0x46f29c | (stack, 0xffffffffffffff08, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffff08, 4) | (const, 0x3, 4) | inferred |
| 41 | 0x46f29c | (stack, 0xffffffffffffff0c, 4) = copy((const, 0x4, 4)) | (stack, 0xffffffffffffff0c, 4) | (const, 0x4, 4) | inferred |
| 42 | 0x46f29c | (stack, 0xffffffffffffff00, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffff00, 4) | (const, 0x2, 4) | inferred |
| 43 | 0x46f29c | (stack, 0xffffffffffffff04, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffff04, 4) | (const, 0x2, 4) | inferred |
| 44 | 0x46f2a4 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x17, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x17, 4) | inferred |
| 45 | 0x46f2a4 | (stack, 0xffffffffffffff1c, 4) = copy((const, 0xc, 4)) | (stack, 0xffffffffffffff1c, 4) | (const, 0xc, 4) | inferred |
| 46 | 0x46f2a4 | (stack, 0xffffffffffffff10, 4) = copy((const, 0x4, 4)) | (stack, 0xffffffffffffff10, 4) | (const, 0x4, 4) | inferred |
| 47 | 0x46f2a4 | (stack, 0xffffffffffffff14, 4) = copy((const, 0xc, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0xc, 4) | inferred |
| 48 | 0x46f2ac | (stack, 0xffffffffffffff28, 4) = copy((const, 0x2f, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x2f, 4) | inferred |
| 49 | 0x46f2ac | (stack, 0xffffffffffffff2c, 4) = copy((const, 0xc, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0xc, 4) | inferred |
| 50 | 0x46f2ac | (stack, 0xffffffffffffff20, 4) = copy((const, 0x2d, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x2d, 4) | inferred |
| 51 | 0x46f2ac | (stack, 0xffffffffffffff24, 4) = copy((const, 0xc, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0xc, 4) | inferred |
| 52 | 0x46f2c0 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x32, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x32, 4) | inferred |
| 53 | 0x46f2c0 | (stack, 0xffffffffffffff3c, 4) = copy((const, 0x5, 4)) | (stack, 0xffffffffffffff3c, 4) | (const, 0x5, 4) | inferred |
| 54 | 0x46f2c0 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x43, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x43, 4) | inferred |
| 55 | 0x46f2c0 | (stack, 0xffffffffffffff34, 4) = copy((const, 0xc, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0xc, 4) | inferred |
| 56 | 0x46f2c8 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x33, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x33, 4) | inferred |
| 57 | 0x46f2c8 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x6, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x6, 4) | inferred |
| 58 | 0x46f2c8 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x5, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x5, 4) | inferred |
| 59 | 0x46f2c8 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x5, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x5, 4) | inferred |
| 60 | 0x46f2d0 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x7, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x7, 4) | inferred |
| 61 | 0x46f2d0 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x7, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x7, 4) | inferred |
| 62 | 0x46f2d0 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x6, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x6, 4) | inferred |
| 63 | 0x46f2d0 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x6, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x6, 4) | inferred |
| 64 | 0x46f2e4 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x10, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x10, 4) | inferred |
| 65 | 0x46f2e4 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0xa, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0xa, 4) | inferred |
| 66 | 0x46f2e4 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x12, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x12, 4) | inferred |
| 67 | 0x46f2e4 | (stack, 0xffffffffffffff64, 4) = copy((const, 0xd, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0xd, 4) | inferred |
| 68 | 0x46f2ec | (stack, 0xffffffffffffff78, 4) = copy((const, 0x11, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x11, 4) | inferred |
| 69 | 0x46f2ec | (stack, 0xffffffffffffff7c, 4) = copy((const, 0xb, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0xb, 4) | inferred |
| 70 | 0x46f2ec | (stack, 0xffffffffffffff70, 4) = copy((const, 0x1a, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x1a, 4) | inferred |
| 71 | 0x46f2ec | (stack, 0xffffffffffffff74, 4) = copy((const, 0xa, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0xa, 4) | inferred |
| 72 | 0x46f2f4 | (stack, 0xffffffffffffff88, 4) = copy((const, 0xb, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0xb, 4) | inferred |
| 73 | 0x46f2f4 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x1, 4) | inferred |
| 74 | 0x46f2f4 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x1b, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x1b, 4) | inferred |
| 75 | 0x46f2f4 | (stack, 0xffffffffffffff84, 4) = copy((const, 0xb, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xb, 4) | inferred |
| 76 | 0x46f300 | (stack, 0xffffffffffffff98, 4) = copy((const, 0xc, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0xc, 4) | inferred |
| 77 | 0x46f300 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x6e, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x6e, 4) | inferred |
| 78 | 0x46f300 | (stack, 0xffffffffffffff90, 4) = copy((const, 0xd, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0xd, 4) | inferred |
| 79 | 0x46f300 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x1, 4) | inferred |
| 80 | 0x46f30c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x2e, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x2e, 4) | inferred |
| 81 | 0x46f30c | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x1, 4) | inferred |
| 82 | 0x46f30c | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x2c, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x2c, 4) | inferred |
| 83 | 0x46f30c | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x1, 4) | inferred |
| 84 | 0x46f30c | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x1e, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x1e, 4) | inferred |
| 85 | 0x46f30c | (stack, 0xffffffffffffffac, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x1, 4) | inferred |
| 86 | 0x46f30c | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x18, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x18, 4) | inferred |
| 87 | 0x46f30c | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x1, 4) | inferred |
| 88 | 0x46f318 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x1f, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x1f, 4) | inferred |
| 89 | 0x46f318 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x3, 4) | inferred |
| 90 | 0x46f318 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x22, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x22, 4) | inferred |
| 91 | 0x46f318 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x3, 4) | inferred |
| 92 | 0x46f328 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x9, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x9, 4) | inferred |
| 93 | 0x46f328 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x9, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x9, 4) | inferred |
| 94 | 0x46f328 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x8, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x8, 4) | inferred |
| 95 | 0x46f328 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x9, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x9, 4) | inferred |
| 96 | 0x46f32c | (stack, 0xffffffffffffffe0, 4) = copy((const, 0xa, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0xa, 4) | inferred |
| 97 | 0x46f32c | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x9, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x9, 4) | inferred |
| 98 | 0x46f338 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x46f340 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x46f340 | (register, 0x4060, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4060, 8) | (unique, 0x49a00, 4) | inferred |
| 101 | 0x46f340 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x46f340 | (unique, 0x100001d9, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x100001d9, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 103 | 0x46f340 | (unique, 0x10000299, 8) = (unique, 0x10000291, 8) + (register, 0x4040, 8) | (unique, 0x10000299, 8) | (unique, 0x10000291, 8), (register, 0x4040, 8) | exact |
| 104 | 0x46f340 | (unique, 0x10000291, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0x10000291, 8) | (unique, 0x100001d9, 8) | inferred |
| 105 | 0x46f340 | (unique, 0xe300, 8) = cast((unique, 0x10000299, 8)) | (unique, 0xe300, 8) | (unique, 0x10000299, 8) | inferred |
| 106 | 0x46f344 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x46f344 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 108 | 0x46f344 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 109 | 0x46f348 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 110 | 0x46f348 | if ((unique, 0x31600, 1)) goto (ram, 0x46f35c, 1) |  | (ram, 0x46f35c, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x46f350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x46f350 | (unique, 0x10000209, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 113 | 0x46f350 | (unique, 0x10000211, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x10000211, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 114 | 0x46f350 | (unique, 0x100002a9, 8) = (unique, 0x100002a1, 8) + (unique, 0x10000209, 8) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (unique, 0x10000209, 8) | exact |
| 115 | 0x46f350 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 116 | 0x46f350 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x46f350 | (unique, 0x100002a1, 8) = cast((unique, 0x10000211, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000211, 8) | inferred |
| 118 | 0x46f350 | (unique, 0xc000, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a9, 8) | inferred |
| 119 | 0x46f354 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 120 | 0x46f354 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 121 | 0x46f354 | (unique, 0x1a6f00, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x100001b1, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 122 | 0x46f354 | (unique, 0x10000221, 8) = ptradd((unique, 0x100001b9, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0x10000221, 8) | (unique, 0x100001b9, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 123 | 0x46f354 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 124 | 0x46f354 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000221, 8), (const, 0xc, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000221, 8), (const, 0xc, 8) | inferred |
| 125 | 0x46f354 | (unique, 0x10000251, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000251, 4) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 126 | 0x46f354 | (unique, 0x10000255, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000255, 4) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 127 | 0x46f354 | (unique, 0x10000269, 8) = ptrsub((unique, 0x1a6f00, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x1a6f00, 8), (const, 0x0, 8) | inferred |
| 128 | 0x46f354 | (unique, 0x10000271, 8) = ptrsub((unique, 0x1a6f00, 8), (const, 0x4, 8)) | (unique, 0x10000271, 8) | (unique, 0x1a6f00, 8), (const, 0x4, 8) | inferred |
| 129 | 0x46f354 | (unique, 0x10000279, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000279, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 130 | 0x46f354 | (unique, 0x1000027d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000027d, 4) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 131 | 0x46f358 | *((unique, 0x10000259, 8)) = (unique, 0x10000251, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x10000251, 4) | exact |
| 132 | 0x46f358 | *((unique, 0x10000281, 8)) = (unique, 0x10000279, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x10000279, 4) | exact |
| 133 | 0x46f358 | (unique, 0x10000259, 8) = ptrsub((register, 0x4060, 8), (const, 0x20, 8)) | (unique, 0x10000259, 8) | (register, 0x4060, 8), (const, 0x20, 8) | inferred |
| 134 | 0x46f358 | (unique, 0x10000261, 8) = ptrsub((register, 0x4060, 8), (const, 0x24, 8)) | (unique, 0x10000261, 8) | (register, 0x4060, 8), (const, 0x24, 8) | inferred |
| 135 | 0x46f358 | *((unique, 0x10000261, 8)) = (unique, 0x10000255, 4) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x10000255, 4) | exact |
| 136 | 0x46f358 | (unique, 0x10000281, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000281, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 137 | 0x46f358 | (unique, 0x10000289, 8) = ptrsub((register, 0x4060, 8), (const, 0x1c, 8)) | (unique, 0x10000289, 8) | (register, 0x4060, 8), (const, 0x1c, 8) | inferred |
| 138 | 0x46f358 | *((unique, 0x10000289, 8)) = (unique, 0x1000027d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x1000027d, 4) | exact |
| 139 | 0x46f35c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 140 | 0x46f360 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x188, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x188, 8) | inferred |
| 141 | 0x46f364 | if ((register, 0x108, 1)) goto (ram, 0x46f340, 1) |  | (ram, 0x46f340, 1), (register, 0x108, 1) | inferred |
| 142 | 0x46f370 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -416 | local_1a0 | undefined1[16] | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1[16] | local | 0 | 0 | 0 |
| -384 | local_180 | undefined1[16] | local | 0 | 0 | 0 |
| -368 | local_170 | undefined1[16] | local | 0 | 0 | 0 |
| -352 | local_160 | undefined1[16] | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1[16] | local | 0 | 0 | 0 |
| -320 | local_140 | undefined1[16] | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1[16] | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1[16] | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x46f1f8\n0x46f33c"]
    BB1["Block 1\n0x46f340\n0x46f348"]
    BB2["Block 2\n0x46f34c\n0x46f358"]
    BB3["Block 3\n0x46f35c\n0x46f364"]
    BB4["Block 4\n0x46f368\n0x46f370"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46f1f8 | 0x46f33c | 0 | 1 |
| 1 | 0x46f340 | 0x46f348 | 2 | 2 |
| 2 | 0x46f34c | 0x46f358 | 1 | 1 |
| 3 | 0x46f35c | 0x46f364 | 2 | 2 |
| 4 | 0x46f368 | 0x46f370 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x46f1f8\n0x46f33f"]
    BB1["Block 1\n0x46f340\n0x46f34b"]
    BB2["Block 2\n0x46f34c\n0x46f35b"]
    BB3["Block 3\n0x46f35c\n0x46f367"]
    BB4["Block 4\n0x46f368\n0x46f373"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46f1f8 | 0x46f33f | 82 |
| 1 | 0x46f340 | 0x46f34b | 3 |
| 2 | 0x46f34c | 0x46f35b | 4 |
| 3 | 0x46f35c | 0x46f367 | 3 |
| 4 | 0x46f368 | 0x46f373 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RepositionAdjustableWidgets["RepositionAdjustableWidgets"]
    RepositionAdjustableWidgets_caller["RepositionAdjustableWidgets"]
    RepositionAdjustableWidgets_caller --> RepositionAdjustableWidgets
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RepositionAdjustableWidgets` | `CTouchInterface` | `0x320ae0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941620` | — | — | DATA | No | Yes |
| `0x320aec` | CTouchInterface::RepositionAdjustableWidgets | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1a8` | — | — | INDIRECTION | No | Yes |
| `0x8a9bb0` | — | — | DATA | No | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

