# Function: `CalcExitPts`

> **Qualified Name:** `Interior_c::CalcExitPts`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62bbc8` |
| **Signature** | `void CalcExitPts(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 449 |
| **Body Range** | `0x62bbc8` .. `0x62c2cb` |

## Function Metadata

**Comment:**

Interior.cpp:356
DWARF DIE: b3701d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcExitPts(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62bbc8
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void CalcExitPts(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: byte | byte
 * TYPE: Interior_c * | Interior_c
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: GotoPt_t * | GotoPt_t
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:356
   DWARF DIE: b3701d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcExitPts(Interior_c * this) */

void __thiscall Interior_c::CalcExitPts(Interior_c *this)

{
  byte bVar1;
  byte bVar2;
  CInteriorAttr *pCVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int8 iVar8;
  char cVar9;
  char cVar10;
  long lVar11;
  GotoPt_t *pGVar12;
  float fVar13;
  float fVar14;
  RwV3d local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: RwV3d internalPos@[???] */
  pCVar3 = this->m_box;
  if (-1 < pCVar3->m_door) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float doorTileX@[???]
                       Unresolved local var: RwV3d doorPos@[???] */
    cVar4 = this->m_numGotoPts;
    fVar14 = (float)(int)pCVar3->m_door + -0.5;
    if ((long)cVar4 < 3) {
      this->m_exitPts[0].link1 = -1;
      this->m_exitPts[0].link2 = -1;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
      bVar1 = pCVar3->m_width;
      bVar2 = pCVar3->m_depth;
      fVar13 = 0.0;
    }
    else {
      lVar11 = 0;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
      pGVar12 = this->m_gotoPts;
      do {
        if (fVar14 < (float)(int)pGVar12->tileX) {
          if ((int)lVar11 == 0) {
            this->m_exitPts[0].link1 = '\0';
            goto LAB_0062bc8c;
          }
          break;
        }
        lVar11 = lVar11 + 2;
        pGVar12 = pGVar12 + 2;
      } while (lVar11 < cVar4);
      if ((int)lVar11 == (int)cVar4) {
        this->m_exitPts[0].link1 = cVar4 + -2;
LAB_0062bc8c:
        cVar4 = -1;
      }
      else {
        cVar4 = (char)lVar11 + -2;
        this->m_exitPts[0].link1 = (char)lVar11;
      }
      this->m_exitPts[0].link2 = cVar4;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
      bVar1 = pCVar3->m_width;
      bVar2 = pCVar3->m_depth;
      fVar13 = (float)(int)this->m_gotoPts[0].tileY + -0.25;
    }
    local_50.x = fVar14 + (float)(int)-(uint)bVar1 * 0.5 + 0.5;
    local_50.y = fVar13 + (float)(int)-(uint)bVar2 * 0.5 + 0.5;
    local_50.z = (float)(int)-(uint)pCVar3->m_height * 0.5;
    RwV3dTransformPoints(&local_50,&local_50,1,&this->m_mat);
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
    pCVar3 = this->m_box;
    this->m_exitPts[0].pos.x = local_50.x;
    this->m_exitPts[0].pos.y = *(RwReal *)((ulong)&local_50 | 4);
    this->m_exitPts[0].pos.z = local_50.z;
    local_60.x = fVar14 + (float)(int)-(uint)pCVar3->m_width * 0.5 + 0.5;
    local_60.y = (float)(int)-(uint)pCVar3->m_depth * 0.5 + -0.25 + 0.5;
    local_60.z = (float)(int)-(uint)pCVar3->m_height * 0.5;
    RwV3dTransformPoints(&local_60,&local_60,1,&this->m_mat);
    this->m_exitPts[1].pos.x = local_60.x;
    this->m_exitPts[1].pos.y = local_60.y;
    pCVar3 = this->m_box;
    this->m_exitPts[1].pos.z = local_60.z;
  }
  cVar4 = pCVar3->m_lDoorStart;
  if (-1 < cVar4) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float doorTileY@[???]
                       Unresolved local var: RwV3d doorPos@[???] */
    fVar14 = (float)(int)cVar4 + (float)((int)pCVar3->m_lDoorEnd - (int)cVar4) * 0.5 + -0.5;
    if (this->m_numGotoPts < '\x03') {
      this->m_exitPts[2].link1 = -1;
      this->m_exitPts[2].link2 = -1;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
      bVar1 = pCVar3->m_width;
      fVar13 = 0.0;
    }
    else {
      if ((float)(int)this->m_gotoPts[0].tileY <= fVar14) {
        fVar13 = (float)(int)this->m_gotoPts[1].tileY;
        bVar5 = fVar13 < fVar14;
        iVar8 = -1;
        if (fVar14 <= fVar13) {
          iVar8 = '\x01';
        }
      }
      else {
        bVar5 = false;
        iVar8 = -1;
      }
      this->m_exitPts[2].link1 = bVar5;
      this->m_exitPts[2].link2 = iVar8;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
      bVar1 = pCVar3->m_width;
      fVar13 = (float)(int)this->m_gotoPts[0].tileX + -0.25;
    }
    local_50.x = fVar13 + (float)(int)-(uint)bVar1 * 0.5 + 0.5;
    local_50.y = fVar14 + (float)(int)-(uint)pCVar3->m_depth * 0.5 + 0.5;
    local_50.z = (float)(int)-(uint)pCVar3->m_height * 0.5;
    RwV3dTransformPoints(&local_50,&local_50,1,&this->m_mat);
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
    pCVar3 = this->m_box;
    this->m_exitPts[2].pos.x = local_50.x;
    this->m_exitPts[2].pos.y = *(RwReal *)((ulong)&local_50 | 4);
    this->m_exitPts[2].pos.z = local_50.z;
    local_60.x = (float)(int)-(uint)pCVar3->m_width * 0.5 + -0.25 + 0.5;
    local_60.y = fVar14 + (float)(int)-(uint)pCVar3->m_depth * 0.5 + 0.5;
    local_60.z = (float)(int)-(uint)pCVar3->m_height * 0.5;
    RwV3dTransformPoints(&local_60,&local_60,1,&this->m_mat);
    this->m_exitPts[3].pos.x = local_60.x;
    this->m_exitPts[3].pos.y = local_60.y;
    pCVar3 = this->m_box;
    this->m_exitPts[3].pos.z = local_60.z;
  }
  cVar4 = pCVar3->m_tDoorStart;
  if (-1 < cVar4) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float doorTileX@[???]
                       Unresolved local var: RwV3d doorPos@[???] */
    cVar10 = this->m_numGotoPts;
    fVar14 = (float)(int)cVar4 + (float)((int)pCVar3->m_tDoorEnd - (int)cVar4) * 0.5 + -0.5;
    if ((long)cVar10 < 3) {
      this->m_exitPts[4].link1 = -1;
      this->m_exitPts[4].link2 = -1;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
      bVar1 = pCVar3->m_width;
      bVar2 = pCVar3->m_depth;
      fVar13 = (float)(int)(pCVar3->m_depth - 1);
    }
    else {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int32 i@[???] */
      pGVar12 = this->m_gotoPts + 1;
      lVar11 = 1;
      do {
        if (fVar14 < (float)(int)pGVar12->tileX) break;
        lVar11 = lVar11 + 2;
        pGVar12 = pGVar12 + 2;
      } while (lVar11 < cVar10);
      cVar9 = (char)lVar11;
      cVar4 = cVar9 + -2;
      if ((int)lVar11 == (int)cVar10) {
        cVar4 = -1;
        cVar9 = cVar10 + -1;
      }
      this->m_exitPts[4].link1 = cVar9;
      this->m_exitPts[4].link2 = cVar4;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
      bVar1 = pCVar3->m_width;
      bVar2 = pCVar3->m_depth;
      fVar13 = (float)(int)this->m_gotoPts[1].tileY + 0.25;
    }
    local_50.x = fVar14 + (float)(int)-(uint)bVar1 * 0.5 + 0.5;
    local_50.y = fVar13 + (float)(int)-(uint)bVar2 * 0.5 + 0.5;
    local_50.z = (float)(int)-(uint)pCVar3->m_height * 0.5;
    RwV3dTransformPoints(&local_50,&local_50,1,&this->m_mat);
    pCVar3 = this->m_box;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
    this->m_exitPts[4].pos.x = local_50.x;
    this->m_exitPts[4].pos.y = *(RwReal *)((ulong)&local_50 | 4);
    this->m_exitPts[4].pos.z = local_50.z;
    local_60.x = fVar14 + (float)(int)-(uint)pCVar3->m_width * 0.5 + 0.5;
    local_60.y = (float)(int)(pCVar3->m_depth - 1) + 0.25 + (float)(int)-(uint)pCVar3->m_depth * 0.5
                 + 0.5;
    local_60.z = (float)(int)-(uint)pCVar3->m_height * 0.5;
    RwV3dTransformPoints(&local_60,&local_60,1,&this->m_mat);
    this->m_exitPts[5].pos.x = local_60.x;
    this->m_exitPts[5].pos.y = local_60.y;
    pCVar3 = this->m_box;
    this->m_exitPts[5].pos.z = local_60.z;
  }
  cVar4 = pCVar3->m_rDoorStart;
  if (-1 < cVar4) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float doorTileY@[???]
                       Unresolved local var: RwV3d doorPos@[???] */
    cVar10 = this->m_numGotoPts;
    fVar14 = (float)(int)cVar4 + (float)((int)pCVar3->m_rDoorEnd - (int)cVar4) * 0.5 + -0.5;
    if (cVar10 < '\x03') {
      this->m_exitPts[6].link1 = -1;
      this->m_exitPts[6].link2 = -1;
      uVar7 = (uint)pCVar3->m_width;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
      fVar13 = (float)(int)(uVar7 - 1);
    }
    else {
      iVar6 = (int)cVar10;
      if ((float)(int)this->m_gotoPts[iVar6 + -2].tileY <= fVar14) {
        cVar4 = this->m_gotoPts[iVar6 + -1].tileY;
        this->m_exitPts[6].link1 = (int8)(iVar6 + -1);
        if (fVar14 <= (float)(int)cVar4) {
          cVar10 = cVar10 + -2;
        }
        else {
          cVar10 = -1;
        }
      }
      else {
        this->m_exitPts[6].link1 = (int8)(iVar6 + -2);
        cVar10 = -1;
      }
      this->m_exitPts[6].link2 = cVar10;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
      uVar7 = (uint)pCVar3->m_width;
      fVar13 = (float)(int)this->m_gotoPts[(long)iVar6 + -2].tileX + 0.25;
    }
    local_50.x = fVar13 + (float)(int)-uVar7 * 0.5 + 0.5;
    local_50.y = fVar14 + (float)(int)-(uint)pCVar3->m_depth * 0.5 + 0.5;
    local_50.z = (float)(int)-(uint)pCVar3->m_height * 0.5;
    RwV3dTransformPoints(&local_50,&local_50,1,&this->m_mat);
    pCVar3 = this->m_box;
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
    this->m_exitPts[6].pos.x = local_50.x;
    this->m_exitPts[6].pos.y = *(RwReal *)((ulong)&local_50 | 4);
    this->m_exitPts[6].pos.z = local_50.z;
    local_60.x = (float)(int)(pCVar3->m_width - 1) + 0.25 + (float)(int)-(uint)pCVar3->m_width * 0.5
                 + 0.5;
    local_60.y = fVar14 + (float)(int)-(uint)pCVar3->m_depth * 0.5 + 0.5;
    local_60.z = (float)(int)-(uint)pCVar3->m_height * 0.5;
    RwV3dTransformPoints(&local_60,&local_60,1,&this->m_mat);
    this->m_exitPts[7].pos.x = local_60.x;
    this->m_exitPts[7].pos.y = local_60.y;
    this->m_exitPts[7].pos.z = local_60.z;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62bbc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62bbc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62bbc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62bbc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62bbc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62bbc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62bbc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62bbc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62bbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x62bbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x62bbe8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x62bbe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62bbec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 13 | `0x62bbec` | **CBRANCH** | `` | `(ram, 0x62bda4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x62bbec` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x62bbf0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x62bbf0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x62bbf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62bbf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 19 | `0x62bbfc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 20 | `0x62bc04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 21 | `0x62bc04` | **CBRANCH** | `` | `(ram, 0x62bc34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x62bc08` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x62bc0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62bc10` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 25 | `0x62bc10` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x62bc10` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x62bc10` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x62bc14` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 29 | `0x62bc14` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x62bc18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x62bc1c` | **CBRANCH** | `` | `(ram, 0x62bc64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x62bc20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 33 | `0x62bc28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x62bc2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 35 | `0x62bc2c` | **CBRANCH** | `` | `(ram, 0x62bc10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x62bc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9c, 8), (const, 0xff, 1)` | Store value to memory address |
| 37 | `0x62bc38` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x62bc38` | **PTRADD** | `(unique, 0x10000a94, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x62bc38` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x62bc38` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x62bc38` | **PTRADD** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000aa4, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x62bc38` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000aac, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x62bc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8), (const, 0xff, 1)` | Store value to memory address |
| 44 | `0x62bc3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x62bc3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x62bc58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x62bc58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x62bc5c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x62bc60` | **BRANCH** | `` | `(ram, 0x62bcc4, 1)` | Unconditional jump to target address |
| 50 | `0x62bc64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x62bc64` | **CBRANCH** | `` | `(ram, 0x62bc88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x62bc64` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x62bc68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 54 | `0x62bc68` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 55 | `0x62bc68` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x62bc68` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x62bc6c` | **CBRANCH** | `` | `(ram, 0x62bc7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x62bc70` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0xfe, 1)` | Integer addition |
| 59 | `0x62bc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 60 | `0x62bc74` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x62bc74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x62bc78` | **BRANCH** | `` | `(ram, 0x62bc8c, 1)` | Unconditional jump to target address |
| 63 | `0x62bc7c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x100000f8, 1), (const, 0xfe, 1)` | Integer addition |
| 64 | `0x62bc7c` | **SUBPIECE** | `(unique, 0x100000f8, 1)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x62bc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000f8, 1)` | Store value to memory address |
| 66 | `0x62bc80` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x62bc80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x62bc84` | **BRANCH** | `` | `(ram, 0x62bc90, 1)` | Unconditional jump to target address |
| 69 | `0x62bc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x62bc88` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x62bc88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001aa, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x62bc8c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 73 | `0x62bc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 74 | `0x62bc90` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x62bc90` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x62bc90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ba, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x62bc94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x62bc94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x62bc9c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x62bc9c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x62bc9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x62bca0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 83 | `0x62bca0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x62bca4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000b4d, 4)` | P-code operation |
| 85 | `0x62bca4` | **CAST** | `(unique, 0x10000b4d, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 86 | `0x62bca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 87 | `0x62bca8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x62bcac` | **FLOAT_ADD** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 89 | `0x62bcb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x62bcb4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x62bcb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x62bcbc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 93 | `0x62bcbc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 94 | `0x62bcc0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 95 | `0x62bcc4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 96 | `0x62bcc4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x62bcc4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x62bcc4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x62bcc8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000b51, 4)` | P-code operation |
| 100 | `0x62bcc8` | **CAST** | `(unique, 0x10000b51, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 101 | `0x62bccc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 102 | `0x62bccc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x62bcd0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 104 | `0x62bcd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x62bcd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x62bcdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x62bce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x62bce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62bce8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 110 | `0x62bce8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x62bcec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000b55, 4)` | P-code operation |
| 112 | `0x62bcec` | **CAST** | `(unique, 0x10000b55, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 113 | `0x62bcf0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 114 | `0x62bcf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x62bd00` | **INT_OR** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000b59, 8), (const, 0x4, 8)` | Bitwise OR |
| 116 | `0x62bd00` | **CAST** | `(unique, 0x10000b59, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x62bd00` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000b61, 8)` | Type cast without changing bit representation |
| 118 | `0x62bd0c` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 119 | `0x62bd0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x62bd0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x62bd0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x62bd14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x62bd14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x62bd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 125 | `0x62bd20` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x62bd20` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x62bd20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x62bd24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 129 | `0x62bd34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x62bd34` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x62bd34` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x62bd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000724, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x62bd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 134 | `0x62bd40` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x62bd40` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x62bd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000734, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x62bd44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x62bd44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x62bd48` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 140 | `0x62bd48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x62bd4c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000b69, 4)` | P-code operation |
| 142 | `0x62bd4c` | **CAST** | `(unique, 0x10000b69, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 143 | `0x62bd50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 144 | `0x62bd50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x62bd54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 146 | `0x62bd5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x62bd5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x62bd60` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 149 | `0x62bd60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x62bd64` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000b6d, 4)` | P-code operation |
| 151 | `0x62bd64` | **CAST** | `(unique, 0x10000b6d, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 152 | `0x62bd68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 153 | `0x62bd68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 154 | `0x62bd6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 155 | `0x62bd74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x62bd74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x62bd78` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 158 | `0x62bd78` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x62bd7c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000b71, 4)` | P-code operation |
| 160 | `0x62bd7c` | **CAST** | `(unique, 0x10000b71, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 161 | `0x62bd80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 162 | `0x62bd88` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 163 | `0x62bd88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x62bd88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x62bd88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x62bd88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x62bd88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x62bd88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x62bd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 170 | `0x62bd90` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x62bd90` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x62bd90` | **PTRADD** | `(unique, 0x10000744, 8)` | `(unique, 0x1000026a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x62bd90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000744, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x62bd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 175 | `0x62bd98` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x62bd98` | **PTRADD** | `(unique, 0x10000754, 8)` | `(unique, 0x10000282, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x62bd98` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x62bd98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x62bd9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x62bd9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x62bda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 182 | `0x62bda0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x62bda0` | **PTRADD** | `(unique, 0x1000076c, 8)` | `(unique, 0x1000029a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x62bda0` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000076c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x62bda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000774, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x62bda4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x62bda4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x62bda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x62bda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x62bda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x62bda4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x62bda8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 193 | `0x62bda8` | **CBRANCH** | `` | `(ram, 0x62bf34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x62bda8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 195 | `0x62bdac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x62bdac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x62bdb0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 198 | `0x62bdb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x62bdb4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 200 | `0x62bdbc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer subtraction |
| 201 | `0x62bdbc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 202 | `0x62bdbc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 203 | `0x62bdc0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 204 | `0x62bdc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 205 | `0x62bdc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x62bdd0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 207 | `0x62bdd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 208 | `0x62bdd4` | **CBRANCH** | `` | `(ram, 0x62bdf4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x62bdd8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x62bdd8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x62bdd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x62bddc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 213 | `0x62bddc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 214 | `0x62bde0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 215 | `0x62bde4` | **CBRANCH** | `` | `(ram, 0x62be0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x62bde8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 217 | `0x62bdec` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 218 | `0x62bdf0` | **BRANCH** | `` | `(ram, 0x62be24, 1)` | Unconditional jump to target address |
| 219 | `0x62bdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000acc, 8), (const, 0xff, 1)` | Store value to memory address |
| 220 | `0x62bdf8` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x62bdf8` | **PTRADD** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000abc, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x62bdf8` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000ac4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x62bdf8` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x62bdf8` | **PTRADD** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000ad4, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x62bdf8` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000adc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x62bdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae4, 8), (const, 0xff, 1)` | Store value to memory address |
| 227 | `0x62bdfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x62bdfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x62be00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x62be08` | **BRANCH** | `` | `(ram, 0x62be44, 1)` | Unconditional jump to target address |
| 231 | `0x62be0c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x62be0c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x62be0c` | **PTRADD** | `(unique, 0x1000079c, 8)` | `(unique, 0x100002ea, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x62be0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x62be14` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 236 | `0x62be14` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 237 | `0x62be1c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 238 | `0x62be20` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 239 | `0x62be20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 240 | `0x62be20` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 241 | `0x62be20` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 242 | `0x62be24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 243 | `0x62be24` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x5a00, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x62be24` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x62be24` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x62be24` | **PTRADD** | `(unique, 0x100007ac, 8)` | `(unique, 0x100002fa, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x62be24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ac, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x62be28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 249 | `0x62be28` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x62be28` | **PTRADD** | `(unique, 0x100007bc, 8)` | `(unique, 0x1000030a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x62be28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007bc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x62be2c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 253 | `0x62be2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x62be2c` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x62be30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 256 | `0x62be30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x62be38` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 258 | `0x62be38` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 259 | `0x62be3c` | **INT_2COMP** | `(register, 0x4048, 4)` | `(unique, 0x100000d2, 4)` | Two's complement negation (unary minus) |
| 260 | `0x62be3c` | **INT_ZEXT** | `(unique, 0x100000d2, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 261 | `0x62be40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 262 | `0x62be44` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000b75, 4)` | P-code operation |
| 263 | `0x62be44` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x62be44` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x62be44` | **CAST** | `(unique, 0x10000b75, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 266 | `0x62be48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 267 | `0x62be48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x62be4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 269 | `0x62be54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x62be54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x62be58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x62be5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x62be60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x62be64` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 275 | `0x62be64` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 276 | `0x62be68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000b79, 4)` | P-code operation |
| 277 | `0x62be68` | **CAST** | `(unique, 0x10000b79, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 278 | `0x62be6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 279 | `0x62be6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 280 | `0x62be70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 281 | `0x62be78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 282 | `0x62be78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x62be7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x62be88` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 285 | `0x62be88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x62be8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000b7d, 4)` | P-code operation |
| 287 | `0x62be8c` | **CAST** | `(unique, 0x10000b7d, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 288 | `0x62be90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 289 | `0x62be94` | **INT_OR** | `(unique, 0x10000b89, 8)` | `(unique, 0x10000b81, 8), (const, 0x4, 8)` | Bitwise OR |
| 290 | `0x62be94` | **CAST** | `(unique, 0x10000b81, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 291 | `0x62be94` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000b89, 8)` | Type cast without changing bit representation |
| 292 | `0x62bea0` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 293 | `0x62bea0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x62bea0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x62bea0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x62bea0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x62bea0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x62bea0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x62bea8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x62bea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x62beb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 302 | `0x62beb4` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x62beb4` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x62beb4` | **PTRADD** | `(unique, 0x100007cc, 8)` | `(unique, 0x1000036a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x62beb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x62beb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 307 | `0x62bec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 308 | `0x62bec8` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x62bec8` | **PTRADD** | `(unique, 0x100007dc, 8)` | `(unique, 0x10000382, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x62bec8` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x100007dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x62bec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x62bed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 313 | `0x62bed0` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x62bed0` | **PTRADD** | `(unique, 0x100007f4, 8)` | `(unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x62bed0` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x100007f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x62bed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x62bed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 318 | `0x62bed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x62bed8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 320 | `0x62bed8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 321 | `0x62bedc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000b91, 4)` | P-code operation |
| 322 | `0x62bedc` | **CAST** | `(unique, 0x10000b91, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 323 | `0x62bee0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 324 | `0x62bee0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 325 | `0x62bee4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 326 | `0x62beec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x62beec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x62bef0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 329 | `0x62bef0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 330 | `0x62bef4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000b95, 4)` | P-code operation |
| 331 | `0x62bef4` | **CAST** | `(unique, 0x10000b95, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 332 | `0x62bef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 333 | `0x62bef8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 334 | `0x62befc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 335 | `0x62bf04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 336 | `0x62bf04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x62bf08` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 338 | `0x62bf08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 339 | `0x62bf0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000b99, 4)` | P-code operation |
| 340 | `0x62bf0c` | **CAST** | `(unique, 0x10000b99, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 341 | `0x62bf10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 342 | `0x62bf18` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 343 | `0x62bf18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x62bf18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x62bf18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x62bf18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x62bf18` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x62bf18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x62bf20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 350 | `0x62bf20` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x62bf20` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x62bf20` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(unique, 0x100003ba, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x62bf20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000080c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x62bf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 355 | `0x62bf28` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x62bf28` | **PTRADD** | `(unique, 0x1000081c, 8)` | `(unique, 0x100003d2, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x62bf28` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x1000081c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x62bf28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000824, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x62bf2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x62bf2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x62bf30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 362 | `0x62bf30` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x62bf30` | **PTRADD** | `(unique, 0x10000834, 8)` | `(unique, 0x100003ea, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x62bf30` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(unique, 0x10000834, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x62bf30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x62bf34` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x62bf34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x62bf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x62bf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x62bf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x62bf34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x62bf38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 373 | `0x62bf38` | **CBRANCH** | `` | `(ram, 0x62c0f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x62bf38` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 375 | `0x62bf3c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 376 | `0x62bf3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x62bf40` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x62bf40` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 379 | `0x62bf40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x62bf44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 381 | `0x62bf4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer subtraction |
| 382 | `0x62bf4c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 383 | `0x62bf4c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 384 | `0x62bf50` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 385 | `0x62bf58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 386 | `0x62bf58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 387 | `0x62bf60` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 388 | `0x62bf64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 389 | `0x62bf64` | **CBRANCH** | `` | `(ram, 0x62bfdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 390 | `0x62bf68` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x62bf68` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000412, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x62bf6c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 393 | `0x62bf70` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 394 | `0x62bf70` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x62bf70` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x62bf70` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x62bf74` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 398 | `0x62bf74` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 399 | `0x62bf78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 400 | `0x62bf7c` | **CBRANCH** | `` | `(ram, 0x62bf90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 401 | `0x62bf80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 402 | `0x62bf88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x62bf8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 404 | `0x62bf8c` | **CBRANCH** | `` | `(ram, 0x62bf70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 405 | `0x62bf90` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4b100, 1), (const, 0xff, 1)` | Integer addition |
| 406 | `0x62bf90` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 407 | `0x62bf90` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x62bf94` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4050, 1), (const, 0xfe, 1)` | Integer addition |
| 409 | `0x62bf94` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x62bf94` | **SUBPIECE** | `(register, 0x4050, 1)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x62bf98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 412 | `0x62bf9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 413 | `0x62bfa0` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 414 | `0x62bfa0` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(unique, 0x3cc00, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x62bfa0` | **MULTIEQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x10000b4c, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x62bfa0` | **COPY** | `(unique, 0x10000b4c, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 417 | `0x62bfa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000de, 1)` | Store value to memory address |
| 418 | `0x62bfa4` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x62bfa4` | **PTRADD** | `(unique, 0x10000854, 8)` | `(unique, 0x10000432, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x62bfa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000854, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x62bfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1)` | Store value to memory address |
| 422 | `0x62bfa8` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x62bfa8` | **PTRADD** | `(unique, 0x10000864, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x62bfa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000864, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x62bfac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 426 | `0x62bfac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x62bfb0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 428 | `0x62bfb0` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x62bfb0` | **PTRADD** | `(unique, 0x10000874, 8)` | `(unique, 0x1000045a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x62bfb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000874, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x62bfb4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 432 | `0x62bfb4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 433 | `0x62bfb8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000ba1, 4)` | P-code operation |
| 434 | `0x62bfb8` | **CAST** | `(unique, 0x10000ba1, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 435 | `0x62bfbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 436 | `0x62bfbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 437 | `0x62bfc0` | **FLOAT_ADD** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 438 | `0x62bfc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 439 | `0x62bfc8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 440 | `0x62bfc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x62bfd0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 442 | `0x62bfd0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 443 | `0x62bfd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 444 | `0x62bfd8` | **BRANCH** | `` | `(ram, 0x62c00c, 1)` | Unconditional jump to target address |
| 445 | `0x62bfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000afc, 8), (const, 0xff, 1)` | Store value to memory address |
| 446 | `0x62bfe0` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x62bfe0` | **PTRADD** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000aec, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x62bfe0` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x10000af4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x62bfe0` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x62bfe0` | **PTRADD** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000b04, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x62bfe0` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000b0c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x62bfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b14, 8), (const, 0xff, 1)` | Store value to memory address |
| 453 | `0x62bfe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 454 | `0x62bfe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x62bfe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 456 | `0x62bfe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x62c000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 458 | `0x62c000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x62c004` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 460 | `0x62c004` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 461 | `0x62c008` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000b9d, 4)` | P-code operation |
| 462 | `0x62c008` | **CAST** | `(unique, 0x10000b9d, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 463 | `0x62c00c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 464 | `0x62c00c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x62c00c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x62c00c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x62c010` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000ba5, 4)` | P-code operation |
| 468 | `0x62c010` | **CAST** | `(unique, 0x10000ba5, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 469 | `0x62c014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 470 | `0x62c014` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 471 | `0x62c018` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 472 | `0x62c020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 473 | `0x62c020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x62c024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x62c028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x62c02c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x62c030` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 478 | `0x62c030` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 479 | `0x62c034` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000ba9, 4)` | P-code operation |
| 480 | `0x62c034` | **CAST** | `(unique, 0x10000ba9, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 481 | `0x62c038` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 482 | `0x62c03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x62c048` | **INT_OR** | `(unique, 0x10000bb5, 8)` | `(unique, 0x10000bad, 8), (const, 0x4, 8)` | Bitwise OR |
| 484 | `0x62c048` | **CAST** | `(unique, 0x10000bad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 485 | `0x62c048` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000bb5, 8)` | Type cast without changing bit representation |
| 486 | `0x62c054` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 487 | `0x62c054` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x62c054` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x62c054` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x62c054` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x62c054` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x62c054` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x62c05c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 494 | `0x62c05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x62c068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004da, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 496 | `0x62c068` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x62c068` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x62c068` | **PTRADD** | `(unique, 0x10000894, 8)` | `(unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x62c068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000894, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x62c06c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 501 | `0x62c07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 502 | `0x62c07c` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x62c07c` | **PTRADD** | `(unique, 0x100008a4, 8)` | `(unique, 0x100004e2, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x62c07c` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x100008a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x62c07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x62c084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 507 | `0x62c084` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x62c084` | **PTRADD** | `(unique, 0x100008bc, 8)` | `(unique, 0x100004f2, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x62c084` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(unique, 0x100008bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x62c084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x62c088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 512 | `0x62c088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x62c08c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 514 | `0x62c08c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x62c090` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4050, 4)` | Two's complement negation (unary minus) |
| 516 | `0x62c090` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 517 | `0x62c094` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bbd, 4)` | P-code operation |
| 518 | `0x62c094` | **CAST** | `(unique, 0x10000bbd, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 519 | `0x62c098` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 520 | `0x62c098` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 521 | `0x62c09c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 522 | `0x62c0a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 523 | `0x62c0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x62c0a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 525 | `0x62c0a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 526 | `0x62c0ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bc1, 4)` | P-code operation |
| 527 | `0x62c0ac` | **CAST** | `(unique, 0x10000bc1, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 528 | `0x62c0b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 529 | `0x62c0b4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4050, 4)` | Two's complement negation (unary minus) |
| 530 | `0x62c0b4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 531 | `0x62c0b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000bc5, 4)` | P-code operation |
| 532 | `0x62c0b8` | **CAST** | `(unique, 0x10000bc5, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 533 | `0x62c0bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 534 | `0x62c0bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 535 | `0x62c0c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 536 | `0x62c0c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 537 | `0x62c0c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x62c0cc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 539 | `0x62c0cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 540 | `0x62c0d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bc9, 4)` | P-code operation |
| 541 | `0x62c0d0` | **CAST** | `(unique, 0x10000bc9, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 542 | `0x62c0d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 543 | `0x62c0dc` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 544 | `0x62c0dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x62c0dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x62c0dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x62c0dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x62c0dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x62c0dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x62c0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000532, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 551 | `0x62c0e4` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x62c0e4` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x62c0e4` | **PTRADD** | `(unique, 0x100008d4, 8)` | `(unique, 0x10000522, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x62c0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x62c0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 556 | `0x62c0ec` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x62c0ec` | **PTRADD** | `(unique, 0x100008e4, 8)` | `(unique, 0x1000053a, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x62c0ec` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0x100008e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x62c0ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x62c0f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x62c0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x62c0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 563 | `0x62c0f4` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x62c0f4` | **PTRADD** | `(unique, 0x100008fc, 8)` | `(unique, 0x10000552, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x62c0f4` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x100008fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x62c0f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000904, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x62c0f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 568 | `0x62c0f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x62c0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x62c0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x62c0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x62c0f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x62c0fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 574 | `0x62c0fc` | **CBRANCH** | `` | `(ram, 0x62c2b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 575 | `0x62c0fc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 576 | `0x62c100` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 577 | `0x62c100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x62c104` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 579 | `0x62c104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x62c108` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 581 | `0x62c110` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer subtraction |
| 582 | `0x62c110` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 583 | `0x62c110` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 584 | `0x62c114` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 585 | `0x62c11c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 586 | `0x62c11c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 587 | `0x62c124` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 588 | `0x62c128` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 589 | `0x62c128` | **CBRANCH** | `` | `(ram, 0x62c150, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 590 | `0x62c12c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 591 | `0x62c12c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 592 | `0x62c130` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 593 | `0x62c134` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 594 | `0x62c134` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x62c134` | **PTRADD** | `(unique, 0x10000914, 8)` | `(unique, 0x1000058a, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x62c134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000914, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x62c138` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 598 | `0x62c138` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 599 | `0x62c13c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 600 | `0x62c140` | **CBRANCH** | `` | `(ram, 0x62c16c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 601 | `0x62c144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 602 | `0x62c144` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 603 | `0x62c144` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x62c144` | **PTRADD** | `(unique, 0x10000924, 8)` | `(unique, 0x1000059a, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x62c144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000924, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x62c148` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 607 | `0x62c14c` | **BRANCH** | `` | `(ram, 0x62c198, 1)` | Unconditional jump to target address |
| 608 | `0x62c154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8), (const, 0xff, 1)` | Store value to memory address |
| 609 | `0x62c154` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x62c154` | **PTRADD** | `(unique, 0x10000b24, 8)` | `(unique, 0x10000b1c, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x62c154` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b24, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x62c154` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x62c154` | **PTRADD** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x62c154` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x10000b3c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x62c154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b44, 8), (const, 0xff, 1)` | Store value to memory address |
| 616 | `0x62c158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 617 | `0x62c158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x62c15c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 619 | `0x62c15c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 620 | `0x62c164` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bcd, 4)` | P-code operation |
| 621 | `0x62c164` | **CAST** | `(unique, 0x10000bcd, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 622 | `0x62c168` | **BRANCH** | `` | `(ram, 0x62c1b8, 1)` | Unconditional jump to target address |
| 623 | `0x62c16c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 624 | `0x62c170` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 625 | `0x62c174` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 626 | `0x62c174` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x62c174` | **PTRADD** | `(unique, 0x10000944, 8)` | `(unique, 0x100005d2, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x62c174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000944, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x62c178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 630 | `0x62c178` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 631 | `0x62c178` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x62c178` | **PTRADD** | `(unique, 0x10000954, 8)` | `(unique, 0x100005e2, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x62c178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000954, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x62c17c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 635 | `0x62c17c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 636 | `0x62c184` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 637 | `0x62c184` | **CBRANCH** | `` | `(ram, 0x62c190, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 638 | `0x62c188` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 639 | `0x62c18c` | **BRANCH** | `` | `(ram, 0x62c198, 1)` | Unconditional jump to target address |
| 640 | `0x62c194` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4ab00, 1), (const, 0xfe, 1)` | Integer addition |
| 641 | `0x62c198` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 642 | `0x62c198` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x62c19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 644 | `0x62c19c` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x62c19c` | **PTRADD** | `(unique, 0x10000964, 8)` | `(unique, 0x100005fa, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x62c19c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000964, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x62c1a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a64, 8)` | Load value from memory address |
| 648 | `0x62c1a0` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x62c1a0` | **INT_ADD** | `(unique, 0x10000974, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 650 | `0x62c1a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000612, 8), (unique, 0x10000974, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x62c1a0` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x62c1a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 653 | `0x62c1a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x62c1ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 655 | `0x62c1ac` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 656 | `0x62c1b0` | **INT_2COMP** | `(register, 0x4048, 4)` | `(unique, 0x100000d6, 4)` | Two's complement negation (unary minus) |
| 657 | `0x62c1b0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 658 | `0x62c1b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 659 | `0x62c1b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000bd1, 4)` | P-code operation |
| 660 | `0x62c1b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x62c1b8` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x62c1b8` | **CAST** | `(unique, 0x10000bd1, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 663 | `0x62c1bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 664 | `0x62c1bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 665 | `0x62c1c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 666 | `0x62c1c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 667 | `0x62c1c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x62c1cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x62c1d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x62c1d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x62c1d8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 672 | `0x62c1d8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 673 | `0x62c1dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bd5, 4)` | P-code operation |
| 674 | `0x62c1dc` | **CAST** | `(unique, 0x10000bd5, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 675 | `0x62c1e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 676 | `0x62c1e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 677 | `0x62c1e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 678 | `0x62c1ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 679 | `0x62c1ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x62c1f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x62c1fc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 682 | `0x62c1fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 683 | `0x62c200` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bd9, 4)` | P-code operation |
| 684 | `0x62c200` | **CAST** | `(unique, 0x10000bd9, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 685 | `0x62c204` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 686 | `0x62c208` | **INT_OR** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000bdd, 8), (const, 0x4, 8)` | Bitwise OR |
| 687 | `0x62c208` | **CAST** | `(unique, 0x10000bdd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 688 | `0x62c208` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000be5, 8)` | Type cast without changing bit representation |
| 689 | `0x62c214` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 690 | `0x62c214` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x62c214` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x62c214` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x62c214` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x62c214` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x62c214` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x62c21c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 697 | `0x62c21c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x62c228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 699 | `0x62c228` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x62c228` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x62c228` | **PTRADD** | `(unique, 0x10000984, 8)` | `(unique, 0x10000662, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x62c228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000984, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x62c22c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 704 | `0x62c23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 705 | `0x62c23c` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x62c23c` | **PTRADD** | `(unique, 0x10000994, 8)` | `(unique, 0x1000067a, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x62c23c` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000994, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x62c23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x62c244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 710 | `0x62c244` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x62c244` | **PTRADD** | `(unique, 0x100009ac, 8)` | `(unique, 0x1000068a, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x62c244` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x62c244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x62c248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 715 | `0x62c248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x62c24c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 717 | `0x62c24c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 718 | `0x62c250` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 719 | `0x62c254` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000bed, 4)` | P-code operation |
| 720 | `0x62c254` | **CAST** | `(unique, 0x10000bed, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 721 | `0x62c258` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 722 | `0x62c25c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000bf1, 4)` | P-code operation |
| 723 | `0x62c25c` | **CAST** | `(unique, 0x10000bf1, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 724 | `0x62c260` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 725 | `0x62c260` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 726 | `0x62c264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 727 | `0x62c26c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 728 | `0x62c26c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x62c270` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 730 | `0x62c270` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 731 | `0x62c274` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bf5, 4)` | P-code operation |
| 732 | `0x62c274` | **CAST** | `(unique, 0x10000bf5, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 733 | `0x62c278` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 734 | `0x62c278` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 735 | `0x62c27c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 736 | `0x62c284` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 737 | `0x62c284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x62c288` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 739 | `0x62c288` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 740 | `0x62c28c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000bf9, 4)` | P-code operation |
| 741 | `0x62c28c` | **CAST** | `(unique, 0x10000bf9, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 742 | `0x62c290` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 743 | `0x62c298` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 744 | `0x62c298` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x62c298` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x62c298` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x62c298` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x62c298` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x62c298` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x62c2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c2, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 751 | `0x62c2a0` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x62c2a0` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x62c2a0` | **PTRADD** | `(unique, 0x100009c4, 8)` | `(unique, 0x100006b2, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x62c2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x62c2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 756 | `0x62c2a8` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x62c2a8` | **PTRADD** | `(unique, 0x100009d4, 8)` | `(unique, 0x100006ca, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x62c2a8` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x100009d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x62c2a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x62c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 761 | `0x62c2b0` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x62c2b0` | **PTRADD** | `(unique, 0x100009ec, 8)` | `(unique, 0x100006da, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x62c2b0` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(unique, 0x100009ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x62c2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x62c2c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x5000, 4) | ? | — | 1372 | 3201 | 1829 |
| local_60 | (register, 0x5000, 4) | ? | — | 1036 | 3199 | 2163 |
| local_60 | (register, 0x5000, 4) | ? | — | 656 | 3197 | 2541 |
| local_60 | (register, 0x5000, 4) | ? | — | 352 | 3195 | 2843 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3205 | 3205 | 0 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 379 | 3205 | 2826 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3196 | 3205 | 9 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3196 | 3196 | 0 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 683 | 3204 | 2521 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3198 | 3204 | 6 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3198 | 3198 | 0 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1063 | 3203 | 2140 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3200 | 3203 | 3 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3200 | 3200 | 0 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1395 | 3201 | 1806 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2355 | 3399 | 1044 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 156 | 3399 | 3243 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1616 | 3399 | 1783 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2433 | 3155 | 722 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 473 | 3155 | 2682 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1581 | 3155 | 1574 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2378 | 3405 | 1027 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 834 | 3405 | 2571 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1510 | 3405 | 1895 |
| local_50 | (register, 0x5000, 4) | ? | — | 1269 | 3238 | 1969 |
| local_50 | (register, 0x5000, 4) | ? | — | 921 | 3236 | 2315 |
| local_50 | (register, 0x5000, 4) | ? | — | 565 | 3234 | 2669 |
| local_50 | (register, 0x5000, 4) | ? | — | 247 | 3232 | 2985 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 303 | 3233 | 2930 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3233 | 3233 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 607 | 3235 | 2628 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3235 | 3235 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 972 | 3237 | 2265 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3237 | 3237 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1311 | 3239 | 1928 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3239 | 3239 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3414 | 3738 | 324 |
| fVar14 | (register, 0x5100, 4) | ? | — | 54 | 2988 | 2934 |
| fVar14 | (register, 0x5120, 4) | ? | — | 428 | 3023 | 2595 |
| fVar14 | (register, 0x5120, 4) | ? | — | 732 | 3068 | 2336 |
| fVar14 | (register, 0x5120, 4) | ? | — | 1112 | 3110 | 1998 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 104 | 2491 | 2387 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 772 | 2485 | 1713 |
| lVar11 | (register, 0x4050, 8) | ? | — | 2429 | 3387 | 958 |
| lVar11 | (register, 0x4050, 8) | ? | — | 104 | 2491 | 2387 |
| lVar11 | (register, 0x4050, 8) | ? | — | 71 | 2490 | 2419 |
| lVar11 | (register, 0x4050, 8) | ? | — | 2440 | 3157 | 717 |
| lVar11 | (register, 0x4050, 8) | ? | — | 772 | 2485 | 1713 |
| lVar11 | (register, 0x4050, 8) | ? | — | 746 | 2484 | 1738 |
| cVar10 | (unique, 0x22f00, 1) | ? | — | 3383 | 3384 | 1 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 1076 | 3383 | 2307 |
| cVar10 | (unique, 0x4b100, 1) | ? | — | 696 | 2373 | 1677 |
| cVar10 | (register, 0x4050, 1) | ? | — | 1172 | 3384 | 2212 |
| cVar10 | (register, 0x4050, 1) | ? | — | 3384 | 3386 | 2 |
| cVar10 | (register, 0x4050, 1) | ? | — | 3384 | 3385 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 498 | 2575 | 2077 |
| fVar13 | (register, 0x5000, 4) | ? | — | 487 | 2575 | 2088 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1584 | 2575 | 991 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1545 | 1568 | 23 |
| fVar13 | (register, 0x5000, 4) | ? | — | 882 | 2570 | 1688 |
| fVar13 | (register, 0x5000, 4) | ? | — | 868 | 2570 | 1702 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1536 | 2570 | 1034 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1202 | 2571 | 1369 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1191 | 2571 | 1380 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1497 | 2571 | 1074 |
| fVar13 | (register, 0x5020, 4) | ? | — | 208 | 2674 | 2466 |
| fVar13 | (register, 0x5020, 4) | ? | — | 195 | 2674 | 2479 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1643 | 2674 | 1031 |
| pGVar12 | (unique, 0x23700, 8) | ? | — | 2519 | 3417 | 898 |
| pGVar12 | (unique, 0x23700, 8) | ? | — | 2519 | 3419 | 900 |
| pGVar12 | (unique, 0x23700, 8) | ? | — | 2516 | 3642 | 1126 |
| pGVar12 | (unique, 0x23700, 8) | ? | — | 2516 | 3508 | 992 |
| pGVar12 | (register, 0x4058, 8) | ? | — | 2519 | 3419 | 900 |
| pGVar12 | (register, 0x4058, 8) | ? | — | 2516 | 3508 | 992 |
| uVar7 | (unique, 0x100000d6, 4) | ? | — | 1189 | 3162 | 1973 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1493 | 3162 | 1669 |
| uVar7 | (register, 0x4050, 4) | ? | — | 2457 | 3162 | 705 |
| iVar6 | (register, 0x4048, 4) | ? | — | 1119 | 2386 | 1267 |
| cVar9 | (unique, 0x100000de, 1) | ? | — | 829 | 3169 | 2340 |
| cVar9 | (unique, 0x10000b4c, 1) | ? | — | 3169 | 3742 | 573 |
| cVar9 | (register, 0x4050, 1) | ? | — | 804 | 3169 | 2365 |
| iVar8 | (unique, 0x3c500, 1) | ? | — | 3369 | 3392 | 23 |
| iVar8 | (register, 0x4050, 1) | ? | — | 468 | 3369 | 2901 |
| iVar8 | (register, 0x4050, 1) | ? | — | 3367 | 3369 | 2 |
| iVar8 | (register, 0x4050, 1) | ? | — | 3369 | 3393 | 24 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 2344 | 3576 | 1232 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 2344 | 3522 | 1178 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1061 | 2344 | 1283 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 2345 | 3481 | 1136 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 681 | 2345 | 1664 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 32 | 3436 | 3404 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 377 | 2346 | 1969 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 277 | 3451 | 3174 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 586 | 3493 | 2907 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 951 | 3538 | 2587 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 1290 | 3588 | 2298 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 3001 | 3147 | 146 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 183 | 3147 | 2964 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1640 | 3147 | 1507 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 3083 | 3150 | 67 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 856 | 3150 | 2294 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1532 | 3150 | 1618 |
| bVar5 | (unique, 0x5a00, 1) | ? | — | 1564 | 3364 | 1800 |
| bVar5 | (register, 0x4048, 1) | ? | — | 465 | 3364 | 2899 |
| bVar5 | (register, 0x4048, 1) | ? | — | 3364 | 3365 | 1 |
| cVar4 | (unique, 0x22f00, 1) | ? | — | 1595 | 3355 | 1760 |
| cVar4 | (unique, 0x22f00, 1) | ? | — | 804 | 3161 | 2357 |
| cVar4 | (unique, 0x3cc00, 1) | ? | — | 832 | 3161 | 2329 |
| cVar4 | (unique, 0x3cc00, 1) | ? | — | 3160 | 3161 | 1 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 381 | 2362 | 1981 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 685 | 2436 | 1751 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 1065 | 2452 | 1387 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 1446 | 2504 | 1058 |
| cVar4 | (unique, 0x4b100, 1) | ? | — | 42 | 2349 | 2307 |
| cVar4 | (register, 0x4048, 1) | ? | — | 154 | 3355 | 3201 |
| cVar4 | (register, 0x4048, 1) | ? | — | 3353 | 3355 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa8, 4) | 0x62bda4 | INDIRECT@0x62bea0, MULTIEQUAL@0x62bf34 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | 0x62bf34 | INDIRECT@0x62c054, MULTIEQUAL@0x62c0f8 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | 0x62c0f8 | INDIRECT@0x62c214 |
| bVar1 | (unique, 0x4a100, 1) | 0x62bcc4 | INT_ZEXT@0x62bca0 |
| bVar1 | (unique, 0x4a100, 1) | 0x62be44 | INT_ZEXT@0x62be3c |
| bVar1 | (unique, 0x4a100, 1) | 0x62c00c | INT_ZEXT@0x62bfb4 |
| lVar11 | (register, 0x4050, 8) | 0x62bc68 | SUBPIECE@0x62bc68, SUBPIECE@0x62bc7c |
| lVar11 | (register, 0x4050, 8) | 0x62bc10 | SUBPIECE@0x62bc64, INT_ADD@0x62bc20, MULTIEQUAL@0x62bc68 |
| lVar11 | (register, 0x4050, 8) | 0x62bf90 | SUBPIECE@0x62bf94, SUBPIECE@0x62bf94 |
| lVar11 | (register, 0x4050, 8) | 0x62bf70 | INT_ADD@0x62bf80, MULTIEQUAL@0x62bf90 |
| cVar10 | (register, 0x4050, 1) | 0x62c198 | STORE@0x62c19c |
| fVar13 | (register, 0x5000, 4) | 0x62be44 | FLOAT_ADD@0x62be48 |
| fVar13 | (register, 0x5000, 4) | 0x62c00c | FLOAT_ADD@0x62c014 |
| fVar13 | (register, 0x5000, 4) | 0x62c1b8 | FLOAT_ADD@0x62c1bc |
| fVar13 | (register, 0x5020, 4) | 0x62bcc4 | FLOAT_ADD@0x62bccc |
| pGVar12 | (register, 0x4058, 8) | 0x62bc10 | PTRSUB@0x62bc10, PTRADD@0x62bc28 |
| pGVar12 | (register, 0x4058, 8) | 0x62bf70 | PTRSUB@0x62bf70, PTRADD@0x62bf88 |
| uVar7 | (unique, 0x100000d6, 4) | 0x62c1b8 | INT_2COMP@0x62c1b0 |
| cVar9 | (unique, 0x100000de, 1) | 0x62bfa0 | STORE@0x62bfa4 |
| iVar8 | (register, 0x4050, 1) | 0x62be24 | STORE@0x62be28 |
| pCVar3 | (register, 0x4040, 8) | 0x62c0f8 | PTRSUB@0x62c0f8, PTRSUB@0x62c100, PTRSUB@0x62c158, PTRSUB@0x62c1a4, PTRSUB@0x62c1c8, PT... |
| pCVar3 | (register, 0x4040, 8) | 0x62bf34 | PTRSUB@0x62bf34, PTRSUB@0x62bf3c, PTRSUB@0x62bfe4, PTRSUB@0x62bfe8, PTRSUB@0x62c000, PT... |
| pCVar3 | (register, 0x4040, 8) | 0x62bda4 | PTRSUB@0x62bda4, PTRSUB@0x62bdac, PTRSUB@0x62bdfc, PTRSUB@0x62be30, PTRSUB@0x62be54, PT... |
| bVar2 | (unique, 0x4a100, 1) | 0x62bcc4 | INT_ZEXT@0x62bcb4 |
| bVar2 | (unique, 0x4a100, 1) | 0x62c00c | INT_ZEXT@0x62bfc8 |
| bVar5 | (register, 0x4048, 1) | 0x62be24 | STORE@0x62be24 |
| cVar4 | (unique, 0x3cc00, 1) | 0x62bfa0 | STORE@0x62bfa8 |
| cVar4 | (register, 0x4048, 1) | 0x62bc90 | STORE@0x62bc90 |

### SSA Def-Use Graph

Nodes: 116 | Edges: 371

## Decompiler AST

Nodes: 1577 | Edges: 1576

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62bbc8 | — |
| block_1 | BlockNode | B1 | 0x62bbf0 | — |
| block_2 | BlockNode | B2 | 0x62bc34 | — |
| block_3 | BlockNode | B3 | 0x62bc08 | — |
| block_4 | BlockNode | B4 | 0x62bc10 | — |
| block_5 | BlockNode | B5 | 0x62bc64 | — |
| block_6 | BlockNode | B6 | 0x62bc88 | — |
| block_7 | BlockNode | B7 | 0x62bc20 | — |
| block_8 | BlockNode | B8 | 0x62bc68 | — |
| block_9 | BlockNode | B9 | 0x62bc7c | — |
| block_10 | BlockNode | B10 | 0x62bc70 | — |
| block_11 | BlockNode | B11 | 0x62bc8c | — |
| block_12 | BlockNode | B12 | 0x62bc90 | — |
| block_13 | BlockNode | B13 | 0x62bcc4 | — |
| block_14 | BlockNode | B14 | 0x62bda4 | — |
| block_15 | BlockNode | B15 | 0x62bdac | — |
| block_16 | BlockNode | B16 | 0x62bdf4 | — |
| block_17 | BlockNode | B17 | 0x62bdd8 | — |
| block_18 | BlockNode | B18 | 0x62be0c | — |
| block_19 | BlockNode | B19 | 0x62be20 | — |
| block_20 | BlockNode | B20 | 0x62bde8 | — |
| block_21 | BlockNode | B21 | 0x62be24 | — |
| block_22 | BlockNode | B22 | 0x62be44 | — |
| block_23 | BlockNode | B23 | 0x62bf34 | — |
| block_24 | BlockNode | B24 | 0x62bf3c | — |
| block_25 | BlockNode | B25 | 0x62bfdc | — |
| block_26 | BlockNode | B26 | 0x62bf68 | — |
| block_27 | BlockNode | B27 | 0x62bf70 | — |
| block_28 | BlockNode | B28 | 0x62bf80 | — |
| block_29 | BlockNode | B29 | 0x62bf90 | — |
| block_30 | BlockNode | B30 | 0x62bfa0 | — |
| block_31 | BlockNode | B31 | 0x62bfa0 | — |
| block_32 | BlockNode | B32 | 0x62c00c | — |
| block_33 | BlockNode | B33 | 0x62c0f8 | — |
| block_34 | BlockNode | B34 | 0x62c100 | — |
| block_35 | BlockNode | B35 | 0x62c150 | — |
| block_36 | BlockNode | B36 | 0x62c12c | — |
| block_37 | BlockNode | B37 | 0x62c16c | — |
| block_38 | BlockNode | B38 | 0x62c190 | — |
| block_39 | BlockNode | B39 | 0x62c188 | — |
| block_40 | BlockNode | B40 | 0x62c144 | — |
| block_41 | BlockNode | B41 | 0x62c198 | — |
| block_42 | BlockNode | B42 | 0x62c1b8 | — |
| block_43 | BlockNode | B43 | 0x62c2b4 | — |
| stmt_0 | StmtNode | assignment | 0x62bbc8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62bbc8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62bbc8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62bbc8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62bbc8 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62bbc8 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62bbc8 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62bbc8 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x62bbe4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62bbe4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | load | 0x62bbe8 | 10 |
| expr_21 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62bbe8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62bbec | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4050, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x62bbec | 13 |
| expr_27 | ExprNode | None (ram, 0x62bda4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x62bbec | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x62bbf0 | 15 |
| expr_31 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62bbf0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x62bbf0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x434, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62bbf4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x4050, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62bbfc | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62bc04 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x62bc04 | 21 |
| expr_43 | ExprNode | None (ram, 0x62bc34, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x62bc08 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62bc0c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x438, 8) | — | — |
| stmt_48 | StmtNode | load | 0x62bc10 | 24 |
| expr_49 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62bc10 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62bc10 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62bc10 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62bc14 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x4060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62bc14 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x62bc18 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x62bc1c | 31 |
| expr_63 | ExprNode | None (ram, 0x62bc64, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x62bc20 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x62bc28 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62bc2c | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x62bc2c | 35 |
| expr_71 | ExprNode | None (ram, 0x62bc10, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | store | 0x62bc38 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a9c, 8), (const, 0xff, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62bc38 | 37 |
| expr_75 | ExprNode | (unique, 0x10000a8c, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62bc38 | 38 |
| expr_77 | ExprNode | (unique, 0x10000a94, 8) (unique, 0x10000a8c, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x62bc38 | 39 |
| expr_79 | ExprNode | (unique, 0x10000a9c, 8) (unique, 0x10000a94, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62bc38 | 40 |
| expr_81 | ExprNode | (unique, 0x10000aa4, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62bc38 | 41 |
| expr_83 | ExprNode | (unique, 0x10000aac, 8) (unique, 0x10000aa4, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x62bc38 | 42 |
| expr_85 | ExprNode | (unique, 0x10000ab4, 8) (unique, 0x10000aac, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | store | 0x62bc38 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ab4, 8), (const, 0xff, 1) | — | — |
| stmt_88 | StmtNode | load | 0x62bc3c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62bc3c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | load | 0x62bc58 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62bc58 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x62bc5c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x62bc60 | 49 |
| expr_99 | ExprNode | None (ram, 0x62bcc4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x62bc64 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x62bc64 | 51 |
| expr_103 | ExprNode | None (ram, 0x62bc88, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x62bc64 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62bc68 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62bc68 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (unique, 0x4b100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x62bc68 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x62bc68 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x62bc6c | 57 |
| expr_115 | ExprNode | None (ram, 0x62bc7c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x62bc70 | 58 |
| expr_117 | ExprNode | (unique, 0x74700, 1) (unique, 0x4b100, 1), (const, 0xfe, 1) | — | — |
| stmt_118 | StmtNode | store | 0x62bc74 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x62bc74 | 60 |
| expr_121 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62bc74 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018a, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x62bc78 | 62 |
| expr_125 | ExprNode | None (ram, 0x62bc8c, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x62bc7c | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 1) (unique, 0x100000f8, 1), (const, 0xfe, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x62bc7c | 64 |
| expr_129 | ExprNode | (unique, 0x100000f8, 1) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | store | 0x62bc80 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000f8, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x62bc80 | 66 |
| expr_133 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62bc80 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019a, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x62bc84 | 68 |
| expr_137 | ExprNode | None (ram, 0x62bc90, 1) | — | — |
| stmt_138 | StmtNode | store | 0x62bc88 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x62bc88 | 70 |
| expr_141 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62bc88 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001aa, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x62bc8c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 1) (const, 0xff, 1) | — | — |
| stmt_146 | StmtNode | store | 0x62bc90 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x62bc90 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x22f00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x62bc90 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62bc90 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ba, 8), (const, 0x3, 8) | — | — |
| stmt_154 | StmtNode | load | 0x62bc94 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62bc94 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | load | 0x62bc9c | 79 |
| expr_159 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62bc9c | 80 |
| expr_161 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x438, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x62bc9c | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d2, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x62bca0 | 82 |
| expr_165 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62bca0 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x62bca4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x10000b4d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x62bca4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000b4d, 4) (unique, 0x56900, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62bca8 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x62bca8 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x62bcac | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_178 | StmtNode | load | 0x62bcb4 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62bcb4 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x62bcb4 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x62bcbc | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x4050, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62bcbc | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x62bcc0 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xbe800000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62bcc4 | 95 |
| expr_191 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x62bcc4 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62bcc4 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x62bcc4 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x62bcc8 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (unique, 0x10000b51, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62bcc8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000b51, 4) (unique, 0x56900, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x62bccc | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x62bccc | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62bcd0 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_208 | StmtNode | load | 0x62bcd8 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x62bcd8 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x62bcdc | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x62bce0 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x62bce4 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62bce8 | 109 |
| expr_219 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x62bce8 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x62bcec | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (unique, 0x10000b55, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x62bcec | 112 |
| expr_225 | ExprNode | (unique, 0x10000b55, 4) (unique, 0x56900, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62bcf0 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x62bcf4 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62bd00 | 115 |
| expr_231 | ExprNode | (unique, 0x10000b61, 8) (unique, 0x10000b59, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62bd00 | 116 |
| expr_233 | ExprNode | (unique, 0x10000b59, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x62bd00 | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000b61, 8) | — | — |
| stmt_236 | StmtNode | call | 0x62bd0c | 118 |
| expr_237 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_238 | StmtNode | assignment | 0x62bd0c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x110, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x62bd0c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x110, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x62bd0c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x110, 4) | — | — |
| stmt_244 | StmtNode | load | 0x62bd14 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x62bd14 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_248 | StmtNode | store | 0x62bd20 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62bd20 | 125 |
| expr_251 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x62bd20 | 126 |
| expr_253 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x62bd20 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | load | 0x62bd24 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | store | 0x62bd34 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x62bd34 | 130 |
| expr_261 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x62bd34 | 131 |
| expr_263 | ExprNode | (unique, 0x10000724, 8) (unique, 0x10000232, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x62bd34 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000724, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | store | 0x62bd40 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62bd40 | 134 |
| expr_269 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x62bd40 | 135 |
| expr_271 | ExprNode | (unique, 0x10000734, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x62bd40 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000734, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x62bd44 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x62bd44 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x62bd48 | 139 |
| expr_279 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x62bd48 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x62bd4c | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (unique, 0x10000b69, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x62bd4c | 142 |
| expr_285 | ExprNode | (unique, 0x10000b69, 4) (unique, 0x56900, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x62bd50 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62bd50 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62bd54 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_292 | StmtNode | load | 0x62bd5c | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x62bd5c | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x62bd60 | 148 |
| expr_297 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x62bd60 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x62bd64 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (unique, 0x10000b6d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x62bd64 | 151 |
| expr_303 | ExprNode | (unique, 0x10000b6d, 4) (unique, 0x56900, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x62bd68 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x62bd68 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbe800000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x62bd6c | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_310 | StmtNode | load | 0x62bd74 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x62bd74 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x62bd78 | 157 |
| expr_315 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x62bd78 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x62bd7c | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (unique, 0x10000b71, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x62bd7c | 160 |
| expr_321 | ExprNode | (unique, 0x10000b71, 4) (unique, 0x56900, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x62bd80 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_324 | StmtNode | call | 0x62bd88 | 162 |
| expr_325 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_326 | StmtNode | assignment | 0x62bd88 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0x168, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x62bd88 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x168, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x62bd88 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x168, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x62bd88 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x168, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x62bd88 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x168, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x62bd88 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x168, 4) | — | — |
| stmt_338 | StmtNode | store | 0x62bd90 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x62bd90 | 170 |
| expr_341 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x62bd90 | 171 |
| expr_343 | ExprNode | (unique, 0x1000027a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x62bd90 | 172 |
| expr_345 | ExprNode | (unique, 0x10000744, 8) (unique, 0x1000026a, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_346 | StmtNode | assignment | 0x62bd90 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000744, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | store | 0x62bd98 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x62bd98 | 175 |
| expr_351 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x62bd98 | 176 |
| expr_353 | ExprNode | (unique, 0x10000754, 8) (unique, 0x10000282, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | assignment | 0x62bd98 | 177 |
| expr_355 | ExprNode | (unique, 0x1000075c, 8) (unique, 0x10000754, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x62bd98 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000075c, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | load | 0x62bd9c | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x62bd9c | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_362 | StmtNode | store | 0x62bda0 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x62bda0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x62bda0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000076c, 8) (unique, 0x1000029a, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_368 | StmtNode | assignment | 0x62bda0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000774, 8) (unique, 0x1000076c, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x62bda0 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000774, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x62bda4 | 186 |
| expr_373 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x62bda4 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x62bda4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x62bda4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x62bda4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x62bda4 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x62bda8 | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4048, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x62bda8 | 193 |
| expr_387 | ExprNode | None (ram, 0x62bf34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x62bda8 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_390 | StmtNode | load | 0x62bdac | 195 |
| expr_391 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x62bdac | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_394 | StmtNode | load | 0x62bdb0 | 197 |
| expr_395 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x62bdb0 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x434, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x62bdb4 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x62bdbc | 200 |
| expr_401 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x62bdbc | 201 |
| expr_403 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x62bdbc | 202 |
| expr_405 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x62bdc0 | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (unique, 0x79a00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x62bdc8 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x62bdc8 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x62bdd0 | 206 |
| expr_413 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x62bdd4 | 207 |
| expr_415 | ExprNode | (unique, 0x2400, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x62bdd4 | 208 |
| expr_417 | ExprNode | None (ram, 0x62bdf4, 1), (unique, 0x2400, 1) | — | — |
| stmt_418 | StmtNode | load | 0x62bdd8 | 209 |
| expr_419 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x62bdd8 | 210 |
| expr_421 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x438, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x62bdd8 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c2, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x62bddc | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x62bddc | 213 |
| expr_427 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x62bde0 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x62bde4 | 215 |
| expr_431 | ExprNode | None (ram, 0x62be0c, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x62bde8 | 216 |
| expr_433 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x62bdec | 217 |
| expr_435 | ExprNode | (register, 0x4050, 1) (const, 0xff, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x62bdf0 | 218 |
| expr_437 | ExprNode | None (ram, 0x62be24, 1) | — | — |
| stmt_438 | StmtNode | store | 0x62bdf8 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000acc, 8), (const, 0xff, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x62bdf8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000abc, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x62bdf8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000ac4, 8) (unique, 0x10000abc, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_444 | StmtNode | assignment | 0x62bdf8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000acc, 8) (unique, 0x10000ac4, 8), (const, 0x2, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x62bdf8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000ad4, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x62bdf8 | 224 |
| expr_449 | ExprNode | (unique, 0x10000adc, 8) (unique, 0x10000ad4, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_450 | StmtNode | assignment | 0x62bdf8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000ae4, 8) (unique, 0x10000adc, 8), (const, 0x3, 8) | — | — |
| stmt_452 | StmtNode | store | 0x62bdf8 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ae4, 8), (const, 0xff, 1) | — | — |
| stmt_454 | StmtNode | load | 0x62bdfc | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62bbc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x62bbc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x62bbc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x62bbc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x62bbc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x62bbc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x62bbc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 7 | 0x62bbc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 8 | 0x62bbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x62bbe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x62bbe8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x62bbe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 12 | 0x62bbec | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4050, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4050, 4) | inferred |
| 13 | 0x62bbec | if ((unique, 0x30c00, 1)) goto (ram, 0x62bda4, 1) |  | (ram, 0x62bda4, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x62bbec | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 15 | 0x62bbf0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x62bbf0 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 17 | 0x62bbf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 18 | 0x62bbf4 | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 19 | 0x62bbfc | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 20 | 0x62bc04 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 21 | 0x62bc04 | if ((unique, 0x2400, 1)) goto (ram, 0x62bc34, 1) |  | (ram, 0x62bc34, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x62bc08 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x62bc0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 24 | 0x62bc10 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 25 | 0x62bc10 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x62bc10 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x62bc10 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 28 | 0x62bc14 | (register, 0x5000, 4) = int2float((register, 0x4060, 4)) | (register, 0x5000, 4) | (register, 0x4060, 4) | inferred |
| 29 | 0x62bc14 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 30 | 0x62bc18 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x62bc1c | if ((register, 0x100, 1)) goto (ram, 0x62bc64, 1) |  | (ram, 0x62bc64, 1), (register, 0x100, 1) | inferred |
| 32 | 0x62bc20 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 33 | 0x62bc28 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x62bc2c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 35 | 0x62bc2c | if ((unique, 0x2400, 1)) goto (ram, 0x62bc10, 1) |  | (ram, 0x62bc10, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x62bc38 | *((unique, 0x10000a9c, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a9c, 8), (const, 0xff, 1) | exact |
| 37 | 0x62bc38 | (unique, 0x10000a8c, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000a8c, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 38 | 0x62bc38 | (unique, 0x10000a94, 8) = ptradd((unique, 0x10000a8c, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000a94, 8) | (unique, 0x10000a8c, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 39 | 0x62bc38 | (unique, 0x10000a9c, 8) = ptrsub((unique, 0x10000a94, 8), (const, 0x2, 8)) | (unique, 0x10000a9c, 8) | (unique, 0x10000a94, 8), (const, 0x2, 8) | inferred |
| 40 | 0x62bc38 | (unique, 0x10000aa4, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000aa4, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 41 | 0x62bc38 | (unique, 0x10000aac, 8) = ptradd((unique, 0x10000aa4, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000aac, 8) | (unique, 0x10000aa4, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 42 | 0x62bc38 | (unique, 0x10000ab4, 8) = ptrsub((unique, 0x10000aac, 8), (const, 0x3, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x10000aac, 8), (const, 0x3, 8) | inferred |
| 43 | 0x62bc38 | *((unique, 0x10000ab4, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ab4, 8), (const, 0xff, 1) | exact |
| 44 | 0x62bc3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x62bc3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 46 | 0x62bc58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x62bc58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 48 | 0x62bc5c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x62bc60 | branch((ram, 0x62bcc4, 1)) |  | (ram, 0x62bcc4, 1) | inferred |
| 50 | 0x62bc64 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 51 | 0x62bc64 | if ((unique, 0x31500, 1)) goto (ram, 0x62bc88, 1) |  | (ram, 0x62bc88, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x62bc64 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 53 | 0x62bc68 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 54 | 0x62bc68 | (register, 0x4048, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 4) | (unique, 0x4b100, 1) | inferred |
| 55 | 0x62bc68 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 56 | 0x62bc68 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x62bc6c | if ((register, 0x108, 1)) goto (ram, 0x62bc7c, 1) |  | (ram, 0x62bc7c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x62bc70 | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0xfe, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0xfe, 1) | exact |
| 59 | 0x62bc74 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 60 | 0x62bc74 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 61 | 0x62bc74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018a, 8), (const, 0x2, 8) | inferred |
| 62 | 0x62bc78 | branch((ram, 0x62bc8c, 1)) |  | (ram, 0x62bc8c, 1) | inferred |
| 63 | 0x62bc7c | (unique, 0x22f00, 1) = (unique, 0x100000f8, 1) + (const, 0xfe, 1) | (unique, 0x22f00, 1) | (unique, 0x100000f8, 1), (const, 0xfe, 1) | exact |
| 64 | 0x62bc7c | (unique, 0x100000f8, 1) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x100000f8, 1) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 65 | 0x62bc80 | *((unique, 0xbc00, 8)) = (unique, 0x100000f8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000f8, 1) | exact |
| 66 | 0x62bc80 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 67 | 0x62bc80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019a, 8), (const, 0x2, 8) | inferred |
| 68 | 0x62bc84 | branch((ram, 0x62bc90, 1)) |  | (ram, 0x62bc90, 1) | inferred |
| 69 | 0x62bc88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 70 | 0x62bc88 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 71 | 0x62bc88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001aa, 8), (const, 0x2, 8) | inferred |
| 72 | 0x62bc8c | (register, 0x4048, 1) = copy((const, 0xff, 1)) | (register, 0x4048, 1) | (const, 0xff, 1) | inferred |
| 73 | 0x62bc90 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 74 | 0x62bc90 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x22f00, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x22f00, 1) | inferred |
| 75 | 0x62bc90 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 76 | 0x62bc90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ba, 8), (const, 0x3, 8) | inferred |
| 77 | 0x62bc94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x62bc94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 79 | 0x62bc9c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x62bc9c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 81 | 0x62bc9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d2, 8), (const, 0x1, 8) | inferred |
| 82 | 0x62bca0 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 83 | 0x62bca0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x62bca4 | (register, 0x5020, 4) = int2float((unique, 0x10000b4d, 4)) | (register, 0x5020, 4) | (unique, 0x10000b4d, 4) | inferred |
| 85 | 0x62bca4 | (unique, 0x10000b4d, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b4d, 4) | (unique, 0x56900, 4) | inferred |
| 86 | 0x62bca8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 87 | 0x62bca8 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x62bcac | (stack, 0xffffffffffffffb0, 4) = float_add((register, 0x5020, 4), (const, 0x3f000000, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 89 | 0x62bcb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x62bcb4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x62bcb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 92 | 0x62bcbc | (register, 0x5040, 4) = int2float((register, 0x4050, 4)) | (register, 0x5040, 4) | (register, 0x4050, 4) | inferred |
| 93 | 0x62bcbc | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 94 | 0x62bcc0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0xbe800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xbe800000, 4) | inferred |
| 95 | 0x62bcc4 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 96 | 0x62bcc4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x62bcc4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 98 | 0x62bcc4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 99 | 0x62bcc8 | (register, 0x5040, 4) = int2float((unique, 0x10000b51, 4)) | (register, 0x5040, 4) | (unique, 0x10000b51, 4) | inferred |
| 100 | 0x62bcc8 | (unique, 0x10000b51, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b51, 4) | (unique, 0x56900, 4) | inferred |
| 101 | 0x62bccc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 102 | 0x62bccc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x62bcd0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 104 | 0x62bcd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x62bcd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 106 | 0x62bcdc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 107 | 0x62bce0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 108 | 0x62bce4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 109 | 0x62bce8 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 110 | 0x62bce8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x62bcec | (register, 0x5020, 4) = int2float((unique, 0x10000b55, 4)) | (register, 0x5020, 4) | (unique, 0x10000b55, 4) | inferred |
| 112 | 0x62bcec | (unique, 0x10000b55, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b55, 4) | (unique, 0x56900, 4) | inferred |
| 113 | 0x62bcf0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 114 | 0x62bcf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 115 | 0x62bd00 | (unique, 0x10000b61, 8) = int_or((unique, 0x10000b59, 8), (const, 0x4, 8)) | (unique, 0x10000b61, 8) | (unique, 0x10000b59, 8), (const, 0x4, 8) | inferred |
| 116 | 0x62bd00 | (unique, 0x10000b59, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b59, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x62bd00 | (register, 0x40a8, 8) = cast((unique, 0x10000b61, 8)) | (register, 0x40a8, 8) | (unique, 0x10000b61, 8) | inferred |
| 118 | 0x62bd0c | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 119 | 0x62bd0c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x110, 4) | inferred |
| 120 | 0x62bd0c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x110, 4) | inferred |
| 121 | 0x62bd0c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x110, 4) | inferred |
| 122 | 0x62bd14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x62bd14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 124 | 0x62bd20 | *((unique, 0x1000022a, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (stack, 0xfffffffffffff... | exact |
| 125 | 0x62bd20 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 126 | 0x62bd20 | (unique, 0x1000022a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x62bd20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x4, 8) | inferred |
| 128 | 0x62bd24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 129 | 0x62bd34 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x62bd34 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 131 | 0x62bd34 | (unique, 0x10000724, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x4, 8)) | (unique, 0x10000724, 8) | (unique, 0x10000232, 8), (const, 0x4, 8) | inferred |
| 132 | 0x62bd34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000724, 8), (const, 0x4, 8) | inferred |
| 133 | 0x62bd40 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 134 | 0x62bd40 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 135 | 0x62bd40 | (unique, 0x10000734, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0x10000734, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 136 | 0x62bd40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000734, 8), (const, 0x8, 8) | inferred |
| 137 | 0x62bd44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x62bd44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 139 | 0x62bd48 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 140 | 0x62bd48 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 141 | 0x62bd4c | (register, 0x5020, 4) = int2float((unique, 0x10000b69, 4)) | (register, 0x5020, 4) | (unique, 0x10000b69, 4) | inferred |
| 142 | 0x62bd4c | (unique, 0x10000b69, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b69, 4) | (unique, 0x56900, 4) | inferred |
| 143 | 0x62bd50 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 144 | 0x62bd50 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x62bd54 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 146 | 0x62bd5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x62bd5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 148 | 0x62bd60 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 149 | 0x62bd60 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x62bd64 | (register, 0x5020, 4) = int2float((unique, 0x10000b6d, 4)) | (register, 0x5020, 4) | (unique, 0x10000b6d, 4) | inferred |
| 151 | 0x62bd64 | (unique, 0x10000b6d, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b6d, 4) | (unique, 0x56900, 4) | inferred |
| 152 | 0x62bd68 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 153 | 0x62bd68 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbe800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbe800000, 4) | inferred |
| 154 | 0x62bd6c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 155 | 0x62bd74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x62bd74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 157 | 0x62bd78 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 158 | 0x62bd78 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 159 | 0x62bd7c | (register, 0x5020, 4) = int2float((unique, 0x10000b71, 4)) | (register, 0x5020, 4) | (unique, 0x10000b71, 4) | inferred |
| 160 | 0x62bd7c | (unique, 0x10000b71, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b71, 4) | (unique, 0x56900, 4) | inferred |
| 161 | 0x62bd80 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 162 | 0x62bd88 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 163 | 0x62bd88 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x168, 4) | inferred |
| 164 | 0x62bd88 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x168, 4) | inferred |
| 165 | 0x62bd88 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x168, 4) | inferred |
| 166 | 0x62bd88 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x168, 4) | inferred |
| 167 | 0x62bd88 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x168, 4) | inferred |
| 168 | 0x62bd88 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x168, 4) | inferred |
| 169 | 0x62bd90 | *((unique, 0x1000027a, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (stack, 0xfffffffffffff... | exact |
| 170 | 0x62bd90 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 171 | 0x62bd90 | (unique, 0x1000027a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x62bd90 | (unique, 0x10000744, 8) = ptradd((unique, 0x1000026a, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000744, 8) | (unique, 0x1000026a, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 173 | 0x62bd90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000744, 8), (const, 0x4, 8) | inferred |
| 174 | 0x62bd98 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 175 | 0x62bd98 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 176 | 0x62bd98 | (unique, 0x10000754, 8) = ptradd((unique, 0x10000282, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000754, 8) | (unique, 0x10000282, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 177 | 0x62bd98 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x4, 8)) | (unique, 0x1000075c, 8) | (unique, 0x10000754, 8), (const, 0x4, 8) | inferred |
| 178 | 0x62bd98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075c, 8), (const, 0x4, 8) | inferred |
| 179 | 0x62bd9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x62bd9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 181 | 0x62bda0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 182 | 0x62bda0 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 183 | 0x62bda0 | (unique, 0x1000076c, 8) = ptradd((unique, 0x1000029a, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000076c, 8) | (unique, 0x1000029a, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 184 | 0x62bda0 | (unique, 0x10000774, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x4, 8)) | (unique, 0x10000774, 8) | (unique, 0x1000076c, 8), (const, 0x4, 8) | inferred |
| 185 | 0x62bda0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000774, 8), (const, 0x8, 8) | inferred |
| 186 | 0x62bda4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x62bda4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 188 | 0x62bda4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 189 | 0x62bda4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 190 | 0x62bda4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 191 | 0x62bda4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 192 | 0x62bda8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4048, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4048, 4) | inferred |
| 193 | 0x62bda8 | if ((unique, 0x30c00, 1)) goto (ram, 0x62bf34, 1) |  | (ram, 0x62bf34, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x62bda8 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 195 | 0x62bdac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x62bdac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 197 | 0x62bdb0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 198 | 0x62bdb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 199 | 0x62bdb4 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 200 | 0x62bdbc | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 201 | 0x62bdbc | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 202 | 0x62bdbc | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 203 | 0x62bdc0 | (register, 0x5040, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5040, 4) | (unique, 0x79a00, 4) | inferred |
| 204 | 0x62bdc8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 205 | 0x62bdc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x62bdd0 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 207 | 0x62bdd4 | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x3, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 208 | 0x62bdd4 | if ((unique, 0x2400, 1)) goto (ram, 0x62bdf4, 1) |  | (ram, 0x62bdf4, 1), (unique, 0x2400, 1) | inferred |
| 209 | 0x62bdd8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x62bdd8 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 211 | 0x62bdd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c2, 8), (const, 0x1, 8) | inferred |
| 212 | 0x62bddc | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 213 | 0x62bddc | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 214 | 0x62bde0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 215 | 0x62bde4 | if ((register, 0x100, 1)) goto (ram, 0x62be0c, 1) |  | (ram, 0x62be0c, 1), (register, 0x100, 1) | inferred |
| 216 | 0x62bde8 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 217 | 0x62bdec | (register, 0x4050, 1) = copy((const, 0xff, 1)) | (register, 0x4050, 1) | (const, 0xff, 1) | inferred |
| 218 | 0x62bdf0 | branch((ram, 0x62be24, 1)) |  | (ram, 0x62be24, 1) | inferred |
| 219 | 0x62bdf8 | *((unique, 0x10000acc, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000acc, 8), (const, 0xff, 1) | exact |
| 220 | 0x62bdf8 | (unique, 0x10000abc, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000abc, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 221 | 0x62bdf8 | (unique, 0x10000ac4, 8) = ptradd((unique, 0x10000abc, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x10000abc, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 222 | 0x62bdf8 | (unique, 0x10000acc, 8) = ptrsub((unique, 0x10000ac4, 8), (const, 0x2, 8)) | (unique, 0x10000acc, 8) | (unique, 0x10000ac4, 8), (const, 0x2, 8) | inferred |
| 223 | 0x62bdf8 | (unique, 0x10000ad4, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000ad4, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 224 | 0x62bdf8 | (unique, 0x10000adc, 8) = ptradd((unique, 0x10000ad4, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000ad4, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 225 | 0x62bdf8 | (unique, 0x10000ae4, 8) = ptrsub((unique, 0x10000adc, 8), (const, 0x3, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x10000adc, 8), (const, 0x3, 8) | inferred |
| 226 | 0x62bdf8 | *((unique, 0x10000ae4, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ae4, 8), (const, 0xff, 1) | exact |
| 227 | 0x62bdfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x62bdfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 229 | 0x62be00 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x62be08 | branch((ram, 0x62be44, 1)) |  | (ram, 0x62be44, 1) | inferred |
| 231 | 0x62be0c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x62be0c | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 233 | 0x62be0c | (unique, 0x1000079c, 8) = ptradd((unique, 0x100002ea, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000079c, 8) | (unique, 0x100002ea, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 234 | 0x62be0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000079c, 8), (const, 0x1, 8) | inferred |
| 235 | 0x62be14 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 236 | 0x62be14 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 237 | 0x62be1c | (unique, 0x5a00, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x5a00, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 238 | 0x62be20 | (unique, 0x4100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x62be20 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 240 | 0x62be20 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 241 | 0x62be20 | (register, 0x4050, 1) = copy((const, 0xff, 1)) | (register, 0x4050, 1) | (const, 0xff, 1) | inferred |
| 242 | 0x62be24 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 243 | 0x62be24 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x5a00, 1), (unique, 0x5a00, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x5a00, 1), (unique, 0x5a00, 1) | inferred |
| 244 | 0x62be24 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (register, 0x4050, 1), (unique, 0x3c500, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (register, 0x4050, 1), (unique, 0x3c500, 1) | inferred |
| 245 | 0x62be24 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 246 | 0x62be24 | (unique, 0x100007ac, 8) = ptradd((unique, 0x100002fa, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100007ac, 8) | (unique, 0x100002fa, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 247 | 0x62be24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ac, 8), (const, 0x2, 8) | inferred |
| 248 | 0x62be28 | *((unique, 0xbc00, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | exact |
| 249 | 0x62be28 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 250 | 0x62be28 | (unique, 0x100007bc, 8) = ptradd((unique, 0x1000030a, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100007bc, 8) | (unique, 0x1000030a, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 251 | 0x62be28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007bc, 8), (const, 0x3, 8) | inferred |
| 252 | 0x62be2c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 253 | 0x62be2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 254 | 0x62be2c | (unique, 0x10000322, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 255 | 0x62be30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 256 | 0x62be30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 257 | 0x62be38 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 258 | 0x62be38 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 259 | 0x62be3c | (register, 0x4048, 4) = int_2comp((unique, 0x100000d2, 4)) | (register, 0x4048, 4) | (unique, 0x100000d2, 4) | inferred |
| 260 | 0x62be3c | (unique, 0x100000d2, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000d2, 4) | (unique, 0x4a100, 1) | inferred |
| 261 | 0x62be40 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbe800000, 4) | inferred |
| 262 | 0x62be44 | (register, 0x5020, 4) = int2float((unique, 0x10000b75, 4)) | (register, 0x5020, 4) | (unique, 0x10000b75, 4) | inferred |
| 263 | 0x62be44 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 264 | 0x62be44 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 265 | 0x62be44 | (unique, 0x10000b75, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000b75, 4) | (register, 0x4048, 4) | inferred |
| 266 | 0x62be48 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 267 | 0x62be48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x62be4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 269 | 0x62be54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x62be54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 271 | 0x62be58 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 272 | 0x62be5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 273 | 0x62be60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 274 | 0x62be64 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 275 | 0x62be64 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 276 | 0x62be68 | (register, 0x5000, 4) = int2float((unique, 0x10000b79, 4)) | (register, 0x5000, 4) | (unique, 0x10000b79, 4) | inferred |
| 277 | 0x62be68 | (unique, 0x10000b79, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b79, 4) | (unique, 0x56900, 4) | inferred |
| 278 | 0x62be6c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 279 | 0x62be6c | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 280 | 0x62be70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 281 | 0x62be78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 282 | 0x62be78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 283 | 0x62be7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 284 | 0x62be88 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 285 | 0x62be88 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 286 | 0x62be8c | (register, 0x5000, 4) = int2float((unique, 0x10000b7d, 4)) | (register, 0x5000, 4) | (unique, 0x10000b7d, 4) | inferred |
| 287 | 0x62be8c | (unique, 0x10000b7d, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b7d, 4) | (unique, 0x56900, 4) | inferred |
| 288 | 0x62be90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 289 | 0x62be94 | (unique, 0x10000b89, 8) = int_or((unique, 0x10000b81, 8), (const, 0x4, 8)) | (unique, 0x10000b89, 8) | (unique, 0x10000b81, 8), (const, 0x4, 8) | inferred |
| 290 | 0x62be94 | (unique, 0x10000b81, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b81, 8) | (unique, 0x23700, 8) | inferred |
| 291 | 0x62be94 | (register, 0x40a8, 8) = cast((unique, 0x10000b89, 8)) | (register, 0x40a8, 8) | (unique, 0x10000b89, 8) | inferred |
| 292 | 0x62bea0 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 293 | 0x62bea0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x245, 4) | inferred |
| 294 | 0x62bea0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x245, 4) | inferred |
| 295 | 0x62bea0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x245, 4) | inferred |
| 296 | 0x62bea0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x245, 4) | inferred |
| 297 | 0x62bea0 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x245, 4) | inferred |
| 298 | 0x62bea0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x245, 4) | inferred |
| 299 | 0x62bea8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x62bea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 301 | 0x62beb4 | *((unique, 0x1000037a, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (stack, 0xfffffffffffff... | exact |
| 302 | 0x62beb4 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 303 | 0x62beb4 | (unique, 0x1000037a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x62beb4 | (unique, 0x100007cc, 8) = ptradd((unique, 0x1000036a, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100007cc, 8) | (unique, 0x1000036a, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 305 | 0x62beb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007cc, 8), (const, 0x4, 8) | inferred |
| 306 | 0x62beb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 307 | 0x62bec8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 308 | 0x62bec8 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 309 | 0x62bec8 | (unique, 0x100007dc, 8) = ptradd((unique, 0x10000382, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100007dc, 8) | (unique, 0x10000382, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 310 | 0x62bec8 | (unique, 0x100007e4, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x4, 8)) | (unique, 0x100007e4, 8) | (unique, 0x100007dc, 8), (const, 0x4, 8) | inferred |
| 311 | 0x62bec8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e4, 8), (const, 0x4, 8) | inferred |
| 312 | 0x62bed0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 313 | 0x62bed0 | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 314 | 0x62bed0 | (unique, 0x100007f4, 8) = ptradd((unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100007f4, 8) | (unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 315 | 0x62bed0 | (unique, 0x100007fc, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x4, 8)) | (unique, 0x100007fc, 8) | (unique, 0x100007f4, 8), (const, 0x4, 8) | inferred |
| 316 | 0x62bed0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fc, 8), (const, 0x8, 8) | inferred |
| 317 | 0x62bed4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 318 | 0x62bed4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 319 | 0x62bed8 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 320 | 0x62bed8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 321 | 0x62bedc | (register, 0x5000, 4) = int2float((unique, 0x10000b91, 4)) | (register, 0x5000, 4) | (unique, 0x10000b91, 4) | inferred |
| 322 | 0x62bedc | (unique, 0x10000b91, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b91, 4) | (unique, 0x56900, 4) | inferred |
| 323 | 0x62bee0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 324 | 0x62bee0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe800000, 4) | inferred |
| 325 | 0x62bee4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 326 | 0x62beec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x62beec | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 328 | 0x62bef0 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 329 | 0x62bef0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 330 | 0x62bef4 | (register, 0x5000, 4) = int2float((unique, 0x10000b95, 4)) | (register, 0x5000, 4) | (unique, 0x10000b95, 4) | inferred |
| 331 | 0x62bef4 | (unique, 0x10000b95, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b95, 4) | (unique, 0x56900, 4) | inferred |
| 332 | 0x62bef8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 333 | 0x62bef8 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 334 | 0x62befc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 335 | 0x62bf04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 336 | 0x62bf04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 337 | 0x62bf08 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 338 | 0x62bf08 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 339 | 0x62bf0c | (register, 0x5000, 4) = int2float((unique, 0x10000b99, 4)) | (register, 0x5000, 4) | (unique, 0x10000b99, 4) | inferred |
| 340 | 0x62bf0c | (unique, 0x10000b99, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000b99, 4) | (unique, 0x56900, 4) | inferred |
| 341 | 0x62bf10 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 342 | 0x62bf18 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 343 | 0x62bf18 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x298, 4) | inferred |
| 344 | 0x62bf18 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x298, 4) | inferred |
| 345 | 0x62bf18 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x298, 4) | inferred |
| 346 | 0x62bf18 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x298, 4) | inferred |
| 347 | 0x62bf18 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x298, 4) | inferred |
| 348 | 0x62bf18 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x298, 4) | inferred |
| 349 | 0x62bf20 | *((unique, 0x100003ca, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (stack, 0xfffffffffffff... | exact |
| 350 | 0x62bf20 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 351 | 0x62bf20 | (unique, 0x100003ca, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x62bf20 | (unique, 0x1000080c, 8) = ptradd((unique, 0x100003ba, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000080c, 8) | (unique, 0x100003ba, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 353 | 0x62bf20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000080c, 8), (const, 0x4, 8) | inferred |
| 354 | 0x62bf28 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 355 | 0x62bf28 | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 356 | 0x62bf28 | (unique, 0x1000081c, 8) = ptradd((unique, 0x100003d2, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000081c, 8) | (unique, 0x100003d2, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 357 | 0x62bf28 | (unique, 0x10000824, 8) = ptrsub((unique, 0x1000081c, 8), (const, 0x4, 8)) | (unique, 0x10000824, 8) | (unique, 0x1000081c, 8), (const, 0x4, 8) | inferred |
| 358 | 0x62bf28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000824, 8), (const, 0x4, 8) | inferred |
| 359 | 0x62bf2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x62bf2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 361 | 0x62bf30 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 362 | 0x62bf30 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 363 | 0x62bf30 | (unique, 0x10000834, 8) = ptradd((unique, 0x100003ea, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000834, 8) | (unique, 0x100003ea, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 364 | 0x62bf30 | (unique, 0x1000083c, 8) = ptrsub((unique, 0x10000834, 8), (const, 0x4, 8)) | (unique, 0x1000083c, 8) | (unique, 0x10000834, 8), (const, 0x4, 8) | inferred |
| 365 | 0x62bf30 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083c, 8), (const, 0x8, 8) | inferred |
| 366 | 0x62bf34 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x62bf34 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 368 | 0x62bf34 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 369 | 0x62bf34 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 370 | 0x62bf34 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 371 | 0x62bf34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 372 | 0x62bf38 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4050, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4050, 4) | inferred |
| 373 | 0x62bf38 | if ((unique, 0x30c00, 1)) goto (ram, 0x62c0f8, 1) |  | (ram, 0x62c0f8, 1), (unique, 0x30c00, 1) | inferred |
| 374 | 0x62bf38 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 375 | 0x62bf3c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 376 | 0x62bf3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xb, 8) | inferred |
| 377 | 0x62bf40 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x62bf40 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 379 | 0x62bf40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 380 | 0x62bf44 | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 381 | 0x62bf4c | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | exact |
| 382 | 0x62bf4c | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 383 | 0x62bf4c | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 384 | 0x62bf50 | (register, 0x5040, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5040, 4) | (unique, 0x79a00, 4) | inferred |
| 385 | 0x62bf58 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 386 | 0x62bf58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 387 | 0x62bf60 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 388 | 0x62bf64 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 389 | 0x62bf64 | if ((unique, 0x2400, 1)) goto (ram, 0x62bfdc, 1) |  | (ram, 0x62bfdc, 1), (unique, 0x2400, 1) | inferred |
| 390 | 0x62bf68 | (unique, 0x10000412, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 391 | 0x62bf68 | (unique, 0x23700, 8) = ptradd((unique, 0x10000412, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000412, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 392 | 0x62bf6c | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 393 | 0x62bf70 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 394 | 0x62bf70 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 395 | 0x62bf70 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 396 | 0x62bf70 | (unique, 0x10000422, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 397 | 0x62bf74 | (register, 0x5000, 4) = int2float((register, 0x4060, 4)) | (register, 0x5000, 4) | (register, 0x4060, 4) | inferred |
| 398 | 0x62bf74 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 399 | 0x62bf78 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 400 | 0x62bf7c | if ((register, 0x100, 1)) goto (ram, 0x62bf90, 1) |  | (ram, 0x62bf90, 1), (register, 0x100, 1) | inferred |
| 401 | 0x62bf80 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 402 | 0x62bf88 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 403 | 0x62bf8c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 404 | 0x62bf8c | if ((unique, 0x2400, 1)) goto (ram, 0x62bf70, 1) |  | (ram, 0x62bf70, 1), (unique, 0x2400, 1) | inferred |
| 405 | 0x62bf90 | (unique, 0x22f00, 1) = (unique, 0x4b100, 1) + (const, 0xff, 1) | (unique, 0x22f00, 1) | (unique, 0x4b100, 1), (const, 0xff, 1) | exact |
| 406 | 0x62bf90 | (register, 0x4048, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 4) | (unique, 0x4b100, 1) | inferred |
| 407 | 0x62bf90 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 408 | 0x62bf94 | (unique, 0x22f00, 1) = (register, 0x4050, 1) + (const, 0xfe, 1) | (unique, 0x22f00, 1) | (register, 0x4050, 1), (const, 0xfe, 1) | exact |
| 409 | 0x62bf94 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 410 | 0x62bf94 | (register, 0x4050, 1) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 1) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 411 | 0x62bf98 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 412 | 0x62bf9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 413 | 0x62bfa0 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 414 | 0x62bfa0 | (unique, 0x3cc00, 1) = phi((unique, 0x3cc00, 1), (unique, 0x22f00, 1)) | (unique, 0x3cc00, 1) | (unique, 0x3cc00, 1), (unique, 0x22f00, 1) | inferred |
| 415 | 0x62bfa0 | (unique, 0x100000de, 1) = phi((unique, 0x10000b4c, 1), (register, 0x4050, 1)) | (unique, 0x100000de, 1) | (unique, 0x10000b4c, 1), (register, 0x4050, 1) | inferred |
| 416 | 0x62bfa0 | (unique, 0x10000b4c, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000b4c, 1) | (unique, 0x22f00, 1) | inferred |
| 417 | 0x62bfa4 | *((unique, 0xbc00, 8)) = (unique, 0x100000de, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000de, 1) | exact |
| 418 | 0x62bfa4 | (unique, 0x10000432, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 419 | 0x62bfa4 | (unique, 0x10000854, 8) = ptradd((unique, 0x10000432, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000854, 8) | (unique, 0x10000432, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 420 | 0x62bfa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000854, 8), (const, 0x2, 8) | inferred |
| 421 | 0x62bfa8 | *((unique, 0xbc00, 8)) = (unique, 0x3cc00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1) | exact |
| 422 | 0x62bfa8 | (unique, 0x10000442, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000442, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 423 | 0x62bfa8 | (unique, 0x10000864, 8) = ptradd((unique, 0x10000442, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000864, 8) | (unique, 0x10000442, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 424 | 0x62bfa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000864, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000864, 8), (const, 0x3, 8) | inferred |
| 425 | 0x62bfac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 426 | 0x62bfac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 427 | 0x62bfb0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 428 | 0x62bfb0 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 429 | 0x62bfb0 | (unique, 0x10000874, 8) = ptradd((unique, 0x1000045a, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000874, 8) | (unique, 0x1000045a, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 430 | 0x62bfb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000874, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000874, 8), (const, 0x1, 8) | inferred |
| 431 | 0x62bfb4 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 432 | 0x62bfb4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 433 | 0x62bfb8 | (register, 0x5000, 4) = int2float((unique, 0x10000ba1, 4)) | (register, 0x5000, 4) | (unique, 0x10000ba1, 4) | inferred |
| 434 | 0x62bfb8 | (unique, 0x10000ba1, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000ba1, 4) | (unique, 0x56900, 4) | inferred |
| 435 | 0x62bfbc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 436 | 0x62bfbc | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 437 | 0x62bfc0 | (stack, 0xffffffffffffffb0, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 438 | 0x62bfc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 439 | 0x62bfc8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 440 | 0x62bfc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 441 | 0x62bfd0 | (register, 0x5020, 4) = int2float((register, 0x4050, 4)) | (register, 0x5020, 4) | (register, 0x4050, 4) | inferred |
| 442 | 0x62bfd0 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 443 | 0x62bfd4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 444 | 0x62bfd8 | branch((ram, 0x62c00c, 1)) |  | (ram, 0x62c00c, 1) | inferred |
| 445 | 0x62bfe0 | *((unique, 0x10000afc, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000afc, 8), (const, 0xff, 1) | exact |
| 446 | 0x62bfe0 | (unique, 0x10000aec, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000aec, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 447 | 0x62bfe0 | (unique, 0x10000af4, 8) = ptradd((unique, 0x10000aec, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000af4, 8) | (unique, 0x10000aec, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 448 | 0x62bfe0 | (unique, 0x10000afc, 8) = ptrsub((unique, 0x10000af4, 8), (const, 0x2, 8)) | (unique, 0x10000afc, 8) | (unique, 0x10000af4, 8), (const, 0x2, 8) | inferred |
| 449 | 0x62bfe0 | (unique, 0x10000b04, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x10000b04, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 450 | 0x62bfe0 | (unique, 0x10000b0c, 8) = ptradd((unique, 0x10000b04, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x10000b04, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 451 | 0x62bfe0 | (unique, 0x10000b14, 8) = ptrsub((unique, 0x10000b0c, 8), (const, 0x3, 8)) | (unique, 0x10000b14, 8) | (unique, 0x10000b0c, 8), (const, 0x3, 8) | inferred |
| 452 | 0x62bfe0 | *((unique, 0x10000b14, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b14, 8), (const, 0xff, 1) | exact |
| 453 | 0x62bfe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 454 | 0x62bfe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 455 | 0x62bfe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 456 | 0x62bfe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 457 | 0x62c000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 458 | 0x62c000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 459 | 0x62c004 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 460 | 0x62c004 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 461 | 0x62c008 | (register, 0x5000, 4) = int2float((unique, 0x10000b9d, 4)) | (register, 0x5000, 4) | (unique, 0x10000b9d, 4) | inferred |
| 462 | 0x62c008 | (unique, 0x10000b9d, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000b9d, 4) | (unique, 0x78c00, 4) | inferred |
| 463 | 0x62c00c | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 464 | 0x62c00c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 465 | 0x62c00c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 466 | 0x62c00c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 467 | 0x62c010 | (register, 0x5020, 4) = int2float((unique, 0x10000ba5, 4)) | (register, 0x5020, 4) | (unique, 0x10000ba5, 4) | inferred |
| 468 | 0x62c010 | (unique, 0x10000ba5, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000ba5, 4) | (unique, 0x56900, 4) | inferred |
| 469 | 0x62c014 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 470 | 0x62c014 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 471 | 0x62c018 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 472 | 0x62c020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 473 | 0x62c020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 474 | 0x62c024 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 475 | 0x62c028 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 476 | 0x62c02c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 477 | 0x62c030 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 478 | 0x62c030 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 479 | 0x62c034 | (register, 0x5000, 4) = int2float((unique, 0x10000ba9, 4)) | (register, 0x5000, 4) | (unique, 0x10000ba9, 4) | inferred |
| 480 | 0x62c034 | (unique, 0x10000ba9, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000ba9, 4) | (unique, 0x56900, 4) | inferred |
| 481 | 0x62c038 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 482 | 0x62c03c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 483 | 0x62c048 | (unique, 0x10000bb5, 8) = int_or((unique, 0x10000bad, 8), (const, 0x4, 8)) | (unique, 0x10000bb5, 8) | (unique, 0x10000bad, 8), (const, 0x4, 8) | inferred |
| 484 | 0x62c048 | (unique, 0x10000bad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bad, 8) | (unique, 0x23700, 8) | inferred |
| 485 | 0x62c048 | (register, 0x40a8, 8) = cast((unique, 0x10000bb5, 8)) | (register, 0x40a8, 8) | (unique, 0x10000bb5, 8) | inferred |
| 486 | 0x62c054 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 487 | 0x62c054 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3b2, 4) | inferred |
| 488 | 0x62c054 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3b2, 4) | inferred |
| 489 | 0x62c054 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3b2, 4) | inferred |
| 490 | 0x62c054 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3b2, 4) | inferred |
| 491 | 0x62c054 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x3b2, 4) | inferred |
| 492 | 0x62c054 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x3b2, 4) | inferred |
| 493 | 0x62c05c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 494 | 0x62c05c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 495 | 0x62c068 | *((unique, 0x100004da, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004da, 8), (stack, 0xfffffffffffff... | exact |
| 496 | 0x62c068 | (unique, 0x100004ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0x100004ca, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 497 | 0x62c068 | (unique, 0x100004da, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x62c068 | (unique, 0x10000894, 8) = ptradd((unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000894, 8) | (unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 499 | 0x62c068 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000894, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000894, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x62bbc8\n0x62bbec"]
    BB1["Block 1\n0x62bbf0\n0x62bc04"]
    BB2["Block 2\n0x62bc34\n0x62bc60"]
    BB3["Block 3\n0x62bc08\n0x62bc0c"]
    BB4["Block 4\n0x62bc10\n0x62bc1c"]
    BB5["Block 5\n0x62bc64\n0x62bc64"]
    BB6["Block 6\n0x62bc88\n0x62bc88"]
    BB7["Block 7\n0x62bc20\n0x62bc2c"]
    BB8["Block 8\n0x62bc68\n0x62bc6c"]
    BB9["Block 9\n0x62bc7c\n0x62bc84"]
    BB10["Block 10\n0x62bc70\n0x62bc78"]
    BB11["Block 11\n0x62bc8c\n0x62bc8c"]
    BB12["Block 12\n0x62bc90\n0x62bcc0"]
    BB13["Block 13\n0x62bcc4\n0x62bda0"]
    BB14["Block 14\n0x62bda4\n0x62bda8"]
    BB15["Block 15\n0x62bdac\n0x62bdd4"]
    BB16["Block 16\n0x62bdf4\n0x62be08"]
    BB17["Block 17\n0x62bdd8\n0x62bde4"]
    BB18["Block 18\n0x62be0c\n0x62be20"]
    BB19["Block 19\n0x62be20\n0x62be20"]
    BB20["Block 20\n0x62bde8\n0x62bdf0"]
    BB21["Block 21\n0x62be24\n0x62be40"]
    BB22["Block 22\n0x62be44\n0x62bf30"]
    BB23["Block 23\n0x62bf34\n0x62bf38"]
    BB24["Block 24\n0x62bf3c\n0x62bf64"]
    BB25["Block 25\n0x62bfdc\n0x62c008"]
    BB26["Block 26\n0x62bf68\n0x62bf6c"]
    BB27["Block 27\n0x62bf70\n0x62bf7c"]
    BB28["Block 28\n0x62bf80\n0x62bf8c"]
    BB29["Block 29\n0x62bf90\n0x62bf9c"]
    BB30["Block 30\n0x62bfa0\n0x62bfa0"]
    BB31["Block 31\n0x62bfa0\n0x62bfd8"]
    BB32["Block 32\n0x62c00c\n0x62c0f4"]
    BB33["Block 33\n0x62c0f8\n0x62c0fc"]
    BB34["Block 34\n0x62c100\n0x62c128"]
    BB35["Block 35\n0x62c150\n0x62c168"]
    BB36["Block 36\n0x62c12c\n0x62c140"]
    BB37["Block 37\n0x62c16c\n0x62c184"]
    BB38["Block 38\n0x62c190\n0x62c194"]
    BB39["Block 39\n0x62c188\n0x62c18c"]
    BB40["Block 40\n0x62c144\n0x62c14c"]
    BB41["Block 41\n0x62c198\n0x62c1b4"]
    BB42["Block 42\n0x62c1b8\n0x62c2b0"]
    BB43["Block 43\n0x62c2b4\n0x62c2c8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB27
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB42
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62bbc8 | 0x62bbec | 0 | 2 |
| 1 | 0x62bbf0 | 0x62bc04 | 1 | 2 |
| 2 | 0x62bc34 | 0x62bc60 | 1 | 1 |
| 3 | 0x62bc08 | 0x62bc0c | 1 | 1 |
| 4 | 0x62bc10 | 0x62bc1c | 2 | 2 |
| 5 | 0x62bc64 | 0x62bc64 | 1 | 2 |
| 6 | 0x62bc88 | 0x62bc88 | 1 | 1 |
| 7 | 0x62bc20 | 0x62bc2c | 1 | 2 |
| 8 | 0x62bc68 | 0x62bc6c | 2 | 2 |
| 9 | 0x62bc7c | 0x62bc84 | 1 | 1 |
| 10 | 0x62bc70 | 0x62bc78 | 1 | 1 |
| 11 | 0x62bc8c | 0x62bc8c | 2 | 1 |
| 12 | 0x62bc90 | 0x62bcc0 | 2 | 1 |
| 13 | 0x62bcc4 | 0x62bda0 | 2 | 1 |
| 14 | 0x62bda4 | 0x62bda8 | 2 | 2 |
| 15 | 0x62bdac | 0x62bdd4 | 1 | 2 |
| 16 | 0x62bdf4 | 0x62be08 | 1 | 1 |
| 17 | 0x62bdd8 | 0x62bde4 | 1 | 2 |
| 18 | 0x62be0c | 0x62be20 | 1 | 2 |
| 19 | 0x62be20 | 0x62be20 | 1 | 1 |
| 20 | 0x62bde8 | 0x62bdf0 | 1 | 1 |
| 21 | 0x62be24 | 0x62be40 | 3 | 1 |
| 22 | 0x62be44 | 0x62bf30 | 2 | 1 |
| 23 | 0x62bf34 | 0x62bf38 | 2 | 2 |
| 24 | 0x62bf3c | 0x62bf64 | 1 | 2 |
| 25 | 0x62bfdc | 0x62c008 | 1 | 1 |
| 26 | 0x62bf68 | 0x62bf6c | 1 | 1 |
| 27 | 0x62bf70 | 0x62bf7c | 2 | 2 |
| 28 | 0x62bf80 | 0x62bf8c | 1 | 2 |
| 29 | 0x62bf90 | 0x62bf9c | 2 | 2 |
| 30 | 0x62bfa0 | 0x62bfa0 | 1 | 1 |
| 31 | 0x62bfa0 | 0x62bfd8 | 2 | 1 |
| 32 | 0x62c00c | 0x62c0f4 | 2 | 1 |
| 33 | 0x62c0f8 | 0x62c0fc | 2 | 2 |
| 34 | 0x62c100 | 0x62c128 | 1 | 2 |
| 35 | 0x62c150 | 0x62c168 | 1 | 1 |
| 36 | 0x62c12c | 0x62c140 | 1 | 2 |
| 37 | 0x62c16c | 0x62c184 | 1 | 2 |
| 38 | 0x62c190 | 0x62c194 | 1 | 1 |
| 39 | 0x62c188 | 0x62c18c | 1 | 1 |
| 40 | 0x62c144 | 0x62c14c | 1 | 1 |
| 41 | 0x62c198 | 0x62c1b4 | 3 | 1 |
| 42 | 0x62c1b8 | 0x62c2b0 | 2 | 1 |
| 43 | 0x62c2b4 | 0x62c2c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x62bbc8\n0x62bbef"]
    BB1["Block 1\n0x62bbf0\n0x62bc07"]
    BB2["Block 2\n0x62bc08\n0x62bc0f"]
    BB3["Block 3\n0x62bc10\n0x62bc1f"]
    BB4["Block 4\n0x62bc20\n0x62bc2f"]
    BB5["Block 5\n0x62bc30\n0x62bc33"]
    BB6["Block 6\n0x62bc34\n0x62bc63"]
    BB7["Block 7\n0x62bc64\n0x62bc67"]
    BB8["Block 8\n0x62bc68\n0x62bc6f"]
    BB9["Block 9\n0x62bc70\n0x62bc7b"]
    BB10["Block 10\n0x62bc7c\n0x62bc87"]
    BB11["Block 11\n0x62bc88\n0x62bc8b"]
    BB12["Block 12\n0x62bc8c\n0x62bc8f"]
    BB13["Block 13\n0x62bc90\n0x62bcc3"]
    BB14["Block 14\n0x62bcc4\n0x62bda3"]
    BB15["Block 15\n0x62bda4\n0x62bdab"]
    BB16["Block 16\n0x62bdac\n0x62bdd7"]
    BB17["Block 17\n0x62bdd8\n0x62bde7"]
    BB18["Block 18\n0x62bde8\n0x62bdf3"]
    BB19["Block 19\n0x62bdf4\n0x62be0b"]
    BB20["Block 20\n0x62be0c\n0x62be23"]
    BB21["Block 21\n0x62be24\n0x62be43"]
    BB22["Block 22\n0x62be44\n0x62bf33"]
    BB23["Block 23\n0x62bf34\n0x62bf3b"]
    BB24["Block 24\n0x62bf3c\n0x62bf67"]
    BB25["Block 25\n0x62bf68\n0x62bf6f"]
    BB26["Block 26\n0x62bf70\n0x62bf7f"]
    BB27["Block 27\n0x62bf80\n0x62bf8f"]
    BB28["Block 28\n0x62bf90\n0x62bfdb"]
    BB29["Block 29\n0x62bfdc\n0x62c00b"]
    BB30["Block 30\n0x62c00c\n0x62c0f7"]
    BB31["Block 31\n0x62c0f8\n0x62c0ff"]
    BB32["Block 32\n0x62c100\n0x62c12b"]
    BB33["Block 33\n0x62c12c\n0x62c143"]
    BB34["Block 34\n0x62c144\n0x62c14f"]
    BB35["Block 35\n0x62c150\n0x62c16b"]
    BB36["Block 36\n0x62c16c\n0x62c187"]
    BB37["Block 37\n0x62c188\n0x62c18f"]
    BB38["Block 38\n0x62c190\n0x62c197"]
    BB39["Block 39\n0x62c198\n0x62c1b7"]
    BB40["Block 40\n0x62c1b8\n0x62c2b3"]
    BB41["Block 41\n0x62c2b4\n0x62c2cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62bbc8 | 0x62bbef | 10 |
| 1 | 0x62bbf0 | 0x62bc07 | 6 |
| 2 | 0x62bc08 | 0x62bc0f | 2 |
| 3 | 0x62bc10 | 0x62bc1f | 4 |
| 4 | 0x62bc20 | 0x62bc2f | 4 |
| 5 | 0x62bc30 | 0x62bc33 | 1 |
| 6 | 0x62bc34 | 0x62bc63 | 12 |
| 7 | 0x62bc64 | 0x62bc67 | 1 |
| 8 | 0x62bc68 | 0x62bc6f | 2 |
| 9 | 0x62bc70 | 0x62bc7b | 3 |
| 10 | 0x62bc7c | 0x62bc87 | 3 |
| 11 | 0x62bc88 | 0x62bc8b | 1 |
| 12 | 0x62bc8c | 0x62bc8f | 1 |
| 13 | 0x62bc90 | 0x62bcc3 | 13 |
| 14 | 0x62bcc4 | 0x62bda3 | 56 |
| 15 | 0x62bda4 | 0x62bdab | 2 |
| 16 | 0x62bdac | 0x62bdd7 | 11 |
| 17 | 0x62bdd8 | 0x62bde7 | 4 |
| 18 | 0x62bde8 | 0x62bdf3 | 3 |
| 19 | 0x62bdf4 | 0x62be0b | 6 |
| 20 | 0x62be0c | 0x62be23 | 6 |
| 21 | 0x62be24 | 0x62be43 | 8 |
| 22 | 0x62be44 | 0x62bf33 | 60 |
| 23 | 0x62bf34 | 0x62bf3b | 2 |
| 24 | 0x62bf3c | 0x62bf67 | 11 |
| 25 | 0x62bf68 | 0x62bf6f | 2 |
| 26 | 0x62bf70 | 0x62bf7f | 4 |
| 27 | 0x62bf80 | 0x62bf8f | 4 |
| 28 | 0x62bf90 | 0x62bfdb | 19 |
| 29 | 0x62bfdc | 0x62c00b | 12 |
| 30 | 0x62c00c | 0x62c0f7 | 59 |
| 31 | 0x62c0f8 | 0x62c0ff | 2 |
| 32 | 0x62c100 | 0x62c12b | 11 |
| 33 | 0x62c12c | 0x62c143 | 6 |
| 34 | 0x62c144 | 0x62c14f | 3 |
| 35 | 0x62c150 | 0x62c16b | 7 |
| 36 | 0x62c16c | 0x62c187 | 7 |
| 37 | 0x62c188 | 0x62c18f | 2 |
| 38 | 0x62c190 | 0x62c197 | 2 |
| 39 | 0x62c198 | 0x62c1b7 | 8 |
| 40 | 0x62c1b8 | 0x62c2b3 | 63 |
| 41 | 0x62c2b4 | 0x62c2cb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 11 |
| 4 | 12 |
| 1 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 17 | 21 |
| 15 | 22 |
| 14 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 40 |
| 36 | 41 |
| 34 | 42 |
| 33 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000a9c, 8) |
| global_write | addr: (unique, 0x10000ab4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000acc, 8) |
| global_write | addr: (unique, 0x10000ae4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x1000037a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x100003ca, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000afc, 8) |
| global_write | addr: (unique, 0x10000b14, 8) |

## Call Graph

```mermaid
flowchart LR
    CalcExitPts["CalcExitPts"]
    Init_caller["Init"]
    Init_caller --> CalcExitPts
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CalcExitPts -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CalcExitPts -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CalcExitPts -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CalcExitPts -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CalcExitPts -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CalcExitPts -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CalcExitPts -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CalcExitPts -->|"call"| RwV3dTransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `Interior_c` | `0x62ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62bd0c` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62bd88` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62bea0` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62bf18` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62c054` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62c0dc` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62c214` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62c298` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a618` | — | — | INDIRECTION | No | Yes |
| `0x8d8090` | — | — | DATA | No | Yes |
| `0x62af6c` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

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

