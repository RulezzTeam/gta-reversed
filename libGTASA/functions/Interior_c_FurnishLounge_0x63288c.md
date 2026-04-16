# Function: `FurnishLounge`

> **Qualified Name:** `Interior_c::FurnishLounge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63288c` |
| **Signature** | `void FurnishLounge(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 726 |
| **Body Range** | `0x63288c` .. `0x6333e3` |

## Function Metadata

**Comment:**

InteriorLounge.cpp:39
DWARF DIE: b5891b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FurnishLounge(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63288c
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void FurnishLounge(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * CALLEE: PlaceFurnitureInCorner @ 0x31e370 | Interior_c
 * CALLEE: Lounge_AddTV @ 0x6333e4 | Interior_c
 * CALLEE: SetCornerTiles @ 0x331270 | Interior_c
 * CALLEE: AddGotoPt @ 0x3196d0 | Interior_c
 * CALLEE: GetRandomId @ 0x32cd70 | FurnitureManager_c
 * CALLEE: PlaceFurnitureOnWall @ 0x32ec80 | Interior_c
 * CALLEE: Lounge_AddSofaInfo @ 0x6335f8 | Interior_c
 * CALLEE: Lounge_AddChairInfo @ 0x63377c | Interior_c
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: PlaceObject @ 0x3294e0 | Interior_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindEmptyTiles @ 0x327850 | Interior_c
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: PlaceFurniture @ 0x320580 | Interior_c
 * CALLEE: GetTileStatus @ 0x320ee0 | Interior_c
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: CEntity * | CEntity
 * TYPE: byte | byte
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorLounge.cpp:39
   DWARF DIE: b5891b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FurnishLounge(Interior_c * this) */

void __thiscall Interior_c::FurnishLounge(Interior_c *this)

{
  byte bVar1;
  byte bVar2;
  int x;
  bool8 bVar3;
  int32 iVar4;
  uint uVar5;
  uint uVar6;
  CEntity *pCVar7;
  Furniture_c *pFVar8;
  int32 y;
  int32 d;
  CInteriorAttr *pCVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int32 local_78;
  int32 iStack_74;
  int32 iStack_70;
  uint local_6c;
  int32 iStack_68;
  int32 iStack_64;
  
                    /* Unresolved local var: int32 tvWallId@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 w@[???]
                       Unresolved local var: int32 y@[???]
                       Unresolved local var: int32 x@[???]
                       Unresolved local var: int32 wallId@[???]
                       Unresolved local var: int32 bottom@[???]
                       Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 top@[???]
                       Unresolved local var: int32 right@[???]
                       Unresolved local var: int32 startPos@[???]
                       Unresolved local var: CEntity * pSofaEntity@[???]
                       Unresolved local var: CEntity * pChairEntity@[???]
                       Unresolved local var: int32 yPos@[???]
                       Unresolved local var: int32 xPos@[???]
                       Unresolved local var: int32 randChance@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: float lightX@[???]
                       Unresolved local var: float lightY@[???]
                       Unresolved local var: int32 numFloorInfos@[???]
                       Unresolved local var: int32 space@[???] */
  pCVar9 = this->m_box;
  bVar1 = pCVar9->m_width;
  bVar2 = pCVar9->m_depth;
  SetTilesStatus(this,pCVar9->m_door + -1,0,2,1,7,'\0');
  SetTilesStatus(this,this->m_box->m_door + -2,0,1,1,2,'\0');
  SetTilesStatus(this,this->m_box->m_door + 1,0,1,1,2,'\0');
  iVar4 = 2;
  y = -1;
  d = 1;
  pCVar7 = PlaceFurnitureInCorner
                     (this,2,2,-1,0.0,1,-1,0,(int32 *)&local_6c,&iStack_70,&iStack_74,&iStack_64,
                      &iStack_68);
  uVar5 = 0xffffffff;
  if (pCVar7 != (CEntity *)0x0) {
    Lounge_AddTV(this,local_6c,iVar4,y,d);
    uVar5 = local_6c;
  }
  SetCornerTiles(this,local_6c,2,2,'\x01');
  uVar12 = (uint)this->m_box->m_depth;
  iVar10 = uVar12 - 2;
  uVar6 = (uint)this->m_box->m_width;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
  x = uVar6 - 2;
  if (2 < uVar6) {
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      SetTilesStatus(this,iVar11,iVar10,1,1,3,'\0');
      SetTilesStatus(this,iVar11,1,1,1,3,'\0');
    } while (x != iVar11);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 j@[???] */
  if (2 < uVar12) {
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      SetTilesStatus(this,1,iVar11,1,1,3,'\0');
      SetTilesStatus(this,x,iVar11,1,1,3,'\0');
    } while (iVar10 != iVar11);
  }
  AddGotoPt(this,1,1,0.0,0.0);
  AddGotoPt(this,1,iVar10,0.0,0.0);
  AddGotoPt(this,x,1,0.0,0.0);
  AddGotoPt(this,x,iVar10,0.0,0.0);
  SetCornerTiles(this,0,2,2,'\0');
  SetCornerTiles(this,2,2,2,'\0');
  SetCornerTiles(this,1,2,2,'\0');
  SetCornerTiles(this,3,2,2,'\0');
  iVar4 = FurnitureManager_c::GetRandomId(&g_furnitureMan,2,0,this->m_box->m_status);
  this->m_style = (char)iVar4;
  pCVar7 = PlaceFurnitureOnWall
                     (this,2,0,(int)(char)iVar4,0.0,1,-1,-1,0,(int32 *)&local_6c,&local_78,
                      (int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  if (pCVar7 != (CEntity *)0x0) {
    Lounge_AddSofaInfo(this,local_6c,local_78,pCVar7);
    pCVar7 = PlaceFurnitureOnWall
                       (this,2,4,-1,0.0,1,local_6c,local_78,2,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0
                        ,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
    if (pCVar7 == (CEntity *)0x0) {
      PlaceFurnitureOnWall
                (this,2,4,-1,0.0,1,local_6c,local_78,3,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,
                 (int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
    }
  }
  pCVar7 = PlaceFurnitureOnWall
                     (this,2,1,(int)this->m_style,0.0,1,-1,-1,0,(int32 *)&local_6c,&local_78,
                      (int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  if (pCVar7 != (CEntity *)0x0) {
    Lounge_AddChairInfo(this,local_6c,local_78,pCVar7);
  }
  pCVar7 = PlaceFurnitureOnWall
                     (this,2,1,(int)this->m_style,0.0,1,-1,-1,0,(int32 *)&local_6c,&local_78,
                      (int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  if (pCVar7 != (CEntity *)0x0) {
    Lounge_AddChairInfo(this,local_6c,local_78,pCVar7);
  }
  if ((0xe < (uint)bVar2 + (uint)bVar1) &&
     (pCVar7 = PlaceFurnitureOnWall
                         (this,2,1,(int)this->m_style,0.0,1,-1,-1,0,(int32 *)&local_6c,&local_78,
                          (int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0),
     pCVar7 != (CEntity *)0x0)) {
    Lounge_AddChairInfo(this,local_6c,local_78,pCVar7);
  }
  if (uVar5 == 0) {
    SetCornerTiles(this,2,2,0,'\0');
LAB_00632d90:
    SetCornerTiles(this,1,2,0,'\0');
  }
  else {
    SetCornerTiles(this,0,2,0,'\0');
    if (uVar5 == 2) goto LAB_00632d90;
    SetCornerTiles(this,2,2,0,'\0');
    if ((uVar5 != 1) && (SetCornerTiles(this,1,2,0,'\0'), uVar5 == 3)) goto LAB_00632dc0;
  }
  SetCornerTiles(this,3,2,0,'\0');
LAB_00632dc0:
  pCVar7 = PlaceFurnitureOnWall
                     (this,2,6,-1,0.0,1,-1,-1,0,(int32 *)&local_6c,(int32 *)0x0,&iStack_7c,&local_80
                      ,(int32 *)0x0,(int32 *)0x0);
  if (pCVar7 != (CEntity *)0x0) {
                    /* Begin: inline void Lounge_AddHifi(Interior_c * this, int32 wallId, int32 x,
                       int32 y, int32 d)
                       Unresolved local var: int32 dir@[???]
                       Unresolved local var: float xPos@[???]
                       Unresolved local var: float yPos@[???]
                       Unresolved local var: Furniture_c * pFurnHifi@[???] */
    fVar15 = (float)iStack_7c;
    fVar16 = (float)local_80;
    if ((local_6c | 2) == 2) {
      fVar15 = fVar15 + 0.5;
      fVar13 = fVar16;
    }
    else {
      fVar13 = fVar16 + 0.5;
      if ((local_6c | 2) != 3) {
        fVar13 = fVar16;
      }
    }
    pFVar8 = FurnitureManager_c::GetFurniture(&g_furnitureMan,2,8,-1,this->m_box->m_status);
    PlaceObject(this,'\x01',pFVar8,fVar15 + 0.5,fVar13 + 0.5,0.5,(float)(local_6c & 3) * 90.0);
  }
  PlaceFurnitureOnWall
            (this,2,5,-1,0.0,1,-1,-1,0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,
             (int32 *)0x0,(int32 *)0x0);
  PlaceFurnitureOnWall
            (this,8,0,-1,0.0,1,-1,-1,0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,
             (int32 *)0x0,(int32 *)0x0);
  PlaceFurnitureOnWall
            (this,8,0,-1,0.0,1,-1,-1,0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,
             (int32 *)0x0,(int32 *)0x0);
  bVar1 = this->m_box->m_status;
  if (bVar1 < 0x4b) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    fVar15 = (float)(uVar5 & 0xffff) * 1.5258789e-05;
    if (bVar1 < 0x32) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max) */
      iVar10 = (int)(fVar15 * 50.0) + 0x32;
    }
    else {
      iVar10 = (int)(fVar15 * 30.0) + 0x14;
    }
  }
  else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    iVar10 = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 20.0);
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar5 = rand();
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 rugY@[???]
                       Unresolved local var: int32 rugX@[???] */
  if (((int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 60.0) < iVar10) &&
     (bVar3 = FindEmptyTiles(this,2,2,&iStack_84,&local_88), bVar3 != '\0')) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: Furniture_c * pFurn@[???] */
    pFVar8 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,2,-1,this->m_box->m_status);
    PlaceObject(this,'\0',pFVar8,(float)iStack_84 + 0.5,(float)local_88 + 0.5,0.05,0.0);
    SetTilesStatus(this,iStack_84,local_88,2,2,2,'\0');
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar5 = rand();
                    /* Begin: lexical_block_9
                       Unresolved local var: int32 magsY@[???]
                       Unresolved local var: int32 magsX@[???] */
  if (((int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0) < iVar10) &&
     (bVar3 = FindEmptyTiles(this,1,1,&iStack_84,&local_88), bVar3 != '\0')) {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: Furniture_c * pFurn@[???] */
    pFVar8 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,5,-1,this->m_box->m_status);
    PlaceObject(this,'\0',pFVar8,(float)iStack_84 + 0.5,(float)local_88 + 0.5,0.05,0.0);
    SetTilesStatus(this,iStack_84,local_88,1,1,2,'\0');
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar5 = rand();
                    /* Begin: lexical_block_11
                       Unresolved local var: int32 foodY@[???]
                       Unresolved local var: int32 foodX@[???] */
  if (((int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0) < iVar10) &&
     (bVar3 = FindEmptyTiles(this,1,1,&iStack_84,&local_88), bVar3 != '\0')) {
                    /* Begin: lexical_block_11_0
                       Unresolved local var: Furniture_c * pFurn@[???] */
    pFVar8 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,4,-1,this->m_box->m_status);
    PlaceObject(this,'\0',pFVar8,(float)iStack_84 + 0.5,(float)local_88 + 0.5,0.05,0.0);
    SetTilesStatus(this,iStack_84,local_88,1,1,2,'\0');
  }
  pFVar8 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,1,-1,this->m_box->m_status);
  fVar15 = (float)NEON_ucvtf((uint)pFVar8->m_width);
  fVar16 = (float)NEON_ucvtf((uint)pFVar8->m_depth);
  fVar13 = (float)NEON_ucvtf((uint)this->m_box->m_width);
  fVar14 = (float)NEON_ucvtf((uint)this->m_box->m_depth);
  PlaceFurniture(this,pFVar8,(int)(fVar15 * -0.5 + fVar13 * 0.5),(int)(fVar16 * -0.5 + fVar14 * 0.5)
                 ,0.0,0,0,&iStack_64,&iStack_68,'\0');
                    /* Begin: lexical_block_12
                       Unresolved local var: int32 i@[???] */
  pCVar9 = this->m_box;
  if (1 < pCVar9->m_width) {
    iVar10 = 0;
    do {
                    /* Begin: lexical_block_12_0
                       Unresolved local var: int32 timeStatusBottom@[???]
                       Unresolved local var: int32 timeStatusTop@[???] */
      uVar5 = GetTileStatus(this,iVar10,0);
      uVar6 = GetTileStatus(this,iVar10,this->m_box->m_depth - 1);
      if ((uVar5 | 2) == 2) {
        AddInteriorInfo(this,2,(float)iVar10,0.0,2,(CEntity *)0x0);
      }
      if ((uVar6 | 2) == 2) {
        AddInteriorInfo(this,2,(float)iVar10,(float)(int)(this->m_box->m_depth - 1),0,(CEntity *)0x0
                       );
      }
      pCVar9 = this->m_box;
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(pCVar9->m_width - 1));
  }
                    /* Begin: lexical_block_13
                       Unresolved local var: int32 i@[???] */
  if (3 < pCVar9->m_depth) {
    iVar10 = 1;
    do {
                    /* Begin: lexical_block_13_0
                       Unresolved local var: int32 timeStatusLeft@[???]
                       Unresolved local var: int32 timeStatusRight@[???] */
      uVar5 = GetTileStatus(this,0,iVar10);
      uVar6 = GetTileStatus(this,this->m_box->m_width - 1,iVar10);
      if ((uVar5 | 2) == 2) {
        AddInteriorInfo(this,2,0.0,(float)iVar10,1,(CEntity *)0x0);
      }
      if ((uVar6 | 2) == 2) {
        AddInteriorInfo(this,2,(float)(int)(this->m_box->m_width - 1),(float)iVar10,3,(CEntity *)0x0
                       );
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(this->m_box->m_depth - 2));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6328b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6328b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6328c0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6328c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6328c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6328c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6328c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6328c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6328d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x6328d0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6328d8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 11 | `0x6328d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6328d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6328d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6328d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6328d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6328d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6328dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6328dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6328ec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6328ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6328fc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 22 | `0x6328fc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x632900` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 24 | `0x632900` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x632900` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x632900` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x632900` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x632900` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x632900` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x632904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x632904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x632914` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x632914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x632924` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x632924` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x632928` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 37 | `0x632928` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x632928` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x632928` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x632928` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x632928` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x632928` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x63292c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x632930` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x632934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x632938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x632940` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 48 | `0x632944` | **COPY** | `(register, 0x4018, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 49 | `0x63294c` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 50 | `0x632954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x632968` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x63296c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e370, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 53 | `0x63296c` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x63296c` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x63296c` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63296c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x63296c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x63296c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x63296c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x63296c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x63296c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x63296c` | **CAST** | `(unique, 0x10000aff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x632974` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x632974` | **CBRANCH** | `` | `(ram, 0x632988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x632974` | **COPY** | `(unique, 0x10000ae7, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 66 | `0x63297c` | **CALL** | `` | `(ram, 0x6333e4, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94...` | Direct function call |
| 67 | `0x63297c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x63297c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x63297c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x63297c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x63297c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x63297c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x632984` | **COPY** | `(unique, 0x10000aeb, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 74 | `0x632988` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000ae7, 4), (unique, 0x10000aeb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x632988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x632988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x632988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x632988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x632988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x632988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x632998` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94...` | Direct function call |
| 82 | `0x632998` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x632998` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x632998` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x632998` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x632998` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x632998` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x63299c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x63299c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6329a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x6329a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6329a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x6329a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6329a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer subtraction |
| 95 | `0x6329a8` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6329ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 97 | `0x6329ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x6329b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 99 | `0x6329b4` | **CBRANCH** | `` | `(ram, 0x632a08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6329b8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x6329bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x6329bc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6329bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6329bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6329bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6329bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6329bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6329bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6329dc` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 110 | `0x6329dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6329dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6329dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6329dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6329dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6329dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6329fc` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 117 | `0x6329fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6329fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6329fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6329fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6329fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6329fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x632a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 124 | `0x632a04` | **CBRANCH** | `` | `(ram, 0x6329bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x632a08` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40d0, 4)` | Unsigned integer less-than (<) |
| 126 | `0x632a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x632a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x632a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x632a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x632a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x632a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x632a0c` | **CBRANCH** | `` | `(ram, 0x632a60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 133 | `0x632a10` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x632a14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x632a14` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x632a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x632a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x632a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x632a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x632a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x632a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x632a34` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 143 | `0x632a34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x632a34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x632a34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x632a34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x632a34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x632a34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x632a54` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 150 | `0x632a54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x632a54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x632a54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x632a54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x632a54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x632a54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x632a58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 157 | `0x632a5c` | **CBRANCH** | `` | `(ram, 0x632a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x632a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x632a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x632a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x632a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x632a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x632a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x632a74` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 165 | `0x632a74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x632a74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x632a74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x632a74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x632a74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x632a74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x632a8c` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 172 | `0x632a8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x632a8c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x632a8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x632a8c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x632a8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x632a8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x632aa4` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 179 | `0x632aa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x632aa4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x632aa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x632aa4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x632aa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x632aa4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x632abc` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 186 | `0x632abc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x632abc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x632abc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x632abc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x632abc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x632abc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x632ad4` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 193 | `0x632ad4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x632ad4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x632ad4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x632ad4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x632ad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x632ad4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x632aec` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 200 | `0x632aec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x632aec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x632aec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x632aec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x632aec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x632aec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x632b04` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 207 | `0x632b04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x632b04` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x632b04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x632b04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x632b04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x632b04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x632b1c` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 214 | `0x632b1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x632b1c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x632b1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x632b1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x632b1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x632b1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x632b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x632b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x632b30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x632b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x632b38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cd70, 8), (unique, 0x1000087f, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 225 | `0x632b38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x632b38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x632b38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x632b38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x632b38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x632b38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x632b38` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x632b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 233 | `0x632b3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x632b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x632b40` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x74700, 1)` | Sign-extend integer to a larger bit-width |
| 236 | `0x632b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x632b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x632b78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 239 | `0x632b78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x632b78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x632b78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x632b78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x632b78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x632b78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x632b78` | **CAST** | `(unique, 0x10000b07, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 246 | `0x632b80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x632b80` | **CBRANCH** | `` | `(ram, 0x632c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x632b94` | **CALL** | `` | `(ram, 0x6335f8, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94...` | Direct function call |
| 249 | `0x632b94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x632b94` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x632b94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x632b94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x632b94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x632b94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x632bc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 256 | `0x632bc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x632bc8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x632bc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x632bc8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x632bc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x632bc8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x632bcc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 263 | `0x632bcc` | **CBRANCH** | `` | `(ram, 0x632c04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 264 | `0x632c00` | **CALL** | `` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 265 | `0x632c00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x632c00` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x632c00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x632c00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x632c00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x632c00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x632c04` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x632c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x632c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x632c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x632c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x632c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x632c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x632c04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x632c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 280 | `0x632c34` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 281 | `0x632c34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x632c34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x632c34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x632c34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x632c34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x632c34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x632c34` | **CAST** | `(unique, 0x10000b0f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x632c3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 289 | `0x632c3c` | **CBRANCH** | `` | `(ram, 0x632c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 290 | `0x632c50` | **CALL** | `` | `(ram, 0x63377c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94...` | Direct function call |
| 291 | `0x632c50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x632c50` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x632c50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x632c50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x632c50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x632c50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x632c54` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 298 | `0x632c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x632c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x632c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x632c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x632c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x632c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x632c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x632c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x632c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x632c88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x40c0, 4)` | Integer addition |
| 308 | `0x632c88` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x632c88` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 310 | `0x632c90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 311 | `0x632c90` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 312 | `0x632c90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x632c90` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x632c90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x632c90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x632c90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x632c90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x632c90` | **CAST** | `(unique, 0x10000b17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 319 | `0x632c98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 320 | `0x632c98` | **CBRANCH** | `` | `(ram, 0x632cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 321 | `0x632cac` | **CALL** | `` | `(ram, 0x63377c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94...` | Direct function call |
| 322 | `0x632cac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x632cac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x632cac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x632cac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x632cac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x632cac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x632cb0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 329 | `0x632cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x632cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x632cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x632cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x632cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x632cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x632cb4` | **CBRANCH** | `` | `(ram, 0x632d10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 336 | `0x632cb8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 337 | `0x632cb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x632cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x632cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x632cf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 341 | `0x632cf0` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 342 | `0x632cf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x632cf0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x632cf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x632cf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x632cf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x632cf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x632cf0` | **CAST** | `(unique, 0x10000b1f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 349 | `0x632cf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 350 | `0x632cf8` | **CBRANCH** | `` | `(ram, 0x632d10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 351 | `0x632d0c` | **CALL** | `` | `(ram, 0x63377c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94...` | Direct function call |
| 352 | `0x632d0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x632d0c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x632d0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x632d0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x632d0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x632d10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 358 | `0x632d10` | **CBRANCH** | `` | `(ram, 0x632d78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 359 | `0x632d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x632d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x632d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x632d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x632d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x632d28` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 365 | `0x632d28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x632d28` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x632d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x632d28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x632d28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x632d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 371 | `0x632d30` | **CBRANCH** | `` | `(ram, 0x632d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 372 | `0x632d48` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 373 | `0x632d48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x632d48` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x632d48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x632d48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x632d48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x632d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 379 | `0x632d50` | **CBRANCH** | `` | `(ram, 0x632da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x632d68` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 381 | `0x632d68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x632d68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x632d68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x632d68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x632d68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x632d6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 387 | `0x632d70` | **CBRANCH** | `` | `(ram, 0x632da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x632d8c` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 389 | `0x632d8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x632d8c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x632d8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x632d8c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x632d8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x632d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x632d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x632d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x632d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x632d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x632da4` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 400 | `0x632da4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x632da4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x632da4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x632da4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x632da4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x632da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x632da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x632da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x632da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x632da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x632dbc` | **CALL** | `` | `(ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 411 | `0x632dbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x632dbc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x632dbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x632dbc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x632dbc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x632dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x632dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x632dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x632dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x632dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x632dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x632dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x632dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x632dfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 425 | `0x632dfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x632dfc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x632dfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x632dfc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x632dfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x632dfc` | **CAST** | `(unique, 0x10000b27, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 431 | `0x632e00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 432 | `0x632e00` | **CBRANCH** | `` | `(ram, 0x632e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 433 | `0x632e0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3, 4)` | Bitwise AND |
| 434 | `0x632e10` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2, 4)` | Bitwise OR |
| 435 | `0x632e14` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff84, 4)` | P-code operation |
| 436 | `0x632e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 437 | `0x632e1c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff80, 4)` | P-code operation |
| 438 | `0x632e24` | **CBRANCH** | `` | `(ram, 0x632e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x632e28` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 440 | `0x632e2c` | **BRANCH** | `` | `(ram, 0x632e3c, 1)` | Unconditional jump to target address |
| 441 | `0x632e2c` | **COPY** | `(unique, 0x10000aef, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 442 | `0x632e30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 443 | `0x632e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 444 | `0x632e38` | **CBRANCH** | `` | `(ram, 0x632e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x632e38` | **COPY** | `(unique, 0x10000af3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 446 | `0x632e38` | **COPY** | `(unique, 0x10000af7, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 447 | `0x632e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x632e3c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x632e3c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000aef, 4), (unique, 0x10000af3, 4), (unique, 0x10000af7...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x632e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x632e4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 452 | `0x632e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x632e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000887, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 454 | `0x632e58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x632e58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x632e58` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x632e68` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 458 | `0x632e70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 459 | `0x632e74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 460 | `0x632e78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| 461 | `0x632e84` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 462 | `0x632e84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x632e84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x632e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x632e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x632eb8` | **CALL** | `` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 467 | `0x632eb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x632eb8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x632eec` | **CALL** | `` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 470 | `0x632eec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x632eec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x632f20` | **CALL** | `` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 473 | `0x632f20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x632f20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x632f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 476 | `0x632f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x632f28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 478 | `0x632f28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x632f2c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x4b, 1)` | Unsigned integer less-than (<) |
| 480 | `0x632f30` | **CBRANCH** | `` | `(ram, 0x632f5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 481 | `0x632f34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 482 | `0x632f34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x632f34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x632f40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 485 | `0x632f44` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 486 | `0x632f48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 487 | `0x632f50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 488 | `0x632f54` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 489 | `0x632f58` | **BRANCH** | `` | `(ram, 0x632fa4, 1)` | Unconditional jump to target address |
| 490 | `0x632f5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 491 | `0x632f5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x632f5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x632f68` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 494 | `0x632f6c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 495 | `0x632f70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x32, 1)` | Unsigned integer less-than (<) |
| 496 | `0x632f74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 497 | `0x632f78` | **CBRANCH** | `` | `(ram, 0x632f90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 498 | `0x632f80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 499 | `0x632f84` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 500 | `0x632f88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Integer addition |
| 501 | `0x632f8c` | **BRANCH** | `` | `(ram, 0x632fa4, 1)` | Unconditional jump to target address |
| 502 | `0x632f98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 503 | `0x632f9c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 504 | `0x632fa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Integer addition |
| 505 | `0x632fa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 506 | `0x632fa4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x632fa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x632fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x632fa4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x632fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x632fb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 512 | `0x632fbc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 513 | `0x632fc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 514 | `0x632fc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 515 | `0x632fc8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 516 | `0x632fd0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 517 | `0x632fd0` | **CBRANCH** | `` | `(ram, 0x633064, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 518 | `0x632fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x632fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x632fe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 521 | `0x632fe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x632fe8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x632ff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 524 | `0x632ff0` | **CBRANCH** | `` | `(ram, 0x633064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 525 | `0x632ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 526 | `0x632ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x633004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 528 | `0x633004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x633010` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000088f, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 530 | `0x633010` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x633010` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x633010` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x633024` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| 534 | `0x633028` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| 535 | `0x63302c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 536 | `0x633030` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 537 | `0x633044` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 538 | `0x633044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x633044` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x633060` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff7c...` | Direct function call |
| 541 | `0x633060` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x633060` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x633064` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 544 | `0x633064` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x633064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x633064` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x633064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x633070` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 549 | `0x633074` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 550 | `0x633078` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 551 | `0x63307c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 552 | `0x633080` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 553 | `0x633088` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 554 | `0x633088` | **CBRANCH** | `` | `(ram, 0x63311c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 555 | `0x633094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x633098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6330a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 558 | `0x6330a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6330a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6330a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 561 | `0x6330a8` | **CBRANCH** | `` | `(ram, 0x63311c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 562 | `0x6330ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 563 | `0x6330ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6330bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 565 | `0x6330bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6330c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000897, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 567 | `0x6330c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6330c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6330c8` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6330dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| 571 | `0x6330e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| 572 | `0x6330e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 573 | `0x6330e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 574 | `0x6330fc` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 575 | `0x6330fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6330fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x633118` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff7c...` | Direct function call |
| 578 | `0x633118` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x633118` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x63311c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 581 | `0x63311c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x63311c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x63311c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x63311c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x633120` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 586 | `0x633124` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 587 | `0x633128` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 588 | `0x63312c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 589 | `0x633130` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 590 | `0x633138` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 591 | `0x633138` | **CBRANCH** | `` | `(ram, 0x6331cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 592 | `0x633144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x633148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x633150` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 595 | `0x633150` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x633150` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x633158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 598 | `0x633158` | **CBRANCH** | `` | `(ram, 0x6331cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 599 | `0x63315c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 600 | `0x63315c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x63316c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 602 | `0x63316c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x633178` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000089f, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 604 | `0x633178` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x633178` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x633178` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x63318c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| 608 | `0x633190` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| 609 | `0x633194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 610 | `0x633198` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 611 | `0x6331ac` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 612 | `0x6331ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6331ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6331c8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff7c...` | Direct function call |
| 615 | `0x6331cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x6331cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x6331dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 618 | `0x6331dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6331e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100008a7, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 620 | `0x6331e8` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6331ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x6331ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6331f4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 624 | `0x6331f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6331f8` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 626 | `0x6331f8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 627 | `0x6331f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6331fc` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 629 | `0x6331fc` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 630 | `0x6331fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x633200` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 632 | `0x633200` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 633 | `0x633200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x633208` | **CALLOTHER** | `(unique, 0x10000b2f, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 635 | `0x633208` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 636 | `0x633208` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000b2f, 4)` | Type cast without changing bit representation |
| 637 | `0x63320c` | **CALLOTHER** | `(unique, 0x10000b33, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 638 | `0x63320c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000b33, 4)` | Type cast without changing bit representation |
| 639 | `0x633210` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 640 | `0x633214` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 641 | `0x63321c` | **CALLOTHER** | `(unique, 0x10000b37, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 642 | `0x63321c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000b37, 4)` | Type cast without changing bit representation |
| 643 | `0x633220` | **CALLOTHER** | `(unique, 0x10000b3b, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 644 | `0x633220` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000b3b, 4)` | Type cast without changing bit representation |
| 645 | `0x633224` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 646 | `0x633224` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 647 | `0x633228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 648 | `0x633228` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 649 | `0x63322c` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 650 | `0x633230` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 651 | `0x633238` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x63323c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x633254` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 654 | `0x633258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 655 | `0x633258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x63325c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 657 | `0x63325c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x633260` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 659 | `0x633264` | **CBRANCH** | `` | `(ram, 0x633310, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 660 | `0x633268` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 661 | `0x63326c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x633278` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320ee0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (co...` | Direct function call |
| 663 | `0x63327c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 664 | `0x63327c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x63328c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 666 | `0x63328c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x633290` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 668 | `0x633290` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 669 | `0x633294` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320ee0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (un...` | Direct function call |
| 670 | `0x633298` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 671 | `0x63329c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 672 | `0x6332a4` | **CBRANCH** | `` | `(ram, 0x6332c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x6332a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 674 | `0x6332c0` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x2, 4), (register...` | Direct function call |
| 675 | `0x6332c4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 676 | `0x6332c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 677 | `0x6332cc` | **CBRANCH** | `` | `(ram, 0x6332f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 678 | `0x6332d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x6332d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x6332d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 681 | `0x6332e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 682 | `0x6332e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6332ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 684 | `0x6332ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 685 | `0x6332f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000b3f, 4)` | P-code operation |
| 686 | `0x6332f0` | **CAST** | `(unique, 0x10000b3f, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 687 | `0x6332f4` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x2, 4), (register...` | Direct function call |
| 688 | `0x6332f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 689 | `0x6332f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6332fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 691 | `0x633300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 692 | `0x633300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x633304` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 694 | `0x633304` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 695 | `0x63330c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000b43, 4)` | Signed integer less-than (<) |
| 696 | `0x63330c` | **CBRANCH** | `` | `(ram, 0x63326c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 697 | `0x63330c` | **CAST** | `(unique, 0x10000b43, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 698 | `0x633310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 699 | `0x633310` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x633310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x633314` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 702 | `0x633318` | **CBRANCH** | `` | `(ram, 0x6333c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 703 | `0x63331c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 704 | `0x633320` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x63332c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320ee0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 706 | `0x633330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 707 | `0x633330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x633340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 709 | `0x633340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x633344` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 711 | `0x633344` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 712 | `0x633348` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320ee0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (reg...` | Direct function call |
| 713 | `0x63334c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 714 | `0x633350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 715 | `0x633358` | **CBRANCH** | `` | `(ram, 0x633378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 716 | `0x63335c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 717 | `0x633374` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 718 | `0x633378` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 719 | `0x63337c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 720 | `0x633380` | **CBRANCH** | `` | `(ram, 0x6333ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 721 | `0x633384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 722 | `0x633384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x633388` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 724 | `0x633394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 725 | `0x633394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x6333a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 727 | `0x6333a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 728 | `0x6333a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000b47, 4)` | P-code operation |
| 729 | `0x6333a4` | **CAST** | `(unique, 0x10000b47, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 730 | `0x6333a8` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x2, 4), (register...` | Direct function call |
| 731 | `0x6333ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 732 | `0x6333ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6333b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 734 | `0x6333b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 735 | `0x6333b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x6333b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 737 | `0x6333b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 738 | `0x6333c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000b4b, 4)` | Signed integer less-than (<) |
| 739 | `0x6333c0` | **CBRANCH** | `` | `(ram, 0x633320, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 740 | `0x6333c0` | **CAST** | `(unique, 0x10000b4b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 741 | `0x6333e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x5040, 4) | ? | — | 1614 | 11077 | 9463 |
| fVar16 | (register, 0x5120, 4) | ? | — | 903 | 11068 | 10165 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1997 | 2031 | 34 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1609 | 11076 | 9467 |
| fVar15 | (register, 0x5100, 4) | ? | — | 954 | 8465 | 7511 |
| fVar15 | (register, 0x5100, 4) | ? | — | 915 | 8465 | 7550 |
| fVar15 | (register, 0x5100, 4) | ? | — | 888 | 8465 | 7577 |
| uVar12 | (register, 0x40d0, 4) | ? | — | 190 | 5114 | 4924 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 211 | 8344 | 8133 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 267 | 8352 | 8085 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 211 | 8344 | 8133 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 8343 | 8344 | 1 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 267 | 8352 | 8085 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 8351 | 8352 | 1 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1628 | 11079 | 9451 |
| fVar13 | (unique, 0x10000aef, 4) | ? | — | 8470 | 11066 | 2596 |
| fVar13 | (unique, 0x10000af3, 4) | ? | — | 8470 | 11067 | 2597 |
| fVar13 | (unique, 0x10000af7, 4) | ? | — | 8470 | 11068 | 2598 |
| fVar13 | (register, 0x5060, 4) | ? | — | 1626 | 11078 | 9452 |
| fVar13 | (register, 0x5120, 4) | ? | — | 959 | 8470 | 7511 |
| d | (register, 0x4020, 4) | ? | — | 171 | 8338 | 8167 |
| d | (register, 0x4020, 4) | ? | — | 8337 | 8338 | 1 |
| y | (register, 0x4018, 4) | ? | — | 171 | 8336 | 8165 |
| y | (register, 0x4018, 4) | ? | — | 8335 | 8336 | 1 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 2019 | 8514 | 6495 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 2041 | 8514 | 6473 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 1772 | 8664 | 6892 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 1902 | 8695 | 6793 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 190 | 373 | 183 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 1155 | 8514 | 7359 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 1107 | 8514 | 7407 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 1684 | 8664 | 6980 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 8663 | 8664 | 1 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 1813 | 8695 | 6882 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 8695 | 8698 | 3 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 44 | 10996 | 10952 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 4702 | 11057 | 6355 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1661 | 11050 | 9389 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1768 | 11056 | 9288 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1696 | 1729 | 33 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1825 | 1858 | 33 |
| uVar6 | (register, 0x4040, 4) | ? | — | 193 | 4550 | 4357 |
| uVar5 | (unique, 0x10000ae7, 4) | ? | — | 8433 | 11064 | 2631 |
| uVar5 | (unique, 0x10000aeb, 4) | ? | — | 8433 | 11065 | 2632 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1972 | 1980 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1077 | 1085 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1111 | 1126 | 15 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1268 | 1276 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1418 | 1419 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1684 | 1697 | 13 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1813 | 1826 | 13 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 741 | 8433 | 7692 |
| pFVar8 | (register, 0x4000, 8) | ? | — | 935 | 972 | 37 |
| pFVar8 | (register, 0x4000, 8) | ? | — | 1194 | 1250 | 56 |
| pFVar8 | (register, 0x4000, 8) | ? | — | 1344 | 1400 | 56 |
| pFVar8 | (register, 0x4000, 8) | ? | — | 1487 | 1543 | 56 |
| pFVar8 | (register, 0x4000, 8) | ? | — | 1574 | 11044 | 9470 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 163 | 167 | 4 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 473 | 486 | 13 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 517 | 518 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 586 | 599 | 13 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 654 | 667 | 13 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 727 | 740 | 13 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 866 | 867 | 1 |
| x | (unique, 0x78c00, 4) | ? | — | 202 | 373 | 171 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 57 | 5113 | 5056 |
| iVar4 | (register, 0x4000, 4) | ? | — | 421 | 2632 | 2211 |
| iVar4 | (register, 0x4010, 4) | ? | — | 171 | 8334 | 8163 |
| iVar4 | (register, 0x4010, 4) | ? | — | 8333 | 8334 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1175 | 1178 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1325 | 1328 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1468 | 1471 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 54 | 5110 | 5056 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1062 | 1988 | 926 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9565 | 9565 | 0 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9565 | 9566 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9566 | 9567 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9567 | 9568 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9568 | 9657 | 89 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9569 | 9657 | 88 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9570 | 9657 | 87 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9570 | 9656 | 86 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9571 | 9656 | 85 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9571 | 9572 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9572 | 9656 | 84 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9653 | 9655 | 2 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9573 | 9654 | 81 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9573 | 9574 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9574 | 9654 | 80 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9575 | 9653 | 78 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9575 | 9576 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9576 | 9577 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9577 | 9578 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9578 | 9579 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9579 | 9580 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9580 | 9581 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9581 | 9582 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9582 | 9583 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9583 | 9584 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9584 | 9652 | 68 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9585 | 9586 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9586 | 9652 | 66 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9587 | 9652 | 65 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9588 | 9652 | 64 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9588 | 9651 | 63 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9589 | 9651 | 62 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9590 | 9651 | 61 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9590 | 9650 | 60 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9591 | 9650 | 59 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9592 | 9650 | 58 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9592 | 9649 | 57 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9593 | 9649 | 56 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9594 | 9649 | 55 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9595 | 9648 | 53 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9597 | 9646 | 49 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9598 | 9647 | 49 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9594 | 9648 | 54 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9596 | 9648 | 52 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9596 | 9646 | 50 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9599 | 9646 | 47 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9599 | 9647 | 48 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 9600 | 9647 | 47 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 888 | 9600 | 8712 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9379 | 9379 | 0 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9379 | 9380 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9380 | 9381 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9381 | 9382 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9382 | 9471 | 89 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9383 | 9471 | 88 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9384 | 9471 | 87 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9384 | 9470 | 86 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9385 | 9470 | 85 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9385 | 9386 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9386 | 9470 | 84 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9467 | 9469 | 2 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9387 | 9468 | 81 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9387 | 9388 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9388 | 9468 | 80 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9389 | 9467 | 78 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9389 | 9390 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9390 | 9391 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9391 | 9392 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9392 | 9393 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9393 | 9394 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9394 | 9395 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9395 | 9396 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9396 | 9397 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9397 | 9398 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9398 | 9466 | 68 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9399 | 9400 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9400 | 9466 | 66 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9401 | 9466 | 65 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9402 | 9466 | 64 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9402 | 9465 | 63 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9403 | 9465 | 62 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9404 | 9465 | 61 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9404 | 9464 | 60 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9405 | 9464 | 59 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9406 | 9464 | 58 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9406 | 9463 | 57 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9407 | 9463 | 56 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9408 | 9463 | 55 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9409 | 9462 | 53 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9411 | 9460 | 49 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9412 | 9461 | 49 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9408 | 9462 | 54 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9410 | 9462 | 52 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9410 | 9460 | 50 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9413 | 9460 | 47 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9413 | 9461 | 48 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9414 | 9461 | 47 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9414 | 9459 | 45 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9415 | 9416 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9416 | 9459 | 43 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9417 | 9459 | 42 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9417 | 9418 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9418 | 9419 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9419 | 9421 | 2 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9421 | 9458 | 37 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9420 | 9458 | 38 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9422 | 9457 | 35 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9422 | 9458 | 36 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9423 | 9457 | 34 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1214 | 9425 | 8211 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1266 | 9426 | 8160 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9426 | 9457 | 31 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9427 | 9456 | 29 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9427 | 9457 | 30 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9428 | 9456 | 28 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1364 | 9430 | 8066 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1416 | 9431 | 8015 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9431 | 9456 | 25 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9432 | 9433 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9432 | 9456 | 24 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9433 | 9434 | 1 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1507 | 9435 | 7928 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1559 | 9435 | 7876 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9658 | 9658 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9658 | 9659 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9659 | 9660 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9660 | 9661 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9661 | 9750 | 89 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9662 | 9750 | 88 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9663 | 9750 | 87 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9663 | 9749 | 86 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9664 | 9749 | 85 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9664 | 9665 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9665 | 9749 | 84 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9746 | 9748 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9666 | 9747 | 81 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9666 | 9667 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9667 | 9747 | 80 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9668 | 9746 | 78 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9668 | 9669 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9669 | 9670 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9670 | 9671 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9671 | 9672 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9672 | 9673 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9673 | 9674 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9674 | 9675 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9675 | 9676 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9676 | 9677 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 486 | 9745 | 9259 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 517 | 9679 | 9162 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 552 | 9745 | 9193 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9680 | 9745 | 65 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9681 | 9745 | 64 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 599 | 9744 | 9145 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9682 | 9744 | 62 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9683 | 9744 | 61 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 667 | 9743 | 9076 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9684 | 9743 | 59 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 9685 | 9743 | 58 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 740 | 9685 | 8945 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9751 | 9751 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9751 | 9752 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9752 | 9753 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9753 | 9754 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 171 | 9843 | 9672 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9755 | 11065 | 1310 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 181 | 9843 | 9662 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9756 | 9842 | 86 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9757 | 9842 | 85 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9757 | 9758 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9758 | 9842 | 84 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9839 | 9841 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9759 | 9840 | 81 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9759 | 9760 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9760 | 9840 | 80 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9761 | 9839 | 78 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9761 | 9762 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9762 | 9763 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9763 | 9764 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9764 | 9765 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9765 | 9766 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9766 | 9767 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9767 | 9768 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9768 | 9769 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9769 | 9770 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 486 | 9838 | 9352 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 517 | 9772 | 9255 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 552 | 9838 | 9286 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9773 | 9838 | 65 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9774 | 9838 | 64 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 599 | 9837 | 9238 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9775 | 9837 | 62 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9776 | 9837 | 61 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 667 | 9836 | 9169 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9777 | 9836 | 59 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9778 | 9836 | 58 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 740 | 9835 | 9095 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9779 | 9835 | 56 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9780 | 9835 | 55 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9781 | 9834 | 53 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9783 | 9832 | 49 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9784 | 9833 | 49 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9780 | 9834 | 54 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9782 | 9834 | 52 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9782 | 9832 | 50 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9785 | 9832 | 47 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9785 | 9833 | 48 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 9786 | 9833 | 47 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 884 | 9786 | 8902 |
| this | (register, 0x4000, 8) | ? | — | 66 | 11062 | 10996 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9286 | 9286 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9286 | 9287 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9287 | 9288 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9288 | 9289 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9289 | 9378 | 89 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9290 | 9378 | 88 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9291 | 9378 | 87 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9291 | 9377 | 86 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9292 | 9377 | 85 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9292 | 9293 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9293 | 9377 | 84 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9374 | 9376 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9294 | 9375 | 81 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9294 | 9295 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9295 | 9375 | 80 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9296 | 9374 | 78 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9296 | 9297 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9297 | 9298 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9298 | 9299 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9299 | 9300 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9300 | 9301 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9301 | 9302 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9302 | 9303 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9303 | 9304 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9304 | 9305 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9305 | 9373 | 68 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9306 | 9307 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9307 | 9373 | 66 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9308 | 9373 | 65 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9309 | 9373 | 64 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9309 | 9372 | 63 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9310 | 9372 | 62 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9311 | 9372 | 61 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9311 | 9371 | 60 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9312 | 9371 | 59 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9313 | 9371 | 58 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9313 | 9370 | 57 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9314 | 9370 | 56 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9315 | 9370 | 55 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9316 | 9369 | 53 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9318 | 9367 | 49 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9319 | 9368 | 49 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9315 | 9369 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9317 | 9369 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9317 | 9367 | 50 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9320 | 9367 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9320 | 9368 | 48 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9321 | 9368 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9321 | 9366 | 45 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9322 | 9323 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9323 | 9366 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9324 | 9366 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9324 | 9325 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9325 | 9326 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9326 | 9328 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9328 | 9365 | 37 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9327 | 9365 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9329 | 9364 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9329 | 9365 | 36 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9330 | 9364 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1219 | 9332 | 8113 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1266 | 9333 | 8067 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9333 | 9364 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9334 | 9363 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9334 | 9364 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9335 | 9363 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1369 | 9337 | 7968 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1416 | 9338 | 7922 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9338 | 9363 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9339 | 9340 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9339 | 9363 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9340 | 9341 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1512 | 9342 | 7830 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1559 | 9342 | 7783 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9472 | 9472 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9472 | 9473 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9473 | 9474 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9474 | 9475 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9475 | 9564 | 89 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9476 | 9564 | 88 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9477 | 9564 | 87 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9477 | 9563 | 86 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9478 | 9563 | 85 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9478 | 9479 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9479 | 9563 | 84 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9560 | 9562 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9480 | 9561 | 81 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9480 | 9481 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9481 | 9561 | 80 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9482 | 9560 | 78 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9482 | 9483 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9483 | 9484 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9484 | 9485 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9485 | 9486 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9486 | 9487 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9487 | 9488 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9488 | 9489 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9489 | 9490 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9490 | 9491 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9491 | 9559 | 68 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9492 | 9493 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9493 | 9559 | 66 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9494 | 9559 | 65 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9495 | 9559 | 64 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9495 | 9558 | 63 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9496 | 9558 | 62 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9497 | 9558 | 61 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9497 | 9557 | 60 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9498 | 9557 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9499 | 9557 | 58 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9499 | 9556 | 57 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9500 | 9556 | 56 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9501 | 9556 | 55 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9502 | 9555 | 53 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9504 | 9553 | 49 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9505 | 9554 | 49 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9501 | 9555 | 54 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9503 | 9555 | 52 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9503 | 9553 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9506 | 9553 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9506 | 9554 | 48 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 9507 | 9554 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 903 | 9507 | 8604 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5100, 4) | 0x632e3c | FLOAT_ADD@0x632e70 |
| iVar11 | (register, 0x40b0, 4) | 0x6329bc | INT_ADD@0x6329bc |
| iVar11 | (register, 0x40b0, 4) | 0x632a14 | INT_ADD@0x632a14 |
| fVar13 | (register, 0x5120, 4) | 0x632e3c | FLOAT_ADD@0x632e74 |
| iVar10 | (register, 0x40a0, 4) | 0x632fa4 | INT_SLESS@0x632fd0, INT_SLESS@0x633088, INT_SLESS@0x633138 |
| iVar10 | (register, 0x40a0, 4) | 0x63326c | CALL@0x633278, CALL@0x633294, INT2FLOAT@0x6332a8, INT2FLOAT@0x6332d4, INT_ADD@0x6332fc |
| iVar10 | (register, 0x40a0, 4) | 0x633320 | CALL@0x63332c, CALL@0x633348, INT2FLOAT@0x63335c, INT2FLOAT@0x633388, INT_ADD@0x6333b0 |
| pCVar9 | (register, 0x4040, 8) | 0x633310 | PTRSUB@0x633310 |
| uVar5 | (register, 0x40b8, 4) | 0x632988 | INT_EQUAL@0x632d10, INT_EQUAL@0x632d2c, INT_NOTEQUAL@0x632d4c, INT_EQUAL@0x632d6c |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632988 | INDIRECT@0x632998 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x6329bc | INDIRECT@0x6329dc |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632a08 | MULTIEQUAL@0x632a14, MULTIEQUAL@0x632a60 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632a14 | INDIRECT@0x632a34 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632a60 | INDIRECT@0x632a74 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632c04 | INDIRECT@0x632c34 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632c54 | INDIRECT@0x632c90 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632cb0 | INDIRECT@0x632cf0, MULTIEQUAL@0x632d10 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632d10 | INDIRECT@0x632d8c, INDIRECT@0x632d28 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632d90 | INDIRECT@0x632da4 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632da8 | INDIRECT@0x632dbc |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x632dc0 | INDIRECT@0x632dfc |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632988 | INDIRECT@0x632998 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x6329bc | INDIRECT@0x6329dc |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632a08 | MULTIEQUAL@0x632a14, MULTIEQUAL@0x632a60 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632a14 | INDIRECT@0x632a34 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632a60 | INDIRECT@0x632a74 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632c04 | INDIRECT@0x632c34 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632c54 | INDIRECT@0x632c90 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632cb0 | INDIRECT@0x632cf0, MULTIEQUAL@0x632d10 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632d10 | INDIRECT@0x632d8c, INDIRECT@0x632d28 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632d90 | INDIRECT@0x632da4 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632da8 | INDIRECT@0x632dbc |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632dc0 | INDIRECT@0x632dfc |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632e88 | INDIRECT@0x632eb8 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x632fa4 | INDIRECT@0x632fa4 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x633064 | INDIRECT@0x633064 |
| iStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x63311c | INDIRECT@0x63311c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x632988 | INDIRECT@0x632998 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6329bc | INDIRECT@0x6329dc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x632a08 | MULTIEQUAL@0x632a14, MULTIEQUAL@0x632a60 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x632a14 | INDIRECT@0x632a34 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x632a60 | INDIRECT@0x632a74 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x632c04 | INDIRECT@0x632c34 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x632c54 | INDIRECT@0x632c90 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x632cb0 | INDIRECT@0x632cf0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632988 | INDIRECT@0x632998, CALL@0x632998 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x6329bc | INDIRECT@0x6329dc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632a08 | MULTIEQUAL@0x632a14, MULTIEQUAL@0x632a60 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632a14 | INDIRECT@0x632a34 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632a60 | INDIRECT@0x632a74 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632c04 | INDIRECT@0x632c34 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632c54 | INDIRECT@0x632c90 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632cb0 | INDIRECT@0x632cf0, MULTIEQUAL@0x632d10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632d10 | INDIRECT@0x632d8c, INDIRECT@0x632d28 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632d90 | INDIRECT@0x632da4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632da8 | INDIRECT@0x632dbc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x632dc0 | INDIRECT@0x632dfc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632988 | INDIRECT@0x632998 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6329bc | INDIRECT@0x6329dc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632a08 | MULTIEQUAL@0x632a14, MULTIEQUAL@0x632a60 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632a14 | INDIRECT@0x632a34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632a60 | INDIRECT@0x632a74 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632c04 | INDIRECT@0x632c34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632c54 | INDIRECT@0x632c90 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632cb0 | INDIRECT@0x632cf0, MULTIEQUAL@0x632d10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632d10 | INDIRECT@0x632d8c, INDIRECT@0x632d28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632d90 | INDIRECT@0x632da4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632da8 | INDIRECT@0x632dbc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632dc0 | INDIRECT@0x632dfc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632e88 | INDIRECT@0x632eb8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x632fa4 | INDIRECT@0x632fa4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x633064 | INDIRECT@0x633064 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x63311c | INDIRECT@0x63311c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632988 | INDIRECT@0x632998 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6329bc | INDIRECT@0x6329dc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632a08 | MULTIEQUAL@0x632a14, MULTIEQUAL@0x632a60 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632a14 | INDIRECT@0x632a34 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632a60 | INDIRECT@0x632a74 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632c04 | INDIRECT@0x632c34 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632c54 | INDIRECT@0x632c90 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632cb0 | INDIRECT@0x632cf0, MULTIEQUAL@0x632d10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632d10 | INDIRECT@0x632d8c, INDIRECT@0x632d28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632d90 | INDIRECT@0x632da4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632da8 | INDIRECT@0x632dbc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x632dc0 | INDIRECT@0x632dfc |

### SSA Def-Use Graph

Nodes: 407 | Edges: 1054

## Decompiler AST

Nodes: 1545 | Edges: 1544

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63288c | — |
| block_1 | BlockNode | B1 | 0x632978 | — |
| block_2 | BlockNode | B2 | 0x632988 | — |
| block_3 | BlockNode | B3 | 0x6329b8 | — |
| block_4 | BlockNode | B4 | 0x6329bc | — |
| block_5 | BlockNode | B5 | 0x632a08 | — |
| block_6 | BlockNode | B6 | 0x632a10 | — |
| block_7 | BlockNode | B7 | 0x632a14 | — |
| block_8 | BlockNode | B8 | 0x632a60 | — |
| block_9 | BlockNode | B9 | 0x632b84 | — |
| block_10 | BlockNode | B10 | 0x632bd0 | — |
| block_11 | BlockNode | B11 | 0x632c04 | — |
| block_12 | BlockNode | B12 | 0x632c40 | — |
| block_13 | BlockNode | B13 | 0x632c54 | — |
| block_14 | BlockNode | B14 | 0x632c9c | — |
| block_15 | BlockNode | B15 | 0x632cb0 | — |
| block_16 | BlockNode | B16 | 0x632cb8 | — |
| block_17 | BlockNode | B17 | 0x632cfc | — |
| block_18 | BlockNode | B18 | 0x632d10 | — |
| block_19 | BlockNode | B19 | 0x632d78 | — |
| block_20 | BlockNode | B20 | 0x632d14 | — |
| block_21 | BlockNode | B21 | 0x632d90 | — |
| block_22 | BlockNode | B22 | 0x632d34 | — |
| block_23 | BlockNode | B23 | 0x632d54 | — |
| block_24 | BlockNode | B24 | 0x632da8 | — |
| block_25 | BlockNode | B25 | 0x632dc0 | — |
| block_26 | BlockNode | B26 | 0x632e04 | — |
| block_27 | BlockNode | B27 | 0x632e30 | — |
| block_28 | BlockNode | B28 | 0x632e38 | — |
| block_29 | BlockNode | B29 | 0x632e28 | — |
| block_30 | BlockNode | B30 | 0x632e3c | — |
| block_31 | BlockNode | B31 | 0x632e88 | — |
| block_32 | BlockNode | B32 | 0x632f5c | — |
| block_33 | BlockNode | B33 | 0x632f90 | — |
| block_34 | BlockNode | B34 | 0x632f7c | — |
| block_35 | BlockNode | B35 | 0x632f34 | — |
| block_36 | BlockNode | B36 | 0x632fa4 | — |
| block_37 | BlockNode | B37 | 0x632fd4 | — |
| block_38 | BlockNode | B38 | 0x632ff4 | — |
| block_39 | BlockNode | B39 | 0x633064 | — |
| block_40 | BlockNode | B40 | 0x63308c | — |
| block_41 | BlockNode | B41 | 0x6330ac | — |
| block_42 | BlockNode | B42 | 0x63311c | — |
| block_43 | BlockNode | B43 | 0x63313c | — |
| block_44 | BlockNode | B44 | 0x63315c | — |
| block_45 | BlockNode | B45 | 0x6331cc | — |
| block_46 | BlockNode | B46 | 0x633268 | — |
| block_47 | BlockNode | B47 | 0x63326c | — |
| block_48 | BlockNode | B48 | 0x6332a8 | — |
| block_49 | BlockNode | B49 | 0x6332c4 | — |
| block_50 | BlockNode | B50 | 0x6332d0 | — |
| block_51 | BlockNode | B51 | 0x6332f8 | — |
| block_52 | BlockNode | B52 | 0x633310 | — |
| block_53 | BlockNode | B53 | 0x63331c | — |
| block_54 | BlockNode | B54 | 0x633320 | — |
| block_55 | BlockNode | B55 | 0x63335c | — |
| block_56 | BlockNode | B56 | 0x633378 | — |
| block_57 | BlockNode | B57 | 0x633384 | — |
| block_58 | BlockNode | B58 | 0x6333ac | — |
| block_59 | BlockNode | B59 | 0x6333c4 | — |
| stmt_0 | StmtNode | load | 0x6328b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6328b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6328c0 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6328c0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6328c4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6328c4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6328c8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6328c8 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6328d0 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6328d0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6328d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_22 | StmtNode | assignment | 0x6328d8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6328d8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6328d8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6328d8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6328d8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6328d8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6328dc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6328dc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6328ec | 19 |
| expr_39 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6328ec | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6328fc | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6328fc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_46 | StmtNode | call | 0x632900 | 23 |
| expr_47 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x632900 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x632900 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x632900 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x632900 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x632900 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x632900 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | load | 0x632904 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x632904 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x632914 | 32 |
| expr_65 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x632914 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x632924 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x632924 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_72 | StmtNode | call | 0x632928 | 36 |
| expr_73 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x632928 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x632928 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x632928 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x69, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x632928 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x632928 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x632928 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63292c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x632930 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x632934 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x632938 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x632940 | 47 |
| expr_95 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x632944 | 48 |
| expr_97 | ExprNode | (register, 0x4018, 4) (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63294c | 49 |
| expr_99 | ExprNode | (register, 0x4020, 4) (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x632954 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x632968 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | call | 0x63296c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x31e370, 8), (register, 0x4000, 8), (const, 0x2,... | — | — |
| stmt_106 | StmtNode | assignment | 0x63296c | 53 |
| expr_107 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (const, 0xa3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x63296c | 54 |
| expr_109 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (const, 0xa3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63296c | 55 |
| expr_111 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xa3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63296c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63296c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63296c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63296c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63296c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63296c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63296c | 62 |
| expr_125 | ExprNode | (unique, 0x10000aff, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x632974 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x632974 | 64 |
| expr_129 | ExprNode | None (ram, 0x632988, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x632974 | 65 |
| expr_131 | ExprNode | (unique, 0x10000ae7, 4) (register, 0x40b8, 4) | — | — |
| stmt_132 | StmtNode | call | 0x63297c | 66 |
| expr_133 | ExprNode | None (ram, 0x6333e4, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94, 4... | — | — |
| stmt_134 | StmtNode | assignment | 0x63297c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xab, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63297c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xab, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63297c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xab, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x63297c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xab, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63297c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x63297c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xab, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x632984 | 73 |
| expr_147 | ExprNode | (unique, 0x10000aeb, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x632988 | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000ae7, 4), (unique, 0x10000aeb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x632988 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x632988 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x632988 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x632988 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x632988 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x632988 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | call | 0x632998 | 81 |
| expr_163 | ExprNode | None (ram, 0x331270, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff94, 4... | — | — |
| stmt_164 | StmtNode | assignment | 0x632998 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x632998 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x632998 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x632998 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x632998 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x632998 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb5, 4) | — | — |
| stmt_176 | StmtNode | load | 0x63299c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63299c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6329a0 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6329a0 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6329a4 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6329a4 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6329a8 | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0x2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6329a8 | 95 |
| expr_191 | ExprNode | (register, 0x40d0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6329ac | 96 |
| expr_193 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x4040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6329ac | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6329b0 | 98 |
| expr_197 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6329b4 | 99 |
| expr_199 | ExprNode | None (ram, 0x632a08, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6329b8 | 100 |
| expr_201 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6329bc | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6329bc | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6329bc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x6329bc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x6329bc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x6329bc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x6329bc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x6329bc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | call | 0x6329dc | 109 |
| expr_219 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_220 | StmtNode | assignment | 0x6329dc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6329dc | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xe2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6329dc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6329dc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6329dc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6329dc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe2, 4) | — | — |
| stmt_232 | StmtNode | call | 0x6329fc | 116 |
| expr_233 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_234 | StmtNode | assignment | 0x6329fc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xee, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6329fc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xee, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6329fc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xee, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6329fc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xee, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6329fc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xee, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6329fc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xee, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x632a00 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x632a04 | 124 |
| expr_249 | ExprNode | None (ram, 0x6329bc, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x632a08 | 125 |
| expr_251 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40d0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x632a08 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x632a08 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x632a08 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x632a08 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x632a08 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x632a08 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | branch | 0x632a0c | 132 |
| expr_265 | ExprNode | None (ram, 0x632a60, 1), (register, 0x105, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x632a10 | 133 |
| expr_267 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x632a14 | 134 |
| expr_269 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x632a14 | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x632a14 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x632a14 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x632a14 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x632a14 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x632a14 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x632a14 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | call | 0x632a34 | 142 |
| expr_285 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, 0x2... | — | — |
| stmt_286 | StmtNode | assignment | 0x632a34 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x11a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x632a34 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x632a34 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x11a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x632a34 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x11a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x632a34 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x632a34 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11a, 4) | — | — |
| stmt_298 | StmtNode | call | 0x632a54 | 149 |
| expr_299 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_300 | StmtNode | assignment | 0x632a54 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x126, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x632a54 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x126, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x632a54 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x126, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x632a54 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x126, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x632a54 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x632a54 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x126, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x632a58 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x632a5c | 157 |
| expr_315 | ExprNode | None (ram, 0x632a14, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x632a60 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x632a60 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x632a60 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x632a60 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x632a60 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x632a60 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | call | 0x632a74 | 164 |
| expr_329 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x1,... | — | — |
| stmt_330 | StmtNode | assignment | 0x632a74 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x142, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x632a74 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x142, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x632a74 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x142, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x632a74 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x142, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x632a74 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x142, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x632a74 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x142, 4) | — | — |
| stmt_342 | StmtNode | call | 0x632a8c | 171 |
| expr_343 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, 0x7... | — | — |
| stmt_344 | StmtNode | assignment | 0x632a8c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x153, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x632a8c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x153, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x632a8c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x153, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x632a8c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x153, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x632a8c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x153, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x632a8c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x153, 4) | — | — |
| stmt_356 | StmtNode | call | 0x632aa4 | 178 |
| expr_357 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_358 | StmtNode | assignment | 0x632aa4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x164, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x632aa4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x164, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x632aa4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x164, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x632aa4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x164, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x632aa4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x164, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x632aa4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x164, 4) | — | — |
| stmt_370 | StmtNode | call | 0x632abc | 185 |
| expr_371 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_372 | StmtNode | assignment | 0x632abc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x175, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x632abc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x175, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x632abc | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x175, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x632abc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x175, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x632abc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x175, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x632abc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x175, 4) | — | — |
| stmt_384 | StmtNode | call | 0x632ad4 | 192 |
| expr_385 | ExprNode | None (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x2,... | — | — |
| stmt_386 | StmtNode | assignment | 0x632ad4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x17e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x632ad4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x632ad4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x17e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x632ad4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x17e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x632ad4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x17e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x632ad4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x17e, 4) | — | — |
| stmt_398 | StmtNode | call | 0x632aec | 199 |
| expr_399 | ExprNode | None (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x2,... | — | — |
| stmt_400 | StmtNode | assignment | 0x632aec | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x186, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x632aec | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x186, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x632aec | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x186, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x632aec | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x186, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x632aec | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x186, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x632aec | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x186, 4) | — | — |
| stmt_412 | StmtNode | call | 0x632b04 | 206 |
| expr_413 | ExprNode | None (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x2,... | — | — |
| stmt_414 | StmtNode | assignment | 0x632b04 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x18e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x632b04 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x18e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x632b04 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x18e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x632b04 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x18e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x632b04 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x18e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x632b04 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x18e, 4) | — | — |
| stmt_426 | StmtNode | call | 0x632b1c | 213 |
| expr_427 | ExprNode | None (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0x2,... | — | — |
| stmt_428 | StmtNode | assignment | 0x632b1c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x198, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x632b1c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x198, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x632b1c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x198, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x632b1c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x198, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x632b1c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x198, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x632b1c | 219 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6328b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6328b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6328c0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6328c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 4 | 0x6328c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6328c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 6 | 0x6328c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6328c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 8 | 0x6328d0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 9 | 0x6328d0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 10 | 0x6328d8 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4), (const, 0x7, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 11 | 0x6328d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x42, 4) | inferred |
| 12 | 0x6328d8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x42, 4) | inferred |
| 13 | 0x6328d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x42, 4) | inferred |
| 14 | 0x6328d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x42, 4) | inferred |
| 15 | 0x6328d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | inferred |
| 16 | 0x6328d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x42, 4) | inferred |
| 17 | 0x6328dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6328dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x6328ec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6328ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 21 | 0x6328fc | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xfffffffe, 4) | exact |
| 22 | 0x6328fc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 23 | 0x632900 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 24 | 0x632900 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | inferred |
| 25 | 0x632900 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x53, 4) | inferred |
| 26 | 0x632900 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x53, 4) | inferred |
| 27 | 0x632900 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x53, 4) | inferred |
| 28 | 0x632900 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x53, 4) | inferred |
| 29 | 0x632900 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x53, 4) | inferred |
| 30 | 0x632904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x632904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x632914 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x632914 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 34 | 0x632924 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 35 | 0x632924 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 36 | 0x632928 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 37 | 0x632928 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x69, 4) | inferred |
| 38 | 0x632928 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x69, 4) | inferred |
| 39 | 0x632928 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x69, 4) | inferred |
| 40 | 0x632928 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x69, 4) | inferred |
| 41 | 0x632928 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | inferred |
| 42 | 0x632928 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x69, 4) | inferred |
| 43 | 0x63292c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 44 | 0x632930 | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 45 | 0x632934 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 46 | 0x632938 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 47 | 0x632940 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 48 | 0x632944 | (register, 0x4018, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4018, 4) | (const, 0xffffffff, 4) | inferred |
| 49 | 0x63294c | (register, 0x4020, 4) = copy((const, 0x1, 4)) | (register, 0x4020, 4) | (const, 0x1, 4) | inferred |
| 50 | 0x632954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 51 | 0x632968 | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 52 | 0x63296c | (register, 0x4000, 8) = (ram, 0x31e370, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x2, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x10000aff, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31e370, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 53 | 0x63296c | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0xa3, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0xa3, 4) | inferred |
| 54 | 0x63296c | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xa3, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xa3, 4) | inferred |
| 55 | 0x63296c | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xa3, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xa3, 4) | inferred |
| 56 | 0x63296c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa3, 4) | inferred |
| 57 | 0x63296c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa3, 4) | inferred |
| 58 | 0x63296c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa3, 4) | inferred |
| 59 | 0x63296c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa3, 4) | inferred |
| 60 | 0x63296c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa3, 4) | inferred |
| 61 | 0x63296c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa3, 4) | inferred |
| 62 | 0x63296c | (unique, 0x10000aff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aff, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x632974 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x632974 | if ((unique, 0x31600, 1)) goto (ram, 0x632988, 1) |  | (ram, 0x632988, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x632974 | (unique, 0x10000ae7, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000ae7, 4) | (register, 0x40b8, 4) | inferred |
| 66 | 0x63297c | (ram, 0x6333e4, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff94, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x6333e4, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 67 | 0x63297c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xab, 4) | inferred |
| 68 | 0x63297c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xab, 4) | inferred |
| 69 | 0x63297c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xab, 4) | inferred |
| 70 | 0x63297c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xab, 4) | inferred |
| 71 | 0x63297c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | inferred |
| 72 | 0x63297c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xab, 4) | inferred |
| 73 | 0x632984 | (unique, 0x10000aeb, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000aeb, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 74 | 0x632988 | (register, 0x40b8, 4) = phi((unique, 0x10000ae7, 4), (unique, 0x10000aeb, 4)) | (register, 0x40b8, 4) | (unique, 0x10000ae7, 4), (unique, 0x10000aeb, 4) | inferred |
| 75 | 0x632988 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 76 | 0x632988 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 77 | 0x632988 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 78 | 0x632988 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 79 | 0x632988 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 80 | 0x632988 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 81 | 0x632998 | (ram, 0x331270, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff94, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x1, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 82 | 0x632998 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | inferred |
| 83 | 0x632998 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4) | inferred |
| 84 | 0x632998 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | inferred |
| 85 | 0x632998 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | inferred |
| 86 | 0x632998 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | inferred |
| 87 | 0x632998 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb5, 4) | inferred |
| 88 | 0x63299c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x63299c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 90 | 0x6329a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x6329a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 92 | 0x6329a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x6329a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 94 | 0x6329a8 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x2, 4) | exact |
| 95 | 0x6329a8 | (register, 0x40d0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40d0, 4) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x6329ac | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x4040, 4) | inferred |
| 97 | 0x6329ac | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 98 | 0x6329b0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 99 | 0x6329b4 | if ((register, 0x105, 1)) goto (ram, 0x632a08, 1) |  | (ram, 0x632a08, 1), (register, 0x105, 1) | inferred |
| 100 | 0x6329b8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x6329bc | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 102 | 0x6329bc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 103 | 0x6329bc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 104 | 0x6329bc | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 105 | 0x6329bc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 106 | 0x6329bc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 107 | 0x6329bc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 108 | 0x6329bc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 109 | 0x6329dc | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 110 | 0x6329dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe2, 4) | inferred |
| 111 | 0x6329dc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xe2, 4) | inferred |
| 112 | 0x6329dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe2, 4) | inferred |
| 113 | 0x6329dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe2, 4) | inferred |
| 114 | 0x6329dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe2, 4) | inferred |
| 115 | 0x6329dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe2, 4) | inferred |
| 116 | 0x6329fc | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 117 | 0x6329fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xee, 4) | inferred |
| 118 | 0x6329fc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xee, 4) | inferred |
| 119 | 0x6329fc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xee, 4) | inferred |
| 120 | 0x6329fc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xee, 4) | inferred |
| 121 | 0x6329fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xee, 4) | inferred |
| 122 | 0x6329fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xee, 4) | inferred |
| 123 | 0x632a00 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 124 | 0x632a04 | if ((register, 0x108, 1)) goto (ram, 0x6329bc, 1) |  | (ram, 0x6329bc, 1), (register, 0x108, 1) | inferred |
| 125 | 0x632a08 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40d0, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40d0, 4) | inferred |
| 126 | 0x632a08 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 127 | 0x632a08 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 128 | 0x632a08 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 129 | 0x632a08 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 130 | 0x632a08 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 131 | 0x632a08 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 132 | 0x632a0c | if ((register, 0x105, 1)) goto (ram, 0x632a60, 1) |  | (ram, 0x632a60, 1), (register, 0x105, 1) | inferred |
| 133 | 0x632a10 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x632a14 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 135 | 0x632a14 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 136 | 0x632a14 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 137 | 0x632a14 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 138 | 0x632a14 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 139 | 0x632a14 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 140 | 0x632a14 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 141 | 0x632a14 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 142 | 0x632a34 | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 143 | 0x632a34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11a, 4) | inferred |
| 144 | 0x632a34 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4) | inferred |
| 145 | 0x632a34 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x11a, 4) | inferred |
| 146 | 0x632a34 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x11a, 4) | inferred |
| 147 | 0x632a34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11a, 4) | inferred |
| 148 | 0x632a34 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11a, 4) | inferred |
| 149 | 0x632a54 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 150 | 0x632a54 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x126, 4) | inferred |
| 151 | 0x632a54 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x126, 4) | inferred |
| 152 | 0x632a54 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x126, 4) | inferred |
| 153 | 0x632a54 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x126, 4) | inferred |
| 154 | 0x632a54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | inferred |
| 155 | 0x632a54 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x126, 4) | inferred |
| 156 | 0x632a58 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 157 | 0x632a5c | if ((register, 0x108, 1)) goto (ram, 0x632a14, 1) |  | (ram, 0x632a14, 1), (register, 0x108, 1) | inferred |
| 158 | 0x632a60 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 159 | 0x632a60 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 160 | 0x632a60 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 161 | 0x632a60 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 162 | 0x632a60 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 163 | 0x632a60 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 164 | 0x632a74 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x1, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 165 | 0x632a74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x142, 4) | inferred |
| 166 | 0x632a74 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x142, 4) | inferred |
| 167 | 0x632a74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x142, 4) | inferred |
| 168 | 0x632a74 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x142, 4) | inferred |
| 169 | 0x632a74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x142, 4) | inferred |
| 170 | 0x632a74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x142, 4) | inferred |
| 171 | 0x632a8c | (ram, 0x3196d0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 172 | 0x632a8c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x153, 4) | inferred |
| 173 | 0x632a8c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x153, 4) | inferred |
| 174 | 0x632a8c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x153, 4) | inferred |
| 175 | 0x632a8c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x153, 4) | inferred |
| 176 | 0x632a8c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x153, 4) | inferred |
| 177 | 0x632a8c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x153, 4) | inferred |
| 178 | 0x632aa4 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 179 | 0x632aa4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x164, 4) | inferred |
| 180 | 0x632aa4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x164, 4) | inferred |
| 181 | 0x632aa4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x164, 4) | inferred |
| 182 | 0x632aa4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x164, 4) | inferred |
| 183 | 0x632aa4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x164, 4) | inferred |
| 184 | 0x632aa4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x164, 4) | inferred |
| 185 | 0x632abc | (ram, 0x3196d0, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 186 | 0x632abc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x175, 4) | inferred |
| 187 | 0x632abc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x175, 4) | inferred |
| 188 | 0x632abc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x175, 4) | inferred |
| 189 | 0x632abc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x175, 4) | inferred |
| 190 | 0x632abc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x175, 4) | inferred |
| 191 | 0x632abc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x175, 4) | inferred |
| 192 | 0x632ad4 | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 193 | 0x632ad4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x17e, 4) | inferred |
| 194 | 0x632ad4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4) | inferred |
| 195 | 0x632ad4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17e, 4) | inferred |
| 196 | 0x632ad4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x17e, 4) | inferred |
| 197 | 0x632ad4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x17e, 4) | inferred |
| 198 | 0x632ad4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x17e, 4) | inferred |
| 199 | 0x632aec | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 200 | 0x632aec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x186, 4) | inferred |
| 201 | 0x632aec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x186, 4) | inferred |
| 202 | 0x632aec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x186, 4) | inferred |
| 203 | 0x632aec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x186, 4) | inferred |
| 204 | 0x632aec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x186, 4) | inferred |
| 205 | 0x632aec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x186, 4) | inferred |
| 206 | 0x632b04 | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 207 | 0x632b04 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x18e, 4) | inferred |
| 208 | 0x632b04 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x18e, 4) | inferred |
| 209 | 0x632b04 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18e, 4) | inferred |
| 210 | 0x632b04 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x18e, 4) | inferred |
| 211 | 0x632b04 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18e, 4) | inferred |
| 212 | 0x632b04 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18e, 4) | inferred |
| 213 | 0x632b1c | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 214 | 0x632b1c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x198, 4) | inferred |
| 215 | 0x632b1c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x198, 4) | inferred |
| 216 | 0x632b1c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x198, 4) | inferred |
| 217 | 0x632b1c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x198, 4) | inferred |
| 218 | 0x632b1c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x198, 4) | inferred |
| 219 | 0x632b1c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x198, 4) | inferred |
| 220 | 0x632b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x632b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 222 | 0x632b30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x632b30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 224 | 0x632b38 | (register, 0x4000, 4) = (ram, 0x32cd70, 8)((unique, 0x1000087f, 8), (const, 0x2, 4), (const, 0x0, 4), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x32cd70, 8), (unique, 0x1000087f, 8), (const, 0x2, 4), (cons... | inferred |
| 225 | 0x632b38 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | inferred |
| 226 | 0x632b38 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4) | inferred |
| 227 | 0x632b38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4) | inferred |
| 228 | 0x632b38 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4) | inferred |
| 229 | 0x632b38 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4) | inferred |
| 230 | 0x632b38 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1a5, 4) | inferred |
| 231 | 0x632b38 | (unique, 0x1000087f, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000087f, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 232 | 0x632b3c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 233 | 0x632b3c | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x632b3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 235 | 0x632b40 | (unique, 0x7c200, 4) = int_sext((unique, 0x74700, 1)) | (unique, 0x7c200, 4) | (unique, 0x74700, 1) | inferred |
| 236 | 0x632b48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 237 | 0x632b4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 238 | 0x632b78 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 4), (unique, 0x7c200, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x10000b07, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 239 | 0x632b78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1d9, 4) | inferred |
| 240 | 0x632b78 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1d9, 4) | inferred |
| 241 | 0x632b78 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d9, 4) | inferred |
| 242 | 0x632b78 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1d9, 4) | inferred |
| 243 | 0x632b78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d9, 4) | inferred |
| 244 | 0x632b78 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4) | inferred |
| 245 | 0x632b78 | (unique, 0x10000b07, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b07, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x632b80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x632b80 | if ((unique, 0x31600, 1)) goto (ram, 0x632c04, 1) |  | (ram, 0x632c04, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x632b94 | (ram, 0x6335f8, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff88, 4), (register, 0x4000, 8)) |  | (ram, 0x6335f8, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 249 | 0x632b94 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e6, 4) | inferred |
| 250 | 0x632b94 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1e6, 4) | inferred |
| 251 | 0x632b94 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4) | inferred |
| 252 | 0x632b94 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e6, 4) | inferred |
| 253 | 0x632b94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e6, 4) | inferred |
| 254 | 0x632b94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e6, 4) | inferred |
| 255 | 0x632bc8 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x4, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff88, 4), (const, 0x2, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 256 | 0x632bc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x205, 4) | inferred |
| 257 | 0x632bc8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x205, 4) | inferred |
| 258 | 0x632bc8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x205, 4) | inferred |
| 259 | 0x632bc8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x205, 4) | inferred |
| 260 | 0x632bc8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x205, 4) | inferred |
| 261 | 0x632bc8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x205, 4) | inferred |
| 262 | 0x632bcc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x632bcc | if ((unique, 0x31400, 1)) goto (ram, 0x632c04, 1) |  | (ram, 0x632c04, 1), (unique, 0x31400, 1) | inferred |
| 264 | 0x632c00 | (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x4, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff88, 4), (const, 0x3, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 265 | 0x632c00 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x228, 4) | inferred |
| 266 | 0x632c00 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x228, 4) | inferred |
| 267 | 0x632c00 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x228, 4) | inferred |
| 268 | 0x632c00 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x228, 4) | inferred |
| 269 | 0x632c00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x228, 4) | inferred |
| 270 | 0x632c00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x228, 4) | inferred |
| 271 | 0x632c04 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x632c04 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 273 | 0x632c04 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 274 | 0x632c04 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 275 | 0x632c04 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 276 | 0x632c04 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 277 | 0x632c04 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 278 | 0x632c04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 279 | 0x632c34 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x10000b0f, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 280 | 0x632c34 | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 281 | 0x632c34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x24a, 4) | inferred |
| 282 | 0x632c34 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4) | inferred |
| 283 | 0x632c34 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x24a, 4) | inferred |
| 284 | 0x632c34 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x24a, 4) | inferred |
| 285 | 0x632c34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24a, 4) | inferred |
| 286 | 0x632c34 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x24a, 4) | inferred |
| 287 | 0x632c34 | (unique, 0x10000b0f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b0f, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x632c3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x632c3c | if ((unique, 0x31600, 1)) goto (ram, 0x632c54, 1) |  | (ram, 0x632c54, 1), (unique, 0x31600, 1) | inferred |
| 290 | 0x632c50 | (ram, 0x63377c, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff88, 4), (register, 0x4000, 8)) |  | (ram, 0x63377c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 291 | 0x632c50 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x257, 4) | inferred |
| 292 | 0x632c50 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x257, 4) | inferred |
| 293 | 0x632c50 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x257, 4) | inferred |
| 294 | 0x632c50 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x257, 4) | inferred |
| 295 | 0x632c50 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x257, 4) | inferred |
| 296 | 0x632c50 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x257, 4) | inferred |
| 297 | 0x632c54 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 298 | 0x632c54 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 299 | 0x632c54 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 300 | 0x632c54 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 301 | 0x632c54 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 302 | 0x632c54 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 303 | 0x632c54 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 304 | 0x632c54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 305 | 0x632c5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 306 | 0x632c60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 307 | 0x632c88 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x40c0, 4) | exact |
| 308 | 0x632c88 | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 309 | 0x632c88 | (register, 0x40c8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c8, 4) | (unique, 0x4a100, 1) | inferred |
| 310 | 0x632c90 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x10000b17, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 311 | 0x632c90 | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 312 | 0x632c90 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x28e, 4) | inferred |
| 313 | 0x632c90 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x28e, 4) | inferred |
| 314 | 0x632c90 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x28e, 4) | inferred |
| 315 | 0x632c90 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x28e, 4) | inferred |
| 316 | 0x632c90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x28e, 4) | inferred |
| 317 | 0x632c90 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x28e, 4) | inferred |
| 318 | 0x632c90 | (unique, 0x10000b17, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b17, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x632c98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x632c98 | if ((unique, 0x31600, 1)) goto (ram, 0x632cb0, 1) |  | (ram, 0x632cb0, 1), (unique, 0x31600, 1) | inferred |
| 321 | 0x632cac | (ram, 0x63377c, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff88, 4), (register, 0x4000, 8)) |  | (ram, 0x63377c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 322 | 0x632cac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x29b, 4) | inferred |
| 323 | 0x632cac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4) | inferred |
| 324 | 0x632cac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x29b, 4) | inferred |
| 325 | 0x632cac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x29b, 4) | inferred |
| 326 | 0x632cac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x29b, 4) | inferred |
| 327 | 0x632cac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x29b, 4) | inferred |
| 328 | 0x632cb0 | (register, 0x105, 1) = int_less((const, 0xe, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0xe, 4), (unique, 0x23d00, 4) | inferred |
| 329 | 0x632cb0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 330 | 0x632cb0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 331 | 0x632cb0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 332 | 0x632cb0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 333 | 0x632cb0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 334 | 0x632cb0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 335 | 0x632cb4 | if ((register, 0x105, 1)) goto (ram, 0x632d10, 1) |  | (ram, 0x632d10, 1), (register, 0x105, 1) | inferred |
| 336 | 0x632cb8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 337 | 0x632cb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 338 | 0x632cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 339 | 0x632cc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 340 | 0x632cf0 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x10000b1f, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 341 | 0x632cf0 | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 342 | 0x632cf0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2d7, 4) | inferred |
| 343 | 0x632cf0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2d7, 4) | inferred |
| 344 | 0x632cf0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2d7, 4) | inferred |
| 345 | 0x632cf0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2d7, 4) | inferred |
| 346 | 0x632cf0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2d7, 4) | inferred |
| 347 | 0x632cf0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2d7, 4) | inferred |
| 348 | 0x632cf0 | (unique, 0x10000b1f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b1f, 8) | (unique, 0x23700, 8) | inferred |
| 349 | 0x632cf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x632cf8 | if ((unique, 0x31600, 1)) goto (ram, 0x632d10, 1) |  | (ram, 0x632d10, 1), (unique, 0x31600, 1) | inferred |
| 351 | 0x632d0c | (ram, 0x63377c, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff88, 4), (register, 0x4000, 8)) |  | (ram, 0x63377c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 352 | 0x632d0c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2e4, 4) | inferred |
| 353 | 0x632d0c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2e4, 4) | inferred |
| 354 | 0x632d0c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2e4, 4) | inferred |
| 355 | 0x632d0c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2e4, 4) | inferred |
| 356 | 0x632d0c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2e4, 4) | inferred |
| 357 | 0x632d10 | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 358 | 0x632d10 | if ((unique, 0x31500, 1)) goto (ram, 0x632d78, 1) |  | (ram, 0x632d78, 1), (unique, 0x31500, 1) | inferred |
| 359 | 0x632d10 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 360 | 0x632d10 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 361 | 0x632d10 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 362 | 0x632d10 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 363 | 0x632d10 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 364 | 0x632d28 | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x2, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 365 | 0x632d28 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2f0, 4) | inferred |
| 366 | 0x632d28 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2f0, 4) | inferred |
| 367 | 0x632d28 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2f0, 4) | inferred |
| 368 | 0x632d28 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2f0, 4) | inferred |
| 369 | 0x632d28 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2f0, 4) | inferred |
| 370 | 0x632d2c | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x2, 4) | inferred |
| 371 | 0x632d30 | if ((register, 0x108, 1)) goto (ram, 0x632d90, 1) |  | (ram, 0x632d90, 1), (register, 0x108, 1) | inferred |
| 372 | 0x632d48 | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 373 | 0x632d48 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x304, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x304, 4) | inferred |
| 374 | 0x632d48 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x304, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x304, 4) | inferred |
| 375 | 0x632d48 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x304, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x304, 4) | inferred |
| 376 | 0x632d48 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x304, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x304, 4) | inferred |
| 377 | 0x632d48 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x304, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x304, 4) | inferred |
| 378 | 0x632d4c | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 379 | 0x632d50 | if ((register, 0x108, 1)) goto (ram, 0x632da8, 1) |  | (ram, 0x632da8, 1), (register, 0x108, 1) | inferred |
| 380 | 0x632d68 | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 381 | 0x632d68 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x318, 4) | inferred |
| 382 | 0x632d68 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x318, 4) | inferred |
| 383 | 0x632d68 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x318, 4) | inferred |
| 384 | 0x632d68 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x318, 4) | inferred |
| 385 | 0x632d68 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x318, 4) | inferred |
| 386 | 0x632d6c | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x3, 4) | inferred |
| 387 | 0x632d70 | if ((register, 0x108, 1)) goto (ram, 0x632da8, 1) |  | (ram, 0x632da8, 1), (register, 0x108, 1) | inferred |
| 388 | 0x632d8c | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 389 | 0x632d8c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x834, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x834, 4) | inferred |
| 390 | 0x632d8c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x834, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x834, 4) | inferred |
| 391 | 0x632d8c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x834, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x834, 4) | inferred |
| 392 | 0x632d8c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x834, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x834, 4) | inferred |
| 393 | 0x632d8c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x834, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x834, 4) | inferred |
| 394 | 0x632d90 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 395 | 0x632d90 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 396 | 0x632d90 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 397 | 0x632d90 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 398 | 0x632d90 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 399 | 0x632da4 | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 400 | 0x632da4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x82b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x82b, 4) | inferred |
| 401 | 0x632da4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x82b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x82b, 4) | inferred |
| 402 | 0x632da4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x82b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x82b, 4) | inferred |
| 403 | 0x632da4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x82b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x82b, 4) | inferred |
| 404 | 0x632da4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x82b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x82b, 4) | inferred |
| 405 | 0x632da8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 406 | 0x632da8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 407 | 0x632da8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 408 | 0x632da8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 409 | 0x632da8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 410 | 0x632dbc | (ram, 0x331270, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x2, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x331270, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 411 | 0x632dbc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x822, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x822, 4) | inferred |
| 412 | 0x632dbc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x822, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x822, 4) | inferred |
| 413 | 0x632dbc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x822, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x822, 4) | inferred |
| 414 | 0x632dbc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x822, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x822, 4) | inferred |
| 415 | 0x632dbc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x822, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x822, 4) | inferred |
| 416 | 0x632dc0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 417 | 0x632dc0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 418 | 0x632dc0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 419 | 0x632dc0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 420 | 0x632dc0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 421 | 0x632dc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 422 | 0x632dc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 423 | 0x632dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 424 | 0x632dfc | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x6, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x10000b27, 8), (const, 0x0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 425 | 0x632dfc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x362, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x362, 4) | inferred |
| 426 | 0x632dfc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x362, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x362, 4) | inferred |
| 427 | 0x632dfc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x362, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x362, 4) | inferred |
| 428 | 0x632dfc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x362, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x362, 4) | inferred |
| 429 | 0x632dfc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x362, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x362, 4) | inferred |
| 430 | 0x632dfc | (unique, 0x10000b27, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b27, 8) | (unique, 0x23700, 8) | inferred |
| 431 | 0x632e00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x632e00 | if ((unique, 0x31600, 1)) goto (ram, 0x632e88, 1) |  | (ram, 0x632e88, 1), (unique, 0x31600, 1) | inferred |
| 433 | 0x632e0c | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff94, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3, 4) | inferred |
| 434 | 0x632e10 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff94, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2, 4) | inferred |
| 435 | 0x632e14 | (register, 0x5100, 4) = int2float((stack, 0xffffffffffffff84, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 436 | 0x632e18 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 437 | 0x632e1c | (register, 0x5120, 4) = int2float((stack, 0xffffffffffffff80, 4)) | (register, 0x5120, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 438 | 0x632e24 | if ((register, 0x108, 1)) goto (ram, 0x632e30, 1) |  | (ram, 0x632e30, 1), (register, 0x108, 1) | inferred |
| 439 | 0x632e28 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 440 | 0x632e2c | branch((ram, 0x632e3c, 1)) |  | (ram, 0x632e3c, 1) | inferred |
| 441 | 0x632e2c | (unique, 0x10000aef, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000aef, 4) | (register, 0x5120, 4) | inferred |
| 442 | 0x632e30 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 443 | 0x632e34 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 444 | 0x632e38 | if ((register, 0x108, 1)) goto (ram, 0x632e3c, 1) |  | (ram, 0x632e3c, 1), (register, 0x108, 1) | inferred |
| 445 | 0x632e38 | (unique, 0x10000af3, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000af3, 4) | (register, 0x5000, 4) | inferred |
| 446 | 0x632e38 | (unique, 0x10000af7, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000af7, 4) | (register, 0x5120, 4) | inferred |
| 447 | 0x632e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x632e3c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 449 | 0x632e3c | (register, 0x5120, 4) = phi((unique, 0x10000aef, 4), (unique, 0x10000af3, 4), (unique, 0x10000af7, 4)) | (register, 0x5120, 4) | (unique, 0x10000aef, 4), (unique, 0x10000af3, 4), (unique, 0x10000a... | inferred |
| 450 | 0x632e3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 451 | 0x632e4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 452 | 0x632e4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 453 | 0x632e58 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000887, 8), (const, 0x2, 4), (const, 0x8, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000887, 8), (const, 0x2, 4), (cons... | inferred |
| 454 | 0x632e58 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3a7, 4) | inferred |
| 455 | 0x632e58 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3a7, 4) | inferred |
| 456 | 0x632e58 | (unique, 0x10000887, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000887, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 457 | 0x632e68 | (register, 0x5080, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5080, 4) | (unique, 0x24300, 4) | inferred |
| 458 | 0x632e70 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 459 | 0x632e74 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 460 | 0x632e78 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x42b40000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x42b40000, 4) | inferred |
| 461 | 0x632e84 | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3f000000, 4), (register, 0x5060, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 462 | 0x632e84 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3cc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3cc, 4) | inferred |
| 463 | 0x632e84 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3cc, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3cc, 4) | inferred |
| 464 | 0x632e88 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 465 | 0x632e88 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 466 | 0x632eb8 | (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x5, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 467 | 0x632eb8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3e8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3e8, 4) | inferred |
| 468 | 0x632eb8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3e8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3e8, 4) | inferred |
| 469 | 0x632eec | (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x8, 4), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x8, 4), (const,... | inferred |
| 470 | 0x632eec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x405, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x405, 4) | inferred |
| 471 | 0x632eec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x405, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x405, 4) | inferred |
| 472 | 0x632f20 | (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x8, 4), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x8, 4), (const,... | inferred |
| 473 | 0x632f20 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x422, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x422, 4) | inferred |
| 474 | 0x632f20 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x422, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x422, 4) | inferred |
| 475 | 0x632f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 476 | 0x632f24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 477 | 0x632f28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 478 | 0x632f28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 479 | 0x632f2c | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x4b, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x4b, 1) | inferred |
| 480 | 0x632f30 | if ((register, 0x105, 1)) goto (ram, 0x632f5c, 1) |  | (ram, 0x632f5c, 1), (register, 0x105, 1) | inferred |
| 481 | 0x632f34 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 482 | 0x632f34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x435, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x435, 4) | inferred |
| 483 | 0x632f34 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x435, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x435, 4) | inferred |
| 484 | 0x632f40 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 485 | 0x632f44 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 486 | 0x632f48 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 487 | 0x632f50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 488 | 0x632f54 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 489 | 0x632f58 | branch((ram, 0x632fa4, 1)) |  | (ram, 0x632fa4, 1) | inferred |
| 490 | 0x632f5c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 491 | 0x632f5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7b4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7b4, 4) | inferred |
| 492 | 0x632f5c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7b4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7b4, 4) | inferred |
| 493 | 0x632f68 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 494 | 0x632f6c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 495 | 0x632f70 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x32, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x32, 1) | inferred |
| 496 | 0x632f74 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 497 | 0x632f78 | if ((register, 0x105, 1)) goto (ram, 0x632f90, 1) |  | (ram, 0x632f90, 1), (register, 0x105, 1) | inferred |
| 498 | 0x632f80 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 499 | 0x632f84 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x63288c\n0x632974"]
    BB1["Block 1\n0x632978\n0x632984"]
    BB2["Block 2\n0x632988\n0x6329b4"]
    BB3["Block 3\n0x6329b8\n0x6329b8"]
    BB4["Block 4\n0x6329bc\n0x632a04"]
    BB5["Block 5\n0x632a08\n0x632a0c"]
    BB6["Block 6\n0x632a10\n0x632a10"]
    BB7["Block 7\n0x632a14\n0x632a5c"]
    BB8["Block 8\n0x632a60\n0x632b80"]
    BB9["Block 9\n0x632b84\n0x632bcc"]
    BB10["Block 10\n0x632bd0\n0x632c00"]
    BB11["Block 11\n0x632c04\n0x632c3c"]
    BB12["Block 12\n0x632c40\n0x632c50"]
    BB13["Block 13\n0x632c54\n0x632c98"]
    BB14["Block 14\n0x632c9c\n0x632cac"]
    BB15["Block 15\n0x632cb0\n0x632cb4"]
    BB16["Block 16\n0x632cb8\n0x632cf8"]
    BB17["Block 17\n0x632cfc\n0x632d0c"]
    BB18["Block 18\n0x632d10\n0x632d10"]
    BB19["Block 19\n0x632d78\n0x632d8c"]
    BB20["Block 20\n0x632d14\n0x632d30"]
    BB21["Block 21\n0x632d90\n0x632da4"]
    BB22["Block 22\n0x632d34\n0x632d50"]
    BB23["Block 23\n0x632d54\n0x632d70"]
    BB24["Block 24\n0x632da8\n0x632dbc"]
    BB25["Block 25\n0x632dc0\n0x632e00"]
    BB26["Block 26\n0x632e04\n0x632e24"]
    BB27["Block 27\n0x632e30\n0x632e38"]
    BB28["Block 28\n0x632e38\n0x632e38"]
    BB29["Block 29\n0x632e28\n0x632e2c"]
    BB30["Block 30\n0x632e3c\n0x632e84"]
    BB31["Block 31\n0x632e88\n0x632f30"]
    BB32["Block 32\n0x632f5c\n0x632f78"]
    BB33["Block 33\n0x632f90\n0x632fa0"]
    BB34["Block 34\n0x632f7c\n0x632f8c"]
    BB35["Block 35\n0x632f34\n0x632f58"]
    BB36["Block 36\n0x632fa4\n0x632fd0"]
    BB37["Block 37\n0x632fd4\n0x632ff0"]
    BB38["Block 38\n0x632ff4\n0x633060"]
    BB39["Block 39\n0x633064\n0x633088"]
    BB40["Block 40\n0x63308c\n0x6330a8"]
    BB41["Block 41\n0x6330ac\n0x633118"]
    BB42["Block 42\n0x63311c\n0x633138"]
    BB43["Block 43\n0x63313c\n0x633158"]
    BB44["Block 44\n0x63315c\n0x6331c8"]
    BB45["Block 45\n0x6331cc\n0x633264"]
    BB46["Block 46\n0x633268\n0x633268"]
    BB47["Block 47\n0x63326c\n0x6332a4"]
    BB48["Block 48\n0x6332a8\n0x6332c0"]
    BB49["Block 49\n0x6332c4\n0x6332cc"]
    BB50["Block 50\n0x6332d0\n0x6332f4"]
    BB51["Block 51\n0x6332f8\n0x63330c"]
    BB52["Block 52\n0x633310\n0x633318"]
    BB53["Block 53\n0x63331c\n0x63331c"]
    BB54["Block 54\n0x633320\n0x633358"]
    BB55["Block 55\n0x63335c\n0x633374"]
    BB56["Block 56\n0x633378\n0x633380"]
    BB57["Block 57\n0x633384\n0x6333a8"]
    BB58["Block 58\n0x6333ac\n0x6333c0"]
    BB59["Block 59\n0x6333c4\n0x6333e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB47
    BB52 -->|"branch false"| BB59
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63288c | 0x632974 | 0 | 2 |
| 1 | 0x632978 | 0x632984 | 1 | 1 |
| 2 | 0x632988 | 0x6329b4 | 2 | 2 |
| 3 | 0x6329b8 | 0x6329b8 | 1 | 1 |
| 4 | 0x6329bc | 0x632a04 | 2 | 2 |
| 5 | 0x632a08 | 0x632a0c | 2 | 2 |
| 6 | 0x632a10 | 0x632a10 | 1 | 1 |
| 7 | 0x632a14 | 0x632a5c | 2 | 2 |
| 8 | 0x632a60 | 0x632b80 | 2 | 2 |
| 9 | 0x632b84 | 0x632bcc | 1 | 2 |
| 10 | 0x632bd0 | 0x632c00 | 1 | 1 |
| 11 | 0x632c04 | 0x632c3c | 3 | 2 |
| 12 | 0x632c40 | 0x632c50 | 1 | 1 |
| 13 | 0x632c54 | 0x632c98 | 2 | 2 |
| 14 | 0x632c9c | 0x632cac | 1 | 1 |
| 15 | 0x632cb0 | 0x632cb4 | 2 | 2 |
| 16 | 0x632cb8 | 0x632cf8 | 1 | 2 |
| 17 | 0x632cfc | 0x632d0c | 1 | 1 |
| 18 | 0x632d10 | 0x632d10 | 3 | 2 |
| 19 | 0x632d78 | 0x632d8c | 1 | 1 |
| 20 | 0x632d14 | 0x632d30 | 1 | 2 |
| 21 | 0x632d90 | 0x632da4 | 2 | 1 |
| 22 | 0x632d34 | 0x632d50 | 1 | 2 |
| 23 | 0x632d54 | 0x632d70 | 1 | 2 |
| 24 | 0x632da8 | 0x632dbc | 3 | 1 |
| 25 | 0x632dc0 | 0x632e00 | 2 | 2 |
| 26 | 0x632e04 | 0x632e24 | 1 | 2 |
| 27 | 0x632e30 | 0x632e38 | 1 | 2 |
| 28 | 0x632e38 | 0x632e38 | 1 | 1 |
| 29 | 0x632e28 | 0x632e2c | 1 | 1 |
| 30 | 0x632e3c | 0x632e84 | 3 | 1 |
| 31 | 0x632e88 | 0x632f30 | 2 | 2 |
| 32 | 0x632f5c | 0x632f78 | 1 | 2 |
| 33 | 0x632f90 | 0x632fa0 | 1 | 1 |
| 34 | 0x632f7c | 0x632f8c | 1 | 1 |
| 35 | 0x632f34 | 0x632f58 | 1 | 1 |
| 36 | 0x632fa4 | 0x632fd0 | 3 | 2 |
| 37 | 0x632fd4 | 0x632ff0 | 1 | 2 |
| 38 | 0x632ff4 | 0x633060 | 1 | 1 |
| 39 | 0x633064 | 0x633088 | 3 | 2 |
| 40 | 0x63308c | 0x6330a8 | 1 | 2 |
| 41 | 0x6330ac | 0x633118 | 1 | 1 |
| 42 | 0x63311c | 0x633138 | 3 | 2 |
| 43 | 0x63313c | 0x633158 | 1 | 2 |
| 44 | 0x63315c | 0x6331c8 | 1 | 1 |
| 45 | 0x6331cc | 0x633264 | 3 | 2 |
| 46 | 0x633268 | 0x633268 | 1 | 1 |
| 47 | 0x63326c | 0x6332a4 | 2 | 2 |
| 48 | 0x6332a8 | 0x6332c0 | 1 | 1 |
| 49 | 0x6332c4 | 0x6332cc | 2 | 2 |
| 50 | 0x6332d0 | 0x6332f4 | 1 | 1 |
| 51 | 0x6332f8 | 0x63330c | 2 | 2 |
| 52 | 0x633310 | 0x633318 | 2 | 2 |
| 53 | 0x63331c | 0x63331c | 1 | 1 |
| 54 | 0x633320 | 0x633358 | 2 | 2 |
| 55 | 0x63335c | 0x633374 | 1 | 1 |
| 56 | 0x633378 | 0x633380 | 2 | 2 |
| 57 | 0x633384 | 0x6333a8 | 1 | 1 |
| 58 | 0x6333ac | 0x6333c0 | 2 | 2 |
| 59 | 0x6333c4 | 0x6333e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x63288c\n0x632977"]
    BB1["Block 1\n0x632978\n0x632987"]
    BB2["Block 2\n0x632988\n0x6329b7"]
    BB3["Block 3\n0x6329b8\n0x6329bb"]
    BB4["Block 4\n0x6329bc\n0x632a07"]
    BB5["Block 5\n0x632a08\n0x632a0f"]
    BB6["Block 6\n0x632a10\n0x632a13"]
    BB7["Block 7\n0x632a14\n0x632a5f"]
    BB8["Block 8\n0x632a60\n0x632b83"]
    BB9["Block 9\n0x632b84\n0x632bcf"]
    BB10["Block 10\n0x632bd0\n0x632c03"]
    BB11["Block 11\n0x632c04\n0x632c3f"]
    BB12["Block 12\n0x632c40\n0x632c53"]
    BB13["Block 13\n0x632c54\n0x632c9b"]
    BB14["Block 14\n0x632c9c\n0x632caf"]
    BB15["Block 15\n0x632cb0\n0x632cb7"]
    BB16["Block 16\n0x632cb8\n0x632cfb"]
    BB17["Block 17\n0x632cfc\n0x632d0f"]
    BB18["Block 18\n0x632d10\n0x632d13"]
    BB19["Block 19\n0x632d14\n0x632d33"]
    BB20["Block 20\n0x632d34\n0x632d53"]
    BB21["Block 21\n0x632d54\n0x632d73"]
    BB22["Block 22\n0x632d74\n0x632d77"]
    BB23["Block 23\n0x632d78\n0x632d8f"]
    BB24["Block 24\n0x632d90\n0x632da7"]
    BB25["Block 25\n0x632da8\n0x632dbf"]
    BB26["Block 26\n0x632dc0\n0x632e03"]
    BB27["Block 27\n0x632e04\n0x632e27"]
    BB28["Block 28\n0x632e28\n0x632e2f"]
    BB29["Block 29\n0x632e30\n0x632e3b"]
    BB30["Block 30\n0x632e3c\n0x632e87"]
    BB31["Block 31\n0x632e88\n0x632f33"]
    BB32["Block 32\n0x632f34\n0x632f5b"]
    BB33["Block 33\n0x632f5c\n0x632f7b"]
    BB34["Block 34\n0x632f7c\n0x632f8f"]
    BB35["Block 35\n0x632f90\n0x632fa3"]
    BB36["Block 36\n0x632fa4\n0x632fd3"]
    BB37["Block 37\n0x632fd4\n0x632ff3"]
    BB38["Block 38\n0x632ff4\n0x633063"]
    BB39["Block 39\n0x633064\n0x63308b"]
    BB40["Block 40\n0x63308c\n0x6330ab"]
    BB41["Block 41\n0x6330ac\n0x63311b"]
    BB42["Block 42\n0x63311c\n0x63313b"]
    BB43["Block 43\n0x63313c\n0x63315b"]
    BB44["Block 44\n0x63315c\n0x6331cb"]
    BB45["Block 45\n0x6331cc\n0x633267"]
    BB46["Block 46\n0x633268\n0x63326b"]
    BB47["Block 47\n0x63326c\n0x6332a7"]
    BB48["Block 48\n0x6332a8\n0x6332c3"]
    BB49["Block 49\n0x6332c4\n0x6332cf"]
    BB50["Block 50\n0x6332d0\n0x6332f7"]
    BB51["Block 51\n0x6332f8\n0x63330f"]
    BB52["Block 52\n0x633310\n0x63331b"]
    BB53["Block 53\n0x63331c\n0x63331f"]
    BB54["Block 54\n0x633320\n0x63335b"]
    BB55["Block 55\n0x63335c\n0x633377"]
    BB56["Block 56\n0x633378\n0x633383"]
    BB57["Block 57\n0x633384\n0x6333ab"]
    BB58["Block 58\n0x6333ac\n0x6333c3"]
    BB59["Block 59\n0x6333c4\n0x6333e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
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
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB47
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB54
    BB58 -->|"FALL THROUGH"| BB59
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63288c | 0x632977 | 59 |
| 1 | 0x632978 | 0x632987 | 4 |
| 2 | 0x632988 | 0x6329b7 | 12 |
| 3 | 0x6329b8 | 0x6329bb | 1 |
| 4 | 0x6329bc | 0x632a07 | 19 |
| 5 | 0x632a08 | 0x632a0f | 2 |
| 6 | 0x632a10 | 0x632a13 | 1 |
| 7 | 0x632a14 | 0x632a5f | 19 |
| 8 | 0x632a60 | 0x632b83 | 73 |
| 9 | 0x632b84 | 0x632bcf | 19 |
| 10 | 0x632bd0 | 0x632c03 | 13 |
| 11 | 0x632c04 | 0x632c3f | 15 |
| 12 | 0x632c40 | 0x632c53 | 5 |
| 13 | 0x632c54 | 0x632c9b | 18 |
| 14 | 0x632c9c | 0x632caf | 5 |
| 15 | 0x632cb0 | 0x632cb7 | 2 |
| 16 | 0x632cb8 | 0x632cfb | 17 |
| 17 | 0x632cfc | 0x632d0f | 5 |
| 18 | 0x632d10 | 0x632d13 | 1 |
| 19 | 0x632d14 | 0x632d33 | 8 |
| 20 | 0x632d34 | 0x632d53 | 8 |
| 21 | 0x632d54 | 0x632d73 | 8 |
| 22 | 0x632d74 | 0x632d77 | 1 |
| 23 | 0x632d78 | 0x632d8f | 6 |
| 24 | 0x632d90 | 0x632da7 | 6 |
| 25 | 0x632da8 | 0x632dbf | 6 |
| 26 | 0x632dc0 | 0x632e03 | 17 |
| 27 | 0x632e04 | 0x632e27 | 9 |
| 28 | 0x632e28 | 0x632e2f | 2 |
| 29 | 0x632e30 | 0x632e3b | 3 |
| 30 | 0x632e3c | 0x632e87 | 19 |
| 31 | 0x632e88 | 0x632f33 | 43 |
| 32 | 0x632f34 | 0x632f5b | 10 |
| 33 | 0x632f5c | 0x632f7b | 8 |
| 34 | 0x632f7c | 0x632f8f | 5 |
| 35 | 0x632f90 | 0x632fa3 | 5 |
| 36 | 0x632fa4 | 0x632fd3 | 12 |
| 37 | 0x632fd4 | 0x632ff3 | 8 |
| 38 | 0x632ff4 | 0x633063 | 28 |
| 39 | 0x633064 | 0x63308b | 10 |
| 40 | 0x63308c | 0x6330ab | 8 |
| 41 | 0x6330ac | 0x63311b | 28 |
| 42 | 0x63311c | 0x63313b | 8 |
| 43 | 0x63313c | 0x63315b | 8 |
| 44 | 0x63315c | 0x6331cb | 28 |
| 45 | 0x6331cc | 0x633267 | 39 |
| 46 | 0x633268 | 0x63326b | 1 |
| 47 | 0x63326c | 0x6332a7 | 15 |
| 48 | 0x6332a8 | 0x6332c3 | 7 |
| 49 | 0x6332c4 | 0x6332cf | 3 |
| 50 | 0x6332d0 | 0x6332f7 | 10 |
| 51 | 0x6332f8 | 0x63330f | 6 |
| 52 | 0x633310 | 0x63331b | 3 |
| 53 | 0x63331c | 0x63331f | 1 |
| 54 | 0x633320 | 0x63335b | 15 |
| 55 | 0x63335c | 0x633377 | 7 |
| 56 | 0x633378 | 0x633383 | 3 |
| 57 | 0x633384 | 0x6333ab | 10 |
| 58 | 0x6333ac | 0x6333c3 | 6 |
| 59 | 0x6333c4 | 0x6333e3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 20 | 22 |
| 22 | 23 |
| 18 | 24 |
| 18 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 26 | 30 |
| 25 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 31 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 45 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 52 | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x31e370, 8) |
| call_arg | callee: (ram, 0x6333e4, 8) |
| call_arg | callee: (ram, 0x331270, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x331270, 8) |
| call_arg | callee: (ram, 0x331270, 8) |
| call_arg | callee: (ram, 0x331270, 8) |
| call_arg | callee: (ram, 0x331270, 8) |
| call_arg | callee: (ram, 0x32cd70, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x6335f8, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x63377c, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x63377c, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x63377c, 8) |

## Call Graph

```mermaid
flowchart LR
    FurnishLounge["FurnishLounge"]
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> FurnishLounge
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    PlaceFurnitureInCorner_callee["PlaceFurnitureInCorner"]
    FurnishLounge -->|"call"| PlaceFurnitureInCorner_callee
    Lounge_AddTV_callee["Lounge_AddTV"]
    FurnishLounge -->|"call"| Lounge_AddTV_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    AddGotoPt_callee["AddGotoPt"]
    FurnishLounge -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    FurnishLounge -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    FurnishLounge -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    FurnishLounge -->|"call"| AddGotoPt_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    GetRandomId_callee["GetRandomId"]
    FurnishLounge -->|"call"| GetRandomId_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    Lounge_AddSofaInfo_callee["Lounge_AddSofaInfo"]
    FurnishLounge -->|"call"| Lounge_AddSofaInfo_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    Lounge_AddChairInfo_callee["Lounge_AddChairInfo"]
    FurnishLounge -->|"call"| Lounge_AddChairInfo_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    Lounge_AddChairInfo_callee["Lounge_AddChairInfo"]
    FurnishLounge -->|"call"| Lounge_AddChairInfo_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    Lounge_AddChairInfo_callee["Lounge_AddChairInfo"]
    FurnishLounge -->|"call"| Lounge_AddChairInfo_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    SetCornerTiles_callee["SetCornerTiles"]
    FurnishLounge -->|"call"| SetCornerTiles_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    GetFurniture_callee["GetFurniture"]
    FurnishLounge -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishLounge -->|"call"| PlaceObject_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishLounge -->|"call"| PlaceFurnitureOnWall_callee
    rand_callee["rand"]
    FurnishLounge -->|"call"| rand_callee
    rand_callee["rand"]
    FurnishLounge -->|"call"| rand_callee
    rand_callee["rand"]
    FurnishLounge -->|"call"| rand_callee
    FindEmptyTiles_callee["FindEmptyTiles"]
    FurnishLounge -->|"call"| FindEmptyTiles_callee
    GetFurniture_callee["GetFurniture"]
    FurnishLounge -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishLounge -->|"call"| PlaceObject_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    rand_callee["rand"]
    FurnishLounge -->|"call"| rand_callee
    FindEmptyTiles_callee["FindEmptyTiles"]
    FurnishLounge -->|"call"| FindEmptyTiles_callee
    GetFurniture_callee["GetFurniture"]
    FurnishLounge -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishLounge -->|"call"| PlaceObject_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    rand_callee["rand"]
    FurnishLounge -->|"call"| rand_callee
    FindEmptyTiles_callee["FindEmptyTiles"]
    FurnishLounge -->|"call"| FindEmptyTiles_callee
    GetFurniture_callee["GetFurniture"]
    FurnishLounge -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishLounge -->|"call"| PlaceObject_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishLounge -->|"call"| SetTilesStatus_callee
    GetFurniture_callee["GetFurniture"]
    FurnishLounge -->|"call"| GetFurniture_callee
    None_callee[""]
    FurnishLounge -->|"call"| None_callee
    None_callee[""]
    FurnishLounge -->|"call"| None_callee
    None_callee[""]
    FurnishLounge -->|"call"| None_callee
    None_callee[""]
    FurnishLounge -->|"call"| None_callee
    PlaceFurniture_callee["PlaceFurniture"]
    FurnishLounge -->|"call"| PlaceFurniture_callee
    GetTileStatus_callee["GetTileStatus"]
    FurnishLounge -->|"call"| GetTileStatus_callee
    GetTileStatus_callee["GetTileStatus"]
    FurnishLounge -->|"call"| GetTileStatus_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    FurnishLounge -->|"call"| AddInteriorInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishLounge` | `Interior_c` | `0x322910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x6328d8` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x632900` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x632928` | No | Yes | SetTilesStatus |
| `PlaceFurnitureInCorner` | `Interior_c` | `0x31e370` | `0x63296c` | No | Yes | PlaceFurnitureInCorner |
| `Lounge_AddTV` | `Interior_c` | `0x6333e4` | `0x63297c` | No | No |  |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632998` | No | Yes | SetCornerTiles |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x6329dc` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x6329fc` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x632a34` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x632a54` | No | Yes | SetTilesStatus |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x632a74` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x632a8c` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x632aa4` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x632abc` | No | Yes | AddGotoPt |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632ad4` | No | Yes | SetCornerTiles |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632aec` | No | Yes | SetCornerTiles |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632b04` | No | Yes | SetCornerTiles |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632b1c` | No | Yes | SetCornerTiles |
| `GetRandomId` | `FurnitureManager_c` | `0x32cd70` | `0x632b38` | No | Yes | GetRandomId |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632b78` | No | Yes | PlaceFurnitureOnWall |
| `Lounge_AddSofaInfo` | `Interior_c` | `0x6335f8` | `0x632b94` | No | No |  |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632bc8` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632c00` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632c34` | No | Yes | PlaceFurnitureOnWall |
| `Lounge_AddChairInfo` | `Interior_c` | `0x63377c` | `0x632c50` | No | No |  |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632c90` | No | Yes | PlaceFurnitureOnWall |
| `Lounge_AddChairInfo` | `Interior_c` | `0x63377c` | `0x632cac` | No | No |  |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632cf0` | No | Yes | PlaceFurnitureOnWall |
| `Lounge_AddChairInfo` | `Interior_c` | `0x63377c` | `0x632d0c` | No | No |  |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632d28` | No | Yes | SetCornerTiles |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632d48` | No | Yes | SetCornerTiles |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632d68` | No | Yes | SetCornerTiles |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632d8c` | No | Yes | SetCornerTiles |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632da4` | No | Yes | SetCornerTiles |
| `SetCornerTiles` | `Interior_c` | `0x331270` | `0x632dbc` | No | Yes | SetCornerTiles |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632dfc` | No | Yes | PlaceFurnitureOnWall |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x632e58` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x632e84` | No | Yes | PlaceObject |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632eb8` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632eec` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x632f20` | No | Yes | PlaceFurnitureOnWall |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x632f34` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x632f5c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x632fa4` | No | Yes | rand |
| `FindEmptyTiles` | `Interior_c` | `0x327850` | `0x632fe8` | No | Yes | FindEmptyTiles |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x633010` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x633044` | No | Yes | PlaceObject |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x633060` | No | Yes | SetTilesStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x633064` | No | Yes | rand |
| `FindEmptyTiles` | `Interior_c` | `0x327850` | `0x6330a0` | No | Yes | FindEmptyTiles |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6330c8` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x6330fc` | No | Yes | PlaceObject |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x633118` | No | Yes | SetTilesStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63311c` | No | Yes | rand |
| `FindEmptyTiles` | `Interior_c` | `0x327850` | `0x633150` | No | Yes | FindEmptyTiles |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x633178` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x6331ac` | No | Yes | PlaceObject |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x6331c8` | No | Yes | SetTilesStatus |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6331e8` | No | Yes | GetFurniture |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x633208` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63320c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x63321c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x633220` | No | No |  |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x633254` | No | Yes | PlaceFurniture |
| `GetTileStatus` | `Interior_c` | `0x320ee0` | `0x633278` | No | Yes | GetTileStatus |
| `GetTileStatus` | `Interior_c` | `0x320ee0` | `0x633294` | No | Yes | GetTileStatus |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6332c0` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6332f4` | No | Yes | AddInteriorInfo |
| `GetTileStatus` | `Interior_c` | `0x320ee0` | `0x63332c` | No | Yes | GetTileStatus |
| `GetTileStatus` | `Interior_c` | `0x320ee0` | `0x633348` | No | Yes | GetTileStatus |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x633374` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6333a8` | No | Yes | AddInteriorInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942538` | — | — | DATA | No | Yes |
| `0x32291c` | Interior_c::FurnishLounge | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a7e0` | — | — | INDIRECTION | No | Yes |
| `0x8d88c0` | — | — | DATA | No | Yes |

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

