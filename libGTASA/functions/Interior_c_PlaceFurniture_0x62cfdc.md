# Function: `PlaceFurniture`

> **Qualified Name:** `Interior_c::PlaceFurniture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62cfdc` |
| **Signature** | `CEntity * PlaceFurniture(Interior_c * this, Furniture_c * pFurn, int32 x, int32 y, float z, int32 heightInfo, int32 dir, int32 * w, int32 * d, bool8 force)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 415 |
| **Body Range** | `0x62cfdc` .. `0x62d657` |

## Function Metadata

**Comment:**

Interior.cpp:737
DWARF DIE: b3847a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * PlaceFurniture(Interior_c * this, Furniture_c * pFurn, int32 x, int32 y, float z, int32 heightInfo, int32 dir, int32 * w, int32 * d, bool8 force)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62cfdc
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: CEntity * PlaceFurniture(Interior_c * this, Furniture_c * pFurn, int32 x, int32 y, float z, int32 heightInfo, int32 dir, int32 * w, int32 * d, bool8 force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * CALLEE: operator_new @ 0x330010 | CBuilding
 * CALLEE: CBuilding @ 0x32a140 | CBuilding
 * CALLEE: ? @ (unique, 0x10000782, 8) | (global)
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: float | float
 * TYPE: int32 * | int32
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: uint8 * | uint8
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: Interior_c * | Interior_c
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: CInteriorAttr * | CInteriorAttr
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:737
   DWARF DIE: b3847a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * PlaceFurniture(Interior_c * this, Furniture_c * pFurn, int32
   x, int32 y, float z, int32 heightInfo, int32 dir, int32 * w, int32 * d, bool8 force) */

CEntity * __thiscall
Interior_c::PlaceFurniture
          (Interior_c *this,Furniture_c *pFurn,int32 x,int32 y,float z,int32 heightInfo,int32 dir,
          int32 *w,int32 *d,bool8 force)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int32 iVar5;
  uint uVar6;
  ListItem_c *item;
  ListItem_c *this_00;
  int iVar7;
  uint8 *puVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  CInteriorAttr *pCVar12;
  long lVar13;
  ulong uVar14;
  uint8 *puVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  CEntity *pCVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CMatrix CStack_270;
  CMatrix CStack_220;
  CMatrix CStack_1d0;
  CMatrix CStack_180;
  CMatrix CStack_130;
  CMatrix CStack_e0;
  
  pCVar19 = (CEntity *)(ulong)(uint)x;
  iVar5 = List_c::GetNumItems(&g_furnitureMan.m_furnitureEntityPool);
  if (iVar5 < 1) goto LAB_0062d61c;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 objWidth@[???]
                       Unresolved local var: int32 objDepth@[???] */
  if ((dir | 2U) == 3) {
    bVar1 = pFurn->m_depth;
    puVar8 = &pFurn->m_width;
  }
  else {
    bVar1 = pFurn->m_width;
    puVar8 = &pFurn->m_depth;
  }
  uVar16 = (ulong)bVar1;
  bVar2 = *puVar8;
  uVar18 = (ulong)bVar2;
  if ((heightInfo == 1) && (force == '\0')) {
                    /* Begin: inline bool8 CheckTilesEmpty(Interior_c * this, int32 x, int32 y,
                       int32 w, int32 d, bool8 canPlaceOnWindow) */
    if ((y | x) < 0) goto LAB_0062d61c;
    if (((int)(uint)this->m_box->m_width < (int)((uint)bVar1 + x)) ||
       ((int)(uint)this->m_box->m_depth < (int)((uint)bVar2 + y))) goto LAB_0062d61c;
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (bVar1 != 0) {
      lVar9 = 0;
      puVar8 = this->m_tiles[x] + y;
      do {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: int32 j@[???] */
        if (bVar2 != 0) {
          lVar13 = 0;
          do {
            if ((puVar8[lVar13] != '\0') &&
               (pFurn->m_onWindowTile == '\0' || puVar8[lVar13] != '\t')) goto LAB_0062d61c;
            lVar13 = lVar13 + 1;
          } while (lVar13 < (long)uVar18);
        }
        lVar9 = lVar9 + 1;
        puVar8 = puVar8 + 0x1e;
      } while (lVar9 < (long)uVar16);
    }
  }
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CMatrix rotMat@[???]
                       Unresolved local var: CMatrix entityMat@[???]
                       Unresolved local var: CMatrix objMat@[???]
                       Unresolved local var: int32 yOff@[???]
                       Unresolved local var: int32 xOff@[???]
                       Unresolved local var: CMatrix finalMat@[???]
                       Unresolved local var: FurnitureEntity_c * pFurnEntity@[???]
                       Begin: inline void CMatrix(CMatrix * this) */
  CStack_e0.m_pRwMat = (RwMatrix *)0x0;
  CStack_e0.m_owner = 0;
  if (pFurn->m_maxAngle == '\0') {
    CMatrix::SetUnity(&CStack_e0);
  }
  else {
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: CMatrix rotMat1@[???]
                       Unresolved local var: CMatrix rotMat2@[???]
                       Unresolved local var: float angle@[???]
                       Unresolved local var: CMatrix rotMat3@[???]
                       Unresolved local var: CVector trans@[???] */
    fVar20 = (float)NEON_ucvtf((uint)pFurn->m_width);
    fVar21 = (float)NEON_ucvtf((uint)pFurn->m_depth);
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_130.m_pRwMat = (RwMatrix *)0x0;
    CStack_130.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_180.m_pRwMat = (RwMatrix *)0x0;
    CStack_180.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_1d0.m_pRwMat = (RwMatrix *)0x0;
    CStack_1d0.m_owner = 0;
    CMatrix::SetUnity(&CStack_130);
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
    CMatrix::SetTranslate(&CStack_130,0.5 - fVar20 * 0.5,0.5 - fVar21 * 0.5,0.0);
    CMatrix::SetUnity(&CStack_180);
    bVar3 = pFurn->m_maxAngle;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar6 = rand();
    CMatrix::RotateZ(&CStack_180,
                     (float)(int)((int)((float)(uVar6 & 0xffff) * 1.5258789e-05 *
                                       (float)((uint)bVar3 << 1)) - (uint)bVar3) * 0.017453292);
    CMatrix::SetUnity(&CStack_1d0);
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v) */
    CMatrix::SetTranslate(&CStack_1d0,-(-fVar20 * 0.5) - 0.5,-(-fVar21 * 0.5) - 0.5,-0.0);
    operator*(&CStack_270,&CStack_1d0,&CStack_180);
    operator*(&CStack_220,&CStack_270,&CStack_130);
    CMatrix::operator=(&CStack_e0,&CStack_220);
    CMatrix::~CMatrix(&CStack_220);
    CMatrix::~CMatrix(&CStack_270);
    CMatrix::~CMatrix(&CStack_1d0);
    CMatrix::~CMatrix(&CStack_180);
    CMatrix::~CMatrix(&CStack_130);
  }
  CMatrix::CMatrix(&CStack_130,&this->m_mat,false);
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_180.m_pRwMat = (RwMatrix *)0x0;
  CStack_180.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_1d0.m_pRwMat = (RwMatrix *)0x0;
  CStack_1d0.m_owner = 0;
  CMatrix::SetUnity(&CStack_180);
  CMatrix::RotateZ(&CStack_180,(float)dir * 3.1415927 * 0.5);
  if (dir == 3) {
    iVar11 = 0;
LAB_0062d2e8:
    iVar7 = bVar2 - 1;
  }
  else {
    if (dir == 2) {
      iVar11 = bVar1 - 1;
      goto LAB_0062d2e8;
    }
    iVar11 = 0;
    iVar7 = 0;
    if (dir == 1) {
      iVar7 = 0;
      iVar11 = bVar1 - 1;
    }
  }
  if (heightInfo - 1U < 2) {
    pCVar12 = this->m_box;
    fVar22 = (float)x + (float)(int)-(uint)pCVar12->m_width * 0.5 + (float)iVar11;
    fVar21 = (float)y + (float)(int)-(uint)pCVar12->m_depth * 0.5 + (float)iVar7;
    fVar20 = z + (float)(int)-(uint)pCVar12->m_height * 0.5;
LAB_0062d398:
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_180.tx = fVar22 + 0.5 + CStack_180.tx;
    CStack_180.ty = fVar21 + 0.5 + CStack_180.ty;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_180.tz = fVar20 + CStack_180.tz;
  }
  else if (heightInfo == 0) {
    pCVar12 = this->m_box;
    fVar22 = (float)x + (float)(int)-(uint)pCVar12->m_width * 0.5 + (float)iVar11;
    fVar21 = (float)y + (float)(int)-(uint)pCVar12->m_depth * 0.5 + (float)iVar7;
    fVar20 = (float)NEON_ucvtf((uint)pCVar12->m_height);
    fVar20 = fVar20 * 0.5 - z;
    goto LAB_0062d398;
  }
  operator*(&CStack_270,&CStack_130,&CStack_180);
  operator*(&CStack_220,&CStack_270,&CStack_e0);
  CMatrix::operator=(&CStack_1d0,&CStack_220);
  CMatrix::~CMatrix(&CStack_220);
  CMatrix::~CMatrix(&CStack_270);
  item = List_c::RemoveHead(&g_furnitureMan.m_furnitureEntityPool);
  if (item == (ListItem_c *)0x0) {
    bVar4 = true;
  }
  else {
    this_00 = CBuilding::operator_new(0x60);
    CBuilding::CBuilding((CBuilding *)this_00);
    item[1].m_prev = this_00;
    (*(code *)this_00->m_prev[3].m_next)(this_00,pFurn->m_modelIndex);
    CPlaceable::SetMatrix((CPlaceable *)item[1].m_prev,&CStack_1d0);
    *(char *)((long)&item[1].m_prev[4].m_next + 3) = (char)this->m_areaCode;
    item[1].m_prev[2].m_next = (ListItem_c *)((ulong)item[1].m_prev[2].m_next | 0x10000);
    item[1].m_prev[2].m_next = (ListItem_c *)((ulong)item[1].m_prev[2].m_next | 0x400000);
    CWorld::Add((CEntity *)item[1].m_prev);
    *(short *)&item[1].m_next = (short)x;
    *(short *)((long)&item[1].m_next + 2) = (short)y;
    List_c::AddItem(&this->m_furnitureEntityList,item);
    uVar6 = (uint)bVar1;
    if (heightInfo == 1) {
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
      uVar17 = (uint)bVar2;
      if (pFurn->m_isTall == '\0') {
        if ((((-1 < (y | x)) && ((int)(uVar6 + x) <= (int)(uint)this->m_box->m_width)) &&
            (uVar6 != 0)) && ((int)(uVar17 + y) <= (int)(uint)this->m_box->m_depth)) {
                    /* Begin: lexical_block_0_1_7_0
                       Unresolved local var: int32 i@[???] */
          uVar10 = 0;
          puVar8 = this->m_tiles[x] + y;
          do {
                    /* Begin: lexical_block_0_1_7_0_0
                       Unresolved local var: int32 j@[???] */
            uVar14 = uVar18;
            puVar15 = puVar8;
            if (uVar17 != 0) {
              do {
                bVar1 = *puVar15;
                if ((1 < bVar1 - 7) && (bVar1 != 5)) {
                  if (bVar1 == 9) {
                    *puVar15 = 10;
                  }
                  else {
                    *puVar15 = 5;
                  }
                }
                uVar14 = uVar14 - 1;
                puVar15 = puVar15 + 1;
              } while (uVar14 != 0);
            }
            uVar10 = uVar10 + 1;
            puVar8 = puVar8 + 0x1e;
          } while (uVar10 != uVar16);
        }
      }
      else {
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
        if (((-1 < (y | x)) && ((int)(uVar6 + x) <= (int)(uint)this->m_box->m_width)) &&
           ((uVar6 != 0 && ((int)(uVar17 + y) <= (int)(uint)this->m_box->m_depth)))) {
                    /* Begin: lexical_block_0_1_8_0
                       Unresolved local var: int32 i@[???] */
          uVar10 = 0;
          puVar8 = this->m_tiles[x] + y;
          do {
                    /* Begin: lexical_block_0_1_8_0_0
                       Unresolved local var: int32 j@[???] */
            uVar14 = uVar18;
            puVar15 = puVar8;
            if (uVar17 != 0) {
              do {
                if ((8 < *puVar15) || ((1 << (ulong)(*puVar15 & 0x1f) & 0x1a0U) == 0)) {
                  *puVar15 = 6;
                }
                uVar14 = uVar14 - 1;
                puVar15 = puVar15 + 1;
              } while (uVar14 != 0);
            }
            uVar10 = uVar10 + 1;
            puVar8 = puVar8 + 0x1e;
          } while (uVar10 != uVar16);
        }
      }
    }
    *w = uVar6;
    *d = (uint)bVar2;
    pCVar19 = (CEntity *)item[1].m_prev;
    bVar4 = false;
  }
  CMatrix::~CMatrix(&CStack_1d0);
  CMatrix::~CMatrix(&CStack_180);
  CMatrix::~CMatrix(&CStack_130);
  CMatrix::~CMatrix(&CStack_e0);
  if (!bVar4) {
    return pCVar19;
  }
LAB_0062d61c:
  *w = 0;
  *d = 0;
  return (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62d034` | **INT_ZEXT** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000072a, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x62d034` | **CAST** | `(unique, 0x1000072a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x62d034` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000072e, 8)` | Type cast without changing bit representation |
| 3 | `0x62d03c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x100002e4, 8)` | Direct function call |
| 4 | `0x62d03c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x62d03c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x62d03c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x62d03c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x62d03c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x62d03c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x62d03c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x62d03c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x62d03c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x62d03c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62d03c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x62d044` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 16 | `0x62d044` | **CBRANCH** | `` | `(ram, 0x62d61c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x62d048` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4028, 4), (const, 0x2, 4)` | Bitwise OR |
| 18 | `0x62d04c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 19 | `0x62d050` | **CBRANCH** | `` | `(ram, 0x62d060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x62d054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x62d054` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x62d054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x62d058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62d05c` | **BRANCH** | `` | `(ram, 0x62d068, 1)` | Unconditional jump to target address |
| 25 | `0x62d060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x62d060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62d064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x62d068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 29 | `0x62d068` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x62d068` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x62d068` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x62d06c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 33 | `0x62d06c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x62d070` | **CBRANCH** | `` | `(ram, 0x62d110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x62d07c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x62d07c` | **CBRANCH** | `` | `(ram, 0x62d110, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x62d080` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Bitwise OR |
| 38 | `0x62d084` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 39 | `0x62d084` | **CBRANCH** | `` | `(ram, 0x62d61c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x62d088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x62d088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62d08c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4078, 4), (register, 0x4010, 4)` | Integer addition |
| 43 | `0x62d08c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x62d090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x62d090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x62d094` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x62d098` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000736, 4), (unique, 0x1000073a, 4)` | Signed integer less-than (<) |
| 48 | `0x62d098` | **CBRANCH** | `` | `(ram, 0x62d61c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 49 | `0x62d098` | **CAST** | `(unique, 0x10000736, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 50 | `0x62d098` | **CAST** | `(unique, 0x1000073a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 51 | `0x62d09c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x62d09c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x62d0a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4018, 4)` | Integer addition |
| 54 | `0x62d0a0` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x62d0a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x62d0a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000073e, 4), (unique, 0x10000742, 4)` | Signed integer less-than (<) |
| 57 | `0x62d0a8` | **CBRANCH** | `` | `(ram, 0x62d61c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 58 | `0x62d0a8` | **CAST** | `(unique, 0x1000073e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 59 | `0x62d0a8` | **CAST** | `(unique, 0x10000742, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 60 | `0x62d0ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x62d0ac` | **CBRANCH** | `` | `(ram, 0x62d110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x62d0b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x62d0b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x62d0b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x62d0bc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x62d0c4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x62d0c8` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x62d0c8` | **PTRADD** | `(unique, 0x10000634, 8)` | `(unique, 0x10000354, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x62d0c8` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x62d0c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000063c, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x62d0cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x62d0cc` | **CBRANCH** | `` | `(ram, 0x62d100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x62d0cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x62d0cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x62d0d0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x62d0d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x62d0d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x62d0d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x62d0d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x62d0e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| 81 | `0x62d0e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x62d0e8` | **CBRANCH** | `` | `(ram, 0x62d0f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x62d0f0` | **CBRANCH** | `` | `(ram, 0x62d61c, 1), (unique, 0x100002b6, 1)` | Conditional branch based on boolean condition |
| 84 | `0x62d0f0` | **BOOL_OR** | `(unique, 0x100002b6, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 85 | `0x62d0f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x62d0fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000746, 8)` | Signed integer less-than (<) |
| 87 | `0x62d0fc` | **CBRANCH** | `` | `(ram, 0x62d0d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x62d0fc` | **CAST** | `(unique, 0x10000746, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 89 | `0x62d100` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x62d108` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x62d10c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000074e, 8)` | Signed integer less-than (<) |
| 92 | `0x62d10c` | **CBRANCH** | `` | `(ram, 0x62d0cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x62d10c` | **CAST** | `(unique, 0x1000074e, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 94 | `0x62d114` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x62d118` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x62d11c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x62d11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x62d124` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 99 | `0x62d124` | **CBRANCH** | `` | `(ram, 0x62d248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x62d128` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x62d128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x62d12c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x62d12c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x62d134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x62d138` | **CALLOTHER** | `(unique, 0x10000756, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x62d138` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x62d138` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000756, 4)` | Type cast without changing bit representation |
| 108 | `0x62d13c` | **CALLOTHER** | `(unique, 0x1000075a, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x62d13c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x62d13c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000075a, 4)` | Type cast without changing bit representation |
| 111 | `0x62d140` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 112 | `0x62d144` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x62d148` | **COPY** | `(stack, 0xfffffffffffffec0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x62d14c` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x62d150` | **COPY** | `(stack, 0xfffffffffffffe70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x62d154` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 117 | `0x62d158` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 118 | `0x62d158` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 119 | `0x62d15c` | **FLOAT_NEG** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 120 | `0x62d160` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 121 | `0x62d160` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 122 | `0x62d164` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x62d168` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 124 | `0x62d168` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x62d168` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x62d168` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x62d168` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x62d168` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x62d168` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x62d168` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x62d168` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x62d168` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x62d168` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x62d168` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x62d16c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x62d17c` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5120, 4), (reg...` | Direct function call |
| 137 | `0x62d17c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x62d17c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x62d17c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x62d17c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x62d17c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x62d17c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x62d17c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x62d17c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x62d17c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x62d17c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x62d17c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x62d180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x62d184` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 150 | `0x62d184` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x62d184` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x62d184` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x62d184` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x62d184` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x62d184` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x62d184` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x62d184` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x62d184` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x62d184` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x62d184` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x62d188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x62d188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x62d18c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 164 | `0x62d18c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x62d18c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x62d18c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x62d18c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x62d18c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x62d18c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x62d18c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x62d18c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x62d18c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x62d18c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x62d18c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x62d198` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 176 | `0x62d19c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Left bit shift |
| 177 | `0x62d19c` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x62d1a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 179 | `0x62d1a8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x4fd00, 4)` | P-code operation |
| 180 | `0x62d1ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 181 | `0x62d1b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 182 | `0x62d1b8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 183 | `0x62d1bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Integer subtraction |
| 184 | `0x62d1c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000075e, 4)` | P-code operation |
| 185 | `0x62d1c0` | **CAST** | `(unique, 0x1000075e, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 186 | `0x62d1c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 187 | `0x62d1c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x62d1cc` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 189 | `0x62d1cc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x62d1cc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x62d1cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x62d1cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x62d1cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x62d1cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x62d1cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x62d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x62d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x62d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x62d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x62d1d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x62d1d4` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 202 | `0x62d1d4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x62d1d4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x62d1d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x62d1d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x62d1d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x62d1d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x62d1d4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x62d1d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x62d1d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x62d1d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x62d1d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x62d1e0` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5180, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 214 | `0x62d1e0` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 215 | `0x62d1e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| 216 | `0x62d1e4` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x51a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 217 | `0x62d1e4` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 218 | `0x62d1e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| 219 | `0x62d1e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x62d1ec` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 221 | `0x62d1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x62d1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x62d1ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x62d1ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x62d1ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x62d1ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x62d1ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x62d1ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x62d1ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x62d1ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x62d1ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x62d1f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x62d1f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x62d1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x62d1fc` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 236 | `0x62d1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x62d1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x62d1fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x62d1fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x62d1fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x62d1fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x62d1fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x62d1fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x62d1fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x62d1fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x62d1fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x62d200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x62d204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x62d208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x62d20c` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 251 | `0x62d20c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x62d20c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x62d20c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x62d20c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x62d20c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x62d20c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x62d20c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x62d20c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x62d20c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x62d20c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x62d20c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x62d210` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x62d214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x62d218` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 265 | `0x62d218` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x62d218` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x62d218` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x62d218` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x62d218` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x62d218` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x62d218` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x62d218` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x62d218` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x62d218` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x62d218` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x62d21c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x62d220` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 278 | `0x62d220` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x62d220` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x62d220` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x62d220` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x62d220` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x62d220` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x62d220` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x62d220` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x62d220` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x62d220` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x62d220` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x62d224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x62d228` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 291 | `0x62d228` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x62d228` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x62d228` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x62d228` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x62d228` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x62d228` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x62d228` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x62d228` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x62d228` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x62d228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x62d228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x62d22c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x62d230` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 304 | `0x62d230` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x62d230` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x62d230` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x62d230` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x62d230` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x62d230` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x62d230` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x62d230` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x62d230` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x62d230` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x62d230` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x62d234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x62d238` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 317 | `0x62d238` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x62d238` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x62d238` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x62d238` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x62d238` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x62d238` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x62d238` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x62d238` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x62d238` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x62d238` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x62d238` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x62d23c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x62d240` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 330 | `0x62d240` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x62d240` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x62d240` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x62d240` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x62d240` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x62d240` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x62d240` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x62d240` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x62d240` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x62d240` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x62d240` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x62d244` | **BRANCH** | `` | `(ram, 0x62d250, 1)` | Unconditional jump to target address |
| 342 | `0x62d248` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x62d24c` | **CALL** | `` | `(ram, 0x32e580, 8), (register, 0x4000, 8)` | Direct function call |
| 344 | `0x62d24c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x62d24c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x62d24c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x62d24c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x62d24c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x62d24c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x62d24c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x62d24c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x62d24c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x62d24c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x62d24c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x62d250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x62d250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x62d254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x62d25c` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 369 | `0x62d25c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x62d25c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x62d25c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x62d25c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x62d25c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x62d25c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x62d25c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x62d25c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x62d25c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x62d25c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x62d25c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x62d260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x62d264` | **COPY** | `(stack, 0xfffffffffffffec0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 382 | `0x62d268` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 383 | `0x62d26c` | **COPY** | `(stack, 0xfffffffffffffe70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 384 | `0x62d270` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 385 | `0x62d274` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 386 | `0x62d274` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x62d274` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x62d274` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x62d274` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x62d274` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x62d274` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x62d274` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x62d274` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x62d274` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x62d274` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x62d274` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x62d280` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4028, 4)` | P-code operation |
| 398 | `0x62d288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x62d28c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 400 | `0x62d290` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 401 | `0x62d294` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 402 | `0x62d294` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x62d294` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x62d294` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x62d294` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x62d294` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x62d294` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x62d294` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x62d294` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x62d294` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x62d294` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x62d294` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x62d298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 414 | `0x62d29c` | **CBRANCH** | `` | `(ram, 0x62d2d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x62d29c` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 416 | `0x62d2a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 417 | `0x62d2ac` | **CBRANCH** | `` | `(ram, 0x62d2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x62d2ac` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 419 | `0x62d2b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 420 | `0x62d2b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 421 | `0x62d2bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 422 | `0x62d2c0` | **CBRANCH** | `` | `(ram, 0x62d2ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x62d2c4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 424 | `0x62d2c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 425 | `0x62d2cc` | **BRANCH** | `` | `(ram, 0x62d2ec, 1)` | Unconditional jump to target address |
| 426 | `0x62d2d0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 427 | `0x62d2dc` | **BRANCH** | `` | `(ram, 0x62d2e8, 1)` | Unconditional jump to target address |
| 428 | `0x62d2e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 429 | `0x62d2e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 430 | `0x62d2e8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x62d2ec` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x78c00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x62d2ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x62d2f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x7a800, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 434 | `0x62d2f8` | **CBRANCH** | `` | `(ram, 0x62d34c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 435 | `0x62d2fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x62d2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x62d300` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 438 | `0x62d304` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 439 | `0x62d308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 440 | `0x62d308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x62d30c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4058, 4)` | Two's complement negation (unary minus) |
| 442 | `0x62d30c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 443 | `0x62d310` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000076e, 4)` | P-code operation |
| 444 | `0x62d310` | **CAST** | `(unique, 0x1000076e, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 445 | `0x62d314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 446 | `0x62d314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x62d318` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 448 | `0x62d318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x62d31c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 450 | `0x62d31c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 451 | `0x62d320` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4058, 4)` | Two's complement negation (unary minus) |
| 452 | `0x62d320` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 453 | `0x62d324` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000772, 4)` | P-code operation |
| 454 | `0x62d324` | **CAST** | `(unique, 0x10000772, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 455 | `0x62d328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 456 | `0x62d328` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 457 | `0x62d32c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 458 | `0x62d330` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 459 | `0x62d334` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 460 | `0x62d338` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4050, 4)` | Two's complement negation (unary minus) |
| 461 | `0x62d338` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 462 | `0x62d33c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 463 | `0x62d340` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000776, 4)` | P-code operation |
| 464 | `0x62d340` | **CAST** | `(unique, 0x10000776, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 465 | `0x62d344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 466 | `0x62d344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 467 | `0x62d348` | **BRANCH** | `` | `(ram, 0x62d398, 1)` | Unconditional jump to target address |
| 468 | `0x62d34c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 469 | `0x62d34c` | **CBRANCH** | `` | `(ram, 0x62d3c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 470 | `0x62d350` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x62d350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x62d354` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 473 | `0x62d358` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 474 | `0x62d35c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 475 | `0x62d360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 476 | `0x62d360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x62d364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 478 | `0x62d364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x62d368` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 480 | `0x62d368` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 481 | `0x62d368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x62d36c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 483 | `0x62d36c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 484 | `0x62d370` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4058, 4)` | Two's complement negation (unary minus) |
| 485 | `0x62d370` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 486 | `0x62d374` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000762, 4)` | P-code operation |
| 487 | `0x62d374` | **CAST** | `(unique, 0x10000762, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 488 | `0x62d378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 489 | `0x62d378` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 490 | `0x62d37c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000766, 4)` | P-code operation |
| 491 | `0x62d37c` | **CAST** | `(unique, 0x10000766, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 492 | `0x62d380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 493 | `0x62d380` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 494 | `0x62d384` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 495 | `0x62d388` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 496 | `0x62d38c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 497 | `0x62d390` | **CALLOTHER** | `(unique, 0x1000076a, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 498 | `0x62d390` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000076a, 4)` | Type cast without changing bit representation |
| 499 | `0x62d394` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 500 | `0x62d394` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 501 | `0x62d398` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x62d398` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x62d398` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x62d39c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 505 | `0x62d3a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 506 | `0x62d3a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point addition |
| 507 | `0x62d3b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffeb4, 4)` | Floating-point addition |
| 508 | `0x62d3bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point addition |
| 509 | `0x62d3c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x62d3c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x62d3c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x62d3c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x62d3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x62d3cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x62d3d0` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 516 | `0x62d3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x62d3d0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x62d3d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x62d3d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x62d3d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x62d3d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x62d3d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x62d3d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x62d3d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x62d3d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x62d3d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x62d3d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x62d3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x62d3dc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x62d3e0` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 531 | `0x62d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x62d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x62d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x62d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x62d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x62d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x62d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x62d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x62d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x62d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x62d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x62d3e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x62d3e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x62d3ec` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 545 | `0x62d3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x62d3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x62d3ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x62d3ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x62d3ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x62d3ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x62d3ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x62d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x62d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x62d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x62d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x62d3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x62d3f4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 558 | `0x62d3f4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x62d3f4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x62d3f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x62d3f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x62d3f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x62d3f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x62d3f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x62d3f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x62d3f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x62d3f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x62d3f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x62d3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x62d3fc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 571 | `0x62d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x62d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x62d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x62d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x62d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x62d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x62d3fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x62d3fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x62d3fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x62d3fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x62d3fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x62d408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fa60, 8), (unique, 0x100002f4, 8)` | Direct function call |
| 583 | `0x62d408` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x62d408` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x62d408` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x62d408` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x62d408` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x62d408` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x62d408` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x62d408` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x62d408` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x62d408` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x62d408` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x62d408` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x62d408` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x62d410` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 597 | `0x62d410` | **CBRANCH** | `` | `(ram, 0x62d540, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 598 | `0x62d418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330010, 8), (const, 0x60, 8)` | Direct function call |
| 599 | `0x62d418` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x62d418` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x62d418` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x62d418` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x62d418` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x62d418` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x62d418` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x62d418` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x62d418` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x62d418` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x62d418` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x62d420` | **CALL** | `` | `(ram, 0x32a140, 8), (unique, 0x1000077a, 8)` | Direct function call |
| 611 | `0x62d420` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x62d420` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x62d420` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x62d420` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x62d420` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x62d420` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x62d420` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x62d420` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x62d420` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x62d420` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x62d420` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x62d420` | **CAST** | `(unique, 0x1000077a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 623 | `0x62d424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e4, 8), (register, 0x4000, 8)` | Store value to memory address |
| 624 | `0x62d424` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x62d424` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x62d428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ec, 8)` | Load value from memory address |
| 627 | `0x62d428` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x62d42c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 629 | `0x62d42c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x62d434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 631 | `0x62d434` | **PTRADD** | `(unique, 0x1000064c, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x62d434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x62d438` | **CALLIND** | `` | `(unique, 0x10000782, 8), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Indirect (virtual/computed) function call |
| 634 | `0x62d438` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x62d438` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x62d438` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x62d438` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x62d438` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x62d438` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x62d438` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x62d438` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x62d438` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x62d438` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x62d438` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x62d438` | **CAST** | `(unique, 0x10000782, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 646 | `0x62d43c` | **LOAD** | `(unique, 0x1000078a, 8)` | `(const, 0x1b1, 4), (unique, 0x10000504, 8)` | Load value from memory address |
| 647 | `0x62d43c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x62d43c` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x62d43c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000078a, 8)` | Type cast without changing bit representation |
| 650 | `0x62d440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x62d444` | **CALL** | `` | `(ram, 0x31e300, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 652 | `0x62d444` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x62d444` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x62d444` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x62d444` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x62d444` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x62d444` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x62d444` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x62d444` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x62d444` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x62d444` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x62d444` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x62d448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8)` | Load value from memory address |
| 664 | `0x62d448` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x62d448` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x62d44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 667 | `0x62d44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x62d450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 669 | `0x62d450` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 670 | `0x62d450` | **PTRADD** | `(unique, 0x1000065c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x62d450` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x62d450` | **INT_ADD** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (const, 0x3, 8)` | Integer addition |
| 673 | `0x62d450` | **CAST** | `(unique, 0x10000792, 8)` | `(unique, 0x10000664, 8)` | Type cast without changing bit representation |
| 674 | `0x62d450` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079a, 8)` | Type cast without changing bit representation |
| 675 | `0x62d454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000534, 8)` | Load value from memory address |
| 676 | `0x62d454` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x62d454` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x62d458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x62d458` | **PTRADD** | `(unique, 0x10000674, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x62d458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000674, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x62d45c` | **INT_OR** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x10000, 8)` | Bitwise OR |
| 682 | `0x62d45c` | **CAST** | `(unique, 0x100007a2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 683 | `0x62d45c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100007aa, 8)` | Type cast without changing bit representation |
| 684 | `0x62d460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 685 | `0x62d460` | **PTRADD** | `(unique, 0x10000684, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x62d460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000684, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x62d464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000544, 8)` | Load value from memory address |
| 688 | `0x62d464` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x62d464` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x62d468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x62d468` | **PTRADD** | `(unique, 0x10000694, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x62d468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000694, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x62d46c` | **INT_OR** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x400000, 8)` | Bitwise OR |
| 694 | `0x62d46c` | **CAST** | `(unique, 0x100007b2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 695 | `0x62d46c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100007ba, 8)` | Type cast without changing bit representation |
| 696 | `0x62d470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 697 | `0x62d470` | **PTRADD** | `(unique, 0x100006a4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x62d470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x62d474` | **LOAD** | `(unique, 0x100007c2, 8)` | `(const, 0x1b1, 4), (unique, 0x10000554, 8)` | Load value from memory address |
| 700 | `0x62d474` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x62d474` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x62d474` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007c2, 8)` | Type cast without changing bit representation |
| 703 | `0x62d478` | **CALL** | `` | `(ram, 0x32b1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 704 | `0x62d478` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x62d478` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x62d478` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x62d478` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x62d478` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x62d478` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x62d478` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x62d478` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x62d478` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x62d478` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x62d478` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x62d47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x62d484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 717 | `0x62d484` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 718 | `0x62d484` | **PTRADD** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x62d484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000564, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x62d484` | **CAST** | `(unique, 0x100007ca, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 721 | `0x62d488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 722 | `0x62d488` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 723 | `0x62d488` | **PTRADD** | `(unique, 0x10000574, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x62d488` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000574, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x62d488` | **INT_ADD** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x2, 8)` | Integer addition |
| 726 | `0x62d488` | **CAST** | `(unique, 0x100007d2, 8)` | `(unique, 0x1000057c, 8)` | Type cast without changing bit representation |
| 727 | `0x62d488` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007da, 8)` | Type cast without changing bit representation |
| 728 | `0x62d48c` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 729 | `0x62d48c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x62d48c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x62d48c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x62d48c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x62d48c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x62d48c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x62d48c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x62d48c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x62d48c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x62d48c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x62d48c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x62d494` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 741 | `0x62d498` | **CBRANCH** | `` | `(ram, 0x62d5e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 742 | `0x62d498` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 743 | `0x62d49c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 744 | `0x62d49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x62d4a0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Bitwise OR |
| 746 | `0x62d4a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 747 | `0x62d4a4` | **CBRANCH** | `` | `(ram, 0x62d548, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 748 | `0x62d4a4` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 749 | `0x62d4a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 750 | `0x62d4a8` | **CBRANCH** | `` | `(ram, 0x62d5e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 751 | `0x62d4ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 752 | `0x62d4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x62d4b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (register, 0x4010, 4)` | Integer addition |
| 754 | `0x62d4b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 755 | `0x62d4b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x62d4b8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 757 | `0x62d4bc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100007f2, 4), (unique, 0x100007f6, 4)` | Signed integer less-than-or-equal (<=) |
| 758 | `0x62d4bc` | **CBRANCH** | `` | `(ram, 0x62d5e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 759 | `0x62d4bc` | **CAST** | `(unique, 0x100007f2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 760 | `0x62d4bc` | **CAST** | `(unique, 0x100007f6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 761 | `0x62d4c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 762 | `0x62d4c0` | **CBRANCH** | `` | `(ram, 0x62d5e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 763 | `0x62d4c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 764 | `0x62d4c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x62d4c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4018, 4)` | Integer addition |
| 766 | `0x62d4cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 767 | `0x62d4d0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100007fa, 4), (unique, 0x100007fe, 4)` | Signed integer less-than-or-equal (<=) |
| 768 | `0x62d4d0` | **CBRANCH** | `` | `(ram, 0x62d5e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 769 | `0x62d4d0` | **CAST** | `(unique, 0x100007fa, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 770 | `0x62d4d0` | **CAST** | `(unique, 0x100007fe, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 771 | `0x62d4d4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 772 | `0x62d4dc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 773 | `0x62d4e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 774 | `0x62d4f0` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x62d4f0` | **PTRADD** | `(unique, 0x100006b4, 8)` | `(unique, 0x100005bc, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x62d4f0` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x62d4f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006bc, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x62d4f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 779 | `0x62d4f8` | **CBRANCH** | `` | `(ram, 0x62d52c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 780 | `0x62d4f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x62d4f8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x62d4f8` | **COPY** | `(unique, 0x10000712, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 783 | `0x62d4f8` | **COPY** | `(unique, 0x10000722, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 784 | `0x62d504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 785 | `0x62d504` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000070a, 8), (unique, 0x10000712, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x62d504` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000071a, 8), (unique, 0x10000722, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x62d50c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 788 | `0x62d50c` | **CBRANCH** | `` | `(ram, 0x62d51c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 789 | `0x62d510` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4078, 4), (const, 0x1f, 4)` | Bitwise AND |
| 790 | `0x62d510` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 791 | `0x62d510` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 792 | `0x62d510` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 793 | `0x62d514` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 794 | `0x62d518` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 795 | `0x62d518` | **CBRANCH** | `` | `(ram, 0x62d520, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 796 | `0x62d51c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (const, 0x6, 1)` | Store value to memory address |
| 797 | `0x62d520` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 798 | `0x62d524` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x62d528` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 800 | `0x62d528` | **CBRANCH** | `` | `(ram, 0x62d504, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 801 | `0x62d528` | **COPY** | `(unique, 0x1000070a, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 802 | `0x62d528` | **COPY** | `(unique, 0x1000071a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 803 | `0x62d52c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 804 | `0x62d530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Integer inequality comparison (!=) |
| 805 | `0x62d534` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x62d538` | **CBRANCH** | `` | `(ram, 0x62d4f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 807 | `0x62d540` | **COPY** | `(unique, 0x100002da, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 808 | `0x62d544` | **BRANCH** | `` | `(ram, 0x62d5f8, 1)` | Unconditional jump to target address |
| 809 | `0x62d548` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 810 | `0x62d548` | **CBRANCH** | `` | `(ram, 0x62d5e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 811 | `0x62d54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 812 | `0x62d54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x62d550` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (register, 0x4010, 4)` | Integer addition |
| 814 | `0x62d554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 815 | `0x62d554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x62d558` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 817 | `0x62d55c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100007e2, 4), (unique, 0x100007e6, 4)` | Signed integer less-than-or-equal (<=) |
| 818 | `0x62d55c` | **CBRANCH** | `` | `(ram, 0x62d5e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 819 | `0x62d55c` | **CAST** | `(unique, 0x100007e2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 820 | `0x62d55c` | **CAST** | `(unique, 0x100007e6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 821 | `0x62d560` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 822 | `0x62d560` | **CBRANCH** | `` | `(ram, 0x62d5e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 823 | `0x62d564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 824 | `0x62d564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x62d568` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4018, 4)` | Integer addition |
| 826 | `0x62d56c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 827 | `0x62d570` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100007ea, 4), (unique, 0x100007ee, 4)` | Signed integer less-than-or-equal (<=) |
| 828 | `0x62d570` | **CBRANCH** | `` | `(ram, 0x62d5e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 829 | `0x62d570` | **CAST** | `(unique, 0x100007ea, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 830 | `0x62d570` | **CAST** | `(unique, 0x100007ee, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 831 | `0x62d574` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 832 | `0x62d57c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 833 | `0x62d584` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 834 | `0x62d58c` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x62d58c` | **PTRADD** | `(unique, 0x100006cc, 8)` | `(unique, 0x100005f4, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x62d58c` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100006cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x62d58c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006d4, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x62d594` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 839 | `0x62d594` | **CBRANCH** | `` | `(ram, 0x62d5d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 840 | `0x62d594` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x62d594` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x62d594` | **COPY** | `(unique, 0x100006f2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 843 | `0x62d594` | **COPY** | `(unique, 0x10000702, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 844 | `0x62d5a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 845 | `0x62d5a0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100006ea, 8), (unique, 0x100006f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x62d5a0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100006fa, 8), (unique, 0x10000702, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x62d5a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x7, 4)` | Integer subtraction |
| 848 | `0x62d5a4` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 849 | `0x62d5a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 850 | `0x62d5ac` | **CBRANCH** | `` | `(ram, 0x62d5cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 851 | `0x62d5b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 852 | `0x62d5b4` | **CBRANCH** | `` | `(ram, 0x62d5cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 853 | `0x62d5b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 854 | `0x62d5bc` | **CBRANCH** | `` | `(ram, 0x62d5c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 855 | `0x62d5c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (const, 0xa, 1)` | Store value to memory address |
| 856 | `0x62d5c4` | **BRANCH** | `` | `(ram, 0x62d5cc, 1)` | Unconditional jump to target address |
| 857 | `0x62d5c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x5, 1)` | Store value to memory address |
| 858 | `0x62d5cc` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 859 | `0x62d5d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x62d5d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 861 | `0x62d5d4` | **CBRANCH** | `` | `(ram, 0x62d5a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 862 | `0x62d5d4` | **COPY** | `(unique, 0x100006ea, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 863 | `0x62d5d4` | **COPY** | `(unique, 0x100006fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 864 | `0x62d5d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 865 | `0x62d5dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Integer inequality comparison (!=) |
| 866 | `0x62d5e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x62d5e4` | **CBRANCH** | `` | `(ram, 0x62d594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 868 | `0x62d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4080, 4)` | Store value to memory address |
| 869 | `0x62d5ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4098, 4)` | Store value to memory address |
| 870 | `0x62d5f0` | **LOAD** | `(unique, 0x10000802, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 871 | `0x62d5f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x62d5f0` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x62d5f0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000802, 8)` | Type cast without changing bit representation |
| 874 | `0x62d5f4` | **COPY** | `(unique, 0x100002db, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 875 | `0x62d5f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x62d5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x62d5f8` | **MULTIEQUAL** | `(unique, 0x100002d8, 1)` | `(unique, 0x100002db, 1), (unique, 0x100002da, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x62d5f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x62d5fc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 890 | `0x62d5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x62d5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x62d5fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x62d5fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x62d5fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x62d5fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x62d5fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x62d5fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x62d5fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x62d5fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x62d5fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x62d600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x62d604` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 903 | `0x62d604` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x62d604` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x62d604` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x62d604` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x62d604` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x62d604` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x62d604` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x62d604` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x62d604` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x62d604` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x62d604` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x62d608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x62d60c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 916 | `0x62d60c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x62d60c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x62d60c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x62d60c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x62d60c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x62d60c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x62d60c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x62d60c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x62d60c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x62d60c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x62d60c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x62d610` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x62d614` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 929 | `0x62d614` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x62d614` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x62d614` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x62d614` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x62d614` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x62d614` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x62d614` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x62d614` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x62d614` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x62d614` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x62d614` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x62d618` | **CBRANCH** | `` | `(ram, 0x62d628, 1), (unique, 0x100002d9, 1)` | Conditional branch based on boolean condition |
| 941 | `0x62d618` | **BOOL_NEGATE** | `(unique, 0x100002d9, 1)` | `(unique, 0x100002d8, 1)` | Boolean NOT (logical negation) |
| 942 | `0x62d620` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 4)` | Store value to memory address |
| 943 | `0x62d624` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (const, 0x0, 4)` | Store value to memory address |
| 944 | `0x62d628` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 945 | `0x62d628` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 946 | `0x62d654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 947 | `0x62d654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_OR | Boolean OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x4010, 4) | ? | — | 140 | 7196 | 7056 |
| pFurn | (register, 0x4008, 8) | ? | — | 7055 | 7136 | 81 |
| z | (register, 0x5000, 4) | ? | — | 827 | 1568 | 741 |
| y | (register, 0x4018, 4) | ? | — | 140 | 2105 | 1965 |
| dir | (register, 0x4028, 4) | ? | — | 92 | 730 | 638 |
| heightInfo | (register, 0x4020, 4) | ? | — | 123 | 1502 | 1379 |
| d | (register, 0x4038, 8) | ? | — | 1213 | 1256 | 43 |
| w | (register, 0x4030, 8) | ? | — | 1211 | 1253 | 42 |
| force | (stack, 0x0, 1) | ? | — | 138 | 138 | 0 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 1575 | 5626 | 4051 |
| iVar7 | (register, 0x4040, 4) | ? | — | 809 | 5626 | 4817 |
| iVar7 | (register, 0x4040, 4) | ? | — | 5625 | 5626 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 5626 | 5630 | 4 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 3040 | 7056 | 4016 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 3040 | 7058 | 4018 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 3169 | 7159 | 3990 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 298 | 3169 | 2871 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 3167 | 7178 | 4011 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 1491 | 3167 | 1676 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 3223 | 7175 | 3952 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 1203 | 3223 | 2020 |
| puVar8 | (register, 0x4040, 8) | ? | — | 118 | 3040 | 2922 |
| puVar8 | (register, 0x4050, 8) | ? | — | 229 | 3169 | 2940 |
| puVar8 | (register, 0x4050, 8) | ? | — | 1491 | 7191 | 5700 |
| puVar8 | (register, 0x4058, 8) | ? | — | 1203 | 7195 | 5992 |
| item | (register, 0x4000, 8) | ? | — | 961 | 7151 | 6190 |
| this_00 | (register, 0x4000, 8) | ? | — | 969 | 7213 | 6244 |
| iVar5 | (register, 0x4000, 4) | ? | — | 79 | 90 | 11 |
| uVar6 | (register, 0x4000, 4) | ? | — | 418 | 426 | 8 |
| uVar6 | (register, 0x4080, 4) | ? | — | 1070 | 5723 | 4653 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 415 | 3533 | 3118 |
| bVar4 | (unique, 0x100002d8, 1) | ? | — | 7046 | 7047 | 1 |
| bVar4 | (unique, 0x100002da, 1) | ? | — | 7046 | 7048 | 2 |
| bVar4 | (unique, 0x100002db, 1) | ? | — | 7046 | 7049 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 108 | 5723 | 5615 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 107 | 5530 | 5423 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1589 | 5530 | 3941 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1419 | 3344 | 1925 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 118 | 5614 | 5496 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6141 | 6141 | 0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6141 | 6142 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 352 | 6143 | 5791 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6143 | 6144 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6144 | 6145 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6145 | 6146 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6146 | 6147 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6147 | 6148 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6148 | 6149 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6149 | 6150 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6150 | 6151 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6151 | 6152 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6152 | 6153 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6153 | 6154 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6154 | 6155 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6155 | 6156 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6156 | 6157 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6157 | 6180 | 23 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6142 | 6180 | 38 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6158 | 6180 | 22 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6158 | 6159 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6159 | 6160 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6160 | 6161 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6161 | 6162 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6162 | 6163 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6163 | 6164 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6164 | 6165 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6165 | 6166 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6166 | 6179 | 13 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6167 | 6168 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6168 | 6169 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6169 | 6170 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6170 | 6171 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6171 | 6172 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6172 | 6179 | 7 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6173 | 6179 | 6 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6173 | 6174 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6174 | 6175 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6175 | 6176 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 6176 | 6176 | 0 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 313 | 6223 | 5910 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6223 | 6224 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6224 | 6225 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6225 | 6226 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6226 | 6227 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6227 | 6228 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6228 | 6229 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6229 | 6230 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6230 | 6231 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6231 | 6232 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6232 | 6233 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6233 | 6234 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6234 | 6235 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6235 | 6236 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6236 | 6237 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6237 | 6260 | 23 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6222 | 6260 | 38 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6238 | 6260 | 22 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6238 | 6239 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6239 | 6240 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6240 | 6241 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6241 | 6242 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6242 | 6243 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6243 | 6244 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6244 | 6245 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6245 | 6246 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6246 | 6259 | 13 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6247 | 6248 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6248 | 6249 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6249 | 6250 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6250 | 6251 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6251 | 6252 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6252 | 6259 | 7 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6253 | 6259 | 6 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6253 | 6254 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6254 | 6255 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6255 | 6256 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6256 | 6256 | 0 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5858 | 5858 | 0 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5858 | 5859 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 364 | 5860 | 5496 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5860 | 5861 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5861 | 5862 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5862 | 5863 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5863 | 5864 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5864 | 5865 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5865 | 5866 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5866 | 5867 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5867 | 5868 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5868 | 5869 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5869 | 5870 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5870 | 5871 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5871 | 5872 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5872 | 5873 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5873 | 5874 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5874 | 5897 | 23 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5859 | 5897 | 38 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5875 | 5897 | 22 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5875 | 5875 | 0 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 654 | 5876 | 5222 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5876 | 5877 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5877 | 5878 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5878 | 5879 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5879 | 5880 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5880 | 5881 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5881 | 5882 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5882 | 5883 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5883 | 5896 | 13 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5884 | 5885 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5885 | 5886 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5886 | 5887 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5887 | 5888 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5888 | 5889 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5889 | 5896 | 7 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5890 | 5896 | 6 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5890 | 5891 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5891 | 5892 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5892 | 5893 | 1 |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 5893 | 5893 | 0 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6061 | 6061 | 0 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6061 | 6062 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 358 | 6063 | 5705 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6063 | 6064 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6064 | 6065 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6065 | 6066 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6066 | 6067 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6067 | 6068 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6068 | 6069 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6069 | 6070 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6070 | 6071 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6071 | 6072 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6072 | 6073 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6073 | 6074 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6074 | 6075 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6075 | 6076 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6076 | 6077 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6077 | 6100 | 23 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6062 | 6100 | 38 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6078 | 6100 | 22 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6078 | 6078 | 0 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 648 | 6079 | 5431 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6079 | 6080 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6080 | 6081 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6081 | 6082 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6082 | 6083 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6083 | 6084 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6084 | 6085 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6085 | 6086 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6086 | 6099 | 13 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6087 | 6088 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6088 | 6089 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6089 | 6090 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6090 | 6091 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6091 | 6092 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6092 | 6099 | 7 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6093 | 6099 | 6 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6093 | 6094 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6094 | 6095 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6095 | 6096 | 1 |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6096 | 6096 | 0 |
| this | (register, 0x4000, 8) | ? | — | 7059 | 7149 | 90 |
| fVar21 | (register, 0x5020, 4) | ? | — | 372 | 7205 | 6833 |
| fVar21 | (register, 0x5020, 4) | ? | — | 840 | 5654 | 4814 |
| fVar21 | (register, 0x5020, 4) | ? | — | 816 | 5654 | 4838 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1561 | 5654 | 4093 |
| fVar22 | (register, 0x5040, 4) | ? | — | 835 | 4147 | 3312 |
| fVar22 | (register, 0x5040, 4) | ? | — | 804 | 4147 | 3343 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1551 | 4147 | 2596 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 3551 | 7180 | 3629 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 3551 | 7234 | 3683 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 3551 | 7197 | 3646 |
| fVar20 | (register, 0x5000, 4) | ? | — | 365 | 7204 | 6839 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1567 | 7209 | 5642 |
| fVar20 | (register, 0x5000, 4) | ? | — | 871 | 5659 | 4788 |
| fVar20 | (register, 0x5000, 4) | ? | — | 827 | 5659 | 4832 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1568 | 5659 | 4091 |
| uVar17 | (register, 0x4098, 4) | ? | — | 1098 | 5614 | 4516 |
| uVar18 | (register, 0x4098, 8) | ? | — | 119 | 7202 | 7083 |
| puVar15 | (unique, 0x100006fa, 8) | ? | — | 3326 | 7190 | 3864 |
| puVar15 | (unique, 0x10000702, 8) | ? | — | 3326 | 7191 | 3865 |
| puVar15 | (unique, 0x1000071a, 8) | ? | — | 3388 | 7194 | 3806 |
| puVar15 | (unique, 0x10000722, 8) | ? | — | 3388 | 7195 | 3807 |
| puVar15 | (register, 0x4068, 8) | ? | — | 1419 | 3326 | 1907 |
| puVar15 | (register, 0x4070, 8) | ? | — | 1148 | 3388 | 2240 |
| uVar16 | (register, 0x4078, 8) | ? | — | 108 | 7203 | 7095 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 264 | 3226 | 2962 |
| lVar13 | (register, 0x4058, 8) | ? | — | 229 | 3226 | 2997 |
| lVar13 | (register, 0x4058, 8) | ? | — | 225 | 3226 | 3001 |
| uVar14 | (unique, 0x100006ea, 8) | ? | — | 3276 | 7188 | 3912 |
| uVar14 | (unique, 0x100006f2, 8) | ? | — | 3276 | 7189 | 3913 |
| uVar14 | (unique, 0x1000070a, 8) | ? | — | 3328 | 7192 | 3864 |
| uVar14 | (unique, 0x10000712, 8) | ? | — | 3328 | 7193 | 3865 |
| uVar14 | (register, 0x4060, 8) | ? | — | 1462 | 3276 | 1814 |
| uVar14 | (register, 0x4060, 8) | ? | — | 1462 | 7188 | 5726 |
| uVar14 | (register, 0x4068, 8) | ? | — | 1174 | 3328 | 2154 |
| uVar14 | (register, 0x4068, 8) | ? | — | 1174 | 7192 | 6018 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 741 | 5619 | 4878 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 1573 | 5620 | 4047 |
| iVar11 | (register, 0x4048, 4) | ? | — | 799 | 5619 | 4820 |
| iVar11 | (register, 0x4048, 4) | ? | — | 5618 | 5619 | 1 |
| iVar11 | (register, 0x4048, 4) | ? | — | 5619 | 5620 | 1 |
| iVar11 | (register, 0x4048, 4) | ? | — | 5620 | 5621 | 1 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 1505 | 7102 | 5597 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 761 | 7098 | 6337 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 282 | 3031 | 2749 |
| lVar9 | (register, 0x4040, 8) | ? | — | 282 | 3031 | 2749 |
| lVar9 | (register, 0x4040, 8) | ? | — | 215 | 3031 | 2816 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 1475 | 3028 | 1553 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 1187 | 3029 | 1842 |
| uVar10 | (register, 0x4040, 8) | ? | — | 1475 | 3028 | 1553 |
| uVar10 | (register, 0x4040, 8) | ? | — | 1404 | 3028 | 1624 |
| uVar10 | (register, 0x4040, 8) | ? | — | 1187 | 3029 | 1842 |
| uVar10 | (register, 0x4040, 8) | ? | — | 1130 | 3029 | 1899 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef int32 sdword | 1 |
| pFurn | Furniture_c * | 1 |
| z | float | 1 |
| y | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |
| heightInfo | typedef int32 sdword | 1 |
| d | int32 * | 1 |
| w | int32 * | 1 |
| force | typedef bool8 uchar | 1 |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| item | ListItem_c * | (register, 0x4000, 8) |
| this_00 | ListItem_c * | (register, 0x4000, 8) |
| this | Interior_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4040, 4) | 0x62d2ec | INT2FLOAT@0x62d388, INT2FLOAT@0x62d334 |
| puVar8 | (register, 0x4040, 8) | 0x62d068 | LOAD@0x62d068 |
| puVar8 | (register, 0x4050, 8) | 0x62d0cc | PTRADD@0x62d0d4, PTRADD@0x62d108 |
| puVar8 | (register, 0x4050, 8) | 0x62d594 | COPY@0x62d594, PTRADD@0x62d5e0 |
| puVar8 | (register, 0x4058, 8) | 0x62d4f8 | COPY@0x62d4f8, PTRADD@0x62d534 |
| bVar4 | (unique, 0x100002d8, 1) | 0x62d5f8 | BOOL_NEGATE@0x62d618 |
| bVar1 | (unique, 0x4a100, 1) | 0x62d068 | INT_ZEXT@0x62d054, INT_ZEXT@0x62d08c, INT_ZEXT@0x62d2ac, INT_ZEXT@0x62d498 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x62d250 | INDIRECT@0x62d25c |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x62d5f8 | INDIRECT@0x62d5fc |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x62d250 | INDIRECT@0x62d25c |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x62d5f8 | INDIRECT@0x62d5fc |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | 0x62d250 | INDIRECT@0x62d25c |
| CStack_1d0 | (stack, 0xfffffffffffffe70, 8) | 0x62d5f8 | INDIRECT@0x62d5fc |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | 0x62d250 | INDIRECT@0x62d25c |
| CStack_180 | (stack, 0xfffffffffffffec0, 8) | 0x62d5f8 | INDIRECT@0x62d5fc |
| fVar21 | (register, 0x5020, 4) | 0x62d398 | FLOAT_ADD@0x62d3a0 |
| fVar22 | (register, 0x5040, 4) | 0x62d398 | FLOAT_ADD@0x62d39c |
| pCVar19 | (register, 0x40a8, 8) | 0x62d5f8 | COPY@0x62d628 |
| fVar20 | (register, 0x5000, 4) | 0x62d398 | FLOAT_ADD@0x62d3bc |
| puVar15 | (register, 0x4068, 8) | 0x62d5a0 | LOAD@0x62d5a0, STORE@0x62d5c8, STORE@0x62d5c0, PTRADD@0x62d5d0 |
| puVar15 | (register, 0x4070, 8) | 0x62d504 | LOAD@0x62d504, STORE@0x62d51c, PTRADD@0x62d524 |
| lVar13 | (register, 0x4058, 8) | 0x62d0d4 | PTRADD@0x62d0d4, INT_ADD@0x62d0f4 |
| uVar14 | (register, 0x4060, 8) | 0x62d5a0 | INT_SUB@0x62d5cc |
| uVar14 | (register, 0x4068, 8) | 0x62d504 | INT_SUB@0x62d520 |
| iVar11 | (register, 0x4048, 4) | 0x62d2ec | INT2FLOAT@0x62d354, INT2FLOAT@0x62d32c |
| iVar11 | (register, 0x4048, 4) | 0x62d2e8 | MULTIEQUAL@0x62d2ec |
| lVar9 | (register, 0x4040, 8) | 0x62d0cc | INT_ADD@0x62d100 |
| uVar10 | (register, 0x4040, 8) | 0x62d594 | INT_ADD@0x62d5d8 |
| uVar10 | (register, 0x4040, 8) | 0x62d4f8 | INT_ADD@0x62d52c |

### SSA Def-Use Graph

Nodes: 252 | Edges: 595

## Decompiler AST

Nodes: 1961 | Edges: 1960

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62cfdc | — |
| block_1 | BlockNode | B1 | 0x62d048 | — |
| block_2 | BlockNode | B2 | 0x62d060 | — |
| block_3 | BlockNode | B3 | 0x62d054 | — |
| block_4 | BlockNode | B4 | 0x62d068 | — |
| block_5 | BlockNode | B5 | 0x62d074 | — |
| block_6 | BlockNode | B6 | 0x62d080 | — |
| block_7 | BlockNode | B7 | 0x62d088 | — |
| block_8 | BlockNode | B8 | 0x62d09c | — |
| block_9 | BlockNode | B9 | 0x62d0ac | — |
| block_10 | BlockNode | B10 | 0x62d0b0 | — |
| block_11 | BlockNode | B11 | 0x62d0cc | — |
| block_12 | BlockNode | B12 | 0x62d0d0 | — |
| block_13 | BlockNode | B13 | 0x62d0d4 | — |
| block_14 | BlockNode | B14 | 0x62d0ec | — |
| block_15 | BlockNode | B15 | 0x62d0f4 | — |
| block_16 | BlockNode | B16 | 0x62d100 | — |
| block_17 | BlockNode | B17 | 0x62d110 | — |
| block_18 | BlockNode | B18 | 0x62d248 | — |
| block_19 | BlockNode | B19 | 0x62d128 | — |
| block_20 | BlockNode | B20 | 0x62d250 | — |
| block_21 | BlockNode | B21 | 0x62d2d0 | — |
| block_22 | BlockNode | B22 | 0x62d2a0 | — |
| block_23 | BlockNode | B23 | 0x62d2e0 | — |
| block_24 | BlockNode | B24 | 0x62d2e8 | — |
| block_25 | BlockNode | B25 | 0x62d2b0 | — |
| block_26 | BlockNode | B26 | 0x62d2c4 | — |
| block_27 | BlockNode | B27 | 0x62d2ec | — |
| block_28 | BlockNode | B28 | 0x62d34c | — |
| block_29 | BlockNode | B29 | 0x62d350 | — |
| block_30 | BlockNode | B30 | 0x62d2fc | — |
| block_31 | BlockNode | B31 | 0x62d398 | — |
| block_32 | BlockNode | B32 | 0x62d3c4 | — |
| block_33 | BlockNode | B33 | 0x62d540 | — |
| block_34 | BlockNode | B34 | 0x62d414 | — |
| block_35 | BlockNode | B35 | 0x62d49c | — |
| block_36 | BlockNode | B36 | 0x62d548 | — |
| block_37 | BlockNode | B37 | 0x62d54c | — |
| block_38 | BlockNode | B38 | 0x62d560 | — |
| block_39 | BlockNode | B39 | 0x62d564 | — |
| block_40 | BlockNode | B40 | 0x62d574 | — |
| block_41 | BlockNode | B41 | 0x62d594 | — |
| block_42 | BlockNode | B42 | 0x62d5a0 | — |
| block_43 | BlockNode | B43 | 0x62d5b0 | — |
| block_44 | BlockNode | B44 | 0x62d5b8 | — |
| block_45 | BlockNode | B45 | 0x62d5c8 | — |
| block_46 | BlockNode | B46 | 0x62d5c0 | — |
| block_47 | BlockNode | B47 | 0x62d5cc | — |
| block_48 | BlockNode | B48 | 0x62d5d8 | — |
| block_49 | BlockNode | B49 | 0x62d4a8 | — |
| block_50 | BlockNode | B50 | 0x62d4ac | — |
| block_51 | BlockNode | B51 | 0x62d4c0 | — |
| block_52 | BlockNode | B52 | 0x62d4c4 | — |
| block_53 | BlockNode | B53 | 0x62d4d4 | — |
| block_54 | BlockNode | B54 | 0x62d4f8 | — |
| block_55 | BlockNode | B55 | 0x62d504 | — |
| block_56 | BlockNode | B56 | 0x62d510 | — |
| block_57 | BlockNode | B57 | 0x62d51c | — |
| block_58 | BlockNode | B58 | 0x62d520 | — |
| block_59 | BlockNode | B59 | 0x62d52c | — |
| block_60 | BlockNode | B60 | 0x62d5e8 | — |
| block_61 | BlockNode | B61 | 0x62d5f8 | — |
| block_62 | BlockNode | B62 | 0x62d628 | — |
| block_63 | BlockNode | B63 | 0x62d61c | — |
| stmt_0 | StmtNode | assignment | 0x62d034 | 0 |
| expr_1 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x1000072a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62d034 | 1 |
| expr_3 | ExprNode | (unique, 0x1000072a, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x62d034 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000072e, 8) | — | — |
| stmt_6 | StmtNode | call | 0x62d03c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x100002e4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62d03c | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x4f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x62d03c | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x4f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62d03c | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x4f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62d03c | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x4f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62d03c | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x4f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x62d03c | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x4f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62d03c | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x4f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62d03c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x4f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x62d03c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x4f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62d03c | 13 |
| expr_27 | ExprNode | (unique, 0x100002dc, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62d03c | 14 |
| expr_29 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x40d8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62d044 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x62d044 | 16 |
| expr_33 | ExprNode | None (ram, 0x62d61c, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x62d048 | 17 |
| expr_35 | ExprNode | (unique, 0x59b00, 4) (register, 0x4028, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62d04c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x62d050 | 19 |
| expr_39 | ExprNode | None (ram, 0x62d060, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x62d054 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62d054 | 21 |
| expr_43 | ExprNode | (register, 0x4078, 8) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x62d054 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x15, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62d058 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x62d05c | 24 |
| expr_49 | ExprNode | None (ram, 0x62d068, 1) | — | — |
| stmt_50 | StmtNode | load | 0x62d060 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62d060 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62d064 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x15, 8) | — | — |
| stmt_56 | StmtNode | load | 0x62d068 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62d068 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x62d068 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62d068 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x62d06c | 32 |
| expr_65 | ExprNode | (unique, 0x7a800, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62d06c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x62d070 | 34 |
| expr_69 | ExprNode | None (ram, 0x62d110, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x62d07c | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (stack, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x62d07c | 36 |
| expr_73 | ExprNode | None (ram, 0x62d110, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62d080 | 37 |
| expr_75 | ExprNode | (unique, 0x5a100, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62d084 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x62d084 | 39 |
| expr_79 | ExprNode | None (ram, 0x62d61c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x62d088 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62d088 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62d08c | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (register, 0x4078, 4), (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62d08c | 43 |
| expr_87 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | load | 0x62d090 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62d090 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x62d094 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x62d098 | 47 |
| expr_95 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000736, 4), (unique, 0x1000073a, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x62d098 | 48 |
| expr_97 | ExprNode | None (ram, 0x62d61c, 1), (unique, 0x2800, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x62d098 | 49 |
| expr_99 | ExprNode | (unique, 0x10000736, 4) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62d098 | 50 |
| expr_101 | ExprNode | (unique, 0x1000073a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_102 | StmtNode | load | 0x62d09c | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62d09c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x62d0a0 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (register, 0x4018, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62d0a0 | 54 |
| expr_109 | ExprNode | (register, 0x4098, 4) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x62d0a4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x62d0a8 | 56 |
| expr_113 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000073e, 4), (unique, 0x10000742, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x62d0a8 | 57 |
| expr_115 | ExprNode | None (ram, 0x62d61c, 1), (unique, 0x2800, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x62d0a8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000073e, 4) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62d0a8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000742, 4) (unique, 0x23d00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62d0ac | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x62d0ac | 61 |
| expr_123 | ExprNode | None (ram, 0x62d110, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | load | 0x62d0b0 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62d0b0 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62d0b4 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (register, 0x4018, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x62d0bc | 65 |
| expr_131 | ExprNode | (unique, 0x6db00, 8) (register, 0x4010, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62d0c4 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62d0c8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000354, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62d0c8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000634, 8) (unique, 0x10000354, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_138 | StmtNode | assignment | 0x62d0c8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x10000634, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x62d0c8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000063c, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_142 | StmtNode | assignment | 0x62d0cc | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x62d0cc | 72 |
| expr_145 | ExprNode | None (ram, 0x62d100, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x62d0cc | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x62d0cc | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62d0d0 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62d0d4 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_154 | StmtNode | load | 0x62d0d4 | 77 |
| expr_155 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62d0d4 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x62d0d8 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x62d0e0 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x9, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x62d0e8 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x62d0e8 | 82 |
| expr_165 | ExprNode | None (ram, 0x62d0f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x62d0f0 | 83 |
| expr_167 | ExprNode | None (ram, 0x62d61c, 1), (unique, 0x100002b6, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x62d0f0 | 84 |
| expr_169 | ExprNode | (unique, 0x100002b6, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x62d0f4 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x62d0fc | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000746, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x62d0fc | 87 |
| expr_175 | ExprNode | None (ram, 0x62d0d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x62d0fc | 88 |
| expr_177 | ExprNode | (unique, 0x10000746, 8) (register, 0x4098, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x62d100 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62d108 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x62d10c | 91 |
| expr_183 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000074e, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x62d10c | 92 |
| expr_185 | ExprNode | None (ram, 0x62d0cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x62d10c | 93 |
| expr_187 | ExprNode | (unique, 0x1000074e, 8) (register, 0x4078, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x62d114 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x62d118 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | load | 0x62d11c | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x62d11c | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1b, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x62d124 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x62d124 | 99 |
| expr_199 | ExprNode | None (ram, 0x62d248, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | load | 0x62d128 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x62d128 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | load | 0x62d12c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62d12c | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x15, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x62d134 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_210 | StmtNode | call | 0x62d138 | 105 |
| expr_211 | ExprNode | (unique, 0x10000756, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x62d138 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x62d138 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (unique, 0x10000756, 4) | — | — |
| stmt_216 | StmtNode | call | 0x62d13c | 108 |
| expr_217 | ExprNode | (unique, 0x1000075a, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x62d13c | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x62d13c | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (unique, 0x1000075a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x62d140 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x62d144 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62d148 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffec0, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x62d14c | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffec8, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x62d150 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe70, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62d154 | 116 |
| expr_233 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62d158 | 117 |
| expr_235 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x62d158 | 118 |
| expr_237 | ExprNode | (register, 0x5120, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x62d15c | 119 |
| expr_239 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x62d160 | 120 |
| expr_241 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x62d160 | 121 |
| expr_243 | ExprNode | (register, 0x5140, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x62d164 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffe78, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | call | 0x62d168 | 123 |
| expr_247 | ExprNode | None (ram, 0x32e580, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x62d168 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x17f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62d168 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x17f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x62d168 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x17f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x62d168 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x17f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x62d168 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x17f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x62d168 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x17f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x62d168 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x17f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x62d168 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x17f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x62d168 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x17f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x62d168 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x17f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62d168 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x17f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x62d16c | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x62d17c | 136 |
| expr_273 | ExprNode | None (ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5120, 4), (regist... | — | — |
| stmt_274 | StmtNode | assignment | 0x62d17c | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x194, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x62d17c | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x194, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x62d17c | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x194, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x62d17c | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x194, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x62d17c | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x194, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x62d17c | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x194, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x62d17c | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x194, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62d17c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x194, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62d17c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x194, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x62d17c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x194, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x62d17c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x194, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x62d180 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_298 | StmtNode | call | 0x62d184 | 149 |
| expr_299 | ExprNode | None (ram, 0x32e580, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x62d184 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x19d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x62d184 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x19d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x62d184 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x19d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x62d184 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x19d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x62d184 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x19d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x62d184 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x19d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x62d184 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x19d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x62d184 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x19d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x62d184 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x19d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x62d184 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x19d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x62d184 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x19d, 4) | — | — |
| stmt_322 | StmtNode | load | 0x62d188 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x62d188 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1b, 8) | — | — |
| stmt_326 | StmtNode | call | 0x62d18c | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x62d18c | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x1a2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x62d18c | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x1a2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x62d18c | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x1a2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x62d18c | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x1a2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x62d18c | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x1a2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x62d18c | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x1a2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x62d18c | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x1a2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x62d18c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1a2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x62d18c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1a2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x62d18c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1a2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x62d18c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1a2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x62d198 | 175 |
| expr_351 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x62d19c | 176 |
| expr_353 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x62d19c | 177 |
| expr_355 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x62d1a0 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x62d1a8 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x62d1ac | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x62d1b0 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x62d1b8 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x62d1bc | 183 |
| expr_367 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x40a0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x62d1c0 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (unique, 0x1000075e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x62d1c0 | 185 |
| expr_371 | ExprNode | (unique, 0x1000075e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x62d1c4 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x62d1c8 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_376 | StmtNode | call | 0x62d1cc | 188 |
| expr_377 | ExprNode | None (ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x62d1cc | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x1df, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x62d1cc | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x1df, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x62d1cc | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x1df, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x62d1cc | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x1df, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x62d1cc | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x1df, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x62d1cc | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x1df, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x62d1cc | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x1df, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x62d1cc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1df, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x62d1cc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1df, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x62d1cc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1df, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x62d1cc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1df, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x62d1d0 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | — | — |
| stmt_402 | StmtNode | call | 0x62d1d4 | 201 |
| expr_403 | ExprNode | None (ram, 0x32e580, 8), (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x62d1d4 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x1e8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x62d1d4 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x1e8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x62d1d4 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x1e8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x62d1d4 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x1e8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x62d1d4 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x1e8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x62d1d4 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x1e8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x62d1d4 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x1e8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x62d1d4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1e8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x62d1d4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1e8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x62d1d4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1e8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x62d1d4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1e8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x62d1e0 | 213 |
| expr_427 | ExprNode | (unique, 0x199400, 4) (register, 0x5180, 4), (const, 0x3f000000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x62d1e0 | 214 |
| expr_429 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x62d1e0 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (const, 0x3f000000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x62d1e4 | 216 |
| expr_433 | ExprNode | (unique, 0x199400, 4) (register, 0x51a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x62d1e4 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62d034 | (unique, 0x1000072e, 8) = int_zext((unique, 0x1000072a, 4)) | (unique, 0x1000072e, 8) | (unique, 0x1000072a, 4) | inferred |
| 1 | 0x62d034 | (unique, 0x1000072a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000072a, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x62d034 | (register, 0x40a8, 8) = cast((unique, 0x1000072e, 8)) | (register, 0x40a8, 8) | (unique, 0x1000072e, 8) | inferred |
| 3 | 0x62d03c | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x100002e4, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x100002e4, 8) | inferred |
| 4 | 0x62d03c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x4f, 4) | inferred |
| 5 | 0x62d03c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x4f, 4) | inferred |
| 6 | 0x62d03c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x4f, 4) | inferred |
| 7 | 0x62d03c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x4f, 4) | inferred |
| 8 | 0x62d03c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x4f, 4) | inferred |
| 9 | 0x62d03c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x4f, 4) | inferred |
| 10 | 0x62d03c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x4f, 4) | inferred |
| 11 | 0x62d03c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x4f, 4) | inferred |
| 12 | 0x62d03c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4f, 4) | inferred |
| 13 | 0x62d03c | (unique, 0x100002dc, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100002dc, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 14 | 0x62d03c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x40d8, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x40d8, 8) | inferred |
| 15 | 0x62d044 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 16 | 0x62d044 | if ((unique, 0x2400, 1)) goto (ram, 0x62d61c, 1) |  | (ram, 0x62d61c, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x62d048 | (unique, 0x59b00, 4) = int_or((register, 0x4028, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4028, 4), (const, 0x2, 4) | inferred |
| 18 | 0x62d04c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 19 | 0x62d050 | if ((register, 0x108, 1)) goto (ram, 0x62d060, 1) |  | (ram, 0x62d060, 1), (register, 0x108, 1) | inferred |
| 20 | 0x62d054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x62d054 | (register, 0x4078, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 8) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x62d054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x15, 8) | inferred |
| 23 | 0x62d058 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 24 | 0x62d05c | branch((ram, 0x62d068, 1)) |  | (ram, 0x62d068, 1) | inferred |
| 25 | 0x62d060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x62d060 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 27 | 0x62d064 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x15, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x15, 8) | inferred |
| 28 | 0x62d068 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 29 | 0x62d068 | (register, 0x4098, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4098, 8) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x62d068 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x62d068 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 32 | 0x62d06c | (unique, 0x7a800, 4) = (register, 0x4020, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 33 | 0x62d06c | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 34 | 0x62d070 | if ((register, 0x108, 1)) goto (ram, 0x62d110, 1) |  | (ram, 0x62d110, 1), (register, 0x108, 1) | inferred |
| 35 | 0x62d07c | (unique, 0x31300, 1) = int_equal((stack, 0x0, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (stack, 0x0, 1), (const, 0x0, 1) | inferred |
| 36 | 0x62d07c | if ((unique, 0x31300, 1)) goto (ram, 0x62d110, 1) |  | (ram, 0x62d110, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x62d080 | (unique, 0x5a100, 4) = int_or((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x5a100, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 38 | 0x62d084 | (unique, 0x30c00, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 39 | 0x62d084 | if ((unique, 0x30c00, 1)) goto (ram, 0x62d61c, 1) |  | (ram, 0x62d61c, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x62d088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x62d088 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x62d08c | (unique, 0x23d00, 4) = (register, 0x4078, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4078, 4), (register, 0x4010, 4) | exact |
| 43 | 0x62d08c | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x62d090 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x62d090 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 46 | 0x62d094 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x62d098 | (unique, 0x2800, 1) = int_sless((unique, 0x10000736, 4), (unique, 0x1000073a, 4)) | (unique, 0x2800, 1) | (unique, 0x10000736, 4), (unique, 0x1000073a, 4) | inferred |
| 48 | 0x62d098 | if ((unique, 0x2800, 1)) goto (ram, 0x62d61c, 1) |  | (ram, 0x62d61c, 1), (unique, 0x2800, 1) | inferred |
| 49 | 0x62d098 | (unique, 0x10000736, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000736, 4) | (register, 0x4048, 4) | inferred |
| 50 | 0x62d098 | (unique, 0x1000073a, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000073a, 4) | (unique, 0x23d00, 4) | inferred |
| 51 | 0x62d09c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x62d09c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 53 | 0x62d0a0 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4018, 4) | exact |
| 54 | 0x62d0a0 | (register, 0x4098, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4098, 4) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x62d0a4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x62d0a8 | (unique, 0x2800, 1) = int_sless((unique, 0x1000073e, 4), (unique, 0x10000742, 4)) | (unique, 0x2800, 1) | (unique, 0x1000073e, 4), (unique, 0x10000742, 4) | inferred |
| 57 | 0x62d0a8 | if ((unique, 0x2800, 1)) goto (ram, 0x62d61c, 1) |  | (ram, 0x62d61c, 1), (unique, 0x2800, 1) | inferred |
| 58 | 0x62d0a8 | (unique, 0x1000073e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000073e, 4) | (register, 0x4040, 4) | inferred |
| 59 | 0x62d0a8 | (unique, 0x10000742, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000742, 4) | (unique, 0x23d00, 4) | inferred |
| 60 | 0x62d0ac | (unique, 0x31500, 1) = int_notequal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 61 | 0x62d0ac | if ((unique, 0x31500, 1)) goto (ram, 0x62d110, 1) |  | (ram, 0x62d110, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x62d0b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x62d0b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 64 | 0x62d0b4 | (register, 0x4050, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4050, 8) | (register, 0x4018, 4) | inferred |
| 65 | 0x62d0bc | (unique, 0x6db00, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x6db00, 8) | (register, 0x4010, 4) | inferred |
| 66 | 0x62d0c4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x62d0c8 | (unique, 0x10000354, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 68 | 0x62d0c8 | (unique, 0x10000634, 8) = ptradd((unique, 0x10000354, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x10000634, 8) | (unique, 0x10000354, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 69 | 0x62d0c8 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000634, 8), (const, 0x0, 8) | inferred |
| 70 | 0x62d0c8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000063c, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000063c, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 71 | 0x62d0cc | (unique, 0x31500, 1) = int_notequal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 72 | 0x62d0cc | if ((unique, 0x31500, 1)) goto (ram, 0x62d100, 1) |  | (ram, 0x62d100, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x62d0cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x62d0cc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x62d0d0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x62d0d4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 77 | 0x62d0d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x62d0d4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x62d0d8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 80 | 0x62d0e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x9, 1) | inferred |
| 81 | 0x62d0e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 82 | 0x62d0e8 | if ((unique, 0x31500, 1)) goto (ram, 0x62d0f4, 1) |  | (ram, 0x62d0f4, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x62d0f0 | if ((unique, 0x100002b6, 1)) goto (ram, 0x62d61c, 1) |  | (ram, 0x62d61c, 1), (unique, 0x100002b6, 1) | inferred |
| 84 | 0x62d0f0 | (unique, 0x100002b6, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100002b6, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 85 | 0x62d0f4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 86 | 0x62d0fc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000746, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000746, 8) | inferred |
| 87 | 0x62d0fc | if ((unique, 0x2400, 1)) goto (ram, 0x62d0d4, 1) |  | (ram, 0x62d0d4, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x62d0fc | (unique, 0x10000746, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000746, 8) | (register, 0x4098, 8) | inferred |
| 89 | 0x62d100 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 90 | 0x62d108 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 91 | 0x62d10c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000074e, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000074e, 8) | inferred |
| 92 | 0x62d10c | if ((unique, 0x2400, 1)) goto (ram, 0x62d0cc, 1) |  | (ram, 0x62d0cc, 1), (unique, 0x2400, 1) | inferred |
| 93 | 0x62d10c | (unique, 0x1000074e, 8) = cast((register, 0x4078, 8)) | (unique, 0x1000074e, 8) | (register, 0x4078, 8) | inferred |
| 94 | 0x62d114 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x62d118 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x62d11c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x62d11c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1b, 8) | inferred |
| 98 | 0x62d124 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 99 | 0x62d124 | if ((unique, 0x31500, 1)) goto (ram, 0x62d248, 1) |  | (ram, 0x62d248, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x62d128 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x62d128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 102 | 0x62d12c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x62d12c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x15, 8) | inferred |
| 104 | 0x62d134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 105 | 0x62d138 | (unique, 0x10000756, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000756, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x62d138 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 107 | 0x62d138 | (register, 0x5000, 4) = cast((unique, 0x10000756, 4)) | (register, 0x5000, 4) | (unique, 0x10000756, 4) | inferred |
| 108 | 0x62d13c | (unique, 0x1000075a, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000075a, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x62d13c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 110 | 0x62d13c | (register, 0x5020, 4) = cast((unique, 0x1000075a, 4)) | (register, 0x5020, 4) | (unique, 0x1000075a, 4) | inferred |
| 111 | 0x62d140 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 112 | 0x62d144 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x62d148 | (stack, 0xfffffffffffffec0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffec0, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x62d14c | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x62d150 | (stack, 0xfffffffffffffe70, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffe70, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x62d154 | (register, 0x5180, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 117 | 0x62d158 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 118 | 0x62d158 | (register, 0x5120, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 119 | 0x62d15c | (register, 0x51a0, 4) = float_neg((register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4) | inferred |
| 120 | 0x62d160 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 121 | 0x62d160 | (register, 0x5140, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 122 | 0x62d164 | (stack, 0xfffffffffffffe78, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe78, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x62d168 | (ram, 0x32e580, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e580, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x62d168 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x17f, 4) | inferred |
| 125 | 0x62d168 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x17f, 4) | inferred |
| 126 | 0x62d168 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x17f, 4) | inferred |
| 127 | 0x62d168 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x17f, 4) | inferred |
| 128 | 0x62d168 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x17f, 4) | inferred |
| 129 | 0x62d168 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x17f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x17f, 4) | inferred |
| 130 | 0x62d168 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x17f, 4) | inferred |
| 131 | 0x62d168 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x17f, 4) | inferred |
| 132 | 0x62d168 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x17f, 4) | inferred |
| 133 | 0x62d168 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x17f, 4) | inferred |
| 134 | 0x62d168 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x17f, 4) | inferred |
| 135 | 0x62d16c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 136 | 0x62d17c | (ram, 0x31e220, 8)((unique, 0x23700, 8), (register, 0x5120, 4), (register, 0x5140, 4), (const, 0x0, 4)) |  | (ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5120, 4), (r... | inferred |
| 137 | 0x62d17c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x194, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x194, 4) | inferred |
| 138 | 0x62d17c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x194, 4) | inferred |
| 139 | 0x62d17c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x194, 4) | inferred |
| 140 | 0x62d17c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x194, 4) | inferred |
| 141 | 0x62d17c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x194, 4) | inferred |
| 142 | 0x62d17c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x194, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x194, 4) | inferred |
| 143 | 0x62d17c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x194, 4) | inferred |
| 144 | 0x62d17c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x194, 4) | inferred |
| 145 | 0x62d17c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x194, 4) | inferred |
| 146 | 0x62d17c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x194, 4) | inferred |
| 147 | 0x62d17c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x194, 4) | inferred |
| 148 | 0x62d180 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 149 | 0x62d184 | (ram, 0x32e580, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e580, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x62d184 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x19d, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x19d, 4) | inferred |
| 151 | 0x62d184 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x19d, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x19d, 4) | inferred |
| 152 | 0x62d184 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x19d, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x19d, 4) | inferred |
| 153 | 0x62d184 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x19d, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x19d, 4) | inferred |
| 154 | 0x62d184 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x19d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x19d, 4) | inferred |
| 155 | 0x62d184 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x19d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x19d, 4) | inferred |
| 156 | 0x62d184 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x19d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x19d, 4) | inferred |
| 157 | 0x62d184 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x19d, 4) | inferred |
| 158 | 0x62d184 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x19d, 4) | inferred |
| 159 | 0x62d184 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x19d, 4) | inferred |
| 160 | 0x62d184 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19d, 4) | inferred |
| 161 | 0x62d188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x62d188 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1b, 8) | inferred |
| 163 | 0x62d18c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 164 | 0x62d18c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x1a2, 4) | inferred |
| 165 | 0x62d18c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1a2, 4) | inferred |
| 166 | 0x62d18c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x1a2, 4) | inferred |
| 167 | 0x62d18c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x1a2, 4) | inferred |
| 168 | 0x62d18c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1a2, 4) | inferred |
| 169 | 0x62d18c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1a2, 4) | inferred |
| 170 | 0x62d18c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1a2, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1a2, 4) | inferred |
| 171 | 0x62d18c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1a2, 4) | inferred |
| 172 | 0x62d18c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1a2, 4) | inferred |
| 173 | 0x62d18c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1a2, 4) | inferred |
| 174 | 0x62d18c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a2, 4) | inferred |
| 175 | 0x62d198 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 176 | 0x62d19c | (unique, 0x4fd00, 4) = int_left((register, 0x40a0, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 177 | 0x62d19c | (register, 0x40a0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a0, 4) | (unique, 0x4a100, 1) | inferred |
| 178 | 0x62d1a0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 179 | 0x62d1a8 | (register, 0x5040, 4) = int2float((unique, 0x4fd00, 4)) | (register, 0x5040, 4) | (unique, 0x4fd00, 4) | inferred |
| 180 | 0x62d1ac | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 181 | 0x62d1b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 182 | 0x62d1b8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x62d1bc | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x40a0, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x40a0, 4) | exact |
| 184 | 0x62d1c0 | (register, 0x5000, 4) = int2float((unique, 0x1000075e, 4)) | (register, 0x5000, 4) | (unique, 0x1000075e, 4) | inferred |
| 185 | 0x62d1c0 | (unique, 0x1000075e, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000075e, 4) | (unique, 0x79a00, 4) | inferred |
| 186 | 0x62d1c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 187 | 0x62d1c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 188 | 0x62d1cc | (ram, 0x32b610, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 189 | 0x62d1cc | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x1df, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x1df, 4) | inferred |
| 190 | 0x62d1cc | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1df, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1df, 4) | inferred |
| 191 | 0x62d1cc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x1df, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x1df, 4) | inferred |
| 192 | 0x62d1cc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x1df, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x1df, 4) | inferred |
| 193 | 0x62d1cc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1df, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1df, 4) | inferred |
| 194 | 0x62d1cc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1df, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1df, 4) | inferred |
| 195 | 0x62d1cc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1df, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1df, 4) | inferred |
| 196 | 0x62d1cc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1df, 4) | inferred |
| 197 | 0x62d1cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1df, 4) | inferred |
| 198 | 0x62d1cc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1df, 4) | inferred |
| 199 | 0x62d1cc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1df, 4) | inferred |
| 200 | 0x62d1d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | inferred |
| 201 | 0x62d1d4 | (ram, 0x32e580, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e580, 8), (unique, 0x23700, 8) | inferred |
| 202 | 0x62d1d4 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x1e8, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x1e8, 4) | inferred |
| 203 | 0x62d1d4 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x1e8, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x1e8, 4) | inferred |
| 204 | 0x62d1d4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x1e8, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x1e8, 4) | inferred |
| 205 | 0x62d1d4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x1e8, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x1e8, 4) | inferred |
| 206 | 0x62d1d4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1e8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1e8, 4) | inferred |
| 207 | 0x62d1d4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1e8, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1e8, 4) | inferred |
| 208 | 0x62d1d4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1e8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1e8, 4) | inferred |
| 209 | 0x62d1d4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1e8, 4) | inferred |
| 210 | 0x62d1d4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1e8, 4) | inferred |
| 211 | 0x62d1d4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e8, 4) | inferred |
| 212 | 0x62d1d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e8, 4) | inferred |
| 213 | 0x62d1e0 | (unique, 0x199400, 4) = float_mult((register, 0x5180, 4), (const, 0x3f000000, 4)) | (unique, 0x199400, 4) | (register, 0x5180, 4), (const, 0x3f000000, 4) | inferred |
| 214 | 0x62d1e0 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 215 | 0x62d1e0 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (const, 0x3f000000, 4) | inferred |
| 216 | 0x62d1e4 | (unique, 0x199400, 4) = float_mult((register, 0x51a0, 4), (const, 0x3f000000, 4)) | (unique, 0x199400, 4) | (register, 0x51a0, 4), (const, 0x3f000000, 4) | inferred |
| 217 | 0x62d1e4 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 218 | 0x62d1e4 | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (const, 0x3f000000, 4) | inferred |
| 219 | 0x62d1e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | inferred |
| 220 | 0x62d1ec | (ram, 0x31e220, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x80000000, 4)) |  | (ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 221 | 0x62d1ec | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x206, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x206, 4) | inferred |
| 222 | 0x62d1ec | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x206, 4) | inferred |
| 223 | 0x62d1ec | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x206, 4) | inferred |
| 224 | 0x62d1ec | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x206, 4) | inferred |
| 225 | 0x62d1ec | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x206, 4) | inferred |
| 226 | 0x62d1ec | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x206, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x206, 4) | inferred |
| 227 | 0x62d1ec | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x206, 4) | inferred |
| 228 | 0x62d1ec | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x206, 4) | inferred |
| 229 | 0x62d1ec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x206, 4) | inferred |
| 230 | 0x62d1ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x206, 4) | inferred |
| 231 | 0x62d1ec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x206, 4) | inferred |
| 232 | 0x62d1f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 233 | 0x62d1f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | inferred |
| 234 | 0x62d1f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 235 | 0x62d1fc | (ram, 0x325af0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 236 | 0x62d1fc | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x21d, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x21d, 4) | inferred |
| 237 | 0x62d1fc | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x21d, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x21d, 4) | inferred |
| 238 | 0x62d1fc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x21d, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x21d, 4) | inferred |
| 239 | 0x62d1fc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x21d, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x21d, 4) | inferred |
| 240 | 0x62d1fc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x21d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x21d, 4) | inferred |
| 241 | 0x62d1fc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x21d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x21d, 4) | inferred |
| 242 | 0x62d1fc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x21d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x21d, 4) | inferred |
| 243 | 0x62d1fc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x21d, 4) | inferred |
| 244 | 0x62d1fc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x21d, 4) | inferred |
| 245 | 0x62d1fc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x21d, 4) | inferred |
| 246 | 0x62d1fc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21d, 4) | inferred |
| 247 | 0x62d200 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffde0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffde0, 8) | inferred |
| 248 | 0x62d204 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 249 | 0x62d208 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 250 | 0x62d20c | (ram, 0x325af0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 251 | 0x62d20c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x234, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x234, 4) | inferred |
| 252 | 0x62d20c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x234, 4) | inferred |
| 253 | 0x62d20c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x234, 4) | inferred |
| 254 | 0x62d20c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x234, 4) | inferred |
| 255 | 0x62d20c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x234, 4) | inferred |
| 256 | 0x62d20c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x234, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x234, 4) | inferred |
| 257 | 0x62d20c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x234, 4) | inferred |
| 258 | 0x62d20c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x234, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x234, 4) | inferred |
| 259 | 0x62d20c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x234, 4) | inferred |
| 260 | 0x62d20c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x234, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x234, 4) | inferred |
| 261 | 0x62d20c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x234, 4) | inferred |
| 262 | 0x62d210 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 263 | 0x62d214 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffde0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffde0, 8) | inferred |
| 264 | 0x62d218 | (ram, 0x323730, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x62d218 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x23e, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x23e, 4) | inferred |
| 266 | 0x62d218 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x23e, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x23e, 4) | inferred |
| 267 | 0x62d218 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x23e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x23e, 4) | inferred |
| 268 | 0x62d218 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x23e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x23e, 4) | inferred |
| 269 | 0x62d218 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x23e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x23e, 4) | inferred |
| 270 | 0x62d218 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x23e, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x23e, 4) | inferred |
| 271 | 0x62d218 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x23e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x23e, 4) | inferred |
| 272 | 0x62d218 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x23e, 4) | inferred |
| 273 | 0x62d218 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x23e, 4) | inferred |
| 274 | 0x62d218 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x23e, 4) | inferred |
| 275 | 0x62d218 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x23e, 4) | inferred |
| 276 | 0x62d21c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffde0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffde0, 8) | inferred |
| 277 | 0x62d220 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 278 | 0x62d220 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x247, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x247, 4) | inferred |
| 279 | 0x62d220 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x247, 4) | inferred |
| 280 | 0x62d220 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x247, 4) | inferred |
| 281 | 0x62d220 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x247, 4) | inferred |
| 282 | 0x62d220 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x247, 4) | inferred |
| 283 | 0x62d220 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x247, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x247, 4) | inferred |
| 284 | 0x62d220 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x247, 4) | inferred |
| 285 | 0x62d220 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x247, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x247, 4) | inferred |
| 286 | 0x62d220 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x247, 4) | inferred |
| 287 | 0x62d220 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x247, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x247, 4) | inferred |
| 288 | 0x62d220 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x247, 4) | inferred |
| 289 | 0x62d224 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 290 | 0x62d228 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 291 | 0x62d228 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x250, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x250, 4) | inferred |
| 292 | 0x62d228 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x250, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x250, 4) | inferred |
| 293 | 0x62d228 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x250, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x250, 4) | inferred |
| 294 | 0x62d228 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x250, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x250, 4) | inferred |
| 295 | 0x62d228 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x250, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x250, 4) | inferred |
| 296 | 0x62d228 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x250, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x250, 4) | inferred |
| 297 | 0x62d228 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x250, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x250, 4) | inferred |
| 298 | 0x62d228 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x250, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x250, 4) | inferred |
| 299 | 0x62d228 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x250, 4) | inferred |
| 300 | 0x62d228 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x250, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x250, 4) | inferred |
| 301 | 0x62d228 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x250, 4) | inferred |
| 302 | 0x62d22c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe30, 8) | inferred |
| 303 | 0x62d230 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x62d230 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x259, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x259, 4) | inferred |
| 305 | 0x62d230 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x259, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x259, 4) | inferred |
| 306 | 0x62d230 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x259, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x259, 4) | inferred |
| 307 | 0x62d230 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x259, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x259, 4) | inferred |
| 308 | 0x62d230 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x259, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x259, 4) | inferred |
| 309 | 0x62d230 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x259, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x259, 4) | inferred |
| 310 | 0x62d230 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x259, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x259, 4) | inferred |
| 311 | 0x62d230 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x259, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x259, 4) | inferred |
| 312 | 0x62d230 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x259, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x259, 4) | inferred |
| 313 | 0x62d230 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x259, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x259, 4) | inferred |
| 314 | 0x62d230 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x259, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x259, 4) | inferred |
| 315 | 0x62d234 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 316 | 0x62d238 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 317 | 0x62d238 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x262, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x262, 4) | inferred |
| 318 | 0x62d238 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x262, 4) | inferred |
| 319 | 0x62d238 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x262, 4) | inferred |
| 320 | 0x62d238 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x262, 4) | inferred |
| 321 | 0x62d238 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x262, 4) | inferred |
| 322 | 0x62d238 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x262, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x262, 4) | inferred |
| 323 | 0x62d238 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x262, 4) | inferred |
| 324 | 0x62d238 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x262, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x262, 4) | inferred |
| 325 | 0x62d238 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x262, 4) | inferred |
| 326 | 0x62d238 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x262, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x262, 4) | inferred |
| 327 | 0x62d238 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x262, 4) | inferred |
| 328 | 0x62d23c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 329 | 0x62d240 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 330 | 0x62d240 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x26b, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x26b, 4) | inferred |
| 331 | 0x62d240 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x26b, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x26b, 4) | inferred |
| 332 | 0x62d240 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x26b, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x26b, 4) | inferred |
| 333 | 0x62d240 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x26b, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x26b, 4) | inferred |
| 334 | 0x62d240 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x26b, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x26b, 4) | inferred |
| 335 | 0x62d240 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x26b, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x26b, 4) | inferred |
| 336 | 0x62d240 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x26b, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x26b, 4) | inferred |
| 337 | 0x62d240 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x26b, 4) | inferred |
| 338 | 0x62d240 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x26b, 4) | inferred |
| 339 | 0x62d240 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x26b, 4) | inferred |
| 340 | 0x62d240 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x26b, 4) | inferred |
| 341 | 0x62d244 | branch((ram, 0x62d250, 1)) |  | (ram, 0x62d250, 1) | inferred |
| 342 | 0x62d248 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 343 | 0x62d24c | (ram, 0x32e580, 8)((register, 0x4000, 8)) |  | (ram, 0x32e580, 8), (register, 0x4000, 8) | inferred |
| 344 | 0x62d24c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x633, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x633, 4) | inferred |
| 345 | 0x62d24c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x633, 4) | inferred |
| 346 | 0x62d24c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x633, 4) | inferred |
| 347 | 0x62d24c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x633, 4) | inferred |
| 348 | 0x62d24c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x633, 4) | inferred |
| 349 | 0x62d24c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x633, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x633, 4) | inferred |
| 350 | 0x62d24c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x633, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x633, 4) | inferred |
| 351 | 0x62d24c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x633, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x633, 4) | inferred |
| 352 | 0x62d24c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x633, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x633, 4) | inferred |
| 353 | 0x62d24c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x633, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x633, 4) | inferred |
| 354 | 0x62d24c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x633, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x633, 4) | inferred |
| 355 | 0x62d250 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 356 | 0x62d250 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 357 | 0x62d250 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 358 | 0x62d250 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 359 | 0x62d250 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 360 | 0x62d250 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 361 | 0x62d250 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 362 | 0x62d250 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 363 | 0x62d250 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 364 | 0x62d250 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 365 | 0x62d250 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 366 | 0x62d250 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 367 | 0x62d254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 368 | 0x62d25c | (ram, 0x320c40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 369 | 0x62d25c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x27e, 4) | inferred |
| 370 | 0x62d25c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x27e, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x27e, 4) | inferred |
| 371 | 0x62d25c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x27e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x27e, 4) | inferred |
| 372 | 0x62d25c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x27e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x27e, 4) | inferred |
| 373 | 0x62d25c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x27e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x27e, 4) | inferred |
| 374 | 0x62d25c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x27e, 4) | inferred |
| 375 | 0x62d25c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x27e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x27e, 4) | inferred |
| 376 | 0x62d25c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x27e, 4) | inferred |
| 377 | 0x62d25c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x27e, 4) | inferred |
| 378 | 0x62d25c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x27e, 4) | inferred |
| 379 | 0x62d25c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x27e, 4) | inferred |
| 380 | 0x62d260 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 381 | 0x62d264 | (stack, 0xfffffffffffffec0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffec0, 8) | (const, 0x0, 8) | inferred |
| 382 | 0x62d268 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x0, 4) | inferred |
| 383 | 0x62d26c | (stack, 0xfffffffffffffe70, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffe70, 8) | (const, 0x0, 8) | inferred |
| 384 | 0x62d270 | (stack, 0xfffffffffffffe78, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe78, 4) | (const, 0x0, 4) | inferred |
| 385 | 0x62d274 | (ram, 0x32e580, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e580, 8), (unique, 0x23700, 8) | inferred |
| 386 | 0x62d274 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x293, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x293, 4) | inferred |
| 387 | 0x62d274 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x293, 4) | inferred |
| 388 | 0x62d274 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x293, 4) | inferred |
| 389 | 0x62d274 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x293, 4) | inferred |
| 390 | 0x62d274 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x293, 4) | inferred |
| 391 | 0x62d274 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x293, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x293, 4) | inferred |
| 392 | 0x62d274 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x293, 4) | inferred |
| 393 | 0x62d274 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x293, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x293, 4) | inferred |
| 394 | 0x62d274 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x293, 4) | inferred |
| 395 | 0x62d274 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x293, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x293, 4) | inferred |
| 396 | 0x62d274 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x293, 4) | inferred |
| 397 | 0x62d280 | (register, 0x5020, 4) = int2float((register, 0x4028, 4)) | (register, 0x5020, 4) | (register, 0x4028, 4) | inferred |
| 398 | 0x62d288 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 399 | 0x62d28c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 400 | 0x62d290 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 401 | 0x62d294 | (ram, 0x32b610, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 402 | 0x62d294 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x2b7, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x2b7, 4) | inferred |
| 403 | 0x62d294 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x2b7, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x2b7, 4) | inferred |
| 404 | 0x62d294 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x2b7, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x2b7, 4) | inferred |
| 405 | 0x62d294 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x2b7, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x2b7, 4) | inferred |
| 406 | 0x62d294 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x2b7, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x2b7, 4) | inferred |
| 407 | 0x62d294 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x2b7, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x2b7, 4) | inferred |
| 408 | 0x62d294 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x2b7, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x2b7, 4) | inferred |
| 409 | 0x62d294 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2b7, 4) | inferred |
| 410 | 0x62d294 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2b7, 4) | inferred |
| 411 | 0x62d294 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2b7, 4) | inferred |
| 412 | 0x62d294 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2b7, 4) | inferred |
| 413 | 0x62d298 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x3, 4) | inferred |
| 414 | 0x62d29c | if ((register, 0x108, 1)) goto (ram, 0x62d2d0, 1) |  | (ram, 0x62d2d0, 1), (register, 0x108, 1) | inferred |
| 415 | 0x62d29c | (register, 0x4098, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4098, 4) | (unique, 0x4a100, 1) | inferred |
| 416 | 0x62d2a4 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x2, 4) | inferred |
| 417 | 0x62d2ac | if ((register, 0x108, 1)) goto (ram, 0x62d2e0, 1) |  | (ram, 0x62d2e0, 1), (register, 0x108, 1) | inferred |
| 418 | 0x62d2ac | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 419 | 0x62d2b4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 420 | 0x62d2b8 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x1, 4) | inferred |
| 421 | 0x62d2bc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 422 | 0x62d2c0 | if ((register, 0x108, 1)) goto (ram, 0x62d2ec, 1) |  | (ram, 0x62d2ec, 1), (register, 0x108, 1) | inferred |
| 423 | 0x62d2c4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 424 | 0x62d2c8 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 425 | 0x62d2cc | branch((ram, 0x62d2ec, 1)) |  | (ram, 0x62d2ec, 1) | inferred |
| 426 | 0x62d2d0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 427 | 0x62d2dc | branch((ram, 0x62d2e8, 1)) |  | (ram, 0x62d2e8, 1) | inferred |
| 428 | 0x62d2e0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 429 | 0x62d2e4 | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 430 | 0x62d2e8 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | inferred |
| 431 | 0x62d2ec | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x78c00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x78c00, 4), (register, 0x4048, 4) | inferred |
| 432 | 0x62d2ec | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 433 | 0x62d2f8 | (unique, 0x1d00, 1) = int_less((unique, 0x7a800, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x7a800, 4), (const, 0x2, 4) | inferred |
| 434 | 0x62d2f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x62d34c, 1) |  | (ram, 0x62d34c, 1), (unique, 0x1d00, 1) | inferred |
| 435 | 0x62d2fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x62d2fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 437 | 0x62d300 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 438 | 0x62d304 | (register, 0x5040, 4) = int2float((register, 0x4018, 4)) | (register, 0x5040, 4) | (register, 0x4018, 4) | inferred |
| 439 | 0x62d308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 440 | 0x62d308 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 441 | 0x62d30c | (unique, 0x56900, 4) = int_2comp((register, 0x4058, 4)) | (unique, 0x56900, 4) | (register, 0x4058, 4) | inferred |
| 442 | 0x62d30c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 443 | 0x62d310 | (register, 0x5000, 4) = int2float((unique, 0x1000076e, 4)) | (register, 0x5000, 4) | (unique, 0x1000076e, 4) | inferred |
| 444 | 0x62d310 | (unique, 0x1000076e, 4) = cast((unique, 0x56900, 4)) | (unique, 0x1000076e, 4) | (unique, 0x56900, 4) | inferred |
| 445 | 0x62d314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 446 | 0x62d314 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 447 | 0x62d318 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 448 | 0x62d318 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 449 | 0x62d31c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 450 | 0x62d31c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 451 | 0x62d320 | (unique, 0x56900, 4) = int_2comp((register, 0x4058, 4)) | (unique, 0x56900, 4) | (register, 0x4058, 4) | inferred |
| 452 | 0x62d320 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 453 | 0x62d324 | (register, 0x5020, 4) = int2float((unique, 0x10000772, 4)) | (register, 0x5020, 4) | (unique, 0x10000772, 4) | inferred |
| 454 | 0x62d324 | (unique, 0x10000772, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000772, 4) | (unique, 0x56900, 4) | inferred |
| 455 | 0x62d328 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 456 | 0x62d328 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 457 | 0x62d32c | (register, 0x5040, 4) = int2float((register, 0x4048, 4)) | (register, 0x5040, 4) | (register, 0x4048, 4) | inferred |
| 458 | 0x62d330 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 459 | 0x62d334 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 460 | 0x62d338 | (unique, 0x56900, 4) = int_2comp((register, 0x4050, 4)) | (unique, 0x56900, 4) | (register, 0x4050, 4) | inferred |
| 461 | 0x62d338 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 462 | 0x62d33c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 463 | 0x62d340 | (register, 0x5000, 4) = int2float((unique, 0x10000776, 4)) | (register, 0x5000, 4) | (unique, 0x10000776, 4) | inferred |
| 464 | 0x62d340 | (unique, 0x10000776, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000776, 4) | (unique, 0x56900, 4) | inferred |
| 465 | 0x62d344 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 466 | 0x62d344 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 467 | 0x62d348 | branch((ram, 0x62d398, 1)) |  | (ram, 0x62d398, 1) | inferred |
| 468 | 0x62d34c | (unique, 0x31300, 1) = int_equal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 469 | 0x62d34c | if ((unique, 0x31300, 1)) goto (ram, 0x62d3c4, 1) |  | (ram, 0x62d3c4, 1), (unique, 0x31300, 1) | inferred |
| 470 | 0x62d350 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x62d350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 472 | 0x62d354 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 473 | 0x62d358 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 474 | 0x62d35c | (register, 0x5040, 4) = int2float((register, 0x4018, 4)) | (register, 0x5040, 4) | (register, 0x4018, 4) | inferred |
| 475 | 0x62d360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 476 | 0x62d360 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 477 | 0x62d364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 478 | 0x62d364 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 479 | 0x62d368 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 480 | 0x62d368 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 481 | 0x62d368 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 482 | 0x62d36c | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 483 | 0x62d36c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 484 | 0x62d370 | (unique, 0x56900, 4) = int_2comp((register, 0x4058, 4)) | (unique, 0x56900, 4) | (register, 0x4058, 4) | inferred |
| 485 | 0x62d370 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 486 | 0x62d374 | (register, 0x5060, 4) = int2float((unique, 0x10000762, 4)) | (register, 0x5060, 4) | (unique, 0x10000762, 4) | inferred |
| 487 | 0x62d374 | (unique, 0x10000762, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000762, 4) | (unique, 0x56900, 4) | inferred |
| 488 | 0x62d378 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 489 | 0x62d378 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 490 | 0x62d37c | (register, 0x5060, 4) = int2float((unique, 0x10000766, 4)) | (register, 0x5060, 4) | (unique, 0x10000766, 4) | inferred |
| 491 | 0x62d37c | (unique, 0x10000766, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000766, 4) | (unique, 0x56900, 4) | inferred |
| 492 | 0x62d380 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 493 | 0x62d380 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 494 | 0x62d384 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 495 | 0x62d388 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 496 | 0x62d38c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 497 | 0x62d390 | (unique, 0x1000076a, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x1000076a, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 498 | 0x62d390 | (register, 0x5000, 4) = cast((unique, 0x1000076a, 4)) | (register, 0x5000, 4) | (unique, 0x1000076a, 4) | inferred |
| 499 | 0x62d394 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | force | typedef bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x62cfdc\n0x62d044"]
    BB1["Block 1\n0x62d048\n0x62d050"]
    BB2["Block 2\n0x62d060\n0x62d064"]
    BB3["Block 3\n0x62d054\n0x62d05c"]
    BB4["Block 4\n0x62d068\n0x62d070"]
    BB5["Block 5\n0x62d074\n0x62d07c"]
    BB6["Block 6\n0x62d080\n0x62d084"]
    BB7["Block 7\n0x62d088\n0x62d098"]
    BB8["Block 8\n0x62d09c\n0x62d0a8"]
    BB9["Block 9\n0x62d0ac\n0x62d0ac"]
    BB10["Block 10\n0x62d0b0\n0x62d0c8"]
    BB11["Block 11\n0x62d0cc\n0x62d0cc"]
    BB12["Block 12\n0x62d0d0\n0x62d0d0"]
    BB13["Block 13\n0x62d0d4\n0x62d0e8"]
    BB14["Block 14\n0x62d0ec\n0x62d0f0"]
    BB15["Block 15\n0x62d0f4\n0x62d0fc"]
    BB16["Block 16\n0x62d100\n0x62d10c"]
    BB17["Block 17\n0x62d110\n0x62d124"]
    BB18["Block 18\n0x62d248\n0x62d24c"]
    BB19["Block 19\n0x62d128\n0x62d244"]
    BB20["Block 20\n0x62d250\n0x62d29c"]
    BB21["Block 21\n0x62d2d0\n0x62d2dc"]
    BB22["Block 22\n0x62d2a0\n0x62d2ac"]
    BB23["Block 23\n0x62d2e0\n0x62d2e4"]
    BB24["Block 24\n0x62d2e8\n0x62d2e8"]
    BB25["Block 25\n0x62d2b0\n0x62d2c0"]
    BB26["Block 26\n0x62d2c4\n0x62d2cc"]
    BB27["Block 27\n0x62d2ec\n0x62d2f8"]
    BB28["Block 28\n0x62d34c\n0x62d34c"]
    BB29["Block 29\n0x62d350\n0x62d394"]
    BB30["Block 30\n0x62d2fc\n0x62d348"]
    BB31["Block 31\n0x62d398\n0x62d3c0"]
    BB32["Block 32\n0x62d3c4\n0x62d410"]
    BB33["Block 33\n0x62d540\n0x62d544"]
    BB34["Block 34\n0x62d414\n0x62d498"]
    BB35["Block 35\n0x62d49c\n0x62d4a4"]
    BB36["Block 36\n0x62d548\n0x62d548"]
    BB37["Block 37\n0x62d54c\n0x62d55c"]
    BB38["Block 38\n0x62d560\n0x62d560"]
    BB39["Block 39\n0x62d564\n0x62d570"]
    BB40["Block 40\n0x62d574\n0x62d590"]
    BB41["Block 41\n0x62d594\n0x62d594"]
    BB42["Block 42\n0x62d5a0\n0x62d5ac"]
    BB43["Block 43\n0x62d5b0\n0x62d5b4"]
    BB44["Block 44\n0x62d5b8\n0x62d5bc"]
    BB45["Block 45\n0x62d5c8\n0x62d5c8"]
    BB46["Block 46\n0x62d5c0\n0x62d5c4"]
    BB47["Block 47\n0x62d5cc\n0x62d5d4"]
    BB48["Block 48\n0x62d5d8\n0x62d5e4"]
    BB49["Block 49\n0x62d4a8\n0x62d4a8"]
    BB50["Block 50\n0x62d4ac\n0x62d4bc"]
    BB51["Block 51\n0x62d4c0\n0x62d4c0"]
    BB52["Block 52\n0x62d4c4\n0x62d4d0"]
    BB53["Block 53\n0x62d4d4\n0x62d4f4"]
    BB54["Block 54\n0x62d4f8\n0x62d4f8"]
    BB55["Block 55\n0x62d504\n0x62d50c"]
    BB56["Block 56\n0x62d510\n0x62d518"]
    BB57["Block 57\n0x62d51c\n0x62d51c"]
    BB58["Block 58\n0x62d520\n0x62d528"]
    BB59["Block 59\n0x62d52c\n0x62d538"]
    BB60["Block 60\n0x62d5e8\n0x62d5f4"]
    BB61["Block 61\n0x62d5f8\n0x62d618"]
    BB62["Block 62\n0x62d628\n0x62d654"]
    BB63["Block 63\n0x62d61c\n0x62d654"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB63
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB63
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB63
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB63
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB63
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB61
    BB34 -->|"branch false"| BB60
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB49
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB60
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB60
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB60
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB60
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB42
    BB48 -->|"branch false"| BB60
    BB48 -->|"branch true"| BB41
    BB49 -->|"branch false"| BB60
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB60
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB60
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB60
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB55
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB54
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62cfdc | 0x62d044 | 0 | 2 |
| 1 | 0x62d048 | 0x62d050 | 1 | 2 |
| 2 | 0x62d060 | 0x62d064 | 1 | 1 |
| 3 | 0x62d054 | 0x62d05c | 1 | 1 |
| 4 | 0x62d068 | 0x62d070 | 2 | 2 |
| 5 | 0x62d074 | 0x62d07c | 1 | 2 |
| 6 | 0x62d080 | 0x62d084 | 1 | 2 |
| 7 | 0x62d088 | 0x62d098 | 1 | 2 |
| 8 | 0x62d09c | 0x62d0a8 | 1 | 2 |
| 9 | 0x62d0ac | 0x62d0ac | 1 | 2 |
| 10 | 0x62d0b0 | 0x62d0c8 | 1 | 1 |
| 11 | 0x62d0cc | 0x62d0cc | 2 | 2 |
| 12 | 0x62d0d0 | 0x62d0d0 | 1 | 1 |
| 13 | 0x62d0d4 | 0x62d0e8 | 2 | 2 |
| 14 | 0x62d0ec | 0x62d0f0 | 1 | 2 |
| 15 | 0x62d0f4 | 0x62d0fc | 2 | 2 |
| 16 | 0x62d100 | 0x62d10c | 2 | 2 |
| 17 | 0x62d110 | 0x62d124 | 4 | 2 |
| 18 | 0x62d248 | 0x62d24c | 1 | 1 |
| 19 | 0x62d128 | 0x62d244 | 1 | 1 |
| 20 | 0x62d250 | 0x62d29c | 2 | 2 |
| 21 | 0x62d2d0 | 0x62d2dc | 1 | 1 |
| 22 | 0x62d2a0 | 0x62d2ac | 1 | 2 |
| 23 | 0x62d2e0 | 0x62d2e4 | 1 | 1 |
| 24 | 0x62d2e8 | 0x62d2e8 | 2 | 1 |
| 25 | 0x62d2b0 | 0x62d2c0 | 1 | 2 |
| 26 | 0x62d2c4 | 0x62d2cc | 1 | 1 |
| 27 | 0x62d2ec | 0x62d2f8 | 3 | 2 |
| 28 | 0x62d34c | 0x62d34c | 1 | 2 |
| 29 | 0x62d350 | 0x62d394 | 1 | 1 |
| 30 | 0x62d2fc | 0x62d348 | 1 | 1 |
| 31 | 0x62d398 | 0x62d3c0 | 2 | 1 |
| 32 | 0x62d3c4 | 0x62d410 | 2 | 2 |
| 33 | 0x62d540 | 0x62d544 | 1 | 1 |
| 34 | 0x62d414 | 0x62d498 | 1 | 2 |
| 35 | 0x62d49c | 0x62d4a4 | 1 | 2 |
| 36 | 0x62d548 | 0x62d548 | 1 | 2 |
| 37 | 0x62d54c | 0x62d55c | 1 | 2 |
| 38 | 0x62d560 | 0x62d560 | 1 | 2 |
| 39 | 0x62d564 | 0x62d570 | 1 | 2 |
| 40 | 0x62d574 | 0x62d590 | 1 | 1 |
| 41 | 0x62d594 | 0x62d594 | 2 | 2 |
| 42 | 0x62d5a0 | 0x62d5ac | 2 | 2 |
| 43 | 0x62d5b0 | 0x62d5b4 | 1 | 2 |
| 44 | 0x62d5b8 | 0x62d5bc | 1 | 2 |
| 45 | 0x62d5c8 | 0x62d5c8 | 1 | 1 |
| 46 | 0x62d5c0 | 0x62d5c4 | 1 | 1 |
| 47 | 0x62d5cc | 0x62d5d4 | 4 | 2 |
| 48 | 0x62d5d8 | 0x62d5e4 | 2 | 2 |
| 49 | 0x62d4a8 | 0x62d4a8 | 1 | 2 |
| 50 | 0x62d4ac | 0x62d4bc | 1 | 2 |
| 51 | 0x62d4c0 | 0x62d4c0 | 1 | 2 |
| 52 | 0x62d4c4 | 0x62d4d0 | 1 | 2 |
| 53 | 0x62d4d4 | 0x62d4f4 | 1 | 1 |
| 54 | 0x62d4f8 | 0x62d4f8 | 2 | 2 |
| 55 | 0x62d504 | 0x62d50c | 2 | 2 |
| 56 | 0x62d510 | 0x62d518 | 1 | 2 |
| 57 | 0x62d51c | 0x62d51c | 2 | 1 |
| 58 | 0x62d520 | 0x62d528 | 2 | 2 |
| 59 | 0x62d52c | 0x62d538 | 2 | 2 |
| 60 | 0x62d5e8 | 0x62d5f4 | 11 | 1 |
| 61 | 0x62d5f8 | 0x62d618 | 2 | 2 |
| 62 | 0x62d628 | 0x62d654 | 1 | 0 |
| 63 | 0x62d61c | 0x62d654 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 67 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x62cfdc\n0x62d047"]
    BB1["Block 1\n0x62d048\n0x62d053"]
    BB2["Block 2\n0x62d054\n0x62d05f"]
    BB3["Block 3\n0x62d060\n0x62d067"]
    BB4["Block 4\n0x62d068\n0x62d073"]
    BB5["Block 5\n0x62d074\n0x62d07f"]
    BB6["Block 6\n0x62d080\n0x62d087"]
    BB7["Block 7\n0x62d088\n0x62d09b"]
    BB8["Block 8\n0x62d09c\n0x62d0ab"]
    BB9["Block 9\n0x62d0ac\n0x62d0af"]
    BB10["Block 10\n0x62d0b0\n0x62d0cb"]
    BB11["Block 11\n0x62d0cc\n0x62d0cf"]
    BB12["Block 12\n0x62d0d0\n0x62d0d3"]
    BB13["Block 13\n0x62d0d4\n0x62d0eb"]
    BB14["Block 14\n0x62d0ec\n0x62d0f3"]
    BB15["Block 15\n0x62d0f4\n0x62d0ff"]
    BB16["Block 16\n0x62d100\n0x62d10f"]
    BB17["Block 17\n0x62d110\n0x62d127"]
    BB18["Block 18\n0x62d128\n0x62d247"]
    BB19["Block 19\n0x62d248\n0x62d24f"]
    BB20["Block 20\n0x62d250\n0x62d29f"]
    BB21["Block 21\n0x62d2a0\n0x62d2af"]
    BB22["Block 22\n0x62d2b0\n0x62d2c3"]
    BB23["Block 23\n0x62d2c4\n0x62d2cf"]
    BB24["Block 24\n0x62d2d0\n0x62d2df"]
    BB25["Block 25\n0x62d2e0\n0x62d2e7"]
    BB26["Block 26\n0x62d2e8\n0x62d2eb"]
    BB27["Block 27\n0x62d2ec\n0x62d2fb"]
    BB28["Block 28\n0x62d2fc\n0x62d34b"]
    BB29["Block 29\n0x62d34c\n0x62d34f"]
    BB30["Block 30\n0x62d350\n0x62d397"]
    BB31["Block 31\n0x62d398\n0x62d3c3"]
    BB32["Block 32\n0x62d3c4\n0x62d413"]
    BB33["Block 33\n0x62d414\n0x62d49b"]
    BB34["Block 34\n0x62d49c\n0x62d4a7"]
    BB35["Block 35\n0x62d4a8\n0x62d4ab"]
    BB36["Block 36\n0x62d4ac\n0x62d4bf"]
    BB37["Block 37\n0x62d4c0\n0x62d4c3"]
    BB38["Block 38\n0x62d4c4\n0x62d4d3"]
    BB39["Block 39\n0x62d4d4\n0x62d4f7"]
    BB40["Block 40\n0x62d4f8\n0x62d4fb"]
    BB41["Block 41\n0x62d4fc\n0x62d503"]
    BB42["Block 42\n0x62d504\n0x62d50f"]
    BB43["Block 43\n0x62d510\n0x62d51b"]
    BB44["Block 44\n0x62d51c\n0x62d51f"]
    BB45["Block 45\n0x62d520\n0x62d52b"]
    BB46["Block 46\n0x62d52c\n0x62d53b"]
    BB47["Block 47\n0x62d53c\n0x62d53f"]
    BB48["Block 48\n0x62d540\n0x62d547"]
    BB49["Block 49\n0x62d548\n0x62d54b"]
    BB50["Block 50\n0x62d54c\n0x62d55f"]
    BB51["Block 51\n0x62d560\n0x62d563"]
    BB52["Block 52\n0x62d564\n0x62d573"]
    BB53["Block 53\n0x62d574\n0x62d593"]
    BB54["Block 54\n0x62d594\n0x62d597"]
    BB55["Block 55\n0x62d598\n0x62d59f"]
    BB56["Block 56\n0x62d5a0\n0x62d5af"]
    BB57["Block 57\n0x62d5b0\n0x62d5b7"]
    BB58["Block 58\n0x62d5b8\n0x62d5bf"]
    BB59["Block 59\n0x62d5c0\n0x62d5c7"]
    BB60["Block 60\n0x62d5c8\n0x62d5cb"]
    BB61["Block 61\n0x62d5cc\n0x62d5d7"]
    BB62["Block 62\n0x62d5d8\n0x62d5e7"]
    BB63["Block 63\n0x62d5e8\n0x62d5f7"]
    BB64["Block 64\n0x62d5f8\n0x62d61b"]
    BB65["Block 65\n0x62d61c\n0x62d627"]
    BB66["Block 66\n0x62d628\n0x62d657"]
    BB0 -->|"CONDITIONAL JUMP"| BB65
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB65
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB65
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB65
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB65
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB11
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB48
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB63
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB49
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB63
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB63
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB63
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB63
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB42
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB40
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB63
    BB48 -->|"UNCONDITIONAL JUMP"| BB64
    BB49 -->|"CONDITIONAL JUMP"| BB63
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB63
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB63
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB62
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB61
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB56
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB54
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62cfdc | 0x62d047 | 27 |
| 1 | 0x62d048 | 0x62d053 | 3 |
| 2 | 0x62d054 | 0x62d05f | 3 |
| 3 | 0x62d060 | 0x62d067 | 2 |
| 4 | 0x62d068 | 0x62d073 | 3 |
| 5 | 0x62d074 | 0x62d07f | 3 |
| 6 | 0x62d080 | 0x62d087 | 2 |
| 7 | 0x62d088 | 0x62d09b | 5 |
| 8 | 0x62d09c | 0x62d0ab | 4 |
| 9 | 0x62d0ac | 0x62d0af | 1 |
| 10 | 0x62d0b0 | 0x62d0cb | 7 |
| 11 | 0x62d0cc | 0x62d0cf | 1 |
| 12 | 0x62d0d0 | 0x62d0d3 | 1 |
| 13 | 0x62d0d4 | 0x62d0eb | 6 |
| 14 | 0x62d0ec | 0x62d0f3 | 2 |
| 15 | 0x62d0f4 | 0x62d0ff | 3 |
| 16 | 0x62d100 | 0x62d10f | 4 |
| 17 | 0x62d110 | 0x62d127 | 6 |
| 18 | 0x62d128 | 0x62d247 | 72 |
| 19 | 0x62d248 | 0x62d24f | 2 |
| 20 | 0x62d250 | 0x62d29f | 20 |
| 21 | 0x62d2a0 | 0x62d2af | 4 |
| 22 | 0x62d2b0 | 0x62d2c3 | 5 |
| 23 | 0x62d2c4 | 0x62d2cf | 3 |
| 24 | 0x62d2d0 | 0x62d2df | 4 |
| 25 | 0x62d2e0 | 0x62d2e7 | 2 |
| 26 | 0x62d2e8 | 0x62d2eb | 1 |
| 27 | 0x62d2ec | 0x62d2fb | 4 |
| 28 | 0x62d2fc | 0x62d34b | 20 |
| 29 | 0x62d34c | 0x62d34f | 1 |
| 30 | 0x62d350 | 0x62d397 | 18 |
| 31 | 0x62d398 | 0x62d3c3 | 11 |
| 32 | 0x62d3c4 | 0x62d413 | 20 |
| 33 | 0x62d414 | 0x62d49b | 34 |
| 34 | 0x62d49c | 0x62d4a7 | 3 |
| 35 | 0x62d4a8 | 0x62d4ab | 1 |
| 36 | 0x62d4ac | 0x62d4bf | 5 |
| 37 | 0x62d4c0 | 0x62d4c3 | 1 |
| 38 | 0x62d4c4 | 0x62d4d3 | 4 |
| 39 | 0x62d4d4 | 0x62d4f7 | 9 |
| 40 | 0x62d4f8 | 0x62d4fb | 1 |
| 41 | 0x62d4fc | 0x62d503 | 2 |
| 42 | 0x62d504 | 0x62d50f | 3 |
| 43 | 0x62d510 | 0x62d51b | 3 |
| 44 | 0x62d51c | 0x62d51f | 1 |
| 45 | 0x62d520 | 0x62d52b | 3 |
| 46 | 0x62d52c | 0x62d53b | 4 |
| 47 | 0x62d53c | 0x62d53f | 1 |
| 48 | 0x62d540 | 0x62d547 | 2 |
| 49 | 0x62d548 | 0x62d54b | 1 |
| 50 | 0x62d54c | 0x62d55f | 5 |
| 51 | 0x62d560 | 0x62d563 | 1 |
| 52 | 0x62d564 | 0x62d573 | 4 |
| 53 | 0x62d574 | 0x62d593 | 8 |
| 54 | 0x62d594 | 0x62d597 | 1 |
| 55 | 0x62d598 | 0x62d59f | 2 |
| 56 | 0x62d5a0 | 0x62d5af | 4 |
| 57 | 0x62d5b0 | 0x62d5b7 | 2 |
| 58 | 0x62d5b8 | 0x62d5bf | 2 |
| 59 | 0x62d5c0 | 0x62d5c7 | 2 |
| 60 | 0x62d5c8 | 0x62d5cb | 1 |
| 61 | 0x62d5cc | 0x62d5d7 | 3 |
| 62 | 0x62d5d8 | 0x62d5e7 | 4 |
| 63 | 0x62d5e8 | 0x62d5f7 | 4 |
| 64 | 0x62d5f8 | 0x62d61b | 9 |
| 65 | 0x62d61c | 0x62d627 | 3 |
| 66 | 0x62d628 | 0x62d657 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 4 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 20 | 24 |
| 22 | 25 |
| 25 | 26 |
| 20 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 27 | 31 |
| 27 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 42 | 47 |
| 41 | 48 |
| 35 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 55 | 58 |
| 54 | 59 |
| 34 | 60 |
| 32 | 61 |
| 61 | 62 |
| 0 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef int32 sdword |
| parameter | pFurn | Furniture_c * |
| parameter | z | float |
| parameter | y | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | heightInfo | typedef int32 sdword |
| parameter | d | int32 * |
| parameter | w | int32 * |
| parameter | force | typedef bool8 uchar |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3198b0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31fa60, 8) |
| call_arg | callee: (ram, 0x330010, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaceFurniture["PlaceFurniture"]
    PlaceFurnitureOnWall_caller["PlaceFurnitureOnWall"]
    PlaceFurnitureOnWall_caller --> PlaceFurniture
    PlaceFurnitureInCorner_caller["PlaceFurnitureInCorner"]
    PlaceFurnitureInCorner_caller --> PlaceFurniture
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> PlaceFurniture
    GetNumItems_callee["GetNumItems"]
    PlaceFurniture -->|"call"| GetNumItems_callee
    None_callee[""]
    PlaceFurniture -->|"call"| None_callee
    None_callee[""]
    PlaceFurniture -->|"call"| None_callee
    SetUnity_callee["SetUnity"]
    PlaceFurniture -->|"call"| SetUnity_callee
    SetTranslate_callee["SetTranslate"]
    PlaceFurniture -->|"call"| SetTranslate_callee
    SetUnity_callee["SetUnity"]
    PlaceFurniture -->|"call"| SetUnity_callee
    rand_callee["rand"]
    PlaceFurniture -->|"call"| rand_callee
    RotateZ_callee["RotateZ"]
    PlaceFurniture -->|"call"| RotateZ_callee
    SetUnity_callee["SetUnity"]
    PlaceFurniture -->|"call"| SetUnity_callee
    SetTranslate_callee["SetTranslate"]
    PlaceFurniture -->|"call"| SetTranslate_callee
    operator__callee["operator*"]
    PlaceFurniture -->|"call"| operator__callee
    operator__callee["operator*"]
    PlaceFurniture -->|"call"| operator__callee
    operator__callee["operator="]
    PlaceFurniture -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    SetUnity_callee["SetUnity"]
    PlaceFurniture -->|"call"| SetUnity_callee
    CMatrix_callee["CMatrix"]
    PlaceFurniture -->|"call"| CMatrix_callee
    SetUnity_callee["SetUnity"]
    PlaceFurniture -->|"call"| SetUnity_callee
    RotateZ_callee["RotateZ"]
    PlaceFurniture -->|"call"| RotateZ_callee
    None_callee[""]
    PlaceFurniture -->|"call"| None_callee
    operator__callee["operator*"]
    PlaceFurniture -->|"call"| operator__callee
    operator__callee["operator*"]
    PlaceFurniture -->|"call"| operator__callee
    operator__callee["operator="]
    PlaceFurniture -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    RemoveHead_callee["RemoveHead"]
    PlaceFurniture -->|"call"| RemoveHead_callee
    operator_new_callee["operator_new"]
    PlaceFurniture -->|"call"| operator_new_callee
    CBuilding_callee["CBuilding"]
    PlaceFurniture -->|"call"| CBuilding_callee
    None_callee[""]
    PlaceFurniture --->|"indirect"| None_callee
    SetMatrix_callee["SetMatrix"]
    PlaceFurniture -->|"call"| SetMatrix_callee
    Add_callee["Add"]
    PlaceFurniture -->|"call"| Add_callee
    AddItem_callee["AddItem"]
    PlaceFurniture -->|"call"| AddItem_callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PlaceFurniture -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x62d810` |
| `PlaceFurnitureInCorner` | `Interior_c` | `0x62da70` |
| `PlaceFurniture` | `Interior_c` | `0x320580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x62d03c` | No | Yes | GetNumItems |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62d138` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62d13c` | No | No |  |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x62d168` | No | Yes | SetUnity |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x62d17c` | No | Yes | SetTranslate |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x62d184` | No | Yes | SetUnity |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62d18c` | No | Yes | rand |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x62d1cc` | No | Yes | RotateZ |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x62d1d4` | No | Yes | SetUnity |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x62d1ec` | No | Yes | SetTranslate |
| `operator*` | `—` | `0x325af0` | `0x62d1fc` | No | Yes | operator* |
| `operator*` | `—` | `0x325af0` | `0x62d20c` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x62d218` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d220` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d228` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d230` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d238` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d240` | No | Yes | ~CMatrix |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x62d24c` | No | Yes | SetUnity |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x62d25c` | No | Yes | CMatrix |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x62d274` | No | Yes | SetUnity |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x62d294` | No | Yes | RotateZ |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62d390` | No | No |  |
| `operator*` | `—` | `0x325af0` | `0x62d3d0` | No | Yes | operator* |
| `operator*` | `—` | `0x325af0` | `0x62d3e0` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x62d3ec` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d3f4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d3fc` | No | Yes | ~CMatrix |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x62d408` | No | Yes | RemoveHead |
| `operator_new` | `CBuilding` | `0x330010` | `0x62d418` | No | Yes | operator_new |
| `CBuilding` | `CBuilding` | `0x32a140` | `0x62d420` | No | Yes | CBuilding |
| `(unique, 0x10000782, 8)` | `—` | `(unique, 0x10000782, 8)` | `0x62d438` | Yes | No |  |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x62d444` | No | Yes | SetMatrix |
| `Add` | `CWorld` | `0x32b1e0` | `0x62d478` | No | Yes | Add |
| `AddItem` | `List_c` | `0x324fa0` | `0x62d48c` | No | Yes | AddItem |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d5fc` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d604` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d60c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62d614` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941370` | — | — | DATA | No | Yes |
| `0x32058c` | Interior_c::PlaceFurniture | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a670` | — | — | INDIRECTION | No | Yes |
| `0x8d8228` | — | — | DATA | No | Yes |
| `0x62d9e8` | Interior_c::PlaceFurnitureOnWall | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dbc8` | Interior_c::PlaceFurnitureInCorner | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | Interior_c::PlaceFurniture | Interior_c | WRITE | Yes | Yes |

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

