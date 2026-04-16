# Function: `FurnishBedroom`

> **Qualified Name:** `Interior_c::FurnishBedroom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62eccc` |
| **Signature** | `void FurnishBedroom(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 667 |
| **Body Range** | `0x62eccc` .. `0x62f737` |

## Function Metadata

**Comment:**

InteriorBedroom.cpp:36
DWARF DIE: b3f358
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FurnishBedroom(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62eccc
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void FurnishBedroom(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomId @ 0x32cd70 | FurnitureManager_c
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * CALLEE: PlaceFurnitureOnWall @ 0x32ec80 | Interior_c
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: PlaceObject @ 0x3294e0 | Interior_c
 * CALLEE: FindEmptyTiles @ 0x327850 | Interior_c
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: PlaceFurniture @ 0x320580 | Interior_c
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: CEntity * | CEntity
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorBedroom.cpp:36
   DWARF DIE: b3f358
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FurnishBedroom(Interior_c * this) */

void __thiscall Interior_c::FurnishBedroom(Interior_c *this)

{
  byte bVar1;
  bool8 bVar2;
  int32 iVar3;
  uint uVar4;
  CEntity *pCVar5;
  CEntity *pCVar6;
  Furniture_c *pFVar7;
  int32 extraout_w1;
  int32 iVar8;
  int32 extraout_w1_00;
  uint uVar9;
  int iVar10;
  CInteriorAttr *pCVar11;
  uint extraout_w9;
  uint extraout_w9_00;
  uint unaff_w21;
  uint unaff_w22;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_38;
  uint local_34;
  
                    /* Unresolved local var: int32 pos@[???]
                       Unresolved local var: int32 wallId@[???]
                       Unresolved local var: CEntity * pBedEntity@[???]
                       Unresolved local var: int32 randNum@[???]
                       Unresolved local var: int32 yPos@[???]
                       Unresolved local var: int32 xPos@[???]
                       Unresolved local var: int32 randChance@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: float lightX@[???]
                       Unresolved local var: float lightY@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 w@[???] */
  iVar3 = FurnitureManager_c::GetRandomId(&g_furnitureMan,3,1,this->m_box->m_status);
  this->m_style = (int8)iVar3;
  SetTilesStatus(this,this->m_box->m_door + -1,0,2,2,7,'\0');
  pCVar5 = PlaceFurnitureOnWall
                     (this,3,0,-1,0.0,1,-1,-1,0,(int32 *)&local_34,&local_38,(int32 *)0x0,
                      (int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  if (local_38 < 1) goto LAB_0062ee94;
  iVar3 = 1;
  pCVar6 = PlaceFurnitureOnWall
                     (this,3,1,(int)this->m_style,0.0,1,local_34,local_38 + -1,0,(int32 *)0x0,
                      (int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  if (pCVar6 == (CEntity *)0x0) goto LAB_0062ee94;
  uVar4 = local_34;
  uVar9 = extraout_w9;
  iVar8 = extraout_w1;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 infoType@[???]
                       Unresolved local var: int32 tileX@[???]
                       Unresolved local var: int32 infoPosX@[???]
                       Unresolved local var: int32 infoDir@[???]
                       Unresolved local var: int32 infoPosY@[???]
                       Unresolved local var: int32 tileY@[???] */
  switch(local_34) {
  case 0:
    iVar8 = 3;
    uVar4 = (uint)this->m_box->m_depth;
    uVar9 = uVar4 - 2;
    unaff_w21 = uVar4 - 3;
    break;
  case 1:
    iVar8 = 3;
    uVar4 = 1;
    unaff_w22 = 2;
    goto LAB_0062ee50;
  case 2:
    iVar8 = 4;
    unaff_w21 = 2;
    uVar9 = 1;
    break;
  case 3:
    iVar8 = 4;
    uVar9 = (uint)this->m_box->m_width;
    uVar4 = uVar9 - 2;
    unaff_w22 = uVar9 - 3;
LAB_0062ee50:
    uVar9 = local_38 - 1;
    iVar3 = 2;
    unaff_w21 = uVar9;
  default:
    goto switchD_0062edd4_default;
  }
  uVar4 = local_38 - 1;
  iVar3 = 1;
  unaff_w22 = uVar4;
switchD_0062edd4_default:
  AddInteriorInfo(this,iVar8,(float)(int)uVar4,(float)(int)uVar9,iVar3,pCVar5);
  SetTilesStatus(this,unaff_w22,unaff_w21,1,1,2,'\0');
LAB_0062ee94:
  iVar3 = 1;
  pCVar6 = PlaceFurnitureOnWall
                     (this,3,1,(int)this->m_style,0.0,1,local_34,local_38 + 2,0,(int32 *)0x0,
                      (int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  if (pCVar6 == (CEntity *)0x0) goto LAB_0062efac;
  uVar4 = extraout_w9_00;
  uVar9 = local_34;
  iVar8 = extraout_w1_00;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 infoType@[???]
                       Unresolved local var: int32 tileX@[???]
                       Unresolved local var: int32 infoPosX@[???]
                       Unresolved local var: int32 infoDir@[???]
                       Unresolved local var: int32 infoPosY@[???]
                       Unresolved local var: int32 tileY@[???] */
  switch(local_34) {
  case 0:
    iVar8 = 4;
    iVar3 = 3;
    uVar4 = local_38 + 2;
    uVar9 = (uint)this->m_box->m_depth;
    unaff_w21 = uVar9 - 3;
    uVar9 = uVar9 - 2;
    unaff_w22 = uVar4;
    break;
  case 1:
    iVar8 = 4;
    uVar4 = 1;
    unaff_w22 = 2;
    goto LAB_0062ef74;
  case 2:
    unaff_w21 = 2;
    iVar3 = 3;
    uVar4 = local_38 + 2;
    iVar8 = 3;
    uVar9 = 1;
    unaff_w22 = uVar4;
    break;
  case 3:
    iVar8 = 3;
    uVar9 = (uint)this->m_box->m_width;
    uVar4 = uVar9 - 2;
    unaff_w22 = uVar9 - 3;
LAB_0062ef74:
    unaff_w21 = local_38 + 2;
    iVar3 = 0;
    uVar9 = unaff_w21;
  }
  AddInteriorInfo(this,iVar8,(float)(int)uVar4,(float)(int)uVar9,iVar3,pCVar5);
  SetTilesStatus(this,unaff_w22,unaff_w21,1,1,2,'\0');
LAB_0062efac:
  PlaceFurnitureOnWall
            (this,3,3,(int)this->m_style,0.0,1,-1,-1,0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,
             (int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
  PlaceFurnitureOnWall
            (this,3,2,(int)this->m_style,0.0,1,-1,-1,0,(int32 *)0x0,(int32 *)0x0,(int32 *)0x0,
             (int32 *)0x0,(int32 *)0x0,(int32 *)0x0);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar4 = rand();
  iVar10 = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar10 < 0x19) {
    pCVar5 = PlaceFurnitureOnWall
                       (this,2,6,-1,0.0,1,-1,-1,0,(int32 *)&local_34,(int32 *)0x0,&iStack_6c,
                        &local_70,(int32 *)0x0,(int32 *)0x0);
    if (pCVar5 == (CEntity *)0x0) goto LAB_0062f2a4;
                    /* Begin: inline void Bedroom_AddTableItem(Interior_c * this, int32 interior,
                       int32 subGroup, int32 wallId, int32 x, int32 y, int32 d)
                       Unresolved local var: float xPos@[???]
                       Unresolved local var: float yPos@[???] */
    fVar14 = (float)iStack_6c;
    fVar15 = (float)local_70;
    if ((local_34 | 2) == 2) {
      fVar14 = fVar14 + 0.5;
      fVar12 = fVar15;
    }
    else {
      fVar12 = fVar15 + 0.5;
      if ((local_34 | 2) != 3) {
        fVar12 = fVar15;
      }
    }
    pCVar11 = this->m_box;
    iVar3 = 8;
    uVar4 = local_34;
  }
  else {
    if (iVar10 < 0x32) {
      pCVar5 = PlaceFurnitureOnWall
                         (this,2,6,-1,0.0,1,-1,-1,0,(int32 *)&local_34,(int32 *)0x0,&iStack_6c,
                          &local_70,(int32 *)0x0,(int32 *)0x0);
      uVar4 = local_34;
    }
    else {
      if (0x4a < iVar10) goto LAB_0062f2a4;
      pCVar5 = PlaceFurnitureOnWall
                         (this,2,6,-1,0.0,1,-1,-1,0,(int32 *)&local_34,(int32 *)0x0,&iStack_6c,
                          &local_70,(int32 *)0x0,(int32 *)0x0);
      uVar4 = local_34;
      if (pCVar5 != (CEntity *)0x0) {
                    /* Begin: inline void Bedroom_AddTableItem(Interior_c * this, int32 interior,
                       int32 subGroup, int32 wallId, int32 x, int32 y, int32 d)
                       Unresolved local var: float xPos@[???]
                       Unresolved local var: float yPos@[???]
                       Unresolved local var: Furniture_c * pFurnHifi@[???] */
        fVar14 = (float)iStack_6c;
        fVar15 = (float)local_70;
        if ((local_34 | 2) == 2) {
          fVar14 = fVar14 + 0.5;
          fVar12 = fVar15;
        }
        else {
          fVar12 = fVar15 + 0.5;
          if ((local_34 | 2) != 3) {
            fVar12 = fVar15;
          }
        }
        pFVar7 = FurnitureManager_c::GetFurniture(&g_furnitureMan,2,8,-1,this->m_box->m_status);
        PlaceObject(this,'\x01',pFVar7,fVar14 + 0.5,fVar12 + 0.5,0.5,(float)(int)uVar4 * 90.0);
      }
      pCVar5 = PlaceFurnitureOnWall
                         (this,2,6,-1,0.0,1,-1,-1,0,(int32 *)&local_34,(int32 *)0x0,&iStack_6c,
                          &local_70,(int32 *)0x0,(int32 *)0x0);
      uVar4 = local_34;
    }
    if (pCVar5 == (CEntity *)0x0) goto LAB_0062f2a4;
                    /* Begin: inline void Bedroom_AddTableItem(Interior_c * this, int32 interior,
                       int32 subGroup, int32 wallId, int32 x, int32 y, int32 d)
                       Unresolved local var: float xPos@[???]
                       Unresolved local var: float yPos@[???] */
    fVar14 = (float)iStack_6c;
    fVar15 = (float)local_70;
    if ((uVar4 | 2) == 2) {
      fVar14 = fVar14 + 0.5;
      fVar12 = fVar15;
    }
    else {
                    /* Begin: inline void Bedroom_AddTableItem(Interior_c * this, int32 interior,
                       int32 subGroup, int32 wallId, int32 x, int32 y, int32 d)
                       Unresolved local var: float yPos@[???]
                       Unresolved local var: Furniture_c * pFurnHifi@[???]
                       Unresolved local var: float xPos@[???] */
      fVar12 = fVar15 + 0.5;
      if ((uVar4 | 2) != 3) {
        fVar12 = fVar15;
      }
    }
    pCVar11 = this->m_box;
    iVar3 = 3;
  }
  pFVar7 = FurnitureManager_c::GetFurniture(&g_furnitureMan,2,iVar3,-1,pCVar11->m_status);
  PlaceObject(this,'\x01',pFVar7,fVar14 + 0.5,fVar12 + 0.5,0.5,(float)(int)uVar4 * 90.0);
LAB_0062f2a4:
  bVar1 = this->m_box->m_status;
  if (bVar1 < 0x4b) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    fVar14 = (float)(uVar4 & 0xffff) * 1.5258789e-05;
    if (bVar1 < 0x32) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max) */
      iVar10 = (int)(fVar14 * 50.0) + 0x32;
    }
    else {
      iVar10 = (int)(fVar14 * 30.0) + 0x14;
    }
  }
  else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    iVar10 = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 20.0);
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar4 = rand();
                    /* Begin: lexical_block_11
                       Unresolved local var: int32 rugY@[???]
                       Unresolved local var: int32 rugX@[???] */
  if (((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 60.0) < iVar10) &&
     (bVar2 = FindEmptyTiles(this,2,2,&iStack_64,&local_68), bVar2 != '\0')) {
                    /* Begin: lexical_block_11_0
                       Unresolved local var: Furniture_c * pFurn@[???] */
    pFVar7 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,2,-1,this->m_box->m_status);
    PlaceObject(this,'\0',pFVar7,(float)iStack_64 + 0.5,(float)local_68 + 0.5,0.05,0.0);
    SetTilesStatus(this,iStack_64,local_68,2,2,2,'\0');
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar4 = rand();
                    /* Begin: lexical_block_13
                       Unresolved local var: int32 magsY@[???]
                       Unresolved local var: int32 magsX@[???] */
  if (((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0) < iVar10) &&
     (bVar2 = FindEmptyTiles(this,1,1,&iStack_64,&local_68), bVar2 != '\0')) {
                    /* Begin: lexical_block_13_0
                       Unresolved local var: Furniture_c * pFurn@[???] */
    pFVar7 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,5,-1,this->m_box->m_status);
    PlaceObject(this,'\0',pFVar7,(float)iStack_64 + 0.5,(float)local_68 + 0.5,0.05,0.0);
    SetTilesStatus(this,iStack_64,local_68,1,1,2,'\0');
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar4 = rand();
                    /* Begin: lexical_block_15
                       Unresolved local var: int32 foodY@[???]
                       Unresolved local var: int32 foodX@[???] */
  if (((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0) < iVar10) &&
     (bVar2 = FindEmptyTiles(this,1,1,&iStack_64,&local_68), bVar2 != '\0')) {
                    /* Begin: lexical_block_15_0
                       Unresolved local var: Furniture_c * pFurn@[???] */
    pFVar7 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,4,-1,this->m_box->m_status);
    PlaceObject(this,'\0',pFVar7,(float)iStack_64 + 0.5,(float)local_68 + 0.5,0.05,0.0);
    SetTilesStatus(this,iStack_64,local_68,1,1,2,'\0');
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar4 = rand();
                    /* Begin: lexical_block_17
                       Unresolved local var: int32 platesY@[???]
                       Unresolved local var: int32 platesX@[???] */
  if (((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0) < iVar10) &&
     (bVar2 = FindEmptyTiles(this,1,1,&iStack_64,&local_68), bVar2 != '\0')) {
                    /* Begin: lexical_block_17_0
                       Unresolved local var: Furniture_c * pFurn@[???] */
    pFVar7 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,3,-1,this->m_box->m_status);
    PlaceObject(this,'\0',pFVar7,(float)iStack_64 + 0.5,(float)local_68 + 0.5,0.05,0.0);
    SetTilesStatus(this,iStack_64,local_68,1,1,2,'\0');
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar4 = rand();
                    /* Begin: lexical_block_19
                       Unresolved local var: int32 clothesY@[???]
                       Unresolved local var: int32 clothesX@[???] */
  if (((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0) < iVar10) &&
     (bVar2 = FindEmptyTiles(this,2,2,&iStack_64,&local_68), bVar2 != '\0')) {
                    /* Begin: lexical_block_19_0
                       Unresolved local var: Furniture_c * pFurn@[???] */
    pFVar7 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,6,-1,this->m_box->m_status);
    PlaceObject(this,'\0',pFVar7,(float)iStack_64 + 0.5,(float)local_68 + 0.5,0.05,0.0);
    SetTilesStatus(this,iStack_64,local_68,1,1,2,'\0');
  }
  pFVar7 = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,1,-1,this->m_box->m_status);
  fVar14 = (float)NEON_ucvtf((uint)pFVar7->m_width);
  fVar15 = (float)NEON_ucvtf((uint)pFVar7->m_depth);
  fVar12 = (float)NEON_ucvtf((uint)this->m_box->m_width);
  fVar13 = (float)NEON_ucvtf((uint)this->m_box->m_depth);
  PlaceFurniture(this,pFVar7,(int)(fVar14 * -0.5 + fVar12 * 0.5),(int)(fVar15 * -0.5 + fVar13 * 0.5)
                 ,0.0,0,0,&iStack_64,&local_68,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62ecf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62ecf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62ed00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x62ed00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62ed08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cd70, 8), (unique, 0x100006bc, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 5 | `0x62ed08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x62ed08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x62ed08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x62ed08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x62ed08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x62ed08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x62ed08` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62ed0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x62ed0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62ed10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 15 | `0x62ed10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x62ed10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x62ed1c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x62ed1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62ed2c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x62ed2c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x62ed34` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 22 | `0x62ed34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x62ed34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x62ed34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x62ed34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x62ed34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x62ed34` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x62ed3c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x62ed40` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x62ed70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 31 | `0x62ed70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x62ed70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x62ed70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x62ed70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x62ed70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x62ed70` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x62ed70` | **CAST** | `(unique, 0x1000099d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 38 | `0x62ed7c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x62ed80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 40 | `0x62ed80` | **CBRANCH** | `` | `(ram, 0x62ee94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x62ed84` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x62ed84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x62ed94` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 44 | `0x62edb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 45 | `0x62edb0` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x62edb0` | **INDIRECT** | `(register, 0x4048, 4)` | `(const, 0x0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x62edb0` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x62edb0` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x62edb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x62edb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x62edb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x62edb0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x62edb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x62edb0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x62edb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x62edb4` | **CBRANCH** | `` | `(ram, 0x62ee94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x62edd4` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffcc, 4)` | Indirect (computed) branch; target from register/memory |
| 58 | `0x62edd4` | **COPY** | `(unique, 0x1000091d, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 59 | `0x62edd4` | **COPY** | `(unique, 0x10000921, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 60 | `0x62edd4` | **COPY** | `(unique, 0x10000925, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 61 | `0x62edd4` | **COPY** | `(unique, 0x10000975, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 62 | `0x62edd4` | **COPY** | `(unique, 0x1000097d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 63 | `0x62edd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x62edd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x62ede0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 66 | `0x62ede8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x62ede8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x62edf0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 69 | `0x62edf0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x62edf4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 71 | `0x62edf8` | **BRANCH** | `` | `(ram, 0x62ee2c, 1)` | Unconditional jump to target address |
| 72 | `0x62ee00` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 73 | `0x62ee04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 74 | `0x62ee08` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 75 | `0x62ee10` | **BRANCH** | `` | `(ram, 0x62ee50, 1)` | Unconditional jump to target address |
| 76 | `0x62ee18` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 77 | `0x62ee20` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 78 | `0x62ee24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer subtraction |
| 79 | `0x62ee28` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 80 | `0x62ee2c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 81 | `0x62ee2c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x62ee2c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x62ee2c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x62ee30` | **BRANCH** | `` | `(ram, 0x62ee5c, 1)` | Unconditional jump to target address |
| 85 | `0x62ee30` | **COPY** | `(unique, 0x10000985, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 86 | `0x62ee34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x62ee34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x62ee3c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 89 | `0x62ee40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x62ee40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x62ee44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer subtraction |
| 92 | `0x62ee48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer subtraction |
| 93 | `0x62ee48` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x62ee4c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Integer subtraction |
| 95 | `0x62ee50` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 96 | `0x62ee50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x62ee50` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x62ee50` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x62ee58` | **BRANCH** | `` | `(ram, 0x62ee5c, 1)` | Unconditional jump to target address |
| 100 | `0x62ee58` | **COPY** | `(unique, 0x10000979, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 101 | `0x62ee58` | **COPY** | `(unique, 0x10000981, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 102 | `0x62ee5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100009a5, 4)` | P-code operation |
| 103 | `0x62ee5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000091d, 4), (register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x62ee5c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000921, 4), (unique, 0x78c00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x62ee5c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000925, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x62ee5c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x62ee5c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000975, 4), (unique, 0x10000979, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x62ee5c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000097d, 4), (unique, 0x10000981, 4), (unique, 0x10000985...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x62ee5c` | **CAST** | `(unique, 0x100009a5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 110 | `0x62ee60` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100009a9, 4)` | P-code operation |
| 111 | `0x62ee60` | **CAST** | `(unique, 0x100009a9, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 112 | `0x62ee6c` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 113 | `0x62ee6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x62ee6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x62ee6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x62ee6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x62ee6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x62ee6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x62ee8c` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (re...` | Direct function call |
| 120 | `0x62ee8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x62ee8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x62ee8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x62ee8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x62ee8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x62ee8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x62ee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x62ee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x62ee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x62ee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x62ee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x62ee94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x62ee94` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x62ee94` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x62ee98` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x62ee98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x62eea4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Integer addition |
| 137 | `0x62eea8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 138 | `0x62eec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 139 | `0x62eec4` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 140 | `0x62eec4` | **INDIRECT** | `(register, 0x4048, 4)` | `(const, 0x0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x62eec4` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x62eec4` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x62eec4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x62eec4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x62eec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x62eec4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x62eec4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x62eec4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x62eec8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x62eec8` | **CBRANCH** | `` | `(ram, 0x62efac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x62eee8` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffcc, 4)` | Indirect (computed) branch; target from register/memory |
| 152 | `0x62eee8` | **COPY** | `(unique, 0x10000929, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 153 | `0x62eee8` | **COPY** | `(unique, 0x10000939, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 154 | `0x62eee8` | **COPY** | `(unique, 0x1000093d, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 155 | `0x62eeec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x62eeec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x62eef4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 158 | `0x62eef8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 159 | `0x62eefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x62eefc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x62ef00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Integer addition |
| 162 | `0x62ef08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer subtraction |
| 163 | `0x62ef08` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x62ef0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Integer subtraction |
| 165 | `0x62ef10` | **BRANCH** | `` | `(ram, 0x62ef78, 1)` | Unconditional jump to target address |
| 166 | `0x62ef10` | **COPY** | `(unique, 0x10000935, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 167 | `0x62ef10` | **COPY** | `(unique, 0x10000949, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 168 | `0x62ef20` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 169 | `0x62ef24` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 170 | `0x62ef2c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 171 | `0x62ef30` | **BRANCH** | `` | `(ram, 0x62ef74, 1)` | Unconditional jump to target address |
| 172 | `0x62ef38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 173 | `0x62ef3c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 174 | `0x62ef40` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 175 | `0x62ef44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Integer addition |
| 176 | `0x62ef4c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 177 | `0x62ef50` | **BRANCH** | `` | `(ram, 0x62ef78, 1)` | Unconditional jump to target address |
| 178 | `0x62ef50` | **COPY** | `(unique, 0x10000931, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 179 | `0x62ef50` | **COPY** | `(unique, 0x10000945, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 180 | `0x62ef54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x62ef54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x62ef5c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x62ef60` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 184 | `0x62ef64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x62ef64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x62ef68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Integer addition |
| 187 | `0x62ef6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 188 | `0x62ef6c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x62ef70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 190 | `0x62ef74` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x62ef74` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x62ef74` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x62ef74` | **COPY** | `(unique, 0x1000092d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 194 | `0x62ef74` | **COPY** | `(unique, 0x10000941, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 195 | `0x62ef78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100009ad, 4)` | P-code operation |
| 196 | `0x62ef78` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x62ef78` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000092d, 4), (unique, 0x10000931, 4), (unique, 0x10000935...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x62ef78` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x62ef78` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x62ef78` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000941, 4), (unique, 0x10000945, 4), (unique, 0x10000949...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x62ef78` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4), (unique, 0x78c00, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x62ef78` | **CAST** | `(unique, 0x100009ad, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 203 | `0x62ef7c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100009b1, 4)` | P-code operation |
| 204 | `0x62ef7c` | **CAST** | `(unique, 0x100009b1, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 205 | `0x62ef88` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 206 | `0x62ef88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x62ef88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x62ef88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x62ef88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x62ef88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x62efa8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (re...` | Direct function call |
| 212 | `0x62efa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x62efa8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x62efa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x62efa8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x62efa8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x62efac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x62efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x62efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x62efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x62efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x62efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x62efac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x62efdc` | **CALL** | `` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 225 | `0x62efdc` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 226 | `0x62efdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x62efdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x62efdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x62efdc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x62efdc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x62efe0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x62efe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x62f010` | **CALL** | `` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 234 | `0x62f010` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 235 | `0x62f010` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x62f010` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x62f010` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x62f010` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x62f010` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x62f014` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 241 | `0x62f014` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x62f014` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x62f014` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x62f014` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x62f014` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x62f028` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 247 | `0x62f02c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 248 | `0x62f030` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 249 | `0x62f034` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 250 | `0x62f038` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 251 | `0x62f040` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x19, 4)` | Signed integer less-than (<) |
| 252 | `0x62f040` | **CBRANCH** | `` | `(ram, 0x62f0b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 253 | `0x62f044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x62f048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x62f04c` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x62f080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 257 | `0x62f080` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x62f080` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x62f080` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x62f080` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x62f080` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x62f080` | **CAST** | `(unique, 0x100009d1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 263 | `0x62f084` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 264 | `0x62f084` | **CBRANCH** | `` | `(ram, 0x62f2a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x62f090` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Bitwise OR |
| 266 | `0x62f094` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| 267 | `0x62f098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 268 | `0x62f09c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| 269 | `0x62f0a4` | **CBRANCH** | `` | `(ram, 0x62f174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x62f0a8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 271 | `0x62f0ac` | **BRANCH** | `` | `(ram, 0x62f180, 1)` | Unconditional jump to target address |
| 272 | `0x62f0ac` | **COPY** | `(unique, 0x10000951, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 273 | `0x62f0b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 274 | `0x62f0b4` | **CBRANCH** | `` | `(ram, 0x62f100, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 275 | `0x62f0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x62f0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x62f0c0` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x62f0f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 279 | `0x62f0f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x62f0f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x62f0f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x62f0f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x62f0f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x62f0f4` | **CAST** | `(unique, 0x100009c9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 285 | `0x62f0f8` | **COPY** | `(unique, 0x1000098d, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 286 | `0x62f104` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4a, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 287 | `0x62f104` | **CBRANCH** | `` | `(ram, 0x62f2a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 288 | `0x62f108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x62f10c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x62f110` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x62f144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 292 | `0x62f144` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x62f144` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x62f144` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x62f144` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x62f144` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x62f144` | **COPY** | `(unique, 0x10000919, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 298 | `0x62f144` | **CAST** | `(unique, 0x100009b5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 299 | `0x62f148` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 300 | `0x62f148` | **CBRANCH** | `` | `(ram, 0x62f1ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 301 | `0x62f154` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Bitwise OR |
| 302 | `0x62f158` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| 303 | `0x62f15c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 304 | `0x62f160` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| 305 | `0x62f168` | **CBRANCH** | `` | `(ram, 0x62f194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x62f16c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 307 | `0x62f170` | **BRANCH** | `` | `(ram, 0x62f1a0, 1)` | Unconditional jump to target address |
| 308 | `0x62f170` | **COPY** | `(unique, 0x10000969, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 309 | `0x62f174` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 310 | `0x62f178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 311 | `0x62f17c` | **CBRANCH** | `` | `(ram, 0x62f180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x62f17c` | **COPY** | `(unique, 0x10000955, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 313 | `0x62f17c` | **COPY** | `(unique, 0x10000959, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 314 | `0x62f180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x62f180` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x62f180` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000951, 4), (unique, 0x10000955, 4), (unique, 0x10000959...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x62f180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x62f18c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 319 | `0x62f190` | **BRANCH** | `` | `(ram, 0x62f268, 1)` | Unconditional jump to target address |
| 320 | `0x62f190` | **COPY** | `(unique, 0x1000094d, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 321 | `0x62f194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 322 | `0x62f198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 323 | `0x62f19c` | **CBRANCH** | `` | `(ram, 0x62f1a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x62f19c` | **COPY** | `(unique, 0x1000096d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 325 | `0x62f19c` | **COPY** | `(unique, 0x10000971, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 326 | `0x62f1a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x62f1a0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x62f1a0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000969, 4), (unique, 0x1000096d, 4), (unique, 0x10000971...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x62f1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x62f1b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x62f1b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x62f1bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006c4, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 333 | `0x62f1bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x62f1bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x62f1bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x62f1bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x62f1bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x62f1bc` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x62f1cc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x100009bd, 4)` | P-code operation |
| 340 | `0x62f1cc` | **CAST** | `(unique, 0x100009bd, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| 341 | `0x62f1d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 342 | `0x62f1d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 343 | `0x62f1dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| 344 | `0x62f1e8` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 345 | `0x62f1e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x62f1e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x62f1e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x62f1e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x62f1e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x62f1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x62f1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x62f1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x62f1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x62f1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x62f21c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 356 | `0x62f21c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x62f21c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x62f21c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x62f21c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x62f21c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x62f21c` | **CAST** | `(unique, 0x100009c1, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 362 | `0x62f220` | **INT_EQUAL** | `(unique, 0x10000904, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 363 | `0x62f220` | **CBRANCH** | `` | `(ram, 0x62f2a4, 1), (unique, 0x10000904, 1)` | Conditional branch based on boolean condition |
| 364 | `0x62f220` | **MULTIEQUAL** | `(unique, 0x10000905, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x62f220` | **MULTIEQUAL** | `(unique, 0x10000909, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x62f220` | **MULTIEQUAL** | `(unique, 0x1000090d, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x62f220` | **MULTIEQUAL** | `(unique, 0x10000911, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x62f220` | **MULTIEQUAL** | `(unique, 0x10000915, 4)` | `(unique, 0x10000989, 4), (unique, 0x1000098d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x62f220` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x62f220` | **COPY** | `(unique, 0x10000989, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 371 | `0x62f22c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000915, 4), (const, 0x2, 4)` | Bitwise OR |
| 372 | `0x62f230` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x10000909, 4)` | P-code operation |
| 373 | `0x62f234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 374 | `0x62f238` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x10000905, 4)` | P-code operation |
| 375 | `0x62f240` | **CBRANCH** | `` | `(ram, 0x62f24c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x62f244` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 377 | `0x62f248` | **BRANCH** | `` | `(ram, 0x62f258, 1)` | Unconditional jump to target address |
| 378 | `0x62f248` | **COPY** | `(unique, 0x1000095d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 379 | `0x62f24c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 380 | `0x62f250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 381 | `0x62f254` | **CBRANCH** | `` | `(ram, 0x62f258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x62f254` | **COPY** | `(unique, 0x10000961, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 383 | `0x62f254` | **COPY** | `(unique, 0x10000965, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 384 | `0x62f258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x62f258` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x62f258` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000095d, 4), (unique, 0x10000961, 4), (unique, 0x10000965...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x62f258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x62f264` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 389 | `0x62f268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 390 | `0x62f268` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x62f268` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x1000094d, 4), (unique, 0x10000915, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x62f268` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x62f268` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x62f268` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x62f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000090d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x62f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000911, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x62f268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x62f274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006cc, 8), (const, 0x2, 4), (regist...` | Direct function call |
| 399 | `0x62f274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x62f274` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x62f274` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x62f284` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x100009d9, 4)` | P-code operation |
| 403 | `0x62f284` | **CAST** | `(unique, 0x100009d9, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 404 | `0x62f28c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 405 | `0x62f290` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 406 | `0x62f294` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| 407 | `0x62f2a0` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 408 | `0x62f2a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x62f2a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x62f2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x62f2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x62f2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x62f2a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x62f2a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 415 | `0x62f2a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x62f2ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x4b, 1)` | Unsigned integer less-than (<) |
| 417 | `0x62f2b0` | **CBRANCH** | `` | `(ram, 0x62f2d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 418 | `0x62f2b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 419 | `0x62f2b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x62f2b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x62f2b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 422 | `0x62f2bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 423 | `0x62f2c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 424 | `0x62f2c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 425 | `0x62f2cc` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 426 | `0x62f2d0` | **BRANCH** | `` | `(ram, 0x62f314, 1)` | Unconditional jump to target address |
| 427 | `0x62f2d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 428 | `0x62f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x62f2d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x62f2d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 431 | `0x62f2dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 432 | `0x62f2e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x32, 1)` | Unsigned integer less-than (<) |
| 433 | `0x62f2e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 434 | `0x62f2e8` | **CBRANCH** | `` | `(ram, 0x62f300, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 435 | `0x62f2f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 436 | `0x62f2f4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 437 | `0x62f2f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Integer addition |
| 438 | `0x62f2fc` | **BRANCH** | `` | `(ram, 0x62f314, 1)` | Unconditional jump to target address |
| 439 | `0x62f308` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 440 | `0x62f30c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 441 | `0x62f310` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Integer addition |
| 442 | `0x62f314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 443 | `0x62f314` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x62f314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x62f314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x62f314` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x62f314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x62f320` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 449 | `0x62f324` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 450 | `0x62f328` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 451 | `0x62f32c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 452 | `0x62f330` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 453 | `0x62f338` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 454 | `0x62f338` | **CBRANCH** | `` | `(ram, 0x62f3cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x62f344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x62f348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x62f350` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 458 | `0x62f350` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x62f350` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x62f358` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 461 | `0x62f358` | **CBRANCH** | `` | `(ram, 0x62f3cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 462 | `0x62f35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x62f35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x62f36c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 465 | `0x62f36c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x62f378` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006d4, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 467 | `0x62f378` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x62f378` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x62f378` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x62f38c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 471 | `0x62f390` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| 472 | `0x62f394` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 473 | `0x62f398` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 474 | `0x62f3ac` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 475 | `0x62f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x62f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x62f3c8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff9c...` | Direct function call |
| 478 | `0x62f3c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x62f3c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x62f3cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 481 | `0x62f3cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x62f3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x62f3cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x62f3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x62f3d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 486 | `0x62f3d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 487 | `0x62f3d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 488 | `0x62f3dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 489 | `0x62f3e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 490 | `0x62f3e8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 491 | `0x62f3e8` | **CBRANCH** | `` | `(ram, 0x62f47c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 492 | `0x62f3f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x62f3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x62f400` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 495 | `0x62f400` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x62f400` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x62f408` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 498 | `0x62f408` | **CBRANCH** | `` | `(ram, 0x62f47c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 499 | `0x62f40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x62f40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x62f41c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 502 | `0x62f41c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x62f428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006dc, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 504 | `0x62f428` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x62f428` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x62f428` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x62f43c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 508 | `0x62f440` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| 509 | `0x62f444` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 510 | `0x62f448` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 511 | `0x62f45c` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 512 | `0x62f45c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x62f45c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x62f478` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff9c...` | Direct function call |
| 515 | `0x62f478` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x62f478` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x62f47c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 518 | `0x62f47c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x62f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x62f47c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x62f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x62f480` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 523 | `0x62f484` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 524 | `0x62f488` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 525 | `0x62f48c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 526 | `0x62f490` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 527 | `0x62f498` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 528 | `0x62f498` | **CBRANCH** | `` | `(ram, 0x62f52c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 529 | `0x62f4a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x62f4a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x62f4b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 532 | `0x62f4b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x62f4b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x62f4b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 535 | `0x62f4b8` | **CBRANCH** | `` | `(ram, 0x62f52c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 536 | `0x62f4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 537 | `0x62f4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x62f4cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 539 | `0x62f4cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x62f4d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006e4, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 541 | `0x62f4d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x62f4d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x62f4d8` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x62f4ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 545 | `0x62f4f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| 546 | `0x62f4f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 547 | `0x62f4f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 548 | `0x62f50c` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 549 | `0x62f50c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x62f50c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x62f528` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff9c...` | Direct function call |
| 552 | `0x62f528` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x62f528` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x62f52c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 555 | `0x62f52c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x62f52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x62f52c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x62f52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x62f530` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 560 | `0x62f534` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 561 | `0x62f538` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 562 | `0x62f53c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 563 | `0x62f540` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 564 | `0x62f548` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 565 | `0x62f548` | **CBRANCH** | `` | `(ram, 0x62f5dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 566 | `0x62f554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x62f558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x62f560` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 569 | `0x62f560` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x62f560` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x62f568` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 572 | `0x62f568` | **CBRANCH** | `` | `(ram, 0x62f5dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 573 | `0x62f56c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 574 | `0x62f56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x62f57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 576 | `0x62f57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x62f588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006ec, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 578 | `0x62f588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x62f588` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x62f588` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x62f59c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 582 | `0x62f5a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| 583 | `0x62f5a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 584 | `0x62f5a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 585 | `0x62f5bc` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 586 | `0x62f5bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x62f5bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x62f5d8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff9c...` | Direct function call |
| 589 | `0x62f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x62f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x62f5dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 592 | `0x62f5dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x62f5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x62f5dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x62f5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x62f5e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 597 | `0x62f5e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 598 | `0x62f5e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 599 | `0x62f5ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 600 | `0x62f5f0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 601 | `0x62f5f8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 602 | `0x62f5f8` | **CBRANCH** | `` | `(ram, 0x62f68c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 603 | `0x62f604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x62f608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x62f610` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 606 | `0x62f610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x62f610` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x62f618` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 609 | `0x62f618` | **CBRANCH** | `` | `(ram, 0x62f68c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 610 | `0x62f61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x62f61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x62f62c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 613 | `0x62f62c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x62f638` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006f4, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 615 | `0x62f638` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x62f638` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x62f638` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x62f64c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 619 | `0x62f650` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| 620 | `0x62f654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 621 | `0x62f658` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 622 | `0x62f66c` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 623 | `0x62f66c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x62f66c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x62f688` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff9c...` | Direct function call |
| 626 | `0x62f68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x62f68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x62f69c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 629 | `0x62f69c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x62f6a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100006fc, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 631 | `0x62f6a8` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x62f6ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x62f6ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x62f6b4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 635 | `0x62f6b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x62f6b8` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 637 | `0x62f6b8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 638 | `0x62f6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x62f6bc` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 640 | `0x62f6bc` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 641 | `0x62f6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x62f6c0` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 643 | `0x62f6c0` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 644 | `0x62f6c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x62f6c8` | **CALLOTHER** | `(unique, 0x100009dd, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 646 | `0x62f6c8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 647 | `0x62f6c8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| 648 | `0x62f6cc` | **CALLOTHER** | `(unique, 0x100009e1, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 649 | `0x62f6cc` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100009e1, 4)` | Type cast without changing bit representation |
| 650 | `0x62f6d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 651 | `0x62f6d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 652 | `0x62f6dc` | **CALLOTHER** | `(unique, 0x100009e5, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 653 | `0x62f6dc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100009e5, 4)` | Type cast without changing bit representation |
| 654 | `0x62f6e0` | **CALLOTHER** | `(unique, 0x100009e9, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 655 | `0x62f6e0` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100009e9, 4)` | Type cast without changing bit representation |
| 656 | `0x62f6e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 657 | `0x62f6e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 658 | `0x62f6e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 659 | `0x62f6e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 660 | `0x62f6ec` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 661 | `0x62f6f0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 662 | `0x62f6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x62f6fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x62f714` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 665 | `0x62f734` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iStack_64 | (unique, 0x10000911, 4) | ? | — | 8344 | 9249 | 905 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8289 | 8289 | 0 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8289 | 8290 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8290 | 8291 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8291 | 8349 | 58 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8292 | 8349 | 57 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8293 | 8294 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8294 | 8349 | 55 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8295 | 8349 | 54 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8295 | 8348 | 53 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8296 | 8297 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8297 | 8348 | 51 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8298 | 8348 | 50 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8298 | 8299 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8299 | 8300 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8300 | 8344 | 44 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8306 | 8346 | 40 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8305 | 9249 | 944 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8301 | 8342 | 41 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8302 | 8303 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8303 | 8342 | 39 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8304 | 8342 | 38 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8304 | 9249 | 945 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8307 | 8346 | 39 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8307 | 8308 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8308 | 8344 | 36 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8309 | 8344 | 35 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8310 | 8347 | 37 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8309 | 8347 | 38 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8311 | 8343 | 32 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8311 | 8347 | 36 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8312 | 8343 | 31 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 757 | 8314 | 7557 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 809 | 8315 | 7506 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8315 | 8343 | 28 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8316 | 8341 | 25 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8316 | 8343 | 27 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8317 | 8341 | 24 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 900 | 8319 | 7419 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 952 | 8320 | 7368 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8320 | 8341 | 21 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8321 | 8340 | 19 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8321 | 8341 | 20 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8322 | 8340 | 18 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1043 | 8324 | 7281 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1095 | 8325 | 7230 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8325 | 8340 | 15 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8326 | 8339 | 13 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8326 | 8340 | 14 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8327 | 8339 | 12 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1188 | 8329 | 7141 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1240 | 8330 | 7090 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8330 | 8339 | 9 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8331 | 8332 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8331 | 8339 | 8 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 8332 | 8333 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1333 | 8334 | 7001 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1385 | 8334 | 6949 |
| iVar3 | (register, 0x4000, 4) | ? | — | 50 | 2715 | 2665 |
| iVar3 | (register, 0x4010, 4) | ? | — | 214 | 7282 | 7068 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7282 | 7715 | 433 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7280 | 7282 | 2 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7281 | 7282 | 1 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7714 | 7715 | 1 |
| iVar3 | (register, 0x4010, 4) | ? | — | 330 | 7331 | 7001 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7328 | 7331 | 3 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7329 | 7331 | 2 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7330 | 7331 | 1 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7331 | 7729 | 398 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7728 | 7729 | 1 |
| iVar3 | (register, 0x4010, 4) | ? | — | 578 | 7477 | 6899 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7477 | 7478 | 1 |
| iVar3 | (register, 0x4010, 4) | ? | — | 7476 | 7477 | 1 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 2128 | 9263 | 7135 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 2168 | 9264 | 7096 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 2057 | 9279 | 7222 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 2044 | 7706 | 5662 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 2112 | 7710 | 5598 |
| uVar4 | (unique, 0x10000915, 4) | ? | — | 1722 | 9250 | 7528 |
| uVar4 | (unique, 0x10000919, 4) | ? | — | 9252 | 9291 | 39 |
| uVar4 | (unique, 0x1000091d, 4) | ? | — | 7266 | 9253 | 1987 |
| uVar4 | (unique, 0x10000929, 4) | ? | — | 7312 | 9256 | 1944 |
| uVar4 | (unique, 0x1000094d, 4) | ? | — | 7380 | 9265 | 1885 |
| uVar4 | (unique, 0x10000989, 4) | ? | — | 9250 | 9280 | 30 |
| uVar4 | (unique, 0x1000098d, 4) | ? | — | 9250 | 9281 | 31 |
| uVar4 | (register, 0x4000, 4) | ? | — | 408 | 423 | 15 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1542 | 1543 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 634 | 635 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 661 | 669 | 8 |
| uVar4 | (register, 0x4000, 4) | ? | — | 811 | 812 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 954 | 955 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1097 | 1098 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1242 | 1243 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 7266 | 9286 | 2020 |
| uVar4 | (register, 0x4040, 4) | ? | — | 7266 | 7706 | 440 |
| uVar4 | (register, 0x4040, 4) | ? | — | 7706 | 7707 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2087 | 4119 | 2032 |
| uVar4 | (register, 0x4048, 4) | ? | — | 7312 | 9288 | 1976 |
| uVar4 | (register, 0x4048, 4) | ? | — | 7312 | 7710 | 398 |
| uVar4 | (register, 0x4048, 4) | ? | — | 7710 | 7711 | 1 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 7380 | 9295 | 1915 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 619 | 1551 | 932 |
| bVar2 | (register, 0x4000, 1) | ? | — | 718 | 721 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 861 | 864 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1004 | 1007 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1147 | 1150 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1292 | 1295 | 3 |
| iStack_6c | (unique, 0x10000909, 4) | ? | — | 1724 | 9247 | 7523 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8167 | 8167 | 0 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8167 | 8168 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8168 | 8169 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8169 | 8227 | 58 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8170 | 8227 | 57 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8171 | 8172 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8172 | 8227 | 55 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8173 | 8227 | 54 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8173 | 8226 | 53 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8174 | 8175 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8175 | 8226 | 51 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8176 | 8226 | 50 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8176 | 8177 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8177 | 8178 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8178 | 8184 | 6 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 530 | 8184 | 7654 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8183 | 9247 | 1064 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1879 | 8220 | 6341 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8180 | 8181 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8181 | 8220 | 39 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8182 | 8220 | 38 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 8182 | 9247 | 1065 |
| local_70 | (unique, 0x10000905, 4) | ? | — | 1739 | 9246 | 7507 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8106 | 8106 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8106 | 8107 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8107 | 8108 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8108 | 8166 | 58 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8109 | 8166 | 57 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8110 | 8111 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8111 | 8166 | 55 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8112 | 8166 | 54 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8112 | 8165 | 53 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8113 | 8114 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8114 | 8165 | 51 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8115 | 8165 | 50 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8115 | 8116 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8116 | 8117 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8117 | 8123 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 545 | 8123 | 7578 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8122 | 9246 | 1124 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1894 | 8159 | 6265 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8119 | 8120 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8120 | 8159 | 39 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8121 | 8159 | 38 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8121 | 9246 | 1125 |
| local_68 | (unique, 0x1000090d, 4) | ? | — | 8283 | 9248 | 965 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8228 | 8228 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8228 | 8229 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8229 | 8230 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8230 | 8288 | 58 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8231 | 8288 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8232 | 8233 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8233 | 8288 | 55 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8234 | 8288 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8234 | 8287 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8235 | 8236 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8236 | 8287 | 51 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8237 | 8287 | 50 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8237 | 8238 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8238 | 8239 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8239 | 8283 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8245 | 8285 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8244 | 9248 | 1004 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8240 | 8281 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8241 | 8242 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8242 | 8281 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8243 | 8281 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8243 | 9248 | 1005 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8246 | 8285 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8246 | 8247 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8247 | 8283 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8248 | 8283 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8249 | 8286 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8248 | 8286 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8250 | 8282 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8250 | 8286 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8251 | 8282 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 762 | 8253 | 7491 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 809 | 8254 | 7445 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8254 | 8282 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8255 | 8280 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8255 | 8282 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8256 | 8280 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 905 | 8258 | 7353 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 952 | 8259 | 7307 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8259 | 8280 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8260 | 8279 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8260 | 8280 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8261 | 8279 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1048 | 8263 | 7215 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1095 | 8264 | 7169 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8264 | 8279 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8265 | 8278 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8265 | 8279 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8266 | 8278 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1193 | 8268 | 7075 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1240 | 8269 | 7029 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8269 | 8278 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8270 | 8271 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8270 | 8278 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8271 | 8272 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1338 | 8273 | 6935 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1385 | 8273 | 6888 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 8655 | 8655 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 8655 | 8656 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 8656 | 8657 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 117 | 8715 | 8598 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2042 | 8715 | 6673 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 8659 | 8660 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 8660 | 8715 | 55 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 252 | 8715 | 8463 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2108 | 8661 | 6553 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8716 | 8716 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8716 | 8717 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8717 | 8718 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 159 | 8776 | 8617 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 200 | 9253 | 9053 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8720 | 8721 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8721 | 8776 | 55 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 274 | 8776 | 8502 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 315 | 9260 | 8945 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8723 | 8724 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8724 | 8775 | 51 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8725 | 8775 | 50 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8725 | 8726 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8726 | 8727 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8727 | 8733 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 528 | 9265 | 8737 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8732 | 9281 | 549 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1877 | 9252 | 7375 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8729 | 8730 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8730 | 8769 | 39 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8731 | 8769 | 38 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 8731 | 9280 | 549 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1440 | 9297 | 7857 |
| fVar15 | (register, 0x5160, 4) | ? | — | 1894 | 9274 | 7380 |
| fVar15 | (register, 0x5160, 4) | ? | — | 1739 | 9271 | 7532 |
| fVar15 | (register, 0x5160, 4) | ? | — | 545 | 9268 | 8723 |
| extraout_w9_00 | (register, 0x4048, 4) | ? | — | 7708 | 9256 | 1548 |
| unaff_w21 | (unique, 0x22f00, 4) | ? | — | 2108 | 9257 | 7149 |
| unaff_w21 | (unique, 0x78c00, 4) | ? | — | 2175 | 7345 | 5170 |
| unaff_w21 | (unique, 0x78c00, 4) | ? | — | 2089 | 9144 | 7055 |
| unaff_w21 | (unique, 0x10000975, 4) | ? | — | 9145 | 9275 | 130 |
| unaff_w21 | (unique, 0x10000979, 4) | ? | — | 9145 | 9276 | 131 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 340 | 7345 | 7005 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 7343 | 7345 | 2 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 7345 | 9146 | 1801 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 9146 | 9275 | 129 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 224 | 9146 | 8922 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 9144 | 9145 | 1 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 9144 | 9148 | 4 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 4215 | 9213 | 4998 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 564 | 4215 | 3651 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1758 | 4215 | 2457 |
| extraout_w9 | (register, 0x4048, 4) | ? | — | 7712 | 9254 | 1542 |
| fVar13 | (register, 0x5080, 4) | ? | — | 1454 | 9299 | 7845 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1560 | 1594 | 34 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1435 | 9296 | 7861 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1945 | 7430 | 5485 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1906 | 7430 | 5524 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1879 | 7430 | 5551 |
| fVar14 | (register, 0x5140, 4) | ? | — | 597 | 7390 | 6793 |
| fVar14 | (register, 0x5140, 4) | ? | — | 7389 | 7390 | 1 |
| fVar14 | (register, 0x5140, 4) | ? | — | 557 | 7389 | 6832 |
| fVar14 | (register, 0x5140, 4) | ? | — | 530 | 7389 | 6859 |
| fVar14 | (register, 0x5140, 4) | ? | — | 7390 | 7391 | 1 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1751 | 7391 | 5640 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1724 | 7391 | 5667 |
| unaff_w22 | (unique, 0x78c00, 4) | ? | — | 2046 | 9152 | 7106 |
| unaff_w22 | (unique, 0x78c00, 4) | ? | — | 2114 | 7731 | 5617 |
| unaff_w22 | (unique, 0x10000941, 4) | ? | — | 7341 | 9262 | 1921 |
| unaff_w22 | (unique, 0x10000945, 4) | ? | — | 7341 | 9263 | 1922 |
| unaff_w22 | (unique, 0x10000949, 4) | ? | — | 7341 | 9264 | 1923 |
| unaff_w22 | (unique, 0x1000097d, 4) | ? | — | 9150 | 9277 | 127 |
| unaff_w22 | (unique, 0x10000981, 4) | ? | — | 9150 | 9278 | 128 |
| unaff_w22 | (unique, 0x10000985, 4) | ? | — | 9150 | 9279 | 129 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 340 | 7341 | 7001 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 7341 | 9151 | 1810 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 9151 | 9277 | 126 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 224 | 9151 | 8927 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 9152 | 9278 | 126 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 9152 | 9153 | 1 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 7731 | 9262 | 1531 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 7731 | 7732 | 1 |
| fVar12 | (unique, 0x10000951, 4) | ? | — | 7398 | 9266 | 1868 |
| fVar12 | (unique, 0x10000955, 4) | ? | — | 7398 | 9267 | 1869 |
| fVar12 | (unique, 0x10000959, 4) | ? | — | 7398 | 9268 | 1870 |
| fVar12 | (unique, 0x1000095d, 4) | ? | — | 7400 | 9269 | 1869 |
| fVar12 | (unique, 0x10000961, 4) | ? | — | 7400 | 9270 | 1870 |
| fVar12 | (unique, 0x10000965, 4) | ? | — | 7400 | 9271 | 1871 |
| fVar12 | (unique, 0x10000969, 4) | ? | — | 7435 | 9272 | 1837 |
| fVar12 | (unique, 0x1000096d, 4) | ? | — | 7435 | 9273 | 1838 |
| fVar12 | (unique, 0x10000971, 4) | ? | — | 7435 | 9274 | 1839 |
| fVar12 | (register, 0x5060, 4) | ? | — | 1452 | 9298 | 7846 |
| fVar12 | (register, 0x5160, 4) | ? | — | 1950 | 7435 | 5485 |
| fVar12 | (register, 0x5160, 4) | ? | — | 602 | 7399 | 6797 |
| fVar12 | (register, 0x5160, 4) | ? | — | 7398 | 7399 | 1 |
| fVar12 | (register, 0x5160, 4) | ? | — | 7399 | 7400 | 1 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 1926 | 1963 | 37 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 578 | 615 | 37 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 737 | 793 | 56 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 880 | 936 | 56 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 1023 | 1079 | 56 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 1168 | 1224 | 56 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 1313 | 1369 | 56 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 1400 | 9240 | 7840 |
| extraout_w1 | (register, 0x4008, 4) | ? | — | 7713 | 9255 | 1542 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 109 | 330 | 221 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1859 | 1860 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 2004 | 9251 | 7247 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 2003 | 9251 | 7248 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1703 | 9251 | 7548 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 510 | 511 | 1 |
| this | (register, 0x4000, 8) | ? | — | 72 | 9238 | 9166 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 159 | 160 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 274 | 275 | 1 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 2042 | 9276 | 7234 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 2087 | 7717 | 5630 |
| uVar9 | (unique, 0x10000921, 4) | ? | — | 7272 | 9254 | 1982 |
| uVar9 | (unique, 0x1000092d, 4) | ? | — | 7319 | 9257 | 1938 |
| uVar9 | (unique, 0x10000931, 4) | ? | — | 7319 | 9258 | 1939 |
| uVar9 | (unique, 0x10000935, 4) | ? | — | 7319 | 9259 | 1940 |
| uVar9 | (unique, 0x10000939, 4) | ? | — | 7319 | 9260 | 1941 |
| uVar9 | (register, 0x4040, 4) | ? | — | 7319 | 9289 | 1970 |
| uVar9 | (register, 0x4040, 4) | ? | — | 2112 | 4121 | 2009 |
| uVar9 | (register, 0x4048, 4) | ? | — | 7272 | 9287 | 2015 |
| uVar9 | (register, 0x4048, 4) | ? | — | 7272 | 7717 | 445 |
| uVar9 | (register, 0x4048, 4) | ? | — | 7717 | 7718 | 1 |
| uVar9 | (register, 0x4050, 4) | ? | — | 2044 | 4304 | 2260 |
| uVar9 | (register, 0x4050, 4) | ? | — | 2173 | 4306 | 2133 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 1582 | 7497 | 5915 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 1604 | 7497 | 5893 |
| iVar10 | (register, 0x4040, 4) | ? | — | 440 | 1803 | 1363 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 698 | 7497 | 6799 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 657 | 7497 | 6840 |
| iVar8 | (unique, 0x10000925, 4) | ? | — | 7278 | 9255 | 1977 |
| iVar8 | (unique, 0x1000093d, 4) | ? | — | 7326 | 9261 | 1935 |
| iVar8 | (register, 0x4008, 4) | ? | — | 214 | 7278 | 7064 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7278 | 7726 | 448 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7278 | 7722 | 444 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7720 | 7722 | 2 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7721 | 7722 | 1 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7724 | 7726 | 2 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7725 | 7726 | 1 |
| iVar8 | (register, 0x4008, 4) | ? | — | 330 | 7326 | 6996 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7326 | 7736 | 410 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7324 | 7326 | 2 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7325 | 7326 | 1 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7734 | 7736 | 2 |
| iVar8 | (register, 0x4008, 4) | ? | — | 7735 | 7736 | 1 |
| extraout_w1_00 | (register, 0x4008, 4) | ? | — | 7727 | 9261 | 1534 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iStack_64 | (unique, 0x10000911, 4) | 0x62f220 | MULTIEQUAL@0x62f268, MULTIEQUAL@0x62f2a4 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62ee94 | INDIRECT@0x62eec4 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62efac | INDIRECT@0x62efdc |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62f1ec | INDIRECT@0x62f21c |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62f268 | INDIRECT@0x62f274 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62f2a4 | INDIRECT@0x62f2d4, INDIRECT@0x62f2b4 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62f314 | INDIRECT@0x62f314 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62f3cc | INDIRECT@0x62f3cc |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62f47c | INDIRECT@0x62f47c |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62f52c | INDIRECT@0x62f52c |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x62f5dc | INDIRECT@0x62f5dc |
| iVar3 | (register, 0x4010, 4) | 0x62ee5c | CALL@0x62ee6c |
| iVar3 | (register, 0x4010, 4) | 0x62ef78 | CALL@0x62ef88 |
| iVar3 | (register, 0x4010, 4) | 0x62f268 | CALL@0x62f274 |
| uVar4 | (unique, 0x10000915, 4) | 0x62f220 | INT_OR@0x62f22c, MULTIEQUAL@0x62f268 |
| uVar4 | (register, 0x4040, 4) | 0x62ee5c | CAST@0x62ee5c |
| uVar4 | (register, 0x4040, 4) | 0x62ee50 | MULTIEQUAL@0x62ee5c |
| uVar4 | (register, 0x4048, 4) | 0x62ef78 | CAST@0x62ef78 |
| uVar4 | (register, 0x4048, 4) | 0x62ef74 | MULTIEQUAL@0x62ef78 |
| uVar4 | (register, 0x40a0, 4) | 0x62f268 | CAST@0x62f284 |
| iStack_6c | (unique, 0x10000909, 4) | 0x62f220 | INT2FLOAT@0x62f230 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | 0x62ee94 | INDIRECT@0x62eec4 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | 0x62efac | INDIRECT@0x62efdc |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | 0x62f1ec | INDIRECT@0x62f21c |
| local_70 | (unique, 0x10000905, 4) | 0x62f220 | INT2FLOAT@0x62f238 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x62ee94 | INDIRECT@0x62eec4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x62efac | INDIRECT@0x62efdc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x62f1ec | INDIRECT@0x62f21c |
| local_68 | (unique, 0x1000090d, 4) | 0x62f220 | MULTIEQUAL@0x62f268, MULTIEQUAL@0x62f2a4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62ee94 | INDIRECT@0x62eec4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62efac | INDIRECT@0x62efdc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62f1ec | INDIRECT@0x62f21c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62f268 | INDIRECT@0x62f274 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62f2a4 | INDIRECT@0x62f2d4, INDIRECT@0x62f2b4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62f314 | INDIRECT@0x62f314 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62f3cc | INDIRECT@0x62f3cc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62f47c | INDIRECT@0x62f47c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62f52c | INDIRECT@0x62f52c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x62f5dc | INDIRECT@0x62f5dc |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x62ee94 | INT_ADD@0x62eea4, INDIRECT@0x62eec4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x62ee94 | INDIRECT@0x62eec4, CALL@0x62eec4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x62efac | INDIRECT@0x62efdc |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x62f1ec | INDIRECT@0x62f21c |
| unaff_w21 | (register, 0x40a8, 4) | 0x62ef78 | CALL@0x62efa8 |
| unaff_w21 | (register, 0x40a8, 4) | 0x62ee94 | MULTIEQUAL@0x62ef78 |
| unaff_w21 | (register, 0x40a8, 4) | 0x62ee5c | CALL@0x62ee8c, MULTIEQUAL@0x62ee94 |
| unaff_w21 | (register, 0x40a8, 4) | 0x62ee2c | MULTIEQUAL@0x62ee5c |
| pCVar11 | (register, 0x4040, 8) | 0x62f268 | PTRSUB@0x62f268 |
| fVar14 | (register, 0x5140, 4) | 0x62f1a0 | FLOAT_ADD@0x62f1d4 |
| fVar14 | (register, 0x5140, 4) | 0x62f268 | FLOAT_ADD@0x62f28c |
| fVar14 | (register, 0x5140, 4) | 0x62f180 | MULTIEQUAL@0x62f268 |
| fVar14 | (register, 0x5140, 4) | 0x62f258 | MULTIEQUAL@0x62f268 |
| unaff_w22 | (register, 0x40b0, 4) | 0x62ef78 | CALL@0x62efa8 |
| unaff_w22 | (register, 0x40b0, 4) | 0x62ee94 | MULTIEQUAL@0x62ef78 |
| unaff_w22 | (register, 0x40b0, 4) | 0x62ee5c | CALL@0x62ee8c, MULTIEQUAL@0x62ee94 |
| unaff_w22 | (register, 0x40b0, 4) | 0x62ee50 | COPY@0x62ee58 |
| unaff_w22 | (register, 0x40b0, 4) | 0x62ef74 | COPY@0x62ef74 |
| fVar12 | (register, 0x5160, 4) | 0x62f1a0 | FLOAT_ADD@0x62f1d8 |
| fVar12 | (register, 0x5160, 4) | 0x62f268 | FLOAT_ADD@0x62f290 |
| fVar12 | (register, 0x5160, 4) | 0x62f180 | MULTIEQUAL@0x62f268 |
| fVar12 | (register, 0x5160, 4) | 0x62f258 | MULTIEQUAL@0x62f268 |
| pCVar5 | (register, 0x4000, 8) | 0x62f220 | INT_EQUAL@0x62f220 |
| uVar9 | (register, 0x4040, 4) | 0x62ef78 | CAST@0x62ef7c |
| uVar9 | (register, 0x4048, 4) | 0x62ee5c | CAST@0x62ee60 |
| uVar9 | (register, 0x4048, 4) | 0x62ee2c | MULTIEQUAL@0x62ee5c |
| iVar10 | (register, 0x40a0, 4) | 0x62f314 | INT_SLESS@0x62f338, INT_SLESS@0x62f3e8, INT_SLESS@0x62f498, INT_SLESS@0x62f548, INT_SLE... |
| iVar8 | (register, 0x4008, 4) | 0x62ee5c | CALL@0x62ee6c |
| iVar8 | (register, 0x4008, 4) | 0x62ee50 | MULTIEQUAL@0x62ee5c |
| iVar8 | (register, 0x4008, 4) | 0x62ee2c | MULTIEQUAL@0x62ee5c |
| iVar8 | (register, 0x4008, 4) | 0x62ef78 | CALL@0x62ef88 |
| iVar8 | (register, 0x4008, 4) | 0x62ef74 | MULTIEQUAL@0x62ef78 |

### SSA Def-Use Graph

Nodes: 359 | Edges: 895

## Decompiler AST

Nodes: 1396 | Edges: 1395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62eccc | — |
| block_1 | BlockNode | B1 | 0x62ed84 | — |
| block_2 | BlockNode | B2 | 0x62edb8 | — |
| block_3 | BlockNode | B3 | 0x62ee34 | — |
| block_4 | BlockNode | B4 | 0x62ee14 | — |
| block_5 | BlockNode | B5 | 0x62edfc | — |
| block_6 | BlockNode | B6 | 0x62ee50 | — |
| block_7 | BlockNode | B7 | 0x62edd8 | — |
| block_8 | BlockNode | B8 | 0x62ee2c | — |
| block_9 | BlockNode | B9 | 0x62ee5c | — |
| block_10 | BlockNode | B10 | 0x62ee94 | — |
| block_11 | BlockNode | B11 | 0x62eecc | — |
| block_12 | BlockNode | B12 | 0x62ef54 | — |
| block_13 | BlockNode | B13 | 0x62ef34 | — |
| block_14 | BlockNode | B14 | 0x62ef18 | — |
| block_15 | BlockNode | B15 | 0x62ef74 | — |
| block_16 | BlockNode | B16 | 0x62eeec | — |
| block_17 | BlockNode | B17 | 0x62ef78 | — |
| block_18 | BlockNode | B18 | 0x62efac | — |
| block_19 | BlockNode | B19 | 0x62f0b0 | — |
| block_20 | BlockNode | B20 | 0x62f100 | — |
| block_21 | BlockNode | B21 | 0x62f108 | — |
| block_22 | BlockNode | B22 | 0x62f14c | — |
| block_23 | BlockNode | B23 | 0x62f194 | — |
| block_24 | BlockNode | B24 | 0x62f19c | — |
| block_25 | BlockNode | B25 | 0x62f16c | — |
| block_26 | BlockNode | B26 | 0x62f1a0 | — |
| block_27 | BlockNode | B27 | 0x62f1ec | — |
| block_28 | BlockNode | B28 | 0x62f0b8 | — |
| block_29 | BlockNode | B29 | 0x62f220 | — |
| block_30 | BlockNode | B30 | 0x62f224 | — |
| block_31 | BlockNode | B31 | 0x62f24c | — |
| block_32 | BlockNode | B32 | 0x62f254 | — |
| block_33 | BlockNode | B33 | 0x62f244 | — |
| block_34 | BlockNode | B34 | 0x62f258 | — |
| block_35 | BlockNode | B35 | 0x62f044 | — |
| block_36 | BlockNode | B36 | 0x62f088 | — |
| block_37 | BlockNode | B37 | 0x62f174 | — |
| block_38 | BlockNode | B38 | 0x62f17c | — |
| block_39 | BlockNode | B39 | 0x62f0a8 | — |
| block_40 | BlockNode | B40 | 0x62f180 | — |
| block_41 | BlockNode | B41 | 0x62f268 | — |
| block_42 | BlockNode | B42 | 0x62f2a4 | — |
| block_43 | BlockNode | B43 | 0x62f2d4 | — |
| block_44 | BlockNode | B44 | 0x62f300 | — |
| block_45 | BlockNode | B45 | 0x62f2ec | — |
| block_46 | BlockNode | B46 | 0x62f2b4 | — |
| block_47 | BlockNode | B47 | 0x62f314 | — |
| block_48 | BlockNode | B48 | 0x62f33c | — |
| block_49 | BlockNode | B49 | 0x62f35c | — |
| block_50 | BlockNode | B50 | 0x62f3cc | — |
| block_51 | BlockNode | B51 | 0x62f3ec | — |
| block_52 | BlockNode | B52 | 0x62f40c | — |
| block_53 | BlockNode | B53 | 0x62f47c | — |
| block_54 | BlockNode | B54 | 0x62f49c | — |
| block_55 | BlockNode | B55 | 0x62f4bc | — |
| block_56 | BlockNode | B56 | 0x62f52c | — |
| block_57 | BlockNode | B57 | 0x62f54c | — |
| block_58 | BlockNode | B58 | 0x62f56c | — |
| block_59 | BlockNode | B59 | 0x62f5dc | — |
| block_60 | BlockNode | B60 | 0x62f5fc | — |
| block_61 | BlockNode | B61 | 0x62f61c | — |
| block_62 | BlockNode | B62 | 0x62f68c | — |
| stmt_0 | StmtNode | load | 0x62ecf0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62ecf0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62ed00 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62ed00 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x62ed08 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32cd70, 8), (unique, 0x100006bc, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x62ed08 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62ed08 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62ed08 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62ed08 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x62ed08 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62ed08 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62ed08 | 11 |
| expr_23 | ExprNode | (unique, 0x100006bc, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_24 | StmtNode | load | 0x62ed0c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62ed0c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | store | 0x62ed10 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x62ed10 | 15 |
| expr_31 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62ed10 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_34 | StmtNode | load | 0x62ed1c | 17 |
| expr_35 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62ed1c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62ed2c | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62ed2c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_42 | StmtNode | call | 0x62ed34 | 21 |
| expr_43 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x62ed34 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62ed34 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x62ed34 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62ed34 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62ed34 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62ed34 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62ed3c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62ed40 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_60 | StmtNode | call | 0x62ed70 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3,... | — | — |
| stmt_62 | StmtNode | assignment | 0x62ed70 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62ed70 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62ed70 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62ed70 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62ed70 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x62ed70 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62ed70 | 37 |
| expr_75 | ExprNode | (unique, 0x1000099d, 8) (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62ed7c | 38 |
| expr_77 | ExprNode | (unique, 0x7a800, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62ed80 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x62ed80 | 40 |
| expr_81 | ExprNode | None (ram, 0x62ee94, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | load | 0x62ed84 | 41 |
| expr_83 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62ed84 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62ed94 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | call | 0x62edb0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3,... | — | — |
| stmt_90 | StmtNode | assignment | 0x62edb0 | 45 |
| expr_91 | ExprNode | (register, 0x4018, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x62edb0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4), (const, 0x9f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62edb0 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4), (const, 0x9f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x62edb0 | 48 |
| expr_97 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (const, 0x9f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62edb0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62edb0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62edb0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62edb0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62edb0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62edb0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x62edb4 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x62edb4 | 56 |
| expr_113 | ExprNode | None (ram, 0x62ee94, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x62edd4 | 57 |
| expr_115 | ExprNode | None (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62edd4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000091d, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62edd4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000921, 4) (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62edd4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000925, 4) (register, 0x4008, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x62edd4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000975, 4) (register, 0x40a8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x62edd4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000097d, 4) (register, 0x40b0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x62edd8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62edd8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62ede0 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_132 | StmtNode | load | 0x62ede8 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62ede8 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62edf0 | 68 |
| expr_137 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x62edf0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x62edf4 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x62edf8 | 71 |
| expr_143 | ExprNode | None (ram, 0x62ee2c, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x62ee00 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62ee04 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x62ee08 | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 4) (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x62ee10 | 75 |
| expr_151 | ExprNode | None (ram, 0x62ee50, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x62ee18 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x62ee20 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x62ee24 | 78 |
| expr_157 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x62ee28 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x62ee2c | 80 |
| expr_161 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x62ee2c | 81 |
| expr_163 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x78c00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62ee2c | 82 |
| expr_165 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62ee2c | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x62ee30 | 84 |
| expr_169 | ExprNode | None (ram, 0x62ee5c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x62ee30 | 85 |
| expr_171 | ExprNode | (unique, 0x10000985, 4) (unique, 0x78c00, 4) | — | — |
| stmt_172 | StmtNode | load | 0x62ee34 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x62ee34 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x62ee3c | 88 |
| expr_177 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | load | 0x62ee40 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62ee40 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x62ee44 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x62ee48 | 92 |
| expr_185 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62ee48 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x62ee4c | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62ee50 | 95 |
| expr_191 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x62ee50 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (register, 0x4040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62ee50 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62ee50 | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 4) (unique, 0x78c00, 4), (register, 0x40b0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x62ee58 | 99 |
| expr_199 | ExprNode | None (ram, 0x62ee5c, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x62ee58 | 100 |
| expr_201 | ExprNode | (unique, 0x10000979, 4) (unique, 0x78c00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x62ee58 | 101 |
| expr_203 | ExprNode | (unique, 0x10000981, 4) (register, 0x40b0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x62ee5c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (unique, 0x100009a5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62ee5c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (unique, 0x1000091d, 4), (register, 0x4040, 4), (unique... | — | — |
| stmt_208 | StmtNode | assignment | 0x62ee5c | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (unique, 0x10000921, 4), (unique, 0x78c00, 4), (registe... | — | — |
| stmt_210 | StmtNode | assignment | 0x62ee5c | 105 |
| expr_211 | ExprNode | (register, 0x4008, 4) (unique, 0x10000925, 4), (register, 0x4008, 4), (regist... | — | — |
| stmt_212 | StmtNode | assignment | 0x62ee5c | 106 |
| expr_213 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x62ee5c | 107 |
| expr_215 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000975, 4), (unique, 0x10000979, 4), (regi... | — | — |
| stmt_216 | StmtNode | assignment | 0x62ee5c | 108 |
| expr_217 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000097d, 4), (unique, 0x10000981, 4), (uniq... | — | — |
| stmt_218 | StmtNode | assignment | 0x62ee5c | 109 |
| expr_219 | ExprNode | (unique, 0x100009a5, 4) (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x62ee60 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (unique, 0x100009a9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x62ee60 | 111 |
| expr_223 | ExprNode | (unique, 0x100009a9, 4) (register, 0x4048, 4) | — | — |
| stmt_224 | StmtNode | call | 0x62ee6c | 112 |
| expr_225 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_226 | StmtNode | assignment | 0x62ee6c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x62ee6c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x62ee6c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x62ee6c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62ee6c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x62ee6c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd6, 4) | — | — |
| stmt_238 | StmtNode | call | 0x62ee8c | 119 |
| expr_239 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (regis... | — | — |
| stmt_240 | StmtNode | assignment | 0x62ee8c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x62ee8c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x62ee8c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x62ee8c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x62ee8c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62ee8c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x62ee94 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x62ee94 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x62ee94 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x62ee94 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x62ee94 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x62ee94 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x62ee94 | 132 |
| expr_265 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x62ee94 | 133 |
| expr_267 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_268 | StmtNode | load | 0x62ee98 | 134 |
| expr_269 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x62ee98 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x62eea4 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x62eea8 | 137 |
| expr_275 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | call | 0x62eec4 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3,... | — | — |
| stmt_278 | StmtNode | assignment | 0x62eec4 | 139 |
| expr_279 | ExprNode | (register, 0x4018, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x62eec4 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4), (const, 0x112, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x62eec4 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4), (const, 0x112, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x62eec4 | 142 |
| expr_285 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (const, 0x112, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x62eec4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x112, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62eec4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x112, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62eec4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x112, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x62eec4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x112, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x62eec4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x112, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x62eec4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x112, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x62eec8 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x62eec8 | 150 |
| expr_301 | ExprNode | None (ram, 0x62efac, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x62eee8 | 151 |
| expr_303 | ExprNode | None (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x62eee8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000929, 4) (register, 0x4048, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x62eee8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000939, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x62eee8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000093d, 4) (register, 0x4008, 4) | — | — |
| stmt_310 | StmtNode | load | 0x62eeec | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x62eeec | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x62eef4 | 157 |
| expr_315 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x62eef8 | 158 |
| expr_317 | ExprNode | (register, 0x4010, 4) (const, 0x3, 4) | — | — |
| stmt_318 | StmtNode | load | 0x62eefc | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x62eefc | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x62ef00 | 161 |
| expr_323 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x62ef08 | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x62ef08 | 163 |
| expr_327 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x62ef0c | 164 |
| expr_329 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x3, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x62ef10 | 165 |
| expr_331 | ExprNode | None (ram, 0x62ef78, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x62ef10 | 166 |
| expr_333 | ExprNode | (unique, 0x10000935, 4) (unique, 0x78c00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x62ef10 | 167 |
| expr_335 | ExprNode | (unique, 0x10000949, 4) (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x62ef20 | 168 |
| expr_337 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x62ef24 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x62ef2c | 170 |
| expr_341 | ExprNode | (register, 0x40b0, 4) (const, 0x2, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x62ef30 | 171 |
| expr_343 | ExprNode | None (ram, 0x62ef74, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x62ef38 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x62ef3c | 173 |
| expr_347 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x62ef40 | 174 |
| expr_349 | ExprNode | (register, 0x4010, 4) (const, 0x3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x62ef44 | 175 |
| expr_351 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x62ef4c | 176 |
| expr_353 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x62ef50 | 177 |
| expr_355 | ExprNode | None (ram, 0x62ef78, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x62ef50 | 178 |
| expr_357 | ExprNode | (unique, 0x10000931, 4) (register, 0x4040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x62ef50 | 179 |
| expr_359 | ExprNode | (unique, 0x10000945, 4) (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | load | 0x62ef54 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x62ef54 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x62ef5c | 182 |
| expr_365 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x62ef60 | 183 |
| expr_367 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_368 | StmtNode | load | 0x62ef64 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x62ef64 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x62ef68 | 186 |
| expr_373 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x62ef6c | 187 |
| expr_375 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x62ef6c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x62ef70 | 189 |
| expr_379 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x62ef74 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x62ef74 | 191 |
| expr_383 | ExprNode | (register, 0x40b0, 4) (unique, 0x78c00, 4), (register, 0x40b0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x62ef74 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x62ef74 | 193 |
| expr_387 | ExprNode | (unique, 0x1000092d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x62ef74 | 194 |
| expr_389 | ExprNode | (unique, 0x10000941, 4) (register, 0x40b0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x62ef78 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (unique, 0x100009ad, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x62ef78 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_394 | StmtNode | assignment | 0x62ef78 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 4) (unique, 0x1000092d, 4), (unique, 0x10000931, 4), (uniq... | — | — |
| stmt_396 | StmtNode | assignment | 0x62ef78 | 198 |
| expr_397 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_398 | StmtNode | assignment | 0x62ef78 | 199 |
| expr_399 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_400 | StmtNode | assignment | 0x62ef78 | 200 |
| expr_401 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000941, 4), (unique, 0x10000945, 4), (uniq... | — | — |
| stmt_402 | StmtNode | assignment | 0x62ef78 | 201 |
| expr_403 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (register, 0x40a8, 4), (unique, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x62ef78 | 202 |
| expr_405 | ExprNode | (unique, 0x100009ad, 4) (register, 0x4048, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x62ef7c | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (unique, 0x100009b1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x62ef7c | 204 |
| expr_409 | ExprNode | (unique, 0x100009b1, 4) (register, 0x4040, 4) | — | — |
| stmt_410 | StmtNode | call | 0x62ef88 | 205 |
| expr_411 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_412 | StmtNode | assignment | 0x62ef88 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x14a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x62ef88 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x14a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x62ef88 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x14a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x62ef88 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x14a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x62ef88 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4) | — | — |
| stmt_422 | StmtNode | call | 0x62efa8 | 211 |
| expr_423 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (regis... | — | — |
| stmt_424 | StmtNode | assignment | 0x62efa8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x154, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x62efa8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x154, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x62efa8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x154, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x62efa8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x154, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x62efa8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x154, 4) | — | — |
| stmt_434 | StmtNode | load | 0x62efac | 217 |
| expr_435 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62ecf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62ecf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x62ed00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x62ed00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 4 | 0x62ed08 | (register, 0x4000, 4) = (ram, 0x32cd70, 8)((unique, 0x100006bc, 8), (const, 0x3, 4), (const, 0x1, 4), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x32cd70, 8), (unique, 0x100006bc, 8), (const, 0x3, 4), (cons... | inferred |
| 5 | 0x62ed08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x32, 4) | inferred |
| 6 | 0x62ed08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x32, 4) | inferred |
| 7 | 0x62ed08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | inferred |
| 8 | 0x62ed08 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x32, 4) | inferred |
| 9 | 0x62ed08 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | inferred |
| 10 | 0x62ed08 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | inferred |
| 11 | 0x62ed08 | (unique, 0x100006bc, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100006bc, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 12 | 0x62ed0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x62ed0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x62ed10 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 15 | 0x62ed10 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x62ed10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 17 | 0x62ed1c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x62ed1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 19 | 0x62ed2c | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 20 | 0x62ed2c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 21 | 0x62ed34 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x7, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 22 | 0x62ed34 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x48, 4) | inferred |
| 23 | 0x62ed34 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x48, 4) | inferred |
| 24 | 0x62ed34 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x48, 4) | inferred |
| 25 | 0x62ed34 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x48, 4) | inferred |
| 26 | 0x62ed34 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 27 | 0x62ed34 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | inferred |
| 28 | 0x62ed3c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 29 | 0x62ed40 | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 30 | 0x62ed70 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x1000099d, 8), (register, 0x4040, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 31 | 0x62ed70 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6d, 4) | inferred |
| 32 | 0x62ed70 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6d, 4) | inferred |
| 33 | 0x62ed70 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6d, 4) | inferred |
| 34 | 0x62ed70 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4) | inferred |
| 35 | 0x62ed70 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | inferred |
| 36 | 0x62ed70 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4) | inferred |
| 37 | 0x62ed70 | (unique, 0x1000099d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000099d, 8) | (register, 0x4048, 8) | inferred |
| 38 | 0x62ed7c | (unique, 0x7a800, 4) = (stack, 0xffffffffffffffc8, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | exact |
| 39 | 0x62ed80 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x1, 4) | inferred |
| 40 | 0x62ed80 | if ((unique, 0x2400, 1)) goto (ram, 0x62ee94, 1) |  | (ram, 0x62ee94, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x62ed84 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x62ed84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 43 | 0x62ed94 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 44 | 0x62edb0 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x1, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (stack, 0xffffffffffffffcc, 4), (unique, 0x7a800, 4), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 45 | 0x62edb0 | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 46 | 0x62edb0 | (register, 0x4048, 4) = indirect((const, 0x0, 4), (const, 0x9f, 4)) | (register, 0x4048, 4) | (const, 0x0, 4), (const, 0x9f, 4) | inferred |
| 47 | 0x62edb0 | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0x9f, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0x9f, 4) | inferred |
| 48 | 0x62edb0 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x9f, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x9f, 4) | inferred |
| 49 | 0x62edb0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9f, 4) | inferred |
| 50 | 0x62edb0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9f, 4) | inferred |
| 51 | 0x62edb0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | inferred |
| 52 | 0x62edb0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4) | inferred |
| 53 | 0x62edb0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4) | inferred |
| 54 | 0x62edb0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4) | inferred |
| 55 | 0x62edb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x62edb4 | if ((unique, 0x31600, 1)) goto (ram, 0x62ee94, 1) |  | (ram, 0x62ee94, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x62edd4 | goto *((stack, 0xffffffffffffffcc, 4)) |  | (stack, 0xffffffffffffffcc, 4) | inferred |
| 58 | 0x62edd4 | (unique, 0x1000091d, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x1000091d, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 59 | 0x62edd4 | (unique, 0x10000921, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000921, 4) | (register, 0x4048, 4) | inferred |
| 60 | 0x62edd4 | (unique, 0x10000925, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000925, 4) | (register, 0x4008, 4) | inferred |
| 61 | 0x62edd4 | (unique, 0x10000975, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000975, 4) | (register, 0x40a8, 4) | inferred |
| 62 | 0x62edd4 | (unique, 0x1000097d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000097d, 4) | (register, 0x40b0, 4) | inferred |
| 63 | 0x62edd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x62edd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x62ede0 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 66 | 0x62ede8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x62ede8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 68 | 0x62edf0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 69 | 0x62edf0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x62edf4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 71 | 0x62edf8 | branch((ram, 0x62ee2c, 1)) |  | (ram, 0x62ee2c, 1) | inferred |
| 72 | 0x62ee00 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 73 | 0x62ee04 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 74 | 0x62ee08 | (register, 0x40b0, 4) = copy((const, 0x2, 4)) | (register, 0x40b0, 4) | (const, 0x2, 4) | inferred |
| 75 | 0x62ee10 | branch((ram, 0x62ee50, 1)) |  | (ram, 0x62ee50, 1) | inferred |
| 76 | 0x62ee18 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 77 | 0x62ee20 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 78 | 0x62ee24 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffc8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1, 4) | exact |
| 79 | 0x62ee28 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 80 | 0x62ee2c | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 81 | 0x62ee2c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x78c00, 4) | inferred |
| 82 | 0x62ee2c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 83 | 0x62ee2c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 84 | 0x62ee30 | branch((ram, 0x62ee5c, 1)) |  | (ram, 0x62ee5c, 1) | inferred |
| 85 | 0x62ee30 | (unique, 0x10000985, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000985, 4) | (unique, 0x78c00, 4) | inferred |
| 86 | 0x62ee34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x62ee34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 88 | 0x62ee3c | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 89 | 0x62ee40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x62ee40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 91 | 0x62ee44 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffc8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1, 4) | exact |
| 92 | 0x62ee48 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 93 | 0x62ee48 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x62ee4c | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x3, 4) | exact |
| 95 | 0x62ee50 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 96 | 0x62ee50 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4) | inferred |
| 97 | 0x62ee50 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 98 | 0x62ee50 | (register, 0x40b0, 4) = phi((unique, 0x78c00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x78c00, 4), (register, 0x40b0, 4) | inferred |
| 99 | 0x62ee58 | branch((ram, 0x62ee5c, 1)) |  | (ram, 0x62ee5c, 1) | inferred |
| 100 | 0x62ee58 | (unique, 0x10000979, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000979, 4) | (unique, 0x78c00, 4) | inferred |
| 101 | 0x62ee58 | (unique, 0x10000981, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000981, 4) | (register, 0x40b0, 4) | inferred |
| 102 | 0x62ee5c | (register, 0x5000, 4) = int2float((unique, 0x100009a5, 4)) | (register, 0x5000, 4) | (unique, 0x100009a5, 4) | inferred |
| 103 | 0x62ee5c | (register, 0x4040, 4) = phi((unique, 0x1000091d, 4), (register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x1000091d, 4), (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 104 | 0x62ee5c | (register, 0x4048, 4) = phi((unique, 0x10000921, 4), (unique, 0x78c00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x10000921, 4), (unique, 0x78c00, 4), (register, 0x4048, 4) | inferred |
| 105 | 0x62ee5c | (register, 0x4008, 4) = phi((unique, 0x10000925, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x10000925, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 106 | 0x62ee5c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 107 | 0x62ee5c | (register, 0x40a8, 4) = phi((unique, 0x10000975, 4), (unique, 0x10000979, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x10000975, 4), (unique, 0x10000979, 4), (register, 0x40a8... | inferred |
| 108 | 0x62ee5c | (register, 0x40b0, 4) = phi((unique, 0x1000097d, 4), (unique, 0x10000981, 4), (unique, 0x10000985, 4)) | (register, 0x40b0, 4) | (unique, 0x1000097d, 4), (unique, 0x10000981, 4), (unique, 0x100009... | inferred |
| 109 | 0x62ee5c | (unique, 0x100009a5, 4) = cast((register, 0x4040, 4)) | (unique, 0x100009a5, 4) | (register, 0x4040, 4) | inferred |
| 110 | 0x62ee60 | (register, 0x5020, 4) = int2float((unique, 0x100009a9, 4)) | (register, 0x5020, 4) | (unique, 0x100009a9, 4) | inferred |
| 111 | 0x62ee60 | (unique, 0x100009a9, 4) = cast((register, 0x4048, 4)) | (unique, 0x100009a9, 4) | (register, 0x4048, 4) | inferred |
| 112 | 0x62ee6c | (ram, 0x31b720, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4010, 4), (register, 0x4000, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 113 | 0x62ee6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd6, 4) | inferred |
| 114 | 0x62ee6c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd6, 4) | inferred |
| 115 | 0x62ee6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd6, 4) | inferred |
| 116 | 0x62ee6c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4) | inferred |
| 117 | 0x62ee6c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4) | inferred |
| 118 | 0x62ee6c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd6, 4) | inferred |
| 119 | 0x62ee8c | (ram, 0x330b90, 8)((register, 0x4000, 8), (register, 0x40b0, 4), (register, 0x40a8, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (... | inferred |
| 120 | 0x62ee8c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe0, 4) | inferred |
| 121 | 0x62ee8c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe0, 4) | inferred |
| 122 | 0x62ee8c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe0, 4) | inferred |
| 123 | 0x62ee8c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4) | inferred |
| 124 | 0x62ee8c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4) | inferred |
| 125 | 0x62ee8c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe0, 4) | inferred |
| 126 | 0x62ee94 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 127 | 0x62ee94 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 128 | 0x62ee94 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 129 | 0x62ee94 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 130 | 0x62ee94 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 131 | 0x62ee94 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 132 | 0x62ee94 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 133 | 0x62ee94 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 134 | 0x62ee98 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x62ee98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 136 | 0x62eea4 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffc8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | exact |
| 137 | 0x62eea8 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 138 | 0x62eec4 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x1, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (stack, 0xffffffffffffffcc, 4), (unique, 0x22f00, 4), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 139 | 0x62eec4 | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 140 | 0x62eec4 | (register, 0x4048, 4) = indirect((const, 0x0, 4), (const, 0x112, 4)) | (register, 0x4048, 4) | (const, 0x0, 4), (const, 0x112, 4) | inferred |
| 141 | 0x62eec4 | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0x112, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0x112, 4) | inferred |
| 142 | 0x62eec4 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x112, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x112, 4) | inferred |
| 143 | 0x62eec4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x112, 4) | inferred |
| 144 | 0x62eec4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x112, 4) | inferred |
| 145 | 0x62eec4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x112, 4) | inferred |
| 146 | 0x62eec4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x112, 4) | inferred |
| 147 | 0x62eec4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x112, 4) | inferred |
| 148 | 0x62eec4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x112, 4) | inferred |
| 149 | 0x62eec8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x62eec8 | if ((unique, 0x31600, 1)) goto (ram, 0x62efac, 1) |  | (ram, 0x62efac, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x62eee8 | goto *((stack, 0xffffffffffffffcc, 4)) |  | (stack, 0xffffffffffffffcc, 4) | inferred |
| 152 | 0x62eee8 | (unique, 0x10000929, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000929, 4) | (register, 0x4048, 4) | inferred |
| 153 | 0x62eee8 | (unique, 0x10000939, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000939, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 154 | 0x62eee8 | (unique, 0x1000093d, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000093d, 4) | (register, 0x4008, 4) | inferred |
| 155 | 0x62eeec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x62eeec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 157 | 0x62eef4 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 158 | 0x62eef8 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 159 | 0x62eefc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x62eefc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 161 | 0x62ef00 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffc8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | exact |
| 162 | 0x62ef08 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 163 | 0x62ef08 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 164 | 0x62ef0c | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x3, 4) | exact |
| 165 | 0x62ef10 | branch((ram, 0x62ef78, 1)) |  | (ram, 0x62ef78, 1) | inferred |
| 166 | 0x62ef10 | (unique, 0x10000935, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000935, 4) | (unique, 0x78c00, 4) | inferred |
| 167 | 0x62ef10 | (unique, 0x10000949, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000949, 4) | (unique, 0x22f00, 4) | inferred |
| 168 | 0x62ef20 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 169 | 0x62ef24 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 170 | 0x62ef2c | (register, 0x40b0, 4) = copy((const, 0x2, 4)) | (register, 0x40b0, 4) | (const, 0x2, 4) | inferred |
| 171 | 0x62ef30 | branch((ram, 0x62ef74, 1)) |  | (ram, 0x62ef74, 1) | inferred |
| 172 | 0x62ef38 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 173 | 0x62ef3c | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 174 | 0x62ef40 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 175 | 0x62ef44 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffc8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | exact |
| 176 | 0x62ef4c | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 177 | 0x62ef50 | branch((ram, 0x62ef78, 1)) |  | (ram, 0x62ef78, 1) | inferred |
| 178 | 0x62ef50 | (unique, 0x10000931, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000931, 4) | (register, 0x4040, 4) | inferred |
| 179 | 0x62ef50 | (unique, 0x10000945, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000945, 4) | (unique, 0x22f00, 4) | inferred |
| 180 | 0x62ef54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x62ef54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 182 | 0x62ef5c | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x62ef60 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 184 | 0x62ef64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x62ef64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 186 | 0x62ef68 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffc8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | exact |
| 187 | 0x62ef6c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 188 | 0x62ef6c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 189 | 0x62ef70 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 190 | 0x62ef74 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | inferred |
| 191 | 0x62ef74 | (register, 0x40b0, 4) = phi((unique, 0x78c00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x78c00, 4), (register, 0x40b0, 4) | inferred |
| 192 | 0x62ef74 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 193 | 0x62ef74 | (unique, 0x1000092d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000092d, 4) | (unique, 0x22f00, 4) | inferred |
| 194 | 0x62ef74 | (unique, 0x10000941, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000941, 4) | (register, 0x40b0, 4) | inferred |
| 195 | 0x62ef78 | (register, 0x5000, 4) = int2float((unique, 0x100009ad, 4)) | (register, 0x5000, 4) | (unique, 0x100009ad, 4) | inferred |
| 196 | 0x62ef78 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x10000929, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), ... | inferred |
| 197 | 0x62ef78 | (register, 0x4040, 4) = phi((unique, 0x1000092d, 4), (unique, 0x10000931, 4), (unique, 0x10000935, 4), (unique, 0x10000939, 4)) | (register, 0x4040, 4) | (unique, 0x1000092d, 4), (unique, 0x10000931, 4), (unique, 0x100009... | inferred |
| 198 | 0x62ef78 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x1000093d, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 199 | 0x62ef78 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 200 | 0x62ef78 | (register, 0x40b0, 4) = phi((unique, 0x10000941, 4), (unique, 0x10000945, 4), (unique, 0x10000949, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x10000941, 4), (unique, 0x10000945, 4), (unique, 0x100009... | inferred |
| 201 | 0x62ef78 | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (register, 0x40a8, 4), (unique, 0x78c00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (register, 0x40a8, 4), (unique, 0x78c00, 4), ... | inferred |
| 202 | 0x62ef78 | (unique, 0x100009ad, 4) = cast((register, 0x4048, 4)) | (unique, 0x100009ad, 4) | (register, 0x4048, 4) | inferred |
| 203 | 0x62ef7c | (register, 0x5020, 4) = int2float((unique, 0x100009b1, 4)) | (register, 0x5020, 4) | (unique, 0x100009b1, 4) | inferred |
| 204 | 0x62ef7c | (unique, 0x100009b1, 4) = cast((register, 0x4040, 4)) | (unique, 0x100009b1, 4) | (register, 0x4040, 4) | inferred |
| 205 | 0x62ef88 | (ram, 0x31b720, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4010, 4), (register, 0x4000, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 206 | 0x62ef88 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14a, 4) | inferred |
| 207 | 0x62ef88 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14a, 4) | inferred |
| 208 | 0x62ef88 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14a, 4) | inferred |
| 209 | 0x62ef88 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x14a, 4) | inferred |
| 210 | 0x62ef88 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4) | inferred |
| 211 | 0x62efa8 | (ram, 0x330b90, 8)((register, 0x4000, 8), (register, 0x40b0, 4), (register, 0x40a8, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (... | inferred |
| 212 | 0x62efa8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x154, 4) | inferred |
| 213 | 0x62efa8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x154, 4) | inferred |
| 214 | 0x62efa8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x154, 4) | inferred |
| 215 | 0x62efa8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x154, 4) | inferred |
| 216 | 0x62efa8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x154, 4) | inferred |
| 217 | 0x62efac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x62efac | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 219 | 0x62efac | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 220 | 0x62efac | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 221 | 0x62efac | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 222 | 0x62efac | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 223 | 0x62efac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 224 | 0x62efdc | (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x3, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 225 | 0x62efdc | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 226 | 0x62efdc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x176, 4) | inferred |
| 227 | 0x62efdc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x176, 4) | inferred |
| 228 | 0x62efdc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x176, 4) | inferred |
| 229 | 0x62efdc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x176, 4) | inferred |
| 230 | 0x62efdc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x176, 4) | inferred |
| 231 | 0x62efe0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x62efe0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 233 | 0x62f010 | (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x2, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 234 | 0x62f010 | (register, 0x4018, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 4) | (unique, 0x4ab00, 1) | inferred |
| 235 | 0x62f010 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x196, 4) | inferred |
| 236 | 0x62f010 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x196, 4) | inferred |
| 237 | 0x62f010 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x196, 4) | inferred |
| 238 | 0x62f010 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x196, 4) | inferred |
| 239 | 0x62f010 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x196, 4) | inferred |
| 240 | 0x62f014 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 241 | 0x62f014 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x198, 4) | inferred |
| 242 | 0x62f014 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x198, 4) | inferred |
| 243 | 0x62f014 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x198, 4) | inferred |
| 244 | 0x62f014 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x198, 4) | inferred |
| 245 | 0x62f014 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x198, 4) | inferred |
| 246 | 0x62f028 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 247 | 0x62f02c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 248 | 0x62f030 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 249 | 0x62f034 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 250 | 0x62f038 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 251 | 0x62f040 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x19, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x19, 4) | inferred |
| 252 | 0x62f040 | if ((unique, 0x2800, 1)) goto (ram, 0x62f0b0, 1) |  | (ram, 0x62f0b0, 1), (unique, 0x2800, 1) | inferred |
| 253 | 0x62f044 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 254 | 0x62f048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 255 | 0x62f04c | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 256 | 0x62f080 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x6, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x100009d1, 8), (const, 0x0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 257 | 0x62f080 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1fe, 4) | inferred |
| 258 | 0x62f080 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1fe, 4) | inferred |
| 259 | 0x62f080 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1fe, 4) | inferred |
| 260 | 0x62f080 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1fe, 4) | inferred |
| 261 | 0x62f080 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1fe, 4) | inferred |
| 262 | 0x62f080 | (unique, 0x100009d1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100009d1, 8) | (register, 0x4050, 8) | inferred |
| 263 | 0x62f084 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x62f084 | if ((unique, 0x31600, 1)) goto (ram, 0x62f2a4, 1) |  | (ram, 0x62f2a4, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x62f090 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2, 4) | inferred |
| 266 | 0x62f094 | (register, 0x5140, 4) = int2float((stack, 0xffffffffffffff94, 4)) | (register, 0x5140, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 267 | 0x62f098 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 268 | 0x62f09c | (register, 0x5160, 4) = int2float((stack, 0xffffffffffffff90, 4)) | (register, 0x5160, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 269 | 0x62f0a4 | if ((register, 0x108, 1)) goto (ram, 0x62f174, 1) |  | (ram, 0x62f174, 1), (register, 0x108, 1) | inferred |
| 270 | 0x62f0a8 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 271 | 0x62f0ac | branch((ram, 0x62f180, 1)) |  | (ram, 0x62f180, 1) | inferred |
| 272 | 0x62f0ac | (unique, 0x10000951, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000951, 4) | (register, 0x5160, 4) | inferred |
| 273 | 0x62f0b4 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x32, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x32, 4) | inferred |
| 274 | 0x62f0b4 | if ((unique, 0x2800, 1)) goto (ram, 0x62f100, 1) |  | (ram, 0x62f100, 1), (unique, 0x2800, 1) | inferred |
| 275 | 0x62f0b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 276 | 0x62f0bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 277 | 0x62f0c0 | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 278 | 0x62f0f4 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x6, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x100009c9, 8), (const, 0x0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 279 | 0x62f0f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6a7, 4) | inferred |
| 280 | 0x62f0f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6a7, 4) | inferred |
| 281 | 0x62f0f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6a7, 4) | inferred |
| 282 | 0x62f0f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6a7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6a7, 4) | inferred |
| 283 | 0x62f0f4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6a7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6a7, 4) | inferred |
| 284 | 0x62f0f4 | (unique, 0x100009c9, 8) = cast((register, 0x4050, 8)) | (unique, 0x100009c9, 8) | (register, 0x4050, 8) | inferred |
| 285 | 0x62f0f8 | (unique, 0x1000098d, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x1000098d, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 286 | 0x62f104 | (unique, 0x2800, 1) = int_sless((const, 0x4a, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x4a, 4), (register, 0x4040, 4) | inferred |
| 287 | 0x62f104 | if ((unique, 0x2800, 1)) goto (ram, 0x62f2a4, 1) |  | (ram, 0x62f2a4, 1), (unique, 0x2800, 1) | inferred |
| 288 | 0x62f108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 289 | 0x62f10c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 290 | 0x62f110 | (register, 0x40a0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x40a0, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 291 | 0x62f144 | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x6, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x100009b5, 8), (const, 0x0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 292 | 0x62f144 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x743, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x743, 4) | inferred |
| 293 | 0x62f144 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x743, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x743, 4) | inferred |
| 294 | 0x62f144 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x743, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x743, 4) | inferred |
| 295 | 0x62f144 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x743, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x743, 4) | inferred |
| 296 | 0x62f144 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x743, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x743, 4) | inferred |
| 297 | 0x62f144 | (unique, 0x10000919, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000919, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 298 | 0x62f144 | (unique, 0x100009b5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100009b5, 8) | (register, 0x40a0, 8) | inferred |
| 299 | 0x62f148 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x62f148 | if ((unique, 0x31600, 1)) goto (ram, 0x62f1ec, 1) |  | (ram, 0x62f1ec, 1), (unique, 0x31600, 1) | inferred |
| 301 | 0x62f154 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2, 4) | inferred |
| 302 | 0x62f158 | (register, 0x5140, 4) = int2float((stack, 0xffffffffffffff94, 4)) | (register, 0x5140, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 303 | 0x62f15c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 304 | 0x62f160 | (register, 0x5160, 4) = int2float((stack, 0xffffffffffffff90, 4)) | (register, 0x5160, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 305 | 0x62f168 | if ((register, 0x108, 1)) goto (ram, 0x62f194, 1) |  | (ram, 0x62f194, 1), (register, 0x108, 1) | inferred |
| 306 | 0x62f16c | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 307 | 0x62f170 | branch((ram, 0x62f1a0, 1)) |  | (ram, 0x62f1a0, 1) | inferred |
| 308 | 0x62f170 | (unique, 0x10000969, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000969, 4) | (register, 0x5160, 4) | inferred |
| 309 | 0x62f174 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x3f000000, 4) | inferred |
| 310 | 0x62f178 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 311 | 0x62f17c | if ((register, 0x108, 1)) goto (ram, 0x62f180, 1) |  | (ram, 0x62f180, 1), (register, 0x108, 1) | inferred |
| 312 | 0x62f17c | (unique, 0x10000955, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000955, 4) | (register, 0x5000, 4) | inferred |
| 313 | 0x62f17c | (unique, 0x10000959, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000959, 4) | (register, 0x5160, 4) | inferred |
| 314 | 0x62f180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x62f180 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 316 | 0x62f180 | (register, 0x5160, 4) = phi((unique, 0x10000951, 4), (unique, 0x10000955, 4), (unique, 0x10000959, 4)) | (register, 0x5160, 4) | (unique, 0x10000951, 4), (unique, 0x10000955, 4), (unique, 0x100009... | inferred |
| 317 | 0x62f180 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 318 | 0x62f18c | (register, 0x4010, 4) = copy((const, 0x8, 4)) | (register, 0x4010, 4) | (const, 0x8, 4) | inferred |
| 319 | 0x62f190 | branch((ram, 0x62f268, 1)) |  | (ram, 0x62f268, 1) | inferred |
| 320 | 0x62f190 | (unique, 0x1000094d, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x1000094d, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 321 | 0x62f194 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x3f000000, 4) | inferred |
| 322 | 0x62f198 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 323 | 0x62f19c | if ((register, 0x108, 1)) goto (ram, 0x62f1a0, 1) |  | (ram, 0x62f1a0, 1), (register, 0x108, 1) | inferred |
| 324 | 0x62f19c | (unique, 0x1000096d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000096d, 4) | (register, 0x5000, 4) | inferred |
| 325 | 0x62f19c | (unique, 0x10000971, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000971, 4) | (register, 0x5160, 4) | inferred |
| 326 | 0x62f1a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x62f1a0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 328 | 0x62f1a0 | (register, 0x5160, 4) = phi((unique, 0x10000969, 4), (unique, 0x1000096d, 4), (unique, 0x10000971, 4)) | (register, 0x5160, 4) | (unique, 0x10000969, 4), (unique, 0x1000096d, 4), (unique, 0x100009... | inferred |
| 329 | 0x62f1a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 330 | 0x62f1b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x62f1b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 332 | 0x62f1bc | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x100006c4, 8), (const, 0x2, 4), (const, 0x8, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x100006c4, 8), (const, 0x2, 4), (cons... | inferred |
| 333 | 0x62f1bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x786, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x786, 4) | inferred |
| 334 | 0x62f1bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x786, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x786, 4) | inferred |
| 335 | 0x62f1bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x786, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x786, 4) | inferred |
| 336 | 0x62f1bc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x786, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x786, 4) | inferred |
| 337 | 0x62f1bc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x786, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x786, 4) | inferred |
| 338 | 0x62f1bc | (unique, 0x100006c4, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100006c4, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 339 | 0x62f1cc | (register, 0x5080, 4) = int2float((unique, 0x100009bd, 4)) | (register, 0x5080, 4) | (unique, 0x100009bd, 4) | inferred |
| 340 | 0x62f1cc | (unique, 0x100009bd, 4) = cast((unique, 0x10000919, 4)) | (unique, 0x100009bd, 4) | (unique, 0x10000919, 4) | inferred |
| 341 | 0x62f1d4 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 342 | 0x62f1d8 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (const, 0x3f000000, 4) | inferred |
| 343 | 0x62f1dc | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x42b40000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x42b40000, 4) | inferred |
| 344 | 0x62f1e8 | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3f000000, 4), (register, 0x5060, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 345 | 0x62f1e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7ab, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7ab, 4) | inferred |
| 346 | 0x62f1e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7ab, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7ab, 4) | inferred |
| 347 | 0x62f1e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7ab, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7ab, 4) | inferred |
| 348 | 0x62f1e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7ab, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7ab, 4) | inferred |
| 349 | 0x62f1e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7ab, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7ab, 4) | inferred |
| 350 | 0x62f1ec | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 351 | 0x62f1ec | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 352 | 0x62f1ec | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 353 | 0x62f1ec | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 354 | 0x62f1ec | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 355 | 0x62f21c | (register, 0x4000, 8) = (ram, 0x32ec80, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x6, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 4), (unique, 0x100009c1, 8), (const, 0x0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32ec80, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 356 | 0x62f21c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7d3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7d3, 4) | inferred |
| 357 | 0x62f21c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7d3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7d3, 4) | inferred |
| 358 | 0x62f21c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7d3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7d3, 4) | inferred |
| 359 | 0x62f21c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7d3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7d3, 4) | inferred |
| 360 | 0x62f21c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7d3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7d3, 4) | inferred |
| 361 | 0x62f21c | (unique, 0x100009c1, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100009c1, 8) | (register, 0x40a0, 8) | inferred |
| 362 | 0x62f220 | (unique, 0x10000904, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000904, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x62f220 | if ((unique, 0x10000904, 1)) goto (ram, 0x62f2a4, 1) |  | (ram, 0x62f2a4, 1), (unique, 0x10000904, 1) | inferred |
| 364 | 0x62f220 | (unique, 0x10000905, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x10000905, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 365 | 0x62f220 | (unique, 0x10000909, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x10000909, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 366 | 0x62f220 | (unique, 0x1000090d, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x1000090d, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 367 | 0x62f220 | (unique, 0x10000911, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000911, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 368 | 0x62f220 | (unique, 0x10000915, 4) = phi((unique, 0x10000989, 4), (unique, 0x1000098d, 4)) | (unique, 0x10000915, 4) | (unique, 0x10000989, 4), (unique, 0x1000098d, 4) | inferred |
| 369 | 0x62f220 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 370 | 0x62f220 | (unique, 0x10000989, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000989, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 371 | 0x62f22c | (unique, 0x59b00, 4) = int_or((unique, 0x10000915, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000915, 4), (const, 0x2, 4) | inferred |
| 372 | 0x62f230 | (register, 0x5140, 4) = int2float((unique, 0x10000909, 4)) | (register, 0x5140, 4) | (unique, 0x10000909, 4) | inferred |
| 373 | 0x62f234 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 374 | 0x62f238 | (register, 0x5160, 4) = int2float((unique, 0x10000905, 4)) | (register, 0x5160, 4) | (unique, 0x10000905, 4) | inferred |
| 375 | 0x62f240 | if ((register, 0x108, 1)) goto (ram, 0x62f24c, 1) |  | (ram, 0x62f24c, 1), (register, 0x108, 1) | inferred |
| 376 | 0x62f244 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 377 | 0x62f248 | branch((ram, 0x62f258, 1)) |  | (ram, 0x62f258, 1) | inferred |
| 378 | 0x62f248 | (unique, 0x1000095d, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000095d, 4) | (register, 0x5160, 4) | inferred |
| 379 | 0x62f24c | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x3f000000, 4) | inferred |
| 380 | 0x62f250 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 381 | 0x62f254 | if ((register, 0x108, 1)) goto (ram, 0x62f258, 1) |  | (ram, 0x62f258, 1), (register, 0x108, 1) | inferred |
| 382 | 0x62f254 | (unique, 0x10000961, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000961, 4) | (register, 0x5000, 4) | inferred |
| 383 | 0x62f254 | (unique, 0x10000965, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000965, 4) | (register, 0x5160, 4) | inferred |
| 384 | 0x62f258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x62f258 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 386 | 0x62f258 | (register, 0x5160, 4) = phi((unique, 0x1000095d, 4), (unique, 0x10000961, 4), (unique, 0x10000965, 4)) | (register, 0x5160, 4) | (unique, 0x1000095d, 4), (unique, 0x10000961, 4), (unique, 0x100009... | inferred |
| 387 | 0x62f258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 388 | 0x62f264 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 389 | 0x62f268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 390 | 0x62f268 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 391 | 0x62f268 | (register, 0x40a0, 4) = phi((unique, 0x1000094d, 4), (unique, 0x10000915, 4)) | (register, 0x40a0, 4) | (unique, 0x1000094d, 4), (unique, 0x10000915, 4) | inferred |
| 392 | 0x62f268 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 393 | 0x62f268 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 394 | 0x62f268 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 395 | 0x62f268 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x1000090d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x1000090d, 4) | inferred |
| 396 | 0x62f268 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x10000911, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x10000911, 4) | inferred |
| 397 | 0x62f268 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 398 | 0x62f274 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x100006cc, 8), (const, 0x2, 4), (register, 0x4010, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x100006cc, 8), (const, 0x2, 4), (regi... | inferred |
| 399 | 0x62f274 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x242, 4) | inferred |
| 400 | 0x62f274 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x242, 4) | inferred |
| 401 | 0x62f274 | (unique, 0x100006cc, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100006cc, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 402 | 0x62f284 | (register, 0x5080, 4) = int2float((unique, 0x100009d9, 4)) | (register, 0x5080, 4) | (unique, 0x100009d9, 4) | inferred |
| 403 | 0x62f284 | (unique, 0x100009d9, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100009d9, 4) | (register, 0x40a0, 4) | inferred |
| 404 | 0x62f28c | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 405 | 0x62f290 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (const, 0x3f000000, 4) | inferred |
| 406 | 0x62f294 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x42b40000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x42b40000, 4) | inferred |
| 407 | 0x62f2a0 | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3f000000, 4), (register, 0x5060, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 408 | 0x62f2a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x267, 4) | inferred |
| 409 | 0x62f2a0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x267, 4) | inferred |
| 410 | 0x62f2a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x62f2a4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1000090d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 412 | 0x62f2a4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x10000911, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 413 | 0x62f2a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 414 | 0x62f2a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 415 | 0x62f2a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 416 | 0x62f2ac | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x4b, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x4b, 1) | inferred |
| 417 | 0x62f2b0 | if ((register, 0x105, 1)) goto (ram, 0x62f2d4, 1) |  | (ram, 0x62f2d4, 1), (register, 0x105, 1) | inferred |
| 418 | 0x62f2b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 419 | 0x62f2b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x27a, 4) | inferred |
| 420 | 0x62f2b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x27a, 4) | inferred |
| 421 | 0x62f2b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 422 | 0x62f2bc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 423 | 0x62f2c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 424 | 0x62f2c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 425 | 0x62f2cc | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 426 | 0x62f2d0 | branch((ram, 0x62f314, 1)) |  | (ram, 0x62f314, 1) | inferred |
| 427 | 0x62f2d4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 428 | 0x62f2d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x606, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x606, 4) | inferred |
| 429 | 0x62f2d4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x606, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x606, 4) | inferred |
| 430 | 0x62f2d8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 431 | 0x62f2dc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 432 | 0x62f2e0 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x32, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x32, 1) | inferred |
| 433 | 0x62f2e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 434 | 0x62f2e8 | if ((register, 0x105, 1)) goto (ram, 0x62f300, 1) |  | (ram, 0x62f300, 1), (register, 0x105, 1) | inferred |
| 435 | 0x62f2f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 436 | 0x62f2f4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 437 | 0x62f2f8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x14, 4) | exact |
| 438 | 0x62f2fc | branch((ram, 0x62f314, 1)) |  | (ram, 0x62f314, 1) | inferred |
| 439 | 0x62f308 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 440 | 0x62f30c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 441 | 0x62f310 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x32, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x32, 4) | exact |
| 442 | 0x62f314 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 443 | 0x62f314 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 444 | 0x62f314 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x295, 4) | inferred |
| 445 | 0x62f314 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 446 | 0x62f314 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x295, 4) | inferred |
| 447 | 0x62f314 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 448 | 0x62f320 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 449 | 0x62f324 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 450 | 0x62f328 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 451 | 0x62f32c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 452 | 0x62f330 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 453 | 0x62f338 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (register, 0x40a0, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (register, 0x40a0, 4) | inferred |
| 454 | 0x62f338 | if ((unique, 0x2b00, 1)) goto (ram, 0x62f3cc, 1) |  | (ram, 0x62f3cc, 1), (unique, 0x2b00, 1) | inferred |
| 455 | 0x62f344 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 456 | 0x62f348 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 457 | 0x62f350 | (register, 0x4000, 1) = (ram, 0x327850, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x2, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 458 | 0x62f350 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2ce, 4) | inferred |
| 459 | 0x62f350 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2ce, 4) | inferred |
| 460 | 0x62f358 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 461 | 0x62f358 | if ((unique, 0x31500, 1)) goto (ram, 0x62f3cc, 1) |  | (ram, 0x62f3cc, 1), (unique, 0x31500, 1) | inferred |
| 462 | 0x62f35c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x62f35c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 464 | 0x62f36c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 465 | 0x62f36c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 466 | 0x62f378 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x100006d4, 8), (const, 0x8, 4), (const, 0x2, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x100006d4, 8), (const, 0x8, 4), (cons... | inferred |
| 467 | 0x62f378 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e1, 4) | inferred |
| 468 | 0x62f378 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2e1, 4) | inferred |
| 469 | 0x62f378 | (unique, 0x100006d4, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100006d4, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 470 | 0x62f38c | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffff9c, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 471 | 0x62f390 | (register, 0x5020, 4) = int2float((stack, 0xffffffffffffff98, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 472 | 0x62f394 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 473 | 0x62f398 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 474 | 0x62f3ac | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x0, 1), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3d4ccccd, 4), (const, 0x0, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x0, 1), (regist... | inferred |
| 475 | 0x62f3ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x319, 4) | inferred |
| 476 | 0x62f3ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x319, 4) | inferred |
| 477 | 0x62f3c8 | (ram, 0x330b90, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 478 | 0x62f3c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x329, 4) | inferred |
| 479 | 0x62f3c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x329, 4) | inferred |
| 480 | 0x62f3cc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 481 | 0x62f3cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x32b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x32b, 4) | inferred |
| 482 | 0x62f3cc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 483 | 0x62f3cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x32b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x32b, 4) | inferred |
| 484 | 0x62f3cc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 485 | 0x62f3d0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 486 | 0x62f3d4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 487 | 0x62f3d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 488 | 0x62f3dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 489 | 0x62f3e0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 490 | 0x62f3e8 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (register, 0x40a0, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (register, 0x40a0, 4) | inferred |
| 491 | 0x62f3e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x62f47c, 1) |  | (ram, 0x62f47c, 1), (unique, 0x2b00, 1) | inferred |
| 492 | 0x62f3f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 493 | 0x62f3f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 494 | 0x62f400 | (register, 0x4000, 1) = (ram, 0x327850, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x327850, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 495 | 0x62f400 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x35d, 4) | inferred |
| 496 | 0x62f400 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x35d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x35d, 4) | inferred |
| 497 | 0x62f408 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 498 | 0x62f408 | if ((unique, 0x31500, 1)) goto (ram, 0x62f47c, 1) |  | (ram, 0x62f47c, 1), (unique, 0x31500, 1) | inferred |
| 499 | 0x62f40c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x62eccc\n0x62ed80"]
    BB1["Block 1\n0x62ed84\n0x62edb4"]
    BB2["Block 2\n0x62edb8\n0x62edd4"]
    BB3["Block 3\n0x62ee34\n0x62ee4c"]
    BB4["Block 4\n0x62ee14\n0x62ee28"]
    BB5["Block 5\n0x62edfc\n0x62ee10"]
    BB6["Block 6\n0x62ee50\n0x62ee58"]
    BB7["Block 7\n0x62edd8\n0x62edf8"]
    BB8["Block 8\n0x62ee2c\n0x62ee30"]
    BB9["Block 9\n0x62ee5c\n0x62ee90"]
    BB10["Block 10\n0x62ee94\n0x62eec8"]
    BB11["Block 11\n0x62eecc\n0x62eee8"]
    BB12["Block 12\n0x62ef54\n0x62ef70"]
    BB13["Block 13\n0x62ef34\n0x62ef50"]
    BB14["Block 14\n0x62ef18\n0x62ef30"]
    BB15["Block 15\n0x62ef74\n0x62ef74"]
    BB16["Block 16\n0x62eeec\n0x62ef10"]
    BB17["Block 17\n0x62ef78\n0x62efa8"]
    BB18["Block 18\n0x62efac\n0x62f040"]
    BB19["Block 19\n0x62f0b0\n0x62f0b4"]
    BB20["Block 20\n0x62f100\n0x62f104"]
    BB21["Block 21\n0x62f108\n0x62f148"]
    BB22["Block 22\n0x62f14c\n0x62f168"]
    BB23["Block 23\n0x62f194\n0x62f19c"]
    BB24["Block 24\n0x62f19c\n0x62f19c"]
    BB25["Block 25\n0x62f16c\n0x62f170"]
    BB26["Block 26\n0x62f1a0\n0x62f1e8"]
    BB27["Block 27\n0x62f1ec\n0x62f220"]
    BB28["Block 28\n0x62f0b8\n0x62f0f8"]
    BB29["Block 29\n0x62f220\n0x62f220"]
    BB30["Block 30\n0x62f224\n0x62f240"]
    BB31["Block 31\n0x62f24c\n0x62f254"]
    BB32["Block 32\n0x62f254\n0x62f254"]
    BB33["Block 33\n0x62f244\n0x62f248"]
    BB34["Block 34\n0x62f258\n0x62f264"]
    BB35["Block 35\n0x62f044\n0x62f084"]
    BB36["Block 36\n0x62f088\n0x62f0a4"]
    BB37["Block 37\n0x62f174\n0x62f17c"]
    BB38["Block 38\n0x62f17c\n0x62f17c"]
    BB39["Block 39\n0x62f0a8\n0x62f0ac"]
    BB40["Block 40\n0x62f180\n0x62f190"]
    BB41["Block 41\n0x62f268\n0x62f2a0"]
    BB42["Block 42\n0x62f2a4\n0x62f2b0"]
    BB43["Block 43\n0x62f2d4\n0x62f2e8"]
    BB44["Block 44\n0x62f300\n0x62f310"]
    BB45["Block 45\n0x62f2ec\n0x62f2fc"]
    BB46["Block 46\n0x62f2b4\n0x62f2d0"]
    BB47["Block 47\n0x62f314\n0x62f338"]
    BB48["Block 48\n0x62f33c\n0x62f358"]
    BB49["Block 49\n0x62f35c\n0x62f3c8"]
    BB50["Block 50\n0x62f3cc\n0x62f3e8"]
    BB51["Block 51\n0x62f3ec\n0x62f408"]
    BB52["Block 52\n0x62f40c\n0x62f478"]
    BB53["Block 53\n0x62f47c\n0x62f498"]
    BB54["Block 54\n0x62f49c\n0x62f4b8"]
    BB55["Block 55\n0x62f4bc\n0x62f528"]
    BB56["Block 56\n0x62f52c\n0x62f548"]
    BB57["Block 57\n0x62f54c\n0x62f568"]
    BB58["Block 58\n0x62f56c\n0x62f5d8"]
    BB59["Block 59\n0x62f5dc\n0x62f5f8"]
    BB60["Block 60\n0x62f5fc\n0x62f618"]
    BB61["Block 61\n0x62f61c\n0x62f688"]
    BB62["Block 62\n0x62f68c\n0x62f734"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB9
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB17
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB35
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB42
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB42
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB42
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62eccc | 0x62ed80 | 0 | 2 |
| 1 | 0x62ed84 | 0x62edb4 | 1 | 2 |
| 2 | 0x62edb8 | 0x62edd4 | 1 | 5 |
| 3 | 0x62ee34 | 0x62ee4c | 1 | 1 |
| 4 | 0x62ee14 | 0x62ee28 | 1 | 1 |
| 5 | 0x62edfc | 0x62ee10 | 1 | 1 |
| 6 | 0x62ee50 | 0x62ee58 | 2 | 1 |
| 7 | 0x62edd8 | 0x62edf8 | 1 | 1 |
| 8 | 0x62ee2c | 0x62ee30 | 2 | 1 |
| 9 | 0x62ee5c | 0x62ee90 | 3 | 1 |
| 10 | 0x62ee94 | 0x62eec8 | 3 | 2 |
| 11 | 0x62eecc | 0x62eee8 | 1 | 5 |
| 12 | 0x62ef54 | 0x62ef70 | 1 | 1 |
| 13 | 0x62ef34 | 0x62ef50 | 1 | 1 |
| 14 | 0x62ef18 | 0x62ef30 | 1 | 1 |
| 15 | 0x62ef74 | 0x62ef74 | 2 | 1 |
| 16 | 0x62eeec | 0x62ef10 | 1 | 1 |
| 17 | 0x62ef78 | 0x62efa8 | 4 | 1 |
| 18 | 0x62efac | 0x62f040 | 2 | 2 |
| 19 | 0x62f0b0 | 0x62f0b4 | 1 | 2 |
| 20 | 0x62f100 | 0x62f104 | 1 | 2 |
| 21 | 0x62f108 | 0x62f148 | 1 | 2 |
| 22 | 0x62f14c | 0x62f168 | 1 | 2 |
| 23 | 0x62f194 | 0x62f19c | 1 | 2 |
| 24 | 0x62f19c | 0x62f19c | 1 | 1 |
| 25 | 0x62f16c | 0x62f170 | 1 | 1 |
| 26 | 0x62f1a0 | 0x62f1e8 | 3 | 1 |
| 27 | 0x62f1ec | 0x62f220 | 2 | 1 |
| 28 | 0x62f0b8 | 0x62f0f8 | 1 | 1 |
| 29 | 0x62f220 | 0x62f220 | 2 | 2 |
| 30 | 0x62f224 | 0x62f240 | 1 | 2 |
| 31 | 0x62f24c | 0x62f254 | 1 | 2 |
| 32 | 0x62f254 | 0x62f254 | 1 | 1 |
| 33 | 0x62f244 | 0x62f248 | 1 | 1 |
| 34 | 0x62f258 | 0x62f264 | 3 | 1 |
| 35 | 0x62f044 | 0x62f084 | 1 | 2 |
| 36 | 0x62f088 | 0x62f0a4 | 1 | 2 |
| 37 | 0x62f174 | 0x62f17c | 1 | 2 |
| 38 | 0x62f17c | 0x62f17c | 1 | 1 |
| 39 | 0x62f0a8 | 0x62f0ac | 1 | 1 |
| 40 | 0x62f180 | 0x62f190 | 3 | 1 |
| 41 | 0x62f268 | 0x62f2a0 | 2 | 1 |
| 42 | 0x62f2a4 | 0x62f2b0 | 4 | 2 |
| 43 | 0x62f2d4 | 0x62f2e8 | 1 | 2 |
| 44 | 0x62f300 | 0x62f310 | 1 | 1 |
| 45 | 0x62f2ec | 0x62f2fc | 1 | 1 |
| 46 | 0x62f2b4 | 0x62f2d0 | 1 | 1 |
| 47 | 0x62f314 | 0x62f338 | 3 | 2 |
| 48 | 0x62f33c | 0x62f358 | 1 | 2 |
| 49 | 0x62f35c | 0x62f3c8 | 1 | 1 |
| 50 | 0x62f3cc | 0x62f3e8 | 3 | 2 |
| 51 | 0x62f3ec | 0x62f408 | 1 | 2 |
| 52 | 0x62f40c | 0x62f478 | 1 | 1 |
| 53 | 0x62f47c | 0x62f498 | 3 | 2 |
| 54 | 0x62f49c | 0x62f4b8 | 1 | 2 |
| 55 | 0x62f4bc | 0x62f528 | 1 | 1 |
| 56 | 0x62f52c | 0x62f548 | 3 | 2 |
| 57 | 0x62f54c | 0x62f568 | 1 | 2 |
| 58 | 0x62f56c | 0x62f5d8 | 1 | 1 |
| 59 | 0x62f5dc | 0x62f5f8 | 3 | 2 |
| 60 | 0x62f5fc | 0x62f618 | 1 | 2 |
| 61 | 0x62f61c | 0x62f688 | 1 | 1 |
| 62 | 0x62f68c | 0x62f734 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x62eccc\n0x62ed83"]
    BB1["Block 1\n0x62ed84\n0x62edb7"]
    BB2["Block 2\n0x62edb8\n0x62edc3"]
    BB3["Block 3\n0x62edc4\n0x62edd3"]
    BB4["Block 4\n0x62edd4\n0x62edd7"]
    BB5["Block 5\n0x62edd8\n0x62edfb"]
    BB6["Block 6\n0x62edfc\n0x62ee13"]
    BB7["Block 7\n0x62ee14\n0x62ee2b"]
    BB8["Block 8\n0x62ee2c\n0x62ee33"]
    BB9["Block 9\n0x62ee34\n0x62ee4f"]
    BB10["Block 10\n0x62ee50\n0x62ee5b"]
    BB11["Block 11\n0x62ee5c\n0x62ee93"]
    BB12["Block 12\n0x62ee94\n0x62eecb"]
    BB13["Block 13\n0x62eecc\n0x62eed7"]
    BB14["Block 14\n0x62eed8\n0x62eee7"]
    BB15["Block 15\n0x62eee8\n0x62eeeb"]
    BB16["Block 16\n0x62eeec\n0x62ef13"]
    BB17["Block 17\n0x62ef14\n0x62ef17"]
    BB18["Block 18\n0x62ef18\n0x62ef33"]
    BB19["Block 19\n0x62ef34\n0x62ef53"]
    BB20["Block 20\n0x62ef54\n0x62ef73"]
    BB21["Block 21\n0x62ef74\n0x62ef77"]
    BB22["Block 22\n0x62ef78\n0x62efab"]
    BB23["Block 23\n0x62efac\n0x62f043"]
    BB24["Block 24\n0x62f044\n0x62f087"]
    BB25["Block 25\n0x62f088\n0x62f0a7"]
    BB26["Block 26\n0x62f0a8\n0x62f0af"]
    BB27["Block 27\n0x62f0b0\n0x62f0b7"]
    BB28["Block 28\n0x62f0b8\n0x62f0fb"]
    BB29["Block 29\n0x62f0fc\n0x62f0ff"]
    BB30["Block 30\n0x62f100\n0x62f107"]
    BB31["Block 31\n0x62f108\n0x62f14b"]
    BB32["Block 32\n0x62f14c\n0x62f16b"]
    BB33["Block 33\n0x62f16c\n0x62f173"]
    BB34["Block 34\n0x62f174\n0x62f17f"]
    BB35["Block 35\n0x62f180\n0x62f193"]
    BB36["Block 36\n0x62f194\n0x62f19f"]
    BB37["Block 37\n0x62f1a0\n0x62f1eb"]
    BB38["Block 38\n0x62f1ec\n0x62f223"]
    BB39["Block 39\n0x62f224\n0x62f243"]
    BB40["Block 40\n0x62f244\n0x62f24b"]
    BB41["Block 41\n0x62f24c\n0x62f257"]
    BB42["Block 42\n0x62f258\n0x62f267"]
    BB43["Block 43\n0x62f268\n0x62f2a3"]
    BB44["Block 44\n0x62f2a4\n0x62f2b3"]
    BB45["Block 45\n0x62f2b4\n0x62f2d3"]
    BB46["Block 46\n0x62f2d4\n0x62f2eb"]
    BB47["Block 47\n0x62f2ec\n0x62f2ff"]
    BB48["Block 48\n0x62f300\n0x62f313"]
    BB49["Block 49\n0x62f314\n0x62f33b"]
    BB50["Block 50\n0x62f33c\n0x62f35b"]
    BB51["Block 51\n0x62f35c\n0x62f3cb"]
    BB52["Block 52\n0x62f3cc\n0x62f3eb"]
    BB53["Block 53\n0x62f3ec\n0x62f40b"]
    BB54["Block 54\n0x62f40c\n0x62f47b"]
    BB55["Block 55\n0x62f47c\n0x62f49b"]
    BB56["Block 56\n0x62f49c\n0x62f4bb"]
    BB57["Block 57\n0x62f4bc\n0x62f52b"]
    BB58["Block 58\n0x62f52c\n0x62f54b"]
    BB59["Block 59\n0x62f54c\n0x62f56b"]
    BB60["Block 60\n0x62f56c\n0x62f5db"]
    BB61["Block 61\n0x62f5dc\n0x62f5fb"]
    BB62["Block 62\n0x62f5fc\n0x62f61b"]
    BB63["Block 63\n0x62f61c\n0x62f68b"]
    BB64["Block 64\n0x62f68c\n0x62f737"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"COMPUTED JUMP"| BB16
    BB15 -->|"COMPUTED JUMP"| BB18
    BB15 -->|"COMPUTED JUMP"| BB19
    BB15 -->|"COMPUTED JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB44
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB44
    BB30 -->|"CONDITIONAL JUMP"| BB44
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB49
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62eccc | 0x62ed83 | 46 |
| 1 | 0x62ed84 | 0x62edb7 | 13 |
| 2 | 0x62edb8 | 0x62edc3 | 3 |
| 3 | 0x62edc4 | 0x62edd3 | 4 |
| 4 | 0x62edd4 | 0x62edd7 | 1 |
| 5 | 0x62edd8 | 0x62edfb | 9 |
| 6 | 0x62edfc | 0x62ee13 | 6 |
| 7 | 0x62ee14 | 0x62ee2b | 6 |
| 8 | 0x62ee2c | 0x62ee33 | 2 |
| 9 | 0x62ee34 | 0x62ee4f | 7 |
| 10 | 0x62ee50 | 0x62ee5b | 3 |
| 11 | 0x62ee5c | 0x62ee93 | 14 |
| 12 | 0x62ee94 | 0x62eecb | 14 |
| 13 | 0x62eecc | 0x62eed7 | 3 |
| 14 | 0x62eed8 | 0x62eee7 | 4 |
| 15 | 0x62eee8 | 0x62eeeb | 1 |
| 16 | 0x62eeec | 0x62ef13 | 10 |
| 17 | 0x62ef14 | 0x62ef17 | 1 |
| 18 | 0x62ef18 | 0x62ef33 | 7 |
| 19 | 0x62ef34 | 0x62ef53 | 8 |
| 20 | 0x62ef54 | 0x62ef73 | 8 |
| 21 | 0x62ef74 | 0x62ef77 | 1 |
| 22 | 0x62ef78 | 0x62efab | 13 |
| 23 | 0x62efac | 0x62f043 | 38 |
| 24 | 0x62f044 | 0x62f087 | 17 |
| 25 | 0x62f088 | 0x62f0a7 | 8 |
| 26 | 0x62f0a8 | 0x62f0af | 2 |
| 27 | 0x62f0b0 | 0x62f0b7 | 2 |
| 28 | 0x62f0b8 | 0x62f0fb | 17 |
| 29 | 0x62f0fc | 0x62f0ff | 1 |
| 30 | 0x62f100 | 0x62f107 | 2 |
| 31 | 0x62f108 | 0x62f14b | 17 |
| 32 | 0x62f14c | 0x62f16b | 8 |
| 33 | 0x62f16c | 0x62f173 | 2 |
| 34 | 0x62f174 | 0x62f17f | 3 |
| 35 | 0x62f180 | 0x62f193 | 5 |
| 36 | 0x62f194 | 0x62f19f | 3 |
| 37 | 0x62f1a0 | 0x62f1eb | 19 |
| 38 | 0x62f1ec | 0x62f223 | 14 |
| 39 | 0x62f224 | 0x62f243 | 8 |
| 40 | 0x62f244 | 0x62f24b | 2 |
| 41 | 0x62f24c | 0x62f257 | 3 |
| 42 | 0x62f258 | 0x62f267 | 4 |
| 43 | 0x62f268 | 0x62f2a3 | 15 |
| 44 | 0x62f2a4 | 0x62f2b3 | 4 |
| 45 | 0x62f2b4 | 0x62f2d3 | 8 |
| 46 | 0x62f2d4 | 0x62f2eb | 6 |
| 47 | 0x62f2ec | 0x62f2ff | 5 |
| 48 | 0x62f300 | 0x62f313 | 5 |
| 49 | 0x62f314 | 0x62f33b | 10 |
| 50 | 0x62f33c | 0x62f35b | 8 |
| 51 | 0x62f35c | 0x62f3cb | 28 |
| 52 | 0x62f3cc | 0x62f3eb | 8 |
| 53 | 0x62f3ec | 0x62f40b | 8 |
| 54 | 0x62f40c | 0x62f47b | 28 |
| 55 | 0x62f47c | 0x62f49b | 8 |
| 56 | 0x62f49c | 0x62f4bb | 8 |
| 57 | 0x62f4bc | 0x62f52b | 28 |
| 58 | 0x62f52c | 0x62f54b | 8 |
| 59 | 0x62f54c | 0x62f56b | 8 |
| 60 | 0x62f56c | 0x62f5db | 28 |
| 61 | 0x62f5dc | 0x62f5fb | 8 |
| 62 | 0x62f5fc | 0x62f61b | 8 |
| 63 | 0x62f61c | 0x62f68b | 28 |
| 64 | 0x62f68c | 0x62f737 | 43 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 11 | 15 |
| 11 | 16 |
| 11 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 22 | 26 |
| 21 | 27 |
| 19 | 28 |
| 19 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 30 | 34 |
| 18 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 36 | 40 |
| 18 | 41 |
| 18 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 42 | 46 |
| 42 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 7, 5, 4, 3, 9 | out_edges=5 |
| cfg_multiway | 11 | — | 5 | 0..4 | 16, 14, 13, 12, 17 | out_edges=5 |
| indirect_branch | 2 | 0x62edd4 | None | unknown |  | branchind_only |
| indirect_branch | 11 | 0x62eee8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd70, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x3294e0, 8) |
| call_arg | callee: (ram, 0x32ec80, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x3294e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327850, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x3294e0, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327850, 8) |

## Call Graph

```mermaid
flowchart LR
    FurnishBedroom["FurnishBedroom"]
    FurnishBedroom_caller["FurnishBedroom"]
    FurnishBedroom_caller --> FurnishBedroom
    GetRandomId_callee["GetRandomId"]
    FurnishBedroom -->|"call"| GetRandomId_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishBedroom -->|"call"| SetTilesStatus_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishBedroom -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishBedroom -->|"call"| PlaceFurnitureOnWall_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    FurnishBedroom -->|"call"| AddInteriorInfo_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishBedroom -->|"call"| SetTilesStatus_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishBedroom -->|"call"| PlaceFurnitureOnWall_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    FurnishBedroom -->|"call"| AddInteriorInfo_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishBedroom -->|"call"| SetTilesStatus_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishBedroom -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishBedroom -->|"call"| PlaceFurnitureOnWall_callee
    rand_callee["rand"]
    FurnishBedroom -->|"call"| rand_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishBedroom -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishBedroom -->|"call"| PlaceFurnitureOnWall_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishBedroom -->|"call"| PlaceFurnitureOnWall_callee
    GetFurniture_callee["GetFurniture"]
    FurnishBedroom -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishBedroom -->|"call"| PlaceObject_callee
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    FurnishBedroom -->|"call"| PlaceFurnitureOnWall_callee
    GetFurniture_callee["GetFurniture"]
    FurnishBedroom -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishBedroom -->|"call"| PlaceObject_callee
    rand_callee["rand"]
    FurnishBedroom -->|"call"| rand_callee
    rand_callee["rand"]
    FurnishBedroom -->|"call"| rand_callee
    rand_callee["rand"]
    FurnishBedroom -->|"call"| rand_callee
    FindEmptyTiles_callee["FindEmptyTiles"]
    FurnishBedroom -->|"call"| FindEmptyTiles_callee
    GetFurniture_callee["GetFurniture"]
    FurnishBedroom -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishBedroom -->|"call"| PlaceObject_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishBedroom -->|"call"| SetTilesStatus_callee
    rand_callee["rand"]
    FurnishBedroom -->|"call"| rand_callee
    FindEmptyTiles_callee["FindEmptyTiles"]
    FurnishBedroom -->|"call"| FindEmptyTiles_callee
    GetFurniture_callee["GetFurniture"]
    FurnishBedroom -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishBedroom -->|"call"| PlaceObject_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishBedroom -->|"call"| SetTilesStatus_callee
    rand_callee["rand"]
    FurnishBedroom -->|"call"| rand_callee
    FindEmptyTiles_callee["FindEmptyTiles"]
    FurnishBedroom -->|"call"| FindEmptyTiles_callee
    GetFurniture_callee["GetFurniture"]
    FurnishBedroom -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishBedroom -->|"call"| PlaceObject_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishBedroom -->|"call"| SetTilesStatus_callee
    rand_callee["rand"]
    FurnishBedroom -->|"call"| rand_callee
    FindEmptyTiles_callee["FindEmptyTiles"]
    FurnishBedroom -->|"call"| FindEmptyTiles_callee
    GetFurniture_callee["GetFurniture"]
    FurnishBedroom -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishBedroom -->|"call"| PlaceObject_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishBedroom -->|"call"| SetTilesStatus_callee
    rand_callee["rand"]
    FurnishBedroom -->|"call"| rand_callee
    FindEmptyTiles_callee["FindEmptyTiles"]
    FurnishBedroom -->|"call"| FindEmptyTiles_callee
    GetFurniture_callee["GetFurniture"]
    FurnishBedroom -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    FurnishBedroom -->|"call"| PlaceObject_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishBedroom -->|"call"| SetTilesStatus_callee
    GetFurniture_callee["GetFurniture"]
    FurnishBedroom -->|"call"| GetFurniture_callee
    None_callee[""]
    FurnishBedroom -->|"call"| None_callee
    None_callee[""]
    FurnishBedroom -->|"call"| None_callee
    None_callee[""]
    FurnishBedroom -->|"call"| None_callee
    None_callee[""]
    FurnishBedroom -->|"call"| None_callee
    PlaceFurniture_callee["PlaceFurniture"]
    FurnishBedroom -->|"call"| PlaceFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishBedroom` | `Interior_c` | `0x32c6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomId` | `FurnitureManager_c` | `0x32cd70` | `0x62ed08` | No | Yes | GetRandomId |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x62ed34` | No | Yes | SetTilesStatus |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x62ed70` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x62edb0` | No | Yes | PlaceFurnitureOnWall |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x62ee6c` | No | Yes | AddInteriorInfo |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x62ee8c` | No | Yes | SetTilesStatus |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x62eec4` | No | Yes | PlaceFurnitureOnWall |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x62ef88` | No | Yes | AddInteriorInfo |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x62efa8` | No | Yes | SetTilesStatus |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x62efdc` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x62f010` | No | Yes | PlaceFurnitureOnWall |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62f014` | No | Yes | rand |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x62f080` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x62f0f4` | No | Yes | PlaceFurnitureOnWall |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x62f144` | No | Yes | PlaceFurnitureOnWall |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62f1bc` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x62f1e8` | No | Yes | PlaceObject |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` | `0x62f21c` | No | Yes | PlaceFurnitureOnWall |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62f274` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x62f2a0` | No | Yes | PlaceObject |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62f2b4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62f2d4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62f314` | No | Yes | rand |
| `FindEmptyTiles` | `Interior_c` | `0x327850` | `0x62f350` | No | Yes | FindEmptyTiles |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62f378` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x62f3ac` | No | Yes | PlaceObject |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x62f3c8` | No | Yes | SetTilesStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62f3cc` | No | Yes | rand |
| `FindEmptyTiles` | `Interior_c` | `0x327850` | `0x62f400` | No | Yes | FindEmptyTiles |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62f428` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x62f45c` | No | Yes | PlaceObject |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x62f478` | No | Yes | SetTilesStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62f47c` | No | Yes | rand |
| `FindEmptyTiles` | `Interior_c` | `0x327850` | `0x62f4b0` | No | Yes | FindEmptyTiles |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62f4d8` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x62f50c` | No | Yes | PlaceObject |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x62f528` | No | Yes | SetTilesStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62f52c` | No | Yes | rand |
| `FindEmptyTiles` | `Interior_c` | `0x327850` | `0x62f560` | No | Yes | FindEmptyTiles |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62f588` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x62f5bc` | No | Yes | PlaceObject |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x62f5d8` | No | Yes | SetTilesStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62f5dc` | No | Yes | rand |
| `FindEmptyTiles` | `Interior_c` | `0x327850` | `0x62f610` | No | Yes | FindEmptyTiles |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62f638` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x62f66c` | No | Yes | PlaceObject |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x62f688` | No | Yes | SetTilesStatus |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62f6a8` | No | Yes | GetFurniture |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62f6c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62f6cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62f6dc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62f6e0` | No | No |  |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x62f714` | No | Yes | PlaceFurniture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947410` | — | — | DATA | No | Yes |
| `0x32c6cc` | Interior_c::FurnishBedroom | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a6d8` | — | — | INDIRECTION | No | Yes |
| `0x8d8438` | — | — | DATA | No | Yes |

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

